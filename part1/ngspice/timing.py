#!/usr/bin/env python3
"""Run in original project directory. Requires ngspice on PATH and numpy."""
import argparse,csv,subprocess,shutil,math
from pathlib import Path
import numpy as np
P=argparse.ArgumentParser();P.add_argument('mode',choices=['pre','post']);P.add_argument('--step-ps',type=float,default=2);P.add_argument('--q9-only',action='store_true');P.add_argument('--ngspice',default='ngspice');args=P.parse_args()
mode=args.mode; root=Path(__file__).resolve().parent; out=Path(f'timing_{mode}');out.mkdir(exist_ok=True)
step=args.step_ps*1e-12; assert step>0
if not shutil.which(args.ngspice):raise SystemExit('NGSPICE not found on PATH')
base=(root/f'cla_{mode}.inc').read_text(); dff='dff_post' if mode=='post' else 'ffposedge'
inputs=[f'a{i}' for i in range(4)]+[f'b{i}' for i in range(4)]+['c0']; outputs=[f's{i}' for i in range(4)]+['c4']; regs=[n+'q' for n in outputs]
pg=[f'p{i}' for i in range(4)]+[f'g{i}' for i in range(4)]+['c1','c2','c3']
rows=list(csv.DictReader((root/'q9_cases.csv').open())); pairs={}
for r in rows:
 k=int(r['case']); pairs.setdefault(k,tuple(tuple(int(r[f'{n}_{s}']) for n in ('A','B','Cin')) for s in ('before','after')))
# CSV first row for each pair is forward; assert 1-bit changes.
for a,b in pairs.values():assert sum((x^y).bit_count() for x,y in zip(a,b))==1

def bits(v):
 a,b,c=v;return [(a>>i)&1 for i in range(4)]+[(b>>i)&1 for i in range(4)]+[c]
def result(v):return [(sum(v)>>i)&1 for i in range(5)]
def num(x):return f'{x:.15g}'
def simulate(tag,body,nodes,stop,h):
 deck=out/f'{tag}.cir'; data=out/f'{tag}.dat'; log=out/f'{tag}.log'
 if data.exists():data.unlink()
 cols=' '.join('i(vdd)' if n=='idd' else f'v({n})' for n in nodes)
 deck.write_text(body+f'\n.options reltol=1e-4 vntol=1e-6 abstol=1e-12\n.save '+cols+f'\n.control\nset noaskquit\nset numdgt=15\nset wr_singlescale\nset wr_vecnames\ntran {num(h)} {num(stop)} 0 {num(h)}\nwrdata {data.as_posix()} {cols}\nquit\n.endc\n.end\n')
 with log.open('w') as f: proc=subprocess.run([args.ngspice,'-b',str(deck)],stdout=f,stderr=subprocess.STDOUT)
 if proc.returncode or not data.exists():raise RuntimeError(f'NGSPICE failed: {log}')
 z=np.loadtxt(data,skiprows=1,ndmin=2)
 if z.shape[1]!=len(nodes)+1 or not np.isfinite(z).all() or z[-1,0]<stop-h*2:raise RuntimeError(f'Incomplete/invalid waveform: {log}')
 return z[:,0],dict(zip(nodes,z[:,1:].T))
def crossing(t,y,edge):
 a,b=y[:-1],y[1:]; idx=np.flatnonzero((a<.9)&(b>=.9) if edge==1 else (a>.9)&(b<=.9));return t[idx]+(.9-a[idx])*(t[idx+1]-t[idx])/(b[idx]-a[idx])
def edges(t,v,n,start,end,edge):
 i,j=np.searchsorted(t,[start,end]);i=max(i-1,0);j=min(j+1,len(t));c=crossing(t[i:j],v[n][i:j],edge);return c[(c>=start)&(c<=end)]
def logic(t,v,names,expected,at):
 vals=np.array([np.interp(at,t,v[n]) for n in names]);return bool(np.all(np.where(np.array(expected)==1,vals>=1.62,vals<=.18)))
def deck_seq(seq,T):
 tr=min(50e-12,T/10); text=base+f'\nVclk clk gnd PULSE(0 1.8 {num(T-tr/2)} {num(tr)} {num(tr)} {num(T/2-tr)} {num(T)})\n'
 for i,n in enumerate(inputs):
  prev=bits(seq[0])[i];points=[(0,1.8*prev)]
  for k,vec in enumerate(seq[1:],1):
   b=bits(vec)[i]
   if b!=prev:points.extend([((k+.5)*T-tr/2,1.8*prev),((k+.5)*T+tr/2,1.8*b)]);prev=b
  text+=f'V{n}d {n}d gnd PWL(0 {points[0][1]}\n'+''.join('+ '+' '.join(num(x) for x in p)+'\n' for p in points[1:])+ '+ '+num((len(seq)+3)*T)+' '+num(1.8*prev)+')\n'
 return text

def runseq(tag,seq,T,h,detail=False):
 return simulate(tag,deck_seq(seq,T),['clk']+inputs+outputs+regs+(pg if detail else [])+['idd'],(len(seq)+2.5)*T,min(h,T/400))

def check_seq(t,v,seq,T):
 bad=[]
 for k,vec in enumerate(seq):
  if not logic(t,v,regs,result(vec),(k+2.8)*T):bad.append(k)
 return bad

def q9(h,tag,selected):
 records=[]; errors=[]
 for start in range(0,len(selected),8):
  batch=selected[start:start+8]; seq=[]; jobs=[]
  for case in batch:
   a,b=pairs[case]; k=len(seq);seq.extend([a,a,b,a,a]);jobs.extend([(case,a,b,k+2),(case,b,a,k+3)])
  T=10e-9;t,v=runseq(f'{tag}_{start//8:02d}',seq,T,h,True)
  for case,a,b,k in jobs:
   launch=(k+1)*T; lo=launch-.1*T; hi=launch+.8*T
   src=next(n for n,x,y in zip(inputs,bits(a),bits(b)) if x!=y); direction=1 if bits(b)[inputs.index(src)] else -1
   clk=edges(t,v,'clk',lo,hi,1); ac=edges(t,v,src,lo,hi,direction)
   if len(clk)!=1 or len(ac)!=1 or not logic(t,v,inputs+outputs,bits(a)+result(a),launch-.1*T) or not logic(t,v,inputs+outputs,bits(b)+result(b),hi) or not logic(t,v,regs,result(b),launch+1.8*T):errors.append(f'case {case}: invalid input/output or capture at {launch}');continue
   for n,x,y in zip(outputs,result(a),result(b)):
    if x==y:continue
    bc=edges(t,v,n,lo,hi,1 if y else -1); op=edges(t,v,n,lo,hi,-1 if y else 1)
    if not len(bc) or bc[-1]<ac[0] or (len(op) and op[-1]>bc[-1]):errors.append(f'case {case} {src}->{n}: invalid crossing');continue
    records.append(dict(case=case,source=src,target=n,A_before=a[0],B_before=a[1],Cin_before=a[2],A_after=b[0],B_after=b[1],Cin_after=b[2],edge='LH' if y else 'HL',tpd_ps=(bc[-1]-ac[0])*1e12,first_ps=(bc[0]-ac[0])*1e12,launch_ps=(bc[-1]-clk[0])*1e12,crossings=len(bc)+len(op),waveform=f'{tag}_{start//8:02d}.dat',launch_ns=launch*1e9))
  print(f'{tag}: {min(start+8,len(selected))}/{len(selected)} pairs',flush=True)
 if errors:raise RuntimeError('Q9 invalid measurements; no maximum claimed:\n'+'\n'.join(errors))
 records.sort(key=lambda r:r['tpd_ps'],reverse=True)
 expected=sum(sum(x!=y for x,y in zip(result(a),result(b)))*2 for a,b in (pairs[c] for c in selected))
 if len(records)!=expected:raise RuntimeError('Measurement count mismatch')
 with (out/f'{tag}_ranked.csv').open('w',newline='') as f:
  w=csv.DictWriter(f,fieldnames=records[0].keys());w.writeheader();w.writerows(records)
 return records

def dff_run(kind,offset,h,tag):
 # four independent experiments, two directions per run; no adder supply current.
 tr=50e-12; header=base[:base.index('xfa0')]; body=header+'\nVclk clk gnd PULSE(0 1.8 1.975n 50p 50p 1.95n 4n)\n'
 for n,old,new in [('r',0,1),('f',1,0)]:
  points=[(0,old*1.8)]
  if kind=='setup':points.extend([(6e-9-offset-tr/2,old*1.8),(6e-9-offset+tr/2,new*1.8)])
  else:points.extend([(3.475e-9,old*1.8),(3.525e-9,new*1.8),(6e-9+offset-tr/2,new*1.8),(6e-9+offset+tr/2,old*1.8)])
  body+=f'VD{n} d{n} gnd PWL('+ ' '.join(num(x) for p in points for x in p)+f')\nXFF{n} d{n} q{n} clk vdd gnd {dff}\nXLOAD{n} load{n} q{n} vdd gnd inv\n'
 t,v=simulate(tag,body,['clk','dr','df','qr','qf'],9.5e-9,h); delays=[]
 for n,old,new in [('r',0,1),('f',1,0)]:
  ck=edges(t,v,'clk',5.9e-9,6.1e-9,1); q=edges(t,v,'q'+n,5.9e-9,9e-9,1 if new else -1); opp=edges(t,v,'q'+n,5.9e-9,9e-9,-1 if new else 1)
  good=len(ck)==1 and len(q)==1 and len(opp)==0 and q[0]>=ck[0] and logic(t,v,['q'+n],[old],5.8e-9) and logic(t,v,['q'+n],[new],9e-9)
  delays.append(q[0]-ck[0] if good else math.inf)
 return delays

def characterize(h):
 ref=dff_run('setup',1.5e-9,h,'dff_reference');print('DFF nominal tCQ rise/fall (ps):',*[x*1e12 for x in ref],flush=True)
 if not all(math.isfinite(x) and x>0 for x in ref):raise RuntimeError('DFF reference failed')
 result={}
 for kind in ['setup','hold']:
  for i,direction in enumerate(['rise','fall']):
   lo,hi=-.5e-9,1.5e-9
   def passes(x,label):return dff_run(kind,x,h,f'dff_{kind}_{direction}_{label}')[i]<=1.1*ref[i]
   if passes(lo,'lo') or not passes(hi,'hi'):raise RuntimeError(f'{kind} {direction}: invalid search bracket; inspect logs')
   for j in range(12):
    mid=(lo+hi)/2
    if passes(mid,str(j)):hi=mid
    else:lo=mid
   result[kind,direction]=hi; print(f'{kind} {direction}: fail/pass bracket {lo*1e12:.3f} / {hi*1e12:.3f} ps',flush=True)
 return max(ref),max(result['setup','rise'],result['setup','fall']),max(result['hold','rise'],result['hold','fall'])

r=q9(step,'q9',list(pairs)); print('\nQ9 valid measurements:',len(r));print('Q9 winner:',r[0]);print('Worst measured combinational delay (ps):',r[0]['tpd_ps']);print('Worst launch-to-output (ps):',max(x['launch_ps'] for x in r),flush=True)
for n in outputs:
 for e in ['LH','HL']:
  a=[x['tpd_ps'] for x in r if x['target']==n and x['edge']==e];print(n,e,max(a) if a else 'N/A','ps')
# Refine top five distinct cases, not simply one vector; compare matching transitions.
selected=list(dict.fromkeys(x['case'] for x in r))[:5]; fine=q9(step/2,'refine',selected); finer=q9(step/4,'refine2',selected)
key=lambda x:(x['case'],x['source'],x['target'],x['A_before'],x['B_before'],x['Cin_before'],x['edge'])
prev={key(x):x['tpd_ps'] for x in fine}; delta=max(abs(x['tpd_ps']-prev[key(x)]) for x in finer)
print('Refined winner:',finer[0]);print('Max change between last two timestep settings (ps):',delta,flush=True)
if delta>max(1,.01*finer[0]['tpd_ps']):raise RuntimeError('Timestep convergence criterion failed; reduce --step-ps')
# retain maximum of refined and unrefined cases conservatively
remaining=[x for x in r if x['case'] not in selected]; final=sorted(finer+remaining,key=lambda x:x['tpd_ps'],reverse=True); win=final[0];pd=win['tpd_ps']*1e-12
print('FINAL Q9 winner:',win,flush=True)
if win['case'] not in selected:raise RuntimeError('Refinement changed winning case; rerun at smaller --step-ps')
with (out/'final_ranked.csv').open('w',newline='') as f:
 w=csv.DictWriter(f,fieldnames=final[0].keys());w.writeheader();w.writerows(final)
if args.q9_only:raise SystemExit(0)
cq,su,hold=characterize(step); th=max(0,hold); fhand=1/(pd+su+th); fstd=1/(cq+pd+su)
print(f'Q10 tCQ={cq*1e12:.3f} ps, setup={su*1e12:.3f} ps, hold={hold*1e12:.3f} ps');print(f'Handout estimate={fhand/1e9:.6f} GHz; standard estimate={fstd/1e9:.6f} GHz (standalone DFF load)',flush=True)
# Check all targeted pairs plus inter-case transitions at candidate frequencies.
seq=[v for a,b in pairs.values() for v in (a,b,a)]
def freqcheck(f,tag):
 T=1/f;t,v=runseq(tag,seq,T,step);bad=check_seq(t,v,seq,T);print(f'{tag}: {f/1e9:.6f} GHz, bad words {len(bad)}/{len(seq)}',flush=True);return not bad
ph=freqcheck(fhand,'handout_freq');ps=freqcheck(fstd,'standard_freq')
lo,hi=.2e9,4e9
if not freqcheck(lo,'freq_low') or freqcheck(hi,'freq_high'):raise RuntimeError('Frequency search endpoints not fail/pass bracket; adjust bounds')
for j in range(10):
 m=(lo+hi)/2
 if freqcheck(m,f'freq_{j:02d}'):lo=m
 else:hi=m
print(f'Q10 tested local pass/fail bracket: {lo/1e9:.6f} / {hi/1e9:.6f} GHz')
fuse=fhand if ph else lo; T=1/fuse
# 10 full cycles of repeatable workload, worst transition alternates; allow initialization.
a,b=pairs[win['case']]; seqp=[a,b]*8;t,v=runseq('power',seqp,T,step)
if check_seq(t,v,seqp,T):raise RuntimeError('Power workload failed functional verification')
start,stop=4*T,14*T; mask=(t>start)&(t<stop); tt=np.r_[start,t[mask],stop]; ii=np.interp(tt,t,v['idd']); energy=-1.8*np.sum((ii[:-1]+ii[1:])*np.diff(tt)/2); power=energy/(stop-start)
print(f'Q11 frequency={fuse/1e9:.6f} GHz; average supply power={power*1e6:.6f} uW; PDP={power*pd*1e15:.6f} fJ; 10-cycle energy={energy*1e15:.6f} fJ',flush=True)
print('All values are measured under specified nominal conditions; not exhaustive STA/PVT signoff.')
