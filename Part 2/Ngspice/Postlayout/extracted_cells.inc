* Exported from the four current Magic .ext files.
* Physical dimensions, 2 fF capacitance cutoff, lumped extracted capacitances.
.include "../TSMC_180nm.txt"
.include "../carry_gate.cir"

* NGSPICE file created from baseline_adder.ext - technology: scmos

.subckt baseline_adder_pex a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin0 s0 s1
+ s2 s3 s4 s5 s6 s7 cout0 cout1 vdd vss
M1000 a_6602_n395# a_6565_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1001 a_394_n446# a0 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1002 vss a_2185_n395# a_2254_n416# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1003 a_798_n446# a_689_n390# a_786_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1004 vdd a_6446_n446# a_9120_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1005 vdd a_1546_n446# a_3460_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1006 a_1178_n381# b2 a_1166_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1007 a_6054_n446# a4 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1008 a_2870_n392# a_2823_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1009 a_2414_n392# a_2367_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1010 a_6458_n446# a_6349_n390# a_6446_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1011 a_7951_n410# a_7914_n416# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1012 a_6284_n390# a5 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1013 a_8915_n395# a_8878_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1014 a_8495_n426# a_6446_n446# a_8483_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1015 a_7218_n381# b7 a_7206_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1016 vdd a_4240_n390# a_4414_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1017 a_9338_n395# a_9263_n365# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1018 a_6185_n366# a4 a_6185_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1019 a_4390_n446# a_406_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1020 a_774_n381# a1 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1021 a_3779_n441# a_3514_n395# a_3767_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1022 vdd a_1166_n446# a_2953_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1023 a_10899_n446# a_10790_n390# s7 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1024 vss a_7845_n395# a_7914_n416# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1025 a_1546_n446# b3 a_1534_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1026 a_3603_n365# a_1546_n446# a_3639_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=9.900001u as=2.025p ps=5.4u
M1027 a_1285_n411# b2 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1028 vss a_9900_n390# a_10074_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1029 a_6434_n381# a5 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1030 a_2711_n366# a_1166_n446# a_2711_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1031 a_9463_n441# a_8915_n395# a_9451_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1032 a_6838_n381# b6 a_6826_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1033 a_7325_n411# b7 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1034 a_2606_n400# a_2519_n395# a_2594_n400# vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=6.3u as=2.43p ps=6.3u
M1035 a_8027_n366# a_6066_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1036 a_8483_n366# a_6826_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1037 a_6284_n390# a5 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1038 a_4940_n446# a_1166_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1039 a_10875_n381# a_7206_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1040 a_525_n366# b0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1041 s4 a_9965_n390# a_10050_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1042 vss a_10450_n390# a_10624_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1043 a_2643_n426# a_2594_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1044 vss a_3007_n395# a_3089_n469# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1045 vdd a_1166_n446# a_3330_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1046 a_6945_n411# b6 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1047 a_2594_n446# a_2414_n392# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1048 a_8773_n420# a_8530_n392# a_8761_n420# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=8.1u
M1049 a_8179_n395# a_8142_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1050 a_4305_n390# cin0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1051 a_9263_n365# a_7206_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1052 a_3460_n444# a_562_n395# vss vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1053 a_2711_n366# a_942_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1054 a_9275_n459# a_6066_n446# a_9263_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1055 a_9144_n444# a_6826_n446# a_9132_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1056 a_4964_n381# a_2643_n426# s2 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1057 s6 a_10515_n390# a_10600_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1058 cout0 a_3767_n503# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1059 a_8142_n366# a_6222_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1060 a_244_n390# a0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1061 a_2594_n400# a_942_n395# vdd vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=6.3u as=2.43p ps=11.700001u
M1062 vss a_5065_n390# a_5239_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1063 a_418_n446# a_309_n390# a_406_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1064 vdd a_6446_n446# a_8483_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1065 a_2148_n366# cin0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1066 a_8179_n395# a_8142_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1067 a_4305_n390# cin0 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1068 a_2977_n444# a_786_n446# a_2965_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1069 a_8613_n444# cout0 vss vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1070 vdd a_406_n446# a_3603_n365# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1071 vdd a5 a_6565_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1072 a_1702_n395# a_1665_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1073 s3 a_5130_n390# a_5215_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1074 vdd a_6826_n446# a_9263_n365# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1075 vdd a_4515_n390# a_4689_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1076 a_4240_n390# a_406_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1077 a_10349_n381# a_7951_n410# s5 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1078 a_3330_n366# a_1546_n446# a_3342_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1079 cout0 a_3767_n503# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1080 a_7808_n366# cout0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1081 a_9427_n503# a_9037_n392# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1082 a_244_n390# a0 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1083 a_1665_n366# b3 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1084 vdd a_7206_n446# a_8878_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1085 a_3460_n368# a_562_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1086 a_4665_n446# a_786_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1087 a_3767_n503# a_1702_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1088 vdd a_6826_n446# a_8371_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1089 a_8749_n469# a_8530_n392# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1090 a_2367_n426# cin0 vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1091 a_3218_n411# a_1322_n395# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1092 a_9120_n368# a_6826_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1093 a_2823_n426# a_562_n395# vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1094 a_905_n411# b1 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1095 a_6066_n446# b4 a_6054_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1096 vdd a_1004_n390# a_1178_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1097 vss a_6284_n390# a_6458_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1098 a_1702_n395# a_1665_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1099 vdd a_7044_n390# a_7218_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1100 a_4240_n390# a_406_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1101 a_10050_n446# a_6066_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1102 a_2953_n368# a_786_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1103 a_1154_n446# a2 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1104 a_786_n446# a_689_n390# a_774_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1105 a_8613_n368# cout0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1106 a_3791_n441# a_3377_n392# a_3779_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1107 a_1384_n390# a3 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1108 a_9427_n441# a_9338_n395# vdd vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=18.9u
M1109 a_1558_n446# a_1449_n390# a_1546_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1110 s0 cin0 a_4390_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1111 a_8371_n411# a_6602_n395# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1112 a_4580_n390# a_2291_n410# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1113 a_1285_n366# a2 a_1285_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1114 a_6446_n446# a_6349_n390# a_6434_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1115 a_2482_n411# a_562_n395# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1116 a_9427_n503# a_7362_n395# a_9463_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=18.9u as=4.05p ps=9.900001u
M1117 vdd a_6664_n390# a_6838_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1118 a_7325_n366# a7 a_7325_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1119 a_2594_n446# a_2414_n392# a_2606_n400# vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=11.700001u as=2.43p ps=6.3u
M1120 a_1534_n381# a3 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1121 s7 a_10790_n390# a_10875_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1122 vdd a0 a_525_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1123 a_6814_n446# a6 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1124 a_10074_n381# cout0 s4 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1125 a_2643_n426# a_2594_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1126 a_1069_n390# b2 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1127 a_3330_n366# a_1546_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1128 a_1384_n390# a3 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1129 a_9174_n395# a_9120_n368# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1130 a_6945_n366# a6 a_6945_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1131 a_8749_n469# a_8667_n395# a_8773_n420# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=15.3u as=3.24p ps=8.1u
M1132 a_7109_n390# b7 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1133 a_4580_n390# a_2291_n410# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1134 a_3603_n459# cin0 vss vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=9.900001u
M1135 a_9287_n459# a_6446_n446# a_9275_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1136 a_2367_n366# cin0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1137 a_562_n395# a_525_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1138 a_9120_n368# a_7206_n446# a_9144_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1139 vdd a_4790_n390# a_4964_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1140 a_4515_n390# a_786_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1141 a_2823_n366# a_562_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1142 a_10624_n381# a_8303_n426# s6 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1143 vdd a_6446_n446# a_8142_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1144 vss a_244_n390# a_418_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1145 a_6729_n390# b6 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1146 a_6222_n395# a_6185_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1147 vdd a_406_n446# a_2148_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1148 a_1069_n390# b2 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1149 a_2748_n395# a_2711_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1150 a_9174_n395# a_9120_n368# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1151 a_2953_n368# a_406_n446# a_2977_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1152 a_8625_n444# a_6826_n446# a_8613_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1153 a_7109_n390# b7 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1154 a_6185_n366# b4 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1155 a_3603_n365# a_786_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1156 a_8530_n392# a_8483_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1157 a_8254_n446# a_6602_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1158 a_406_n446# a_309_n390# a_394_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1159 a_5239_n381# a_3150_n449# s3 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1160 a_1004_n390# a2 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1161 vdd a_10175_n390# a_10349_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1162 vdd a_624_n390# a_798_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1163 a_562_n395# a_525_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1164 a_4515_n390# a_786_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1165 a_9002_n426# a_6826_n446# a_8990_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1166 vdd a_6066_n446# a_7808_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1167 a_2185_n395# a_2148_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1168 vdd a3 a_1665_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1169 a_6729_n390# b6 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1170 s1 a_2291_n410# a_4665_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1171 a_6222_n395# a_6185_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1172 a_10325_n446# a_6446_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1173 vss a_8667_n395# a_8749_n469# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1174 a_2379_n426# a_786_n446# a_2367_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1175 a_4855_n390# a_2643_n426# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1176 a_9965_n390# cout0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1177 a_3218_n366# a_1546_n446# a_3218_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1178 vdd a_7206_n446# a_9120_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1179 a_2748_n395# a_2711_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1180 vdd a_10725_n390# a_10899_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1181 a_2835_n426# a_786_n446# a_2823_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1182 a_905_n366# a1 a_905_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1183 a_6078_n446# a_5969_n390# a_6066_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1184 a_8530_n392# a_8483_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1185 a_3007_n395# a_2953_n368# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1186 a_1004_n390# a2 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1187 a_7845_n395# a_7808_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1188 a_394_n381# a0 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1189 a_798_n381# b1 a_786_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1190 a_2185_n395# a_2148_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1191 vdd a_406_n446# a_2953_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1192 a_1166_n446# b2 a_1154_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1193 vdd a_6826_n446# a_8613_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1194 a_3089_n420# a_1322_n395# vdd vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=15.3u
M1195 a_9439_n441# a_9174_n395# a_9427_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1196 a_3767_n503# a_3678_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1197 vss a_1384_n390# a_1558_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1198 a_7206_n446# b7 a_7194_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1199 a_4414_n446# a_4305_n390# s0 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1200 a_6054_n381# a4 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1201 a_3803_n441# a_3255_n395# a_3791_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1202 a_10240_n390# a_7951_n410# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1203 a_9263_n365# a_7206_n446# a_9299_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=9.900001u as=2.025p ps=5.4u
M1204 a_6458_n381# b5 a_6446_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1205 a_2482_n366# a_786_n446# a_2482_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1206 a_4855_n390# a_2643_n426# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1207 a_9965_n390# cout0 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1208 a_4390_n381# a_406_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1209 a_4790_n390# a_1166_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1210 a_3007_n395# a_2953_n368# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1211 a_1546_n446# a_1449_n390# a_1534_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1212 a_9900_n390# a_6066_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1213 a_10899_n381# a_8810_n449# s7 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1214 a_6826_n446# b6 a_6814_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1215 a_8749_n420# a_6982_n395# vdd vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=15.3u
M1216 a_7845_n395# a_7808_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1217 vdd a_9900_n390# a_10074_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1218 a_2519_n395# a_2482_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1219 a_6565_n411# b5 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1220 a_8303_n426# a_8254_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1221 vdd a_6826_n446# a_8990_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1222 a_10240_n390# a_7951_n410# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1223 a_9120_n444# a_6222_n395# vss vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1224 a_3615_n459# a_406_n446# a_3603_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1225 a_7194_n446# a7 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1226 a_4940_n381# a_1166_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1227 a_8878_n411# a_6982_n395# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1228 a_9299_n459# a_6826_n446# a_9287_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1229 vdd a_786_n446# a_2367_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1230 vdd a_786_n446# a_2823_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1231 vdd a_10450_n390# a_10624_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1232 a_4790_n390# a_1166_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1233 a_9900_n390# a_6066_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1234 a_8254_n400# a_6602_n395# vdd vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=6.3u as=2.43p ps=11.700001u
M1235 a_2519_n395# a_2482_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1236 a_10600_n446# a_6826_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1237 a_3089_n469# a_1322_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1238 s2 a_2643_n426# a_4940_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1239 a_8637_n444# a_6446_n446# a_8625_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1240 vdd a4 a_6185_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1241 vdd a_1166_n446# a_3603_n365# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1242 a_1322_n395# a_1285_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1243 vss a_8179_n395# a_8254_n446# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1244 a_3330_n426# a_942_n395# vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1245 a_418_n381# b0 a_406_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1246 vdd a_5065_n390# a_5239_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1247 a_3472_n444# a_786_n446# a_3460_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1248 a_1285_n366# b2 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1249 a_8990_n366# a_7206_n446# a_9002_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1250 vdd a_1166_n446# a_2711_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1251 a_8749_n469# a_6982_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1252 a_3377_n392# a_3330_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1253 a_7325_n366# b7 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1254 a_5215_n446# a_1546_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1255 a_9120_n368# a_6222_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1256 a_4689_n446# a_4580_n390# s1 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1257 s5 a_7951_n410# a_10325_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1258 a_2367_n366# a_406_n446# a_2379_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1259 a_525_n411# b0 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1260 a_10515_n390# a_8303_n426# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1261 a_8027_n426# cout0 vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1262 a_2823_n366# a_1166_n446# a_2835_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1263 vss a_5904_n390# a_6078_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1264 a_1322_n395# a_1285_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1265 a_3678_n395# a_3603_n365# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1266 a_6945_n366# b6 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1267 a_9263_n365# cout0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1268 a_4665_n381# a_786_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1269 a_8074_n392# a_8027_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1270 a_3101_n420# a_2748_n395# a_3089_n420# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=8.1u
M1271 a_2711_n411# a_942_n395# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1272 a_1178_n446# a_1069_n390# a_1166_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1273 a_9451_n441# a_9037_n392# a_9439_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1274 a_8613_n368# a_6446_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1275 vss a_3514_n395# a_3767_n503# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1276 a_3377_n392# a_3330_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1277 a_7218_n446# a_7109_n390# a_7206_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1278 vss a_4240_n390# a_4414_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1279 a_7044_n390# a7 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1280 a_5130_n390# a_3150_n449# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1281 a_6066_n446# a_5969_n390# a_6054_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1282 a_3767_n503# a_1702_n395# a_3803_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=18.9u as=4.05p ps=9.900001u
M1283 vdd a_6284_n390# a_6458_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1284 a_8142_n411# a_6222_n395# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1285 a_10515_n390# a_8303_n426# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1286 vss a_8915_n395# a_9427_n503# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1287 a_774_n446# a1 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1288 vdd a_786_n446# a_3460_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1289 a_2148_n411# cin0 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1290 a_10050_n381# a_6066_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1291 a_1154_n381# a2 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1292 a_6434_n446# a5 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1293 a_1558_n381# b3 a_1546_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1294 a_2254_n382# a_562_n395# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1295 a_10450_n390# a_6826_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1296 a_3678_n395# a_3603_n365# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1297 a_6664_n390# a6 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1298 s0 a_4305_n390# a_4390_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1299 a_3330_n366# a_942_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1300 a_8761_n420# a_8408_n395# a_8749_n420# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=8.1u
M1301 a_6838_n446# a_6729_n390# a_6826_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1302 a_8074_n392# a_8027_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1303 a_3514_n395# a_3460_n368# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1304 a_6565_n366# a5 a_6565_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1305 a_8303_n426# a_8254_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1306 a_8990_n366# a_7206_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1307 a_7044_n390# a7 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1308 a_10875_n446# a_7206_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1309 a_5130_n390# a_3150_n449# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1310 a_3627_n459# a_786_n446# a_3615_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1311 s4 cout0 a_10050_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1312 a_7808_n411# cout0 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1313 a_689_n390# b1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1314 a_1665_n411# b3 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1315 a_8878_n366# a_7206_n446# a_8878_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1316 a_6814_n381# a6 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1317 a_2367_n366# a_406_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1318 a_7914_n382# a_6222_n395# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1319 a_8371_n366# a_6826_n446# a_8371_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1320 a_8027_n366# cout0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1321 a_2823_n366# a_1166_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1322 a_8667_n395# a_8613_n368# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1323 a_10450_n390# a_6826_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1324 a_6349_n390# b5 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1325 a_8266_n400# a_8179_n395# a_8254_n400# vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=6.3u as=2.43p ps=6.3u
M1326 a_6664_n390# a6 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1327 a_3218_n366# a_1322_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1328 a_905_n366# b1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1329 vss a_2748_n395# a_3089_n469# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1330 a_3514_n395# a_3460_n368# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1331 a_4964_n446# a_4855_n390# s2 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1332 s6 a_8303_n426# a_10600_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1333 a_8613_n368# a_6066_n446# a_8637_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1334 a_10790_n390# a_8810_n449# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1335 a_8408_n395# a_8371_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1336 a_3603_n365# a_1546_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1337 a_8254_n446# a_8074_n392# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1338 vdd a_244_n390# a_418_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1339 a_5969_n390# b4 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1340 a_689_n390# b1 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1341 a_8371_n366# a_6602_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1342 a_3484_n444# a_1166_n446# a_3472_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1343 vdd a2 a_1285_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1344 a_8667_n395# a_8613_n368# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1345 a_2482_n366# a_562_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1346 vss a_8408_n395# a_8749_n469# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1347 a_6349_n390# b5 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1348 vdd a7 a_7325_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1349 s3 a_3150_n449# a_5215_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1350 a_10175_n390# a_6446_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1351 a_10349_n446# a_10240_n390# s5 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1352 vss a_4515_n390# a_4689_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1353 a_624_n390# a1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1354 cout1 a_9427_n503# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1355 a_525_n366# a0 a_525_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1356 a_8039_n426# a_6446_n446# a_8027_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1357 a_10790_n390# a_8810_n449# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1358 a_8408_n395# a_8371_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1359 a_2953_n444# cin0 vss vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1360 a_3150_n449# a_3089_n469# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1361 a_5969_n390# b4 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1362 vdd a6 a_6945_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1363 s1 a_4580_n390# a_4665_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1364 vdd a_6066_n446# a_9263_n365# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1365 a_10325_n381# a_6446_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1366 a_2291_n410# a_2254_n416# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1367 a_10725_n390# a_7206_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1368 a_7362_n395# a_7325_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1369 vss a_1004_n390# a_1178_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1370 vdd a_6066_n446# a_8613_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1371 a_3767_n503# a_3377_n392# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1372 a_9427_n503# a_9338_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1373 vss a_7044_n390# a_7218_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1374 a_309_n390# b0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1375 a_5904_n390# a4 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1376 a_10175_n390# a_6446_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1377 a_6078_n381# b4 a_6066_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1378 a_3113_n420# a_2870_n392# a_3101_n420# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=8.1u
M1379 a_624_n390# a1 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1380 cout1 a_9427_n503# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1381 a_2254_n416# a_562_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1382 a_8142_n366# a_6446_n446# a_8142_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1383 a_9427_n503# a_7362_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1384 a_8810_n449# a_8749_n469# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1385 a_786_n446# b1 a_774_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1386 a_3460_n368# a_1166_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1387 a_2148_n366# a_406_n446# a_2148_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1388 a_6982_n395# a_6945_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1389 a_1166_n446# a_1069_n390# a_1154_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1390 a_8990_n426# a_6602_n395# vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1391 a_3150_n449# a_3089_n469# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1392 a_6446_n446# b5 a_6434_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1393 a_7951_n410# a_7914_n416# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1394 vdd a_1384_n390# a_1558_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1395 a_2254_n416# a_2185_n395# a_2254_n382# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1396 a_8483_n426# a_6222_n395# vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1397 a_4414_n381# cin0 s0 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1398 vss a_6664_n390# a_6838_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1399 a_7206_n446# a_7109_n390# a_7194_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1400 a_10725_n390# a_7206_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1401 a_7362_n395# a_7325_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1402 a_6185_n411# b4 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1403 a_3767_n441# a_3678_n395# vdd vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=18.9u
M1404 a_2953_n368# cin0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1405 a_309_n390# b0 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1406 s7 a_8810_n449# a_10875_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1407 a_7914_n416# a_6222_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1408 a_5904_n390# a4 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1409 a_1534_n446# a3 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1410 a_3639_n459# a_1166_n446# a_3627_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1411 a_10074_n446# a_9965_n390# s4 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1412 a_7808_n366# a_6066_n446# a_7808_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1413 a_6826_n446# a_6729_n390# a_6814_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1414 a_1665_n366# a3 a_1665_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1415 a_8810_n449# a_8749_n469# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1416 a_7914_n416# a_7845_n395# a_7914_n382# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1417 vdd a_6446_n446# a_8027_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1418 a_6982_n395# a_6945_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1419 a_8254_n446# a_8074_n392# a_8266_n400# vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=11.700001u as=2.43p ps=6.3u
M1420 vdd a_1546_n446# a_3218_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1421 vdd a1 a_905_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1422 a_7194_n381# a7 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1423 vss a_4790_n390# a_4964_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1424 a_10624_n446# a_10515_n390# s6 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1425 a_3089_n469# a_2870_n392# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1426 a_1449_n390# b3 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1427 vss a_2519_n395# a_2594_n446# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1428 a_9263_n459# cout0 vss vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=9.900001u
M1429 a_10600_n381# a_6826_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1430 a_3460_n368# a_1546_n446# a_3484_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1431 a_9132_n444# a_6446_n446# a_9120_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1432 a_3255_n395# a_3218_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1433 vdd a_786_n446# a_2482_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1434 a_942_n395# a_905_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1435 s2 a_4855_n390# a_4940_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1436 a_8990_n366# a_6602_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1437 a_9037_n392# a_8990_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1438 a_5065_n390# a_1546_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1439 a_5239_n446# a_5130_n390# s3 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1440 a_406_n446# b0 a_394_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1441 vss a_10175_n390# a_10349_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1442 a_8483_n366# a_6222_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1443 vss a_624_n390# a_798_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1444 a_6602_n395# a_6565_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1445 a_8027_n366# a_6066_n446# a_8039_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1446 a_1449_n390# b3 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1447 a_2965_n444# a_1166_n446# a_2953_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1448 a_8483_n366# a_6826_n446# a_8495_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1449 a_3603_n365# cin0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1450 a_2870_n392# a_2823_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1451 a_6565_n366# b5 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1452 a_2594_n446# a_942_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1453 a_2414_n392# a_2367_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1454 a_9338_n395# a_9263_n365# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1455 a_8915_n395# a_8878_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1456 a_5215_n381# a_1546_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1457 a_4689_n381# a_2291_n410# s1 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1458 a_9263_n365# a_6446_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1459 s5 a_10240_n390# a_10325_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1460 a_2291_n410# a_2254_n416# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1461 vss a_10725_n390# a_10899_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1462 a_3255_n395# a_3218_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1463 a_3342_n426# a_1166_n446# a_3330_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1464 a_942_n395# a_905_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1465 a_9037_n392# a_8990_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1466 vss a_9174_n395# a_9427_n503# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1467 a_8878_n366# a_6982_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1468 a_5065_n390# a_1546_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1469 a_3089_n469# a_3007_n395# a_3113_n420# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=15.3u as=3.24p ps=8.1u
M1470 vdd a_5904_n390# a_6078_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1471 vss a_3255_n395# a_3767_n503# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
C0 a_6066_n446# cout0 8.017799f
C1 a_10175_n390# s5 2.04421f
C2 vss cin0 4.06207f
C3 a_1384_n390# a_1546_n446# 2.60092f
C4 a_8303_n426# a_8810_n449# 3.21329f
C5 a_7044_n390# a_7206_n446# 2.60092f
C6 a7 b7 5.62754f
C7 a_8408_n395# a_8530_n392# 2.70722f
C8 a_6826_n446# cout0 2.24872f
C9 a0 b0 2.45237f
C10 a_4790_n390# s2 2.0199f
C11 a_1166_n446# a_2643_n426# 2.54311f
C12 a_2643_n426# a_3150_n449# 3.21329f
C13 a_562_n395# cin0 2.47732f
C14 a_406_n446# cin0 8.017799f
C15 vss cout0 4.18575f
C16 a_10725_n390# s7 2.0199f
C17 a_2519_n395# a_2414_n392# 2.52062f
C18 s1 s2 2.03061f
C19 a_6826_n446# a_8303_n426# 2.54311f
C20 a_8179_n395# a_8074_n392# 2.52062f
C21 a_562_n395# a_942_n395# 5.30443f
C22 a_562_n395# a_786_n446# 6.04021f
C23 a_6222_n395# a_6602_n395# 5.30443f
C24 a2 b2 4.56903f
C25 a_406_n446# a_786_n446# 17.3314f
C26 a_6222_n395# a_6446_n446# 6.04021f
C27 a_1166_n446# cin0 2.24872f
C28 a_5065_n390# s3 2.0199f
C29 a_6066_n446# a_6446_n446# 17.3314f
C30 a1 b1 3.51036f
C31 a_1702_n395# a_2291_n410# 2.51333f
C32 a5 b5 3.51036f
C33 a_942_n395# a_1322_n395# 4.49676f
C34 a_4515_n390# s1 2.04421f
C35 a_942_n395# a_1166_n446# 3.74932f
C36 a_6446_n446# cout0 2.74232f
C37 a_7206_n446# a_8810_n449# 3.23427f
C38 a_6602_n395# a_6982_n395# 4.49676f
C39 a4 b4 2.45237f
C40 a_2870_n392# a_3007_n395# 2.85936f
C41 a_786_n446# a_1166_n446# 18.1945f
C42 a_6602_n395# a_6826_n446# 3.74932f
C43 a_6446_n446# a_6826_n446# 18.1945f
C44 a_1546_n446# a_1702_n395# 3.11407f
C45 a_7362_n395# a_7951_n410# 2.51333f
C46 vdd cout0 3.6343f
C47 a_10450_n390# s6 2.0199f
C48 a_7206_n446# a_7362_n395# 3.11407f
C49 a_2291_n410# a_2643_n426# 4.03786f
C50 a3 b3 5.62754f
C51 a_624_n390# a_786_n446# 2.0199f
C52 s5 s6 2.03061f
C53 a_6284_n390# a_6446_n446# 2.0199f
C54 a_1166_n446# a_1546_n446# 15.995201f
C55 a_1546_n446# a_3150_n449# 3.23427f
C56 a_8530_n392# a_8667_n395# 2.85936f
C57 vdd vss 28.958698f
C58 a_6826_n446# a_7206_n446# 15.995201f
C59 a6 b6 4.56903f
C60 a_786_n446# cin0 2.74232f
C61 a_244_n390# a_406_n446# 3.3432f
C62 a_7951_n410# a_8303_n426# 4.03786f
C63 a_5904_n390# a_6066_n446# 3.3432f
C64 a_1004_n390# a_1166_n446# 2.22978f
C65 a_6664_n390# a_6826_n446# 2.22978f
C66 a_2748_n395# a_2870_n392# 2.70722f
C67 a_6222_n395# cout0 2.47732f
C68 cout1 0 2.86357f
C69 s7 0 2.2329f
C70 s6 0 2.01093f
C71 s5 0 3.33898f
C72 s4 0 8.13453f
C73 cout0 0 15.7771f
C74 b7 0 5.32222f
C75 a7 0 5.37581f
C76 b6 0 4.64115f
C77 a6 0 3.18245f
C78 b5 0 3.98709f
C79 a5 0 2.74973f
C80 s3 0 2.22798f
C81 b4 0 4.27078f
C82 a4 0 2.63267f
C83 s2 0 2.00602f
C84 s1 0 3.33408f
C85 s0 0 8.12961f
C86 cin0 0 9.87304f
C87 b3 0 5.32058f
C88 a3 0 5.37417f
C89 b2 0 4.63952f
C90 a2 0 3.18081f
C91 vss 0 64.2159f
C92 b1 0 3.98545f
C93 a1 0 2.7481f
C94 b0 0 4.26914f
C95 a0 0 2.63103f
C96 vdd 0 0.285582p
C97 a_10790_n390# 0 2.02842f $ **FLOATING
C98 a_10240_n390# 0 2.42094f $ **FLOATING
C99 a_9965_n390# 0 2.47401f $ **FLOATING
C100 a_9900_n390# 0 2.14165f $ **FLOATING
C101 a_8810_n449# 0 13.9923f $ **FLOATING
C102 a_8915_n395# 0 4.30623f $ **FLOATING
C103 a_9174_n395# 0 2.05993f $ **FLOATING
C104 a_8303_n426# 0 6.30474f $ **FLOATING
C105 a_8667_n395# 0 2.04248f $ **FLOATING
C106 a_8530_n392# 0 2.36533f $ **FLOATING
C107 a_8408_n395# 0 2.37288f $ **FLOATING
C108 a_7951_n410# 0 7.42371f $ **FLOATING
C109 a_7362_n395# 0 6.00008f $ **FLOATING
C110 a_8074_n392# 0 2.29071f $ **FLOATING
C111 a_7206_n446# 0 12.137099f $ **FLOATING
C112 a_6982_n395# 0 9.27401f $ **FLOATING
C113 a_6826_n446# 0 11.9096f $ **FLOATING
C114 a_6602_n395# 0 5.43014f $ **FLOATING
C115 a_6446_n446# 0 10.515401f $ **FLOATING
C116 a_6222_n395# 0 13.0262f $ **FLOATING
C117 a_6066_n446# 0 18.2824f $ **FLOATING
C118 a_5969_n390# 0 2.47401f $ **FLOATING
C119 a_5130_n390# 0 2.02842f $ **FLOATING
C120 a_4580_n390# 0 2.42094f $ **FLOATING
C121 a_4305_n390# 0 2.47401f $ **FLOATING
C122 a_4240_n390# 0 2.14165f $ **FLOATING
C123 a_3150_n449# 0 13.9923f $ **FLOATING
C124 a_3255_n395# 0 4.30623f $ **FLOATING
C125 a_3514_n395# 0 2.05993f $ **FLOATING
C126 a_2643_n426# 0 6.30474f $ **FLOATING
C127 a_3007_n395# 0 2.04248f $ **FLOATING
C128 a_2870_n392# 0 2.36533f $ **FLOATING
C129 a_2748_n395# 0 2.37288f $ **FLOATING
C130 a_2291_n410# 0 7.42371f $ **FLOATING
C131 a_1702_n395# 0 6.00008f $ **FLOATING
C132 a_2414_n392# 0 2.29071f $ **FLOATING
C133 a_1546_n446# 0 12.137099f $ **FLOATING
C134 a_1322_n395# 0 9.27401f $ **FLOATING
C135 a_1166_n446# 0 11.9096f $ **FLOATING
C136 a_942_n395# 0 5.43014f $ **FLOATING
C137 a_786_n446# 0 10.515401f $ **FLOATING
C138 a_562_n395# 0 13.0262f $ **FLOATING
C139 a_406_n446# 0 18.2824f $ **FLOATING
C140 a_309_n390# 0 2.47401f $ **FLOATING
.ends

* NGSPICE file created from carry_gate.ext - technology: scmos

.subckt carry_gate_pex cout0 simd_mode cin1 vdd vss
M1000 cin1 a_43_n1# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1001 vdd cout0 a_43_n1# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1002 cin1 a_43_n1# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1003 a_5_n28# simd_mode vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1004 a_43_n46# a_5_n28# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1005 a_43_n1# cout0 a_43_n46# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1006 a_5_n28# simd_mode vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1007 a_43_n1# a_5_n28# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
C0 vdd 0 4.19388f
.ends

* NGSPICE file created from simd_adder.ext - technology: scmos

.subckt simd_adder_pex a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin0 simd_mode
+ s0 s1 s2 s3 s4 s5 s6 s7 cout0 cout1 vdd vss
M1000 vdd cout0 a_5782_n37# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1001 vdd a_6311_n446# a_8053_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1002 a_394_n446# a0 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1003 vss a_2185_n395# a_2254_n416# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1004 a_7227_n395# a_7190_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1005 a_798_n446# a_689_n390# a_786_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1006 vdd a_1546_n446# a_3460_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1007 a_8858_n368# a_6311_n446# a_8882_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1008 a_8653_n395# a_8616_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1009 a_1178_n381# b2 a_1166_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1010 a_2870_n392# a_2823_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1011 a_2414_n392# a_2367_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1012 a_9508_n365# a_6691_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1013 vdd a_4240_n390# a_4414_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1014 vdd a_10970_n390# a_11144_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1015 a_9672_n503# a_7607_n395# a_9708_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=18.9u as=4.05p ps=9.900001u
M1016 a_9006_n420# a_8653_n395# a_8994_n420# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=8.1u
M1017 a_4390_n446# a_406_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1018 a_6847_n395# a_6810_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1019 a_774_n381# a1 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1020 vdd a_6149_n390# a_6323_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1021 a_3779_n441# a_3514_n395# a_3767_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1022 vdd a_1166_n446# a_2953_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1023 a_6594_n390# b5 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1024 a_1546_n446# b3 a_1534_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1025 vdd a7 a_7570_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1026 vdd a_6691_n446# a_9365_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1027 a_3603_n365# a_1546_n446# a_3639_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=9.900001u as=2.025p ps=5.4u
M1028 a_10594_n446# a_10485_n390# s5 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1029 a_1285_n411# b2 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1030 a_6299_n446# a4 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1031 a_2711_n366# a_1166_n446# a_2711_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1032 a_7059_n381# a6 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1033 a_8159_n382# a_6467_n395# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1034 a_10319_n381# a_5819_n66# s4 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1035 a_8284_n426# a_6691_n446# a_8272_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1036 a_2606_n400# a_2519_n395# a_2594_n400# vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=6.3u as=2.43p ps=6.3u
M1037 a_9123_n366# a_7451_n446# a_9123_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1038 a_8653_n395# a_8616_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1039 a_6703_n446# a_6594_n390# a_6691_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1040 a_9419_n395# a_9365_n368# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1041 a_4940_n446# a_1166_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1042 a_525_n366# b0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1043 a_6430_n366# a4 a_6430_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1044 a_6679_n381# a5 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1045 a_2643_n426# a_2594_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1046 vss a_3007_n395# a_3089_n469# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1047 vdd a_1166_n446# a_3330_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1048 vdd a_6311_n446# a_8858_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1049 a_2594_n446# a_2414_n392# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1050 a_4305_n390# cin0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1051 a_9672_n503# a_9583_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1052 vss a_7289_n390# a_7463_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1053 a_7570_n411# b7 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1054 a_11035_n390# a_9055_n449# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1055 a_3460_n444# a_562_n395# vss vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1056 a_2711_n366# a_942_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1057 a_6214_n390# b4 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1058 a_4964_n381# a_2643_n426# s2 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1059 a_9419_n395# a_9365_n368# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1060 cout0 a_3767_n503# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1061 a_244_n390# a0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1062 a_2594_n400# a_942_n395# vdd vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=6.3u as=2.43p ps=11.700001u
M1063 a_6430_n366# b4 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1064 vss a_10695_n390# a_10869_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1065 vss a_5065_n390# a_5239_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1066 a_418_n446# a_309_n390# a_406_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1067 vss a_8653_n395# a_8994_n469# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1068 a_2148_n366# cin0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1069 a_8424_n395# a_8387_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1070 a_4305_n390# cin0 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1071 a_2977_n444# a_786_n446# a_2965_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1072 a_11035_n390# a_9055_n449# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1073 vdd a_406_n446# a_3603_n365# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1074 a_9389_n444# a_7071_n446# a_9377_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1075 a_1702_n395# a_1665_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1076 s3 a_5130_n390# a_5215_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1077 s6 a_10760_n390# a_10845_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1078 a_8387_n366# a_6467_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1079 vdd a_4515_n390# a_4689_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1080 a_4240_n390# a_406_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1081 a_6214_n390# b4 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1082 vdd a6 a_7190_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1083 vdd a_6691_n446# a_8272_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1084 a_3330_n366# a_1546_n446# a_3342_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1085 cout0 a_3767_n503# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1086 a_244_n390# a0 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1087 a_1665_n366# b3 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1088 a_6149_n390# a4 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1089 a_3460_n368# a_562_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1090 a_4665_n446# a_786_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1091 a_3767_n503# a_1702_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1092 a_8858_n444# a_5819_n66# vss vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1093 a_8424_n395# a_8387_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1094 a_2367_n426# cin0 vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1095 a_3218_n411# a_1322_n395# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1096 a_11120_n381# a_7451_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1097 a_2823_n426# a_562_n395# vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1098 a_905_n411# b1 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1099 vdd a5 a_6810_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1100 vdd a_1004_n390# a_1178_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1101 vdd a_7071_n446# a_9508_n365# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1102 a_1702_n395# a_1665_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1103 a_9235_n426# a_6847_n395# vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1104 a_4240_n390# a_406_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1105 a_9018_n420# a_8775_n392# a_9006_n420# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=8.1u
M1106 a_2953_n368# a_786_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1107 a_1154_n446# a2 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1108 a_786_n446# a_689_n390# a_774_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1109 a_3791_n441# a_3377_n392# a_3779_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1110 a_1384_n390# a3 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1111 a_8159_n416# a_6467_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1112 a_6149_n390# a4 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1113 a_1558_n446# a_1449_n390# a_1546_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1114 s0 cin0 a_4390_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1115 a_9282_n392# a_9235_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1116 a_4580_n390# a_2291_n410# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1117 a_9365_n368# a_7071_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1118 s7 a_9055_n449# a_11120_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1119 a_1285_n366# a2 a_1285_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1120 a_2482_n411# a_562_n395# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1121 a_7071_n446# a_6974_n390# a_7059_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1122 vdd a_10145_n390# a_10319_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1123 a_8159_n416# a_8090_n395# a_8159_n382# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1124 a_8272_n366# a_6311_n446# a_8284_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1125 a_2594_n446# a_2414_n392# a_2606_n400# vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=11.700001u as=2.43p ps=6.3u
M1126 vss a_6529_n390# a_6703_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1127 a_6810_n411# b5 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1128 a_8728_n366# a_7071_n446# a_8740_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1129 a_5744_n64# simd_mode vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1130 a_1534_n381# a3 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1131 vdd a0 a_525_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1132 a_9583_n395# a_9508_n365# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1133 a_8858_n368# a_5819_n66# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1134 s5 a_10485_n390# a_10570_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1135 a_7439_n446# a7 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1136 a_2643_n426# a_2594_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1137 a_1069_n390# b2 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1138 a_6691_n446# a_6594_n390# a_6679_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1139 a_7083_n446# a_6974_n390# a_7071_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1140 a_3330_n366# a_1546_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1141 a_1384_n390# a3 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1142 a_8616_n411# a_6847_n395# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1143 a_9282_n392# a_9235_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1144 vss a_9419_n395# a_9672_n503# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1145 a_4580_n390# a_2291_n410# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1146 a_3603_n459# cin0 vss vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=9.900001u
M1147 a_5819_n66# a_5782_n37# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1148 a_2367_n366# cin0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1149 a_562_n395# a_525_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1150 a_5744_n64# simd_mode vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1151 a_8053_n411# a_5819_n66# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1152 vdd a_4790_n390# a_4964_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1153 a_4515_n390# a_786_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1154 a_2823_n366# a_562_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1155 vss a_244_n390# a_418_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1156 a_9583_n395# a_9508_n365# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1157 a_8994_n469# a_8775_n392# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1158 a_9235_n366# a_6847_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1159 a_7463_n381# b7 a_7451_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1160 vdd a_406_n446# a_2148_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1161 vss a_8424_n395# a_8499_n446# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1162 a_10210_n390# a_5819_n66# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1163 a_1069_n390# b2 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1164 a_2748_n395# a_2711_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1165 a_2953_n368# a_406_n446# a_2977_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1166 a_3603_n365# a_786_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1167 a_9365_n368# a_7451_n446# a_9389_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1168 a_9160_n395# a_9123_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1169 a_406_n446# a_309_n390# a_394_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1170 a_9532_n459# a_6691_n446# a_9520_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1171 vdd a_6691_n446# a_8387_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1172 a_5239_n381# a_3150_n449# s3 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1173 a_5819_n66# a_5782_n37# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1174 a_10869_n381# a_8548_n426# s6 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1175 a_1004_n390# a2 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1176 vdd a_624_n390# a_798_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1177 a_562_n395# a_525_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1178 a_6467_n395# a_6430_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1179 a_8272_n366# a_6311_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1180 a_4515_n390# a_786_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1181 a_2185_n395# a_2148_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1182 a_8728_n366# a_7071_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1183 vdd a3 a_1665_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1184 s1 a_2291_n410# a_4665_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1185 a_9123_n366# a_7227_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1186 a_8870_n444# a_7071_n446# a_8858_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1187 a_10210_n390# a_5819_n66# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1188 a_9508_n365# a_5819_n66# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1189 a_2379_n426# a_786_n446# a_2367_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1190 a_8499_n446# a_6847_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1191 a_4855_n390# a_2643_n426# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1192 a_8319_n392# a_8272_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1193 a_3218_n366# a_1546_n446# a_3218_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1194 a_2748_n395# a_2711_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1195 a_2835_n426# a_786_n446# a_2823_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1196 a_905_n366# a1 a_905_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1197 a_9508_n365# a_7451_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1198 a_9160_n395# a_9123_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1199 a_3007_n395# a_2953_n368# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1200 a_9247_n426# a_7071_n446# a_9235_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1201 vdd a_10420_n390# a_10594_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1202 a_6311_n446# a_6214_n390# a_6299_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1203 a_1004_n390# a2 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1204 a_8994_n469# a_8912_n395# a_9018_n420# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=15.3u as=3.24p ps=8.1u
M1205 a_6467_n395# a_6430_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1206 a_394_n381# a0 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1207 a_10570_n446# a_6691_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1208 vss a_9160_n395# a_9672_n503# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1209 a_798_n381# b1 a_786_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1210 a_2185_n395# a_2148_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1211 vdd a_406_n446# a_2953_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1212 a_1166_n446# b2 a_1154_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1213 a_3089_n420# a_1322_n395# vdd vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=15.3u
M1214 a_3767_n503# a_3678_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1215 vss a_8090_n395# a_8159_n416# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1216 vss a_1384_n390# a_1558_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1217 a_4414_n446# a_4305_n390# s0 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1218 a_3803_n441# a_3255_n395# a_3791_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1219 vdd a_7451_n446# a_9365_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1220 a_11144_n446# a_11035_n390# s7 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1221 a_6909_n390# a6 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1222 a_2482_n366# a_786_n446# a_2482_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1223 a_4855_n390# a_2643_n426# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1224 a_8319_n392# a_8272_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1225 a_6323_n446# a_6214_n390# a_6311_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1226 a_4390_n381# a_406_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1227 a_4790_n390# a_1166_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1228 a_3007_n395# a_2953_n368# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1229 a_1546_n446# a_1449_n390# a_1534_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1230 a_9055_n449# a_8994_n469# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1231 vdd a_7071_n446# a_8858_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1232 a_10594_n381# a_8196_n410# s5 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1233 s4 a_5819_n66# a_10295_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1234 a_7451_n446# b7 a_7439_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1235 a_2519_n395# a_2482_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1236 a_6299_n381# a4 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1237 a_8196_n410# a_8159_n416# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1238 vss a_6909_n390# a_7083_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1239 a_7190_n411# b6 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1240 a_8616_n366# a_7071_n446# a_8616_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1241 a_9672_n503# a_9282_n392# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1242 a_6703_n381# b5 a_6691_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1243 a_8511_n400# a_8424_n395# a_8499_n400# vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=6.3u as=2.43p ps=6.3u
M1244 a_3615_n459# a_406_n446# a_3603_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1245 a_6909_n390# a6 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1246 a_4940_n381# a_1166_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1247 vdd a_786_n446# a_2367_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1248 a_8053_n366# a_6311_n446# a_8053_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1249 vdd a_786_n446# a_2823_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1250 a_4790_n390# a_1166_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1251 a_9055_n449# a_8994_n469# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1252 a_8548_n426# a_8499_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1253 vss a_8912_n395# a_8994_n469# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1254 vdd a_7071_n446# a_9235_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1255 vdd a_7289_n390# a_7463_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1256 a_2519_n395# a_2482_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1257 a_3089_n469# a_1322_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1258 s2 a_2643_n426# a_4940_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1259 a_10295_n446# a_6311_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1260 a_9672_n441# a_9583_n395# vdd vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=18.9u
M1261 vdd a_1166_n446# a_3603_n365# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1262 a_1322_n395# a_1285_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1263 a_3330_n426# a_942_n395# vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1264 a_9544_n459# a_7071_n446# a_9532_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1265 a_418_n381# b0 a_406_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1266 a_10420_n390# a_6691_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1267 vdd a_10695_n390# a_10869_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1268 vdd a_5065_n390# a_5239_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1269 a_8499_n400# a_6847_n395# vdd vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=6.3u as=2.43p ps=11.700001u
M1270 a_7570_n366# a7 a_7570_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1271 a_3472_n444# a_786_n446# a_3460_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1272 a_1285_n366# b2 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1273 vdd a_1166_n446# a_2711_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1274 a_3377_n392# a_3330_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1275 a_10845_n446# a_7071_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1276 a_5215_n446# a_1546_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1277 a_4689_n446# a_4580_n390# s1 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1278 vdd a_7451_n446# a_9123_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1279 vdd a_6311_n446# a_9508_n365# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1280 a_2367_n366# a_406_n446# a_2379_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1281 a_525_n411# b0 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1282 vdd a4 a_6430_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1283 a_7607_n395# a_7570_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1284 a_2823_n366# a_1166_n446# a_2835_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1285 a_7354_n390# b7 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1286 a_1322_n395# a_1285_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1287 a_9235_n366# a_7451_n446# a_9247_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1288 a_10420_n390# a_6691_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1289 a_3678_n395# a_3603_n365# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1290 a_4665_n381# a_786_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1291 a_7570_n366# b7 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1292 a_9672_n503# a_7607_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1293 a_3101_n420# a_2748_n395# a_3089_n420# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=8.1u
M1294 a_2711_n411# a_942_n395# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1295 a_1178_n446# a_1069_n390# a_1166_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1296 vss a_3514_n395# a_3767_n503# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1297 a_3377_n392# a_3330_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1298 vss a_4240_n390# a_4414_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1299 a_10760_n390# a_8548_n426# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1300 a_5130_n390# a_3150_n449# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1301 a_3767_n503# a_1702_n395# a_3803_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=18.9u as=4.05p ps=9.900001u
M1302 vss a_10970_n390# a_11144_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1303 a_6974_n390# b6 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1304 a_8728_n426# a_6467_n395# vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1305 a_774_n446# a1 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1306 vss a_6149_n390# a_6323_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1307 a_7607_n395# a_7570_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1308 a_6430_n411# b4 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1309 vdd a_786_n446# a_3460_n368# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1310 a_2148_n411# cin0 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1311 a_7354_n390# b7 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1312 a_5782_n82# a_5744_n64# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1313 a_1154_n381# a2 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1314 a_1558_n381# b3 a_1546_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1315 a_2254_n382# a_562_n395# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1316 a_8775_n392# a_8728_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1317 a_3678_n395# a_3603_n365# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1318 a_7059_n446# a6 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1319 s0 a_4305_n390# a_4390_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1320 a_3330_n366# a_942_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1321 s7 a_11035_n390# a_11120_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1322 a_7289_n390# a7 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1323 a_10145_n390# a_6311_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1324 a_10319_n446# a_10210_n390# s4 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1325 a_3514_n395# a_3460_n368# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1326 a_8196_n410# a_8159_n416# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1327 a_8387_n411# a_6467_n395# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1328 a_5130_n390# a_3150_n449# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1329 a_10760_n390# a_8548_n426# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1330 vdd a_6529_n390# a_6703_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1331 a_7190_n366# a6 a_7190_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1332 a_6974_n390# b6 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1333 a_3627_n459# a_786_n446# a_3615_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1334 a_689_n390# b1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1335 a_1665_n411# b3 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1336 a_6679_n446# a5 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1337 a_7439_n381# a7 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1338 a_2367_n366# a_406_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1339 a_2823_n366# a_1166_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1340 a_8775_n392# a_8728_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1341 a_7083_n381# b6 a_7071_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1342 a_8548_n426# a_8499_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1343 a_3218_n366# a_1322_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1344 a_9235_n366# a_7451_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1345 a_10145_n390# a_6311_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1346 a_7289_n390# a7 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1347 a_905_n366# b1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1348 a_6810_n366# a5 a_6810_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1349 vss a_2748_n395# a_3089_n469# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1350 a_3514_n395# a_3460_n368# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1351 a_9508_n459# a_5819_n66# vss vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=9.900001u
M1352 a_4964_n446# a_4855_n390# s2 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1353 a_9684_n441# a_9419_n395# a_9672_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1354 a_3603_n365# a_1546_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1355 a_10485_n390# a_8196_n410# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1356 a_9508_n365# a_7451_n446# a_9544_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=9.900001u as=2.025p ps=5.4u
M1357 vdd a_244_n390# a_418_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1358 a_8728_n366# a_6467_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1359 a_689_n390# b1 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1360 a_8912_n395# a_8858_n368# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1361 a_3484_n444# a_1166_n446# a_3472_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1362 a_5782_n37# cout0 a_5782_n82# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1363 vdd a2 a_1285_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1364 a_2482_n366# a_562_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1365 s6 a_8548_n426# a_10845_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1366 s3 a_3150_n449# a_5215_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1367 vss a_4515_n390# a_4689_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1368 a_624_n390# a1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1369 a_6810_n366# b5 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1370 a_8994_n420# a_7227_n395# vdd vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=15.3u
M1371 a_525_n366# a0 a_525_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1372 a_2953_n444# cin0 vss vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1373 a_8499_n446# a_8319_n392# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1374 a_10485_n390# a_8196_n410# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1375 a_3150_n449# a_3089_n469# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1376 a_9365_n444# a_6467_n395# vss vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1377 a_8616_n366# a_6847_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1378 a_8090_n395# a_8053_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1379 s1 a_4580_n390# a_4665_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1380 a_2291_n410# a_2254_n416# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1381 a_11120_n446# a_7451_n446# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1382 a_8912_n395# a_8858_n368# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1383 vss a_1004_n390# a_1178_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1384 a_3767_n503# a_3377_n392# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1385 cout1 a_9672_n503# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1386 a_309_n390# b0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1387 a_3113_n420# a_2870_n392# a_3101_n420# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=8.1u
M1388 a_624_n390# a1 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1389 a_6529_n390# a5 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1390 a_8740_n426# a_6691_n446# a_8728_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1391 a_8053_n366# a_5819_n66# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1392 a_2254_n416# a_562_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1393 a_786_n446# b1 a_774_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1394 a_3460_n368# a_1166_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1395 a_2148_n366# a_406_n446# a_2148_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1396 a_10570_n381# a_6691_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1397 a_8882_n444# a_6691_n446# a_8870_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1398 a_1166_n446# a_1069_n390# a_1154_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1399 a_10970_n390# a_7451_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1400 a_3150_n449# a_3089_n469# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1401 vdd a_1384_n390# a_1558_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1402 a_2254_n416# a_2185_n395# a_2254_n382# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1403 a_4414_n381# cin0 s0 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1404 a_7071_n446# b6 a_7059_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1405 a_8090_n395# a_8053_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1406 a_11144_n381# a_9055_n449# s7 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1407 vss a_10145_n390# a_10319_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1408 a_9708_n441# a_9160_n395# a_9696_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1409 a_6323_n381# b4 a_6311_n446# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1410 a_3767_n441# a_3678_n395# vdd vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=18.9u
M1411 a_2953_n368# cin0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1412 cout1 a_9672_n503# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1413 a_8387_n366# a_6691_n446# a_8387_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1414 a_309_n390# b0 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1415 a_8994_n469# a_7227_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1416 a_1534_n446# a3 vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1417 a_6529_n390# a5 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1418 a_9365_n368# a_6467_n395# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1419 s5 a_8196_n410# a_10570_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1420 a_3639_n459# a_1166_n446# a_3627_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1421 a_1665_n366# a3 a_1665_n411# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1422 a_6691_n446# b5 a_6679_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1423 a_7451_n446# a_7354_n390# a_7439_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1424 s4 a_10210_n390# a_10295_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1425 a_8272_n426# a_5819_n66# vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1426 a_9123_n411# a_7227_n395# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1427 a_10970_n390# a_7451_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1428 vdd a_6909_n390# a_7083_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1429 vdd a_1546_n446# a_3218_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1430 vdd a1 a_905_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1431 a_5782_n37# a_5744_n64# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1432 a_9520_n459# a_6311_n446# a_9508_n459# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1433 vss a_4790_n390# a_4964_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1434 a_3089_n469# a_2870_n392# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1435 a_1449_n390# b3 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1436 a_8858_n368# a_6691_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1437 vss a_2519_n395# a_2594_n446# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1438 a_9696_n441# a_9282_n392# a_9684_n441# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1439 a_7463_n446# a_7354_n390# a_7451_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1440 vdd a_6691_n446# a_8728_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1441 a_3460_n368# a_1546_n446# a_3484_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1442 a_3255_n395# a_3218_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1443 vdd a_786_n446# a_2482_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1444 a_8499_n446# a_8319_n392# a_8511_n400# vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=11.700001u as=2.43p ps=6.3u
M1445 a_942_n395# a_905_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1446 a_10295_n381# a_6311_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1447 s2 a_4855_n390# a_4940_n381# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1448 a_5065_n390# a_1546_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1449 a_10695_n390# a_7071_n446# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1450 a_10869_n446# a_10760_n390# s6 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1451 a_5239_n446# a_5130_n390# s3 vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1452 a_406_n446# b0 a_394_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1453 vss a_624_n390# a_798_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1454 a_7227_n395# a_7190_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1455 a_1449_n390# b3 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1456 a_2965_n444# a_1166_n446# a_2953_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1457 a_3603_n365# cin0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1458 a_2870_n392# a_2823_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1459 a_2594_n446# a_942_n395# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1460 a_2414_n392# a_2367_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1461 a_9377_n444# a_6691_n446# a_9365_n444# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1462 a_7190_n366# b6 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1463 a_10845_n381# a_7071_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1464 vdd a_7071_n446# a_8616_n366# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1465 a_5215_n381# a_1546_n446# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1466 a_4689_n381# a_2291_n410# s1 vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1467 a_2291_n410# a_2254_n416# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1468 a_3255_n395# a_3218_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1469 a_8272_n366# a_5819_n66# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1470 a_3342_n426# a_1166_n446# a_3330_n426# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1471 a_942_n395# a_905_n366# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1472 a_6847_n395# a_6810_n366# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1473 vss a_10420_n390# a_10594_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1474 a_10695_n390# a_7071_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1475 a_6311_n446# b4 a_6299_n446# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1476 a_6594_n390# b5 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1477 a_5065_n390# a_1546_n446# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1478 a_3089_n469# a_3007_n395# a_3113_n420# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=15.3u as=3.24p ps=8.1u
M1479 vss a_3255_n395# a_3767_n503# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
C0 a_2519_n395# a_2414_n392# 2.52062f
C1 a3 b3 5.62754f
C2 vss cin0 4.06207f
C3 a_2643_n426# a_3150_n449# 3.21329f
C4 a_562_n395# a_942_n395# 5.30443f
C5 a_8548_n426# a_9055_n449# 3.21329f
C6 a_5065_n390# s3 2.0199f
C7 a_562_n395# a_786_n446# 6.04021f
C8 a0 b0 2.45237f
C9 a6 b6 4.56903f
C10 a_406_n446# a_786_n446# 17.3314f
C11 a_8653_n395# a_8775_n392# 2.70722f
C12 vdd vss 29.7126f
C13 a_5819_n66# a_6691_n446# 2.74232f
C14 a_7289_n390# a_7451_n446# 2.60092f
C15 a_4515_n390# s1 2.04421f
C16 a_5819_n66# vss 4.19411f
C17 a_1702_n395# a_2291_n410# 2.51333f
C18 a_942_n395# a_1322_n395# 4.49676f
C19 a_942_n395# a_1166_n446# 3.74932f
C20 a_2870_n392# a_3007_n395# 2.85936f
C21 a_786_n446# a_1166_n446# 18.1945f
C22 a_7071_n446# a_8548_n426# 2.54311f
C23 a_786_n446# cin0 2.74232f
C24 a_1546_n446# a_1702_n395# 3.11407f
C25 s5 s6 2.06013f
C26 a_10420_n390# s5 2.04421f
C27 a_10970_n390# s7 2.0199f
C28 a_2291_n410# a_2643_n426# 4.03786f
C29 a_6467_n395# a_6847_n395# 5.30443f
C30 a1 b1 3.51036f
C31 a7 b7 5.62754f
C32 a_624_n390# a_786_n446# 2.0199f
C33 a_6467_n395# a_6691_n446# 6.04021f
C34 a_6311_n446# a_6691_n446# 17.3314f
C35 a_8424_n395# a_8319_n392# 2.52062f
C36 a_1166_n446# a_1546_n446# 15.995201f
C37 a_5819_n66# a_6467_n395# 2.47732f
C38 a_244_n390# a_406_n446# 3.3432f
C39 a_5819_n66# a_6311_n446# 8.017799f
C40 a_6847_n395# a_7227_n395# 4.49676f
C41 s1 s2 2.06013f
C42 a_1004_n390# a_1166_n446# 2.22978f
C43 a_6847_n395# a_7071_n446# 3.74932f
C44 a_1546_n446# a_3150_n449# 3.23427f
C45 a_6691_n446# a_7071_n446# 18.1945f
C46 a_7451_n446# a_9055_n449# 3.23427f
C47 a_2748_n395# a_2870_n392# 2.70722f
C48 a2 b2 4.56903f
C49 a_562_n395# cin0 2.47732f
C50 a_7607_n395# a_8196_n410# 2.51333f
C51 a_6529_n390# a_6691_n446# 2.0199f
C52 a_406_n446# cin0 8.017799f
C53 a_10695_n390# s6 2.0199f
C54 a_5819_n66# a_7071_n446# 2.24872f
C55 a_1384_n390# a_1546_n446# 2.60092f
C56 a_8775_n392# a_8912_n395# 2.85936f
C57 a_4790_n390# s2 2.0199f
C58 a5 b5 3.51036f
C59 a_7451_n446# a_7607_n395# 3.11407f
C60 vdd cout0 3.49607f
C61 a_8196_n410# a_8548_n426# 4.03786f
C62 a4 b4 2.45237f
C63 a_6149_n390# a_6311_n446# 3.3432f
C64 a_7071_n446# a_7451_n446# 15.995201f
C65 a_1166_n446# a_2643_n426# 2.54311f
C66 a_6909_n390# a_7071_n446# 2.22978f
C67 a_1166_n446# cin0 2.24872f
C68 cout1 0 2.88449f
C69 s7 0 2.24663f
C70 s6 0 2.01746f
C71 s5 0 3.34552f
C72 s4 0 8.148259f
C73 b7 0 5.33595f
C74 a7 0 5.38235f
C75 b6 0 4.64769f
C76 a6 0 3.18899f
C77 b5 0 3.99363f
C78 a5 0 2.75627f
C79 s3 0 2.24171f
C80 b4 0 4.27732f
C81 a4 0 2.6464f
C82 s2 0 2.01256f
C83 s1 0 3.34062f
C84 s0 0 8.14334f
C85 cin0 0 9.89396f
C86 b3 0 5.33431f
C87 a3 0 5.38071f
C88 b2 0 4.64606f
C89 a2 0 3.18735f
C90 b1 0 3.99199f
C91 a1 0 2.75464f
C92 b0 0 4.27568f
C93 a0 0 2.64476f
C94 vss 0 66.7583f
C95 cout0 0 5.2482f
C96 vdd 0 0.291112p
C97 a_11035_n390# 0 2.02842f $ **FLOATING
C98 a_10485_n390# 0 2.42094f $ **FLOATING
C99 a_10210_n390# 0 2.47401f $ **FLOATING
C100 a_10145_n390# 0 2.14165f $ **FLOATING
C101 a_9055_n449# 0 13.9923f $ **FLOATING
C102 a_9160_n395# 0 4.30623f $ **FLOATING
C103 a_9419_n395# 0 2.05993f $ **FLOATING
C104 a_8548_n426# 0 6.30474f $ **FLOATING
C105 a_8912_n395# 0 2.04248f $ **FLOATING
C106 a_8775_n392# 0 2.36533f $ **FLOATING
C107 a_8653_n395# 0 2.37288f $ **FLOATING
C108 a_8196_n410# 0 7.42371f $ **FLOATING
C109 a_7607_n395# 0 6.00008f $ **FLOATING
C110 a_8319_n392# 0 2.29071f $ **FLOATING
C111 a_7451_n446# 0 12.137099f $ **FLOATING
C112 a_7227_n395# 0 9.27401f $ **FLOATING
C113 a_7071_n446# 0 11.9096f $ **FLOATING
C114 a_6847_n395# 0 5.43014f $ **FLOATING
C115 a_6691_n446# 0 10.515401f $ **FLOATING
C116 a_6467_n395# 0 13.0262f $ **FLOATING
C117 a_6311_n446# 0 18.2824f $ **FLOATING
C118 a_6214_n390# 0 2.47401f $ **FLOATING
C119 a_5130_n390# 0 2.02842f $ **FLOATING
C120 a_4580_n390# 0 2.42094f $ **FLOATING
C121 a_4305_n390# 0 2.47401f $ **FLOATING
C122 a_4240_n390# 0 2.14165f $ **FLOATING
C123 a_3150_n449# 0 13.9923f $ **FLOATING
C124 a_3255_n395# 0 4.30623f $ **FLOATING
C125 a_3514_n395# 0 2.05993f $ **FLOATING
C126 a_2643_n426# 0 6.30474f $ **FLOATING
C127 a_3007_n395# 0 2.04248f $ **FLOATING
C128 a_2870_n392# 0 2.36533f $ **FLOATING
C129 a_2748_n395# 0 2.37288f $ **FLOATING
C130 a_2291_n410# 0 7.42371f $ **FLOATING
C131 a_1702_n395# 0 6.00008f $ **FLOATING
C132 a_2414_n392# 0 2.29071f $ **FLOATING
C133 a_1546_n446# 0 12.137099f $ **FLOATING
C134 a_1322_n395# 0 9.27401f $ **FLOATING
C135 a_1166_n446# 0 11.9096f $ **FLOATING
C136 a_942_n395# 0 5.43014f $ **FLOATING
C137 a_786_n446# 0 10.515401f $ **FLOATING
C138 a_562_n395# 0 13.0262f $ **FLOATING
C139 a_406_n446# 0 18.2824f $ **FLOATING
C140 a_309_n390# 0 2.47401f $ **FLOATING
C141 a_5819_n66# 0 12.6745f $ **FLOATING
.ends

* NGSPICE file created from simd_registered.ext - technology: scmos

.subckt simd_registered_pex a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin0 simd_mode
+ clk s0 s1 s2 s3 s4 s5 s6 s7 cout0 cout1 vdd vss
M1000 a_19288_n31# a_19255_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1001 a_17412_n62# a_17379_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1002 a_12995_n722# a_11303_n735# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1003 a_9513_n786# a_9416_n730# a_9501_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1004 a_5230_n721# a_183_n62# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1005 a_6984_n751# a_4471_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1006 a_14118_n732# a_14071_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1007 s4 a_17948_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1008 a_13564_n706# a_11303_n735# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1009 a_15681_n786# a_11907_n786# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1010 a_17612_n31# a_10063_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1011 a_17379_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1012 a_4171_n31# a_4138_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1013 a_4674_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1014 a_9525_n786# a_9416_n730# a_9513_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1015 a_5080_n730# a_183_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1016 a_13694_n708# a_11147_n786# a_13718_n784# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1017 a_15871_n730# a_13891_n789# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1018 a_4439_n31# clk a_4439_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1019 a_1255_n62# a_1223_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1020 a_4739_n62# a_4707_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1021 a_13384_n766# a_13335_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1022 a_13335_n786# a_13155_n732# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1023 a_7203_n706# a_5242_n786# a_7215_n766# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1024 a_15046_n730# a_10655_n406# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1025 a_13489_n735# a_13452_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1026 a_11646_n706# a_3667_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1027 a_1155_n62# clk a_1155_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1028 a_4639_n62# clk a_4639_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1029 s7 a_18752_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1030 a_987_n62# a_955_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1031 a_14419_n735# a_14344_n705# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1032 a_14201_n784# a_11303_n735# vss vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1033 a_17915_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1034 a_14344_n705# a_11527_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1035 a_15406_n721# a_11527_n786# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1036 a_9250_n721# a_4471_n62# a_9238_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1037 a_18183_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1038 a_386_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1039 a_6002_n786# a_5905_n730# a_5990_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1040 a_1223_n31# a_1190_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1041 a_4707_n31# a_4674_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1042 vdd a_6220_n730# a_6394_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1043 a_9901_n730# a_6382_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1044 a_1491_n31# clk a_1491_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1045 a_7090_n756# a_7021_n735# a_7090_n722# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1046 a_3667_n62# a_3635_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1047 a_14118_n732# a_14071_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1048 a_13959_n706# a_12063_n735# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1049 a_1190_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1050 a_15256_n730# a_11527_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1051 a_15418_n786# a_13032_n750# a_15406_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1052 a_7789_n708# a_4471_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1053 vdd a_10985_n730# a_11159_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1054 a_1691_n62# clk a_1691_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1055 a_3066_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1056 a_13452_n706# a_11683_n735# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1057 a_6014_n786# a_5905_n730# a_6002_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1058 a_1458_n31# a_1423_n62# a_1458_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1059 a_8603_n843# a_6538_n735# a_8639_n781# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=18.9u as=4.05p ps=9.900001u
M1060 a_16843_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1061 vss a_8350_n735# a_8603_n843# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1062 a_18216_n62# a_18183_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1063 a_419_n62# a_386_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1064 a_922_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1065 vss a_13489_n735# a_13830_n809# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1066 a_13120_n766# a_11527_n786# a_13108_n766# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1067 s0 a_16876_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1068 vdd a_11527_n786# a_14201_n708# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1069 s1 a_17144_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1070 a_5622_n786# a_5525_n730# a_5610_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1071 a_18416_n31# a_15693_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1072 a_619_n31# a2 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1073 a_16808_n62# clk a_16808_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1074 a_1726_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1075 a_17076_n62# clk a_17076_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1076 a_7430_n740# a_5778_n735# vdd vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=6.3u as=2.43p ps=11.700001u
M1077 a_13489_n735# a_13452_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1078 a_3602_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1079 a_14419_n735# a_14344_n705# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1080 a_2262_n31# a_2227_n62# a_2262_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1081 a_2059_n62# a_2027_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1082 a_8054_n706# a_6382_n786# a_8054_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1083 a_17144_n31# a_17111_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1084 a_15806_n730# a_12287_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1085 a_5634_n786# a_5525_n730# a_5622_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1086 a_17412_n31# clk a_17412_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1087 s3 a_17680_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1088 a_7925_n809# a_7843_n735# a_7949_n760# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=15.3u as=3.24p ps=8.1u
M1089 a_183_n62# a_151_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1090 a_5361_n706# a_183_n62# a_5361_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1091 a_14508_n843# a_14419_n735# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1092 vss a_12125_n730# a_12299_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1093 a_18719_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1094 a_14071_n706# a_12287_n786# a_14083_n766# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1095 a_6394_n721# a_3131_n62# a_6382_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1096 a_8166_n706# a_5778_n735# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1097 a_17612_n62# clk a_17612_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1098 a_2027_n31# a_1994_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1099 a_17379_n31# a_17344_n62# a_17379_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1100 a_13223_n706# a_11527_n786# a_13223_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1101 a_11515_n721# a_1523_n62# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1102 a_2295_n31# clk a_2295_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1103 a_4471_n62# a_4439_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1104 a_14508_n843# a_12443_n735# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1105 a_11919_n721# a_3935_n62# a_11907_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1106 vdd a_8676_n831# a_10618_n377# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1107 a_4103_n31# b7 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1108 a_6501_n751# a_3131_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1109 a_2495_n62# clk a_2495_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1110 a_1691_n62# a6 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1111 a_15596_n730# a_13384_n766# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1112 a_17647_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1113 a_15531_n730# a_11907_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1114 a_11527_n786# a_3667_n62# a_11515_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1115 a_11365_n730# a_1523_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1116 a_19020_n62# a_18987_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1117 a_13564_n766# a_11303_n735# vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1118 a_8091_n735# a_8054_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1119 vss a_11745_n730# a_11919_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1120 a_17915_n31# a_17880_n62# a_17915_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1121 a_9788_n786# a_9691_n730# a_9776_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1122 a_18183_n31# a_18148_n62# a_18183_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1123 a_5145_n730# a_2327_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1124 a_7986_n789# a_7925_n809# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1125 a_386_n31# a_351_n62# a_386_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1126 a_1523_n62# a_1491_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1127 a_11266_n751# a_3399_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1128 a_19220_n31# a_14581_n831# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1129 a_5398_n735# a_5361_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1130 a_12287_n786# a_12190_n730# a_12275_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1131 a_2530_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1132 a_4406_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1133 vdd a_15806_n730# a_15980_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1134 a_7659_n706# a_6002_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1135 a_2798_n31# a_2763_n62# a_2798_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1136 a_15956_n786# a_12287_n786# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1137 a_9800_n786# a_9691_n730# a_9788_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1138 a_2495_n62# b1 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1139 a_3066_n31# a_3031_n62# a_3066_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1140 a_13260_n735# a_13223_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1141 a_654_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1142 a_8054_n706# a_6158_n735# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1143 a_7430_n786# a_5778_n735# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1144 a_151_n31# a_118_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1145 a_10655_n406# a_10618_n377# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1146 a_12299_n786# a_12190_n730# a_12287_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1147 a_15143_n786# a_10655_n406# a_15131_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1148 a_922_n31# a_887_n62# a_922_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1149 a_18216_n31# clk a_18216_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1150 a_10985_n730# a_1255_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1151 a_419_n31# clk a_419_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1152 a_719_n62# a_687_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1153 s6 a_18484_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1154 a_14532_n781# a_14118_n732# a_14520_n781# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1155 a_8439_n705# a_4471_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1156 a_7250_n732# a_7203_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1157 a_18416_n62# clk a_18416_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1158 a_15681_n721# a_11907_n786# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1159 a_7706_n732# a_7659_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1160 a_619_n62# clk a_619_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1161 a_3334_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1162 a_11050_n730# a_3399_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1163 vdd a_1791_n62# a_12026_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1164 a_3099_n31# clk a_3099_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1165 a_3602_n31# a_3567_n62# a_3602_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1166 a_13223_n706# a_11303_n735# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1167 a_8439_n705# a_6382_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1168 a_8091_n735# a_8054_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1169 a_9525_n721# a_7127_n750# a_9513_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1170 a_6984_n706# a_5242_n786# a_6984_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1171 a_7127_n750# a_7090_n756# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1172 vdd a_11527_n786# a_13564_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1173 a_7986_n789# a_7925_n809# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1174 a_3299_n62# clk a_3299_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1175 s2 a_17412_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1176 a_19020_n31# clk a_19020_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1177 a_5398_n735# a_5361_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1178 a_18451_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1179 a_5905_n730# a_2863_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1180 vss a_9351_n730# a_9525_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1181 a_19220_n62# clk a_19220_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1182 a_18719_n31# a_18684_n62# a_18719_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1183 a_5080_n730# a_183_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1184 a_15871_n730# a_13891_n789# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1185 a_13842_n760# a_13489_n735# a_13830_n760# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=8.1u
M1186 a_13260_n735# a_13223_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1187 a_2327_n62# a_2295_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1188 a_7789_n784# a_4471_n62# vss vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1189 a_4203_n62# a_4171_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1190 vdd a_1523_n62# a_11646_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1191 a_16876_n62# a_16843_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1192 vdd a_6382_n786# a_8296_n708# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1193 a_4103_n62# clk a_4103_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1194 a_7250_n732# a_7203_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1195 vdd a_11907_n786# a_14344_n705# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1196 a_3299_n62# b4 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1197 a_14344_n799# a_10655_n406# vss vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=9.900001u
M1198 a_15418_n786# a_15321_n730# a_15406_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1199 a_12063_n735# a_12026_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1200 a_12889_n751# a_10655_n406# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1201 a_19255_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1202 a_6014_n721# a_2863_n62# a_6002_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1203 a_7706_n732# a_7659_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1204 a_14213_n784# a_11527_n786# a_14201_n784# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1205 a_18952_n62# a_8676_n831# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1206 a_6220_n730# a_987_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1207 cout1 a_19288_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1208 a_1759_n62# a_1726_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1209 a_8166_n766# a_5778_n735# vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1210 a_14344_n705# a_12287_n786# a_14380_n799# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=9.900001u as=2.025p ps=5.4u
M1211 vdd a_12287_n786# a_13959_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1212 a_7127_n750# a_7090_n756# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1213 a_15256_n730# a_11527_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1214 a_15430_n786# a_15321_n730# a_15418_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1215 vdd a_6002_n786# a_7789_n708# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1216 a_4138_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1217 a_6121_n751# a_2863_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1218 vdd a_11907_n786# a_13452_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1219 vss a_5840_n730# a_6014_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1220 a_1959_n31# a7 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1221 a_8603_n843# a_8213_n732# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1222 a_3835_n62# b6 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1223 a_4406_n31# a_4371_n62# a_4406_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1224 a_13830_n809# a_13611_n732# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1225 a_7090_n756# a_5398_n735# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1226 a_6984_n706# a_4471_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1227 a_14201_n708# a_11907_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1228 a_11683_n735# a_11646_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1229 s5 a_18216_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1230 a_5634_n721# a_2595_n62# a_5622_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1231 a_451_n62# a_419_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1232 a_10063_n786# a_7986_n789# a_10051_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1233 a_2563_n62# a_2530_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1234 a_5840_n730# a_719_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1235 vdd a_12125_n730# a_12299_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1236 a_12995_n756# a_12926_n735# a_12995_n722# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1237 a_12063_n735# a_12026_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1238 a_5242_n786# a_2327_n62# a_5230_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1239 a_2763_n31# b2 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1240 a_5741_n751# a_2595_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1241 a_15806_n730# a_12287_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1242 a_3131_n62# a_3099_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1243 a_13996_n735# a_13959_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1244 vss a_5460_n730# a_5634_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1245 a_7659_n706# a_6002_n786# a_7671_n766# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1246 a_17680_n62# a_17647_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1247 vss a_14255_n735# a_14508_n843# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1248 cout0 a_19020_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1249 vdd a_6002_n786# a_8166_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1250 a_6370_n786# a_987_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1251 a_17880_n31# a_15143_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1252 a_11527_n786# a_11430_n730# a_11515_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1253 a_8603_n781# a_8514_n735# vdd vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=18.9u
M1254 vdd a_11745_n730# a_11919_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1255 a_7547_n751# a_5778_n735# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1256 a_11683_n735# a_11646_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1257 vss a_9076_n730# a_9250_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1258 a_15596_n730# a_13384_n766# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1259 a_11135_n786# a_1255_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1260 a_18484_n62# a_18451_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1261 a_7021_n735# a_6984_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1262 a_687_n62# a_654_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1263 a_1155_n62# a4 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1264 a_4639_n62# simd_mode vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1265 a_6501_n706# a_987_n62# a_6501_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1266 a_11539_n786# a_11430_n730# a_11527_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1267 a_11365_n730# a_1523_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1268 a_16876_n31# clk a_16876_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1269 a_13576_n766# a_11527_n786# a_13564_n766# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1270 a_15956_n721# a_12287_n786# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1271 a_9800_n721# a_7479_n766# a_9788_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1272 a_18684_n31# a_15968_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1273 a_887_n31# a3 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1274 a_11266_n706# a_1255_n62# a_11266_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1275 a_5990_n786# a_719_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1276 a_1491_n31# a_1458_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1277 a_1994_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1278 a_13996_n735# a_13959_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1279 a_12299_n721# a_4203_n62# a_12287_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1280 a_3367_n62# a_3334_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1281 a_15143_n786# a_15046_n730# a_15131_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1282 a_14071_n706# a_11683_n735# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1283 a_1759_n31# clk a_1759_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1284 a_15968_n786# a_13891_n789# a_15956_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1285 a_14255_n735# a_14201_n708# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1286 a_3567_n31# b5 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1287 a_1959_n62# clk a_1959_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1288 a_17680_n31# clk a_17680_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1289 a_9141_n730# a_4471_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1290 vdd a_6382_n786# a_8054_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1291 vss a_9626_n730# a_9800_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1292 a_15155_n786# a_15046_n730# a_15143_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1293 a_10985_n730# a_1255_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1294 a_18987_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1295 a_14544_n781# a_13996_n735# a_14532_n781# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1296 vdd a_5242_n786# a_8439_n705# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1297 a_12406_n751# a_4203_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1298 a_17880_n62# clk a_17880_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1299 vdd a_183_n62# a_5361_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1300 a_2295_n31# a_2262_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1301 a_17111_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1302 a_3903_n62# a_3870_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1303 a_6538_n735# a_6501_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1304 a_16808_n62# a_9238_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1305 a_11050_n730# a_3399_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1306 a_2563_n31# clk a_2563_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1307 a_7021_n735# a_6984_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1308 a_13891_n789# a_13830_n809# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1309 a_83_n31# a0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1310 a_2863_n62# a_2831_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1311 a_17076_n62# a_9513_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1312 vdd a_11527_n786# a_13223_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1313 vdd a_9351_n730# a_9525_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1314 a_3870_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1315 a_8463_n799# a_5622_n786# a_8451_n799# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1316 a_2763_n62# clk a_2763_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1317 a_13564_n706# a_11907_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1318 a_11303_n735# a_11266_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1319 a_8296_n708# a_6382_n786# a_8320_n784# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1320 a_6501_n706# a_3131_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1321 a_13108_n706# a_11147_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1322 a_19288_n62# a_19255_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1323 a_7925_n809# a_6158_n735# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1324 a_5905_n730# a_2863_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1325 a_15705_n786# a_15596_n730# a_15693_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1326 s4 a_17948_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1327 a_118_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1328 a_17612_n62# a_10063_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1329 a_14255_n735# a_14201_n708# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1330 a_13854_n760# a_13611_n732# a_13842_n760# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=8.1u
M1331 a_7801_n784# a_6002_n786# a_7789_n784# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1332 a_2798_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1333 a_11266_n706# a_3399_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1334 a_4674_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1335 a_4171_n62# a_4138_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1336 a_13611_n732# a_13564_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1337 a_12995_n756# a_11303_n735# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1338 a_17948_n31# a_17915_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1339 a_6538_n735# a_6501_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1340 a_14356_n799# a_11147_n786# a_14344_n799# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1341 a_15430_n721# a_13032_n750# a_15418_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1342 a_4371_n31# cin0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1343 vdd a_5840_n730# a_6014_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1344 a_12889_n706# a_11147_n786# a_12889_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1345 a_18484_n31# clk a_18484_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1346 a_6285_n730# a_3131_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1347 a_13891_n789# a_13830_n809# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1348 a_14225_n784# a_11907_n786# a_14213_n784# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1349 a_687_n31# clk a_687_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1350 a_987_n62# a_955_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1351 s7 a_18752_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1352 a_6220_n730# a_987_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1353 a_8178_n766# a_6002_n786# a_8166_n766# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1354 a_2831_n31# a_2798_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1355 a_18684_n62# clk a_18684_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1356 a_887_n62# clk a_887_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1357 a_3099_n31# a_3066_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1358 a_1223_n62# a_1190_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1359 a_4707_n62# a_4674_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1360 a_10618_n422# a_10580_n404# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1361 a_11810_n730# a_3935_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1362 a_11303_n735# a_11266_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1363 a_7318_n751# a_5398_n735# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1364 a_10063_n786# a_9966_n730# a_10051_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1365 a_1791_n62# a_1759_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1366 a_3367_n31# clk a_3367_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1367 a_3870_n31# a_3835_n62# a_3870_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1368 a_18752_n31# a_18719_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1369 a_3667_n62# a_3635_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1370 vss a_8091_n735# a_8603_n843# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1371 a_7789_n708# a_5622_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1372 a_955_n31# a_922_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1373 a_1423_n31# a5 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1374 vss a_13748_n735# a_13830_n809# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1375 a_1190_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1376 a_3567_n62# clk a_3567_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1377 a_5242_n786# a_5145_n730# a_5230_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1378 vdd a_5242_n786# a_6984_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1379 vdd a_12287_n786# a_14201_n708# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1380 vdd a_5460_n730# a_5634_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1381 a_16843_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1382 vss a_7021_n735# a_7090_n756# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1383 a_15693_n786# a_13384_n766# a_15681_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1384 a_10075_n786# a_9966_n730# a_10063_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1385 a_5610_n786# a_451_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1386 a_5840_n730# a_719_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1387 a_13611_n732# a_13564_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1388 a_3635_n31# a_3602_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1389 a_18987_n31# a_18952_n62# a_18987_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1390 a_2595_n62# a_2563_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1391 a_3903_n31# clk a_3903_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1392 a_5254_n786# a_5145_n730# a_5242_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1393 a_4171_n31# clk a_4171_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1394 a_18416_n62# a_15693_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1395 a_6370_n721# a_987_n62# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1396 a_14071_n766# a_11683_n735# vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1397 a_12926_n735# a_12889_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1398 a_619_n62# a2 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1399 a_1726_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1400 a_83_n62# clk a_83_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1401 a_4371_n62# clk a_4371_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1402 vdd a_11907_n786# a_13694_n708# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1403 a_7479_n766# a_7430_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1404 a_17144_n62# a_17111_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1405 vdd a_9076_n730# a_9250_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1406 a_8166_n706# a_6382_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1407 a_9226_n786# a_5242_n786# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1408 a_12889_n706# a_10655_n406# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1409 a_11135_n721# a_1255_n62# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1410 a_19288_n31# clk a_19288_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1411 a_11539_n721# a_3667_n62# a_11527_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1412 a_8615_n781# a_8350_n735# a_8603_n781# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1413 a_17344_n31# a_9788_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1414 a_7547_n706# a_6002_n786# a_7547_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1415 a_2027_n62# a_1994_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1416 a_9416_n730# a_7127_n750# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1417 a_5990_n721# a_719_n62# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1418 a_11147_n786# a_3399_n62# a_11135_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1419 a_4674_n31# a_4639_n62# a_4674_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1420 a_6121_n706# a_2863_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1421 a_4471_n62# a_4439_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1422 vss a_11365_n730# a_11539_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1423 a_2227_n31# b0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1424 a_13564_n706# a_11907_n786# a_13576_n766# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1425 a_4103_n62# b7 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1426 a_15968_n786# a_15871_n730# a_15956_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1427 a_7659_n706# a_5398_n735# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1428 a_13108_n706# a_11147_n786# a_13120_n766# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1429 a_7203_n706# a_4471_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1430 a_12926_n735# a_12889_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1431 a_17647_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1432 a_15155_n721# a_10655_n406# a_15143_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1433 vdd a_9626_n730# a_9800_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1434 a_7843_n735# a_7789_n708# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1435 a_4439_n31# a_4406_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1436 a_7442_n740# a_7355_n735# a_7430_n740# vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=6.3u as=2.43p ps=6.3u
M1437 a_7925_n760# a_6158_n735# vdd vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=15.3u
M1438 a_14508_n781# a_14419_n735# vdd vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=18.9u
M1439 a_15980_n786# a_15871_n730# a_15968_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1440 a_1223_n31# clk a_1223_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1441 a_1523_n62# a_1491_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1442 a_4707_n31# clk a_4707_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1443 a_7479_n766# a_7430_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1444 a_3399_n62# a_3367_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1445 a_19220_n62# a_14581_n831# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1446 a_2530_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1447 a_5741_n706# a_2595_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1448 a_9141_n730# a_4471_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1449 a_13694_n708# a_10655_n406# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1450 a_1423_n62# clk a_1423_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1451 vss a_14981_n730# a_15155_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1452 a_14508_n843# a_12443_n735# a_14544_n781# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=18.9u as=4.05p ps=9.900001u
M1453 a_12406_n706# a_2059_n62# a_12406_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1454 a_151_n62# a_118_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1455 a_654_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1456 a_16843_n31# a_16808_n62# a_16843_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1457 a_3935_n62# a_3903_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1458 a_351_n31# a1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1459 a_18148_n31# a_15418_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1460 a_15705_n721# a_13384_n766# a_15693_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1461 a_8475_n799# a_6002_n786# a_8463_n799# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1462 a_9351_n730# a_5622_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1463 a_1458_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1464 a_14981_n730# a_11147_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1465 a_3334_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1466 a_7547_n706# a_5778_n735# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1467 a_13335_n740# a_11683_n735# vdd vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=6.3u as=2.43p ps=11.700001u
M1468 a_1726_n31# a_1691_n62# a_1726_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1469 a_7843_n735# a_7789_n708# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1470 a_5525_n730# a_2595_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1471 vss a_7584_n735# a_7925_n809# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1472 a_3031_n31# b3 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1473 vdd a_987_n62# a_6501_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1474 vss a_15531_n730# a_15705_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1475 a_17144_n31# clk a_17144_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1476 s2 a_17412_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1477 vdd a_5622_n786# a_8296_n708# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1478 a_13830_n809# a_13748_n735# a_13854_n760# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=15.3u as=3.24p ps=8.1u
M1479 a_8676_n831# a_8603_n843# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1480 a_18451_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1481 vdd a_1255_n62# a_11266_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1482 a_17344_n62# clk a_17344_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1483 a_2262_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1484 a_7813_n784# a_5622_n786# a_7801_n784# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1485 a_2027_n31# clk a_2027_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1486 a_2530_n31# a_2495_n62# a_2530_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1487 a_17412_n31# a_17379_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1488 a_2327_n62# a_2295_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1489 a_14368_n799# a_11527_n786# a_14356_n799# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1490 a_6285_n730# a_3131_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1491 vss a_7355_n735# a_7430_n786# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1492 a_14201_n708# a_12287_n786# a_14225_n784# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1493 a_2227_n62# clk a_2227_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1494 a_151_n31# clk a_151_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1495 a_8166_n706# a_6382_n786# a_8178_n766# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=6.3u as=1.215p ps=3.6u
M1496 a_17379_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1497 a_13830_n809# a_12063_n735# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1498 a_19255_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1499 a_10618_n377# a_8676_n831# a_10618_n422# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1500 a_12406_n706# a_4203_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1501 a_11810_n730# a_3935_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1502 a_17647_n31# a_17612_n62# a_17647_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1503 a_10075_n721# a_7986_n789# a_10063_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1504 a_351_n62# clk a_351_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1505 a_5610_n721# a_451_n62# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1506 a_7318_n706# a_5622_n786# a_7318_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1507 a_15693_n786# a_15596_n730# a_15681_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1508 a_9501_n786# a_5622_n786# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1509 a_1255_n62# a_1223_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1510 a_8603_n843# a_6538_n735# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1511 vdd a_5242_n786# a_7789_n708# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1512 a_4739_n62# a_4707_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1513 a_5254_n721# a_2327_n62# a_5242_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1514 a_4138_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1515 a_8676_n831# a_8603_n843# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1516 a_13706_n784# a_11907_n786# a_13694_n784# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1517 a_9691_n730# a_7479_n766# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1518 a_3031_n62# clk a_3031_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1519 a_1959_n62# a7 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1520 a_5460_n730# a_451_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1521 vss a_9901_n730# a_10075_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1522 a_17915_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1523 a_8296_n708# a_5398_n735# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1524 a_7659_n766# a_5398_n735# vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1525 a_18183_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1526 a_386_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1527 a_7203_n766# a_4471_n62# vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1528 a_13335_n786# a_11683_n735# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1529 a_12190_n730# a_4203_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1530 a_18451_n31# a_18416_n62# a_18451_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1531 a_654_n31# a_619_n62# a_654_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1532 s5 a_18216_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1533 a_5361_n751# a_2327_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1534 vss a_5080_n730# a_5254_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1535 a_451_n62# a_419_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1536 a_14344_n705# a_10655_n406# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1537 a_9226_n721# a_5242_n786# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1538 a_10580_n404# a_4739_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1539 a_13155_n732# a_13108_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1540 a_18148_n62# clk a_18148_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1541 a_3066_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1542 a_13694_n708# a_11527_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1543 a_2763_n62# b2 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1544 a_3334_n31# a_3299_n62# a_3334_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1545 a_3131_n62# a_3099_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1546 a_14344_n705# a_12287_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1547 a_922_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1548 a_18216_n31# a_18183_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1549 a_419_n31# a_386_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1550 a_9238_n786# a_4471_n62# a_9226_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1551 vdd a_11147_n786# a_12889_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1552 a_11147_n786# a_11050_n730# a_11135_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1553 a_9076_n730# a_5242_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1554 s0 a_16876_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1555 a_13032_n750# a_12995_n756# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1556 s1 a_17144_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1557 vdd a_11365_n730# a_11539_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1558 a_8627_n781# a_8213_n732# a_8615_n781# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1559 cout0 a_19020_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1560 vss a_12926_n735# a_12995_n756# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1561 a_9416_n730# a_7127_n750# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1562 a_3602_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1563 a_17880_n62# a_15143_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1564 vss a_15256_n730# a_15430_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1565 a_6121_n706# a_719_n62# a_6121_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1566 a_11159_n786# a_11050_n730# a_11147_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1567 a_7318_n706# a_5398_n735# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1568 a_2059_n62# a_2027_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1569 a_13694_n784# a_10655_n406# vss vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1570 a_15980_n721# a_13891_n789# a_15968_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1571 vdd a_5622_n786# a_7659_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1572 s3 a_17680_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1573 vdd a_5622_n786# a_7203_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1574 a_183_n62# a_151_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1575 a_13155_n732# a_13108_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1576 a_18719_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1577 vdd a_14981_n730# a_15155_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1578 a_15131_n786# a_11147_n786# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1579 a_9626_n730# a_6002_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1580 a_7430_n786# a_7250_n732# a_7442_n740# vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=11.700001u as=2.43p ps=6.3u
M1581 a_7937_n760# a_7584_n735# a_7925_n760# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=8.1u
M1582 a_18684_n62# a_15968_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1583 a_19255_n31# a_19220_n62# a_19255_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1584 a_14520_n781# a_14255_n735# a_14508_n781# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1585 a_887_n62# a3 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1586 a_12125_n730# a_2059_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1587 a_1491_n62# a_1458_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1588 a_1994_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1589 a_5741_n706# a_451_n62# a_5741_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1590 a_15321_n730# a_13032_n750# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1591 a_13032_n750# a_12995_n756# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1592 a_12026_n751# a_3935_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1593 a_1691_n31# a6 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1594 a_6158_n735# a_6121_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1595 a_8439_n799# a_4471_n62# vss vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=9.900001u
M1596 a_3567_n62# b5 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1597 a_4138_n31# a_4103_n62# a_4138_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1598 a_14508_n843# a_14118_n732# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1599 a_19020_n31# a_18987_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1600 a_8308_n784# a_5622_n786# a_8296_n784# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1601 a_6382_n786# a_3131_n62# a_6370_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1602 a_13108_n706# a_10655_n406# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1603 vdd a_15531_n730# a_15705_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1604 a_13748_n735# a_13694_n708# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1605 a_8439_n705# a_6382_n786# a_8475_n799# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=9.900001u as=2.025p ps=5.4u
M1606 a_2295_n62# a_2262_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1607 a_17111_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1608 a_14981_n730# a_11147_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1609 a_9351_n730# a_5622_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1610 a_13347_n740# a_13260_n735# a_13335_n740# vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=6.3u as=2.43p ps=6.3u
M1611 vdd a_6002_n786# a_7547_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1612 a_11907_n786# a_3935_n62# a_11895_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1613 a_11745_n730# a_1791_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1614 a_4406_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1615 a_13830_n760# a_12063_n735# vdd vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=15.3u
M1616 a_83_n62# a0 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1617 a_2495_n31# b1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1618 a_1190_n31# a_1155_n62# a_1190_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1619 a_5525_n730# a_2595_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1620 a_7925_n809# a_7706_n732# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1621 a_11646_n751# a_3667_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1622 a_8213_n732# a_8166_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1623 a_5778_n735# a_5741_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1624 a_8296_n708# a_6002_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1625 s6 a_18484_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1626 a_9776_n786# a_6002_n786# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1627 a_719_n62# a_687_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1628 vdd a_11907_n786# a_14071_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1629 a_118_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1630 a_12275_n786# a_2059_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1631 a_6158_n735# a_6121_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1632 a_7789_n708# a_5242_n786# a_7813_n784# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1633 a_9966_n730# a_7986_n789# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1634 a_13959_n751# a_12063_n735# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1635 a_2798_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1636 a_14380_n799# a_11907_n786# a_14368_n799# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1637 a_13452_n751# a_11683_n735# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1638 a_7430_n786# a_7250_n732# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1639 a_7584_n735# a_7547_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1640 a_9501_n721# a_5622_n786# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1641 a_17948_n62# a_17915_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1642 a_13748_n735# a_13694_n708# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1643 a_8514_n735# a_8439_n705# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1644 a_8296_n784# a_5398_n735# vss vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1645 a_8439_n705# a_5622_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1646 a_4371_n62# cin0 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1647 a_11430_n730# a_3667_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1648 vdd a_2059_n62# a_12406_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1649 vdd a_9901_n730# a_10075_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1650 a_14581_n831# a_14508_n843# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1651 a_10051_n786# a_6382_n786# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1652 a_17111_n31# a_17076_n62# a_17111_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1653 a_2831_n62# a_2798_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1654 a_11895_n786# a_1791_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1655 a_8213_n732# a_8166_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1656 a_4203_n62# a_4171_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1657 a_5778_n735# a_5741_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1658 a_3099_n62# a_3066_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1659 vdd a_5080_n730# a_5254_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1660 a_9513_n786# a_7127_n750# a_9501_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1661 a_16876_n31# a_16843_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1662 a_1791_n62# a_1759_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1663 a_13718_n784# a_11527_n786# a_13706_n784# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1664 a_9691_n730# a_7479_n766# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1665 a_5230_n786# a_183_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1666 a_18752_n62# a_18719_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1667 a_5460_n730# a_451_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1668 a_3299_n31# b4 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1669 a_955_n62# a_922_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1670 a_1423_n62# a5 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1671 a_1994_n31# a_1959_n62# a_1994_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1672 a_7671_n766# a_5622_n786# a_7659_n766# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1673 vss a_13260_n735# a_13335_n786# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1674 a_7215_n766# a_5622_n786# a_7203_n766# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1675 a_15046_n730# a_10655_n406# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1676 a_12190_n730# a_4203_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1677 a_18952_n31# a_8676_n831# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1678 cout1 a_19288_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1679 vdd a_11147_n786# a_14344_n705# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1680 a_1759_n31# a_1726_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1681 a_10580_n404# a_4739_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1682 a_7090_n722# a_5398_n735# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1683 a_9238_n786# a_9141_n730# a_9226_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1684 a_3635_n62# a_3602_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1685 a_12443_n735# a_12406_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1686 a_7584_n735# a_7547_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1687 a_9901_n730# a_6382_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1688 a_8514_n735# a_8439_n705# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1689 a_8350_n735# a_8296_n708# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1690 a_2595_n62# a_2563_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1691 vdd a_11147_n786# a_13694_n708# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1692 a_3835_n31# b6 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1693 vdd a_15256_n730# a_15430_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1694 a_15406_n786# a_11527_n786# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1695 a_9250_n786# a_9141_n730# a_9238_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1696 a_11159_n721# a_3399_n62# a_11147_n786# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1697 a_9076_n730# a_5242_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1698 a_14581_n831# a_14508_n843# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1699 a_6002_n786# a_2863_n62# a_5990_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1700 a_8639_n781# a_8091_n735# a_8627_n781# vdd CMOSP w=9u l=0.18u
+  ad=4.05p pd=9.900001u as=4.05p ps=9.900001u
M1701 a_8603_n843# a_8514_n735# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1702 a_14201_n708# a_11303_n735# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1703 vss a_6220_n730# a_6394_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1704 a_2563_n31# a_2530_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1705 a_13108_n766# a_10655_n406# vss vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=6.3u
M1706 a_2831_n31# clk a_2831_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1707 vss a_10985_n730# a_11159_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1708 a_17344_n62# a_9788_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1709 vdd a_5622_n786# a_7318_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1710 a_118_n31# a_83_n62# a_118_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1711 a_15131_n721# a_11147_n786# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1712 a_7203_n706# a_5242_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1713 a_17680_n31# a_17647_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1714 a_8054_n751# a_6158_n735# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1715 a_2227_n62# b0 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1716 a_12443_n735# a_12406_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1717 a_9626_n730# a_6002_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1718 a_5622_n786# a_2595_n62# a_5610_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1719 a_17948_n31# clk a_17948_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1720 a_8350_n735# a_8296_n708# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1721 a_7949_n760# a_7706_n732# a_7937_n760# vdd CMOSP w=7.2u l=0.18u
+  ad=3.24p pd=8.1u as=3.24p ps=8.1u
M1722 a_12125_n730# a_2059_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1723 a_5361_n706# a_2327_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1724 a_14083_n766# a_11907_n786# a_14071_n766# vss CMOSN w=2.7u l=0.18u
+  ad=1.215p pd=3.6u as=1.215p ps=3.6u
M1725 a_6382_n786# a_6285_n730# a_6370_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1726 a_15321_n730# a_13032_n750# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1727 a_4439_n62# a_4406_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1728 a_12026_n706# a_1791_n62# a_12026_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1729 a_13223_n751# a_11303_n735# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1730 a_3399_n62# a_3367_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1731 a_8451_n799# a_5242_n786# a_8439_n799# vss CMOSN w=4.5u l=0.18u
+  ad=2.025p pd=5.4u as=2.025p ps=5.4u
M1732 a_18484_n31# a_18451_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1733 a_7355_n735# a_7318_n706# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1734 vss a_13996_n735# a_14508_n843# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=1.8u
M1735 a_11907_n786# a_11810_n730# a_11895_n721# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1736 a_687_n31# a_654_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1737 a_1155_n31# a4 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1738 a_4639_n31# simd_mode vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1739 a_10618_n377# a_10580_n404# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1740 a_8320_n784# a_6002_n786# a_8308_n784# vss CMOSN w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=4.5u
M1741 a_955_n31# clk a_955_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1742 a_18752_n31# clk a_18752_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1743 a_6394_n786# a_6285_n730# a_6382_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1744 vdd a_11527_n786# a_13108_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1745 a_11515_n786# a_1523_n62# vss vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1746 a_18952_n62# clk a_18952_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1747 a_15531_n730# a_11907_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1748 a_3367_n31# a_3334_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1749 a_13335_n786# a_13155_n732# a_13347_n740# vdd CMOSP w=5.4u l=0.18u
+  ad=2.43p pd=11.700001u as=2.43p ps=6.3u
M1750 a_11745_n730# a_1791_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1751 a_11919_n786# a_11810_n730# a_11907_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1752 a_9776_n721# a_6002_n786# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1753 a_3635_n31# clk a_3635_n62# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1754 a_5145_n730# a_2327_n62# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1755 a_3935_n62# a_3903_n31# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1756 a_18148_n62# a_15418_n786# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1757 vdd a_719_n62# a_6121_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1758 a_351_n62# a1 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1759 vss a_7843_n735# a_7925_n809# vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=1.8u
M1760 a_12275_n721# a_2059_n62# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1761 a_1458_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1762 a_11646_n706# a_1523_n62# a_11646_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1763 a_3835_n62# clk a_3835_n31# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1764 a_9788_n786# a_7479_n766# a_9776_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1765 a_18987_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1766 a_13384_n766# a_13335_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1767 a_3031_n62# b3 vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1768 a_3903_n31# a_3870_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1769 a_10655_n406# a_10618_n377# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1770 a_14071_n706# a_12287_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1771 a_12287_n786# a_4203_n62# a_12275_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
M1772 a_16808_n31# a_9238_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1773 a_9966_n730# a_7986_n789# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1774 a_2863_n62# a_2831_n31# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1775 a_7355_n735# a_7318_n706# vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1776 a_17076_n31# a_9513_n786# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1777 vss a_15806_n730# a_15980_n786# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1778 a_13959_n706# a_12287_n786# a_13959_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1779 a_3870_n31# clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1780 a_2262_n62# clk vss vss CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=1.8u as=0.405p ps=2.7u
M1781 a_13452_n706# a_11907_n786# a_13452_n751# vss CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1782 a_10051_n721# a_6382_n786# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1783 vdd a_451_n62# a_5741_n706# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1784 a_11895_n721# a_1791_n62# vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.62p ps=8.1u
M1785 a_12026_n706# a_3935_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=4.5u
M1786 a_11430_n730# a_3667_n62# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=4.5u
M1787 vdd a_6002_n786# a_8439_n705# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.81p ps=2.7u
C0 a_15968_n786# a_15806_n730# 2.0199f
C1 a_8676_n831# a_14581_n831# 7.94229f
C2 a_6220_n730# a_6382_n786# 2.60092f
C3 a_11303_n735# a_11683_n735# 5.30443f
C4 a_15968_n786# a_8676_n831# 4.69559f
C5 a_11303_n735# a_11527_n786# 6.04021f
C6 a_183_n62# clk 9.33508f
C7 a_11147_n786# a_11527_n786# 17.3314f
C8 a_10655_n406# a_11527_n786# 2.74232f
C9 a_15693_n786# a_15968_n786# 6.50617f
C10 a_13384_n766# a_13891_n789# 3.21329f
C11 a_6002_n786# a_7479_n766# 2.54311f
C12 a_13032_n750# a_13384_n766# 4.03786f
C13 a_10063_n786# a_9901_n730# 2.0199f
C14 a_15418_n786# a_15693_n786# 6.43797f
C15 vdd vss 66.1397f
C16 a_12443_n735# a_13032_n750# 2.51333f
C17 a_7355_n735# a_7250_n732# 2.52062f
C18 a_15143_n786# a_15418_n786# 5.06887f
C19 a_11683_n735# a_12063_n735# 4.49676f
C20 a_11683_n735# a_11907_n786# 3.74932f
C21 a_4471_n62# vss 4.22789f
C22 a_10063_n786# a_15143_n786# 2.7176f
C23 a_13611_n732# a_13748_n735# 2.85936f
C24 a_11527_n786# a_11907_n786# 18.1945f
C25 a_5398_n735# a_5778_n735# 5.30443f
C26 a_5398_n735# a_5622_n786# 6.04021f
C27 a_12287_n786# a_12443_n735# 3.11407f
C28 vdd clk 38.1779f
C29 a_9788_n786# a_10063_n786# 15.6685f
C30 a_5242_n786# a_5622_n786# 17.3314f
C31 a_2059_n62# a_4203_n62# 5.64929f
C32 a_9513_n786# a_9788_n786# 15.600301f
C33 a_4471_n62# a_5622_n786# 2.74232f
C34 a_11365_n730# a_11527_n786# 2.0199f
C35 a_1791_n62# a_3935_n62# 4.59049f
C36 a_9238_n786# a_9513_n786# 14.2312f
C37 a_15418_n786# a_15256_n730# 2.04421f
C38 a_6538_n735# a_7127_n750# 2.51333f
C39 a_11907_n786# a_12287_n786# 15.995201f
C40 a_5778_n735# a_6158_n735# 4.49676f
C41 a_10655_n406# a_11303_n735# 2.47732f
C42 a_5778_n735# a_6002_n786# 3.74932f
C43 a_10655_n406# a_11147_n786# 8.017799f
C44 a_7706_n732# a_7843_n735# 2.85936f
C45 a_5622_n786# a_6002_n786# 18.1945f
C46 a_10985_n730# a_11147_n786# 3.3432f
C47 a_6382_n786# a_7986_n789# 3.23427f
C48 a_6382_n786# a_6538_n735# 3.11407f
C49 a_11745_n730# a_11907_n786# 2.22978f
C50 a_10655_n406# vss 4.19411f
C51 a_9513_n786# a_9351_n730# 2.04421f
C52 a_7127_n750# a_7479_n766# 4.03786f
C53 a_13489_n735# a_13611_n732# 2.70722f
C54 a_5460_n730# a_5622_n786# 2.0199f
C55 a_11907_n786# a_13384_n766# 2.54311f
C56 a_1523_n62# a_3667_n62# 3.53182f
C57 a_10655_n406# a_11907_n786# 2.24872f
C58 a_6002_n786# a_6382_n786# 15.995201f
C59 a_15693_n786# a_15531_n730# 2.0199f
C60 a_1255_n62# a_3399_n62# 2.47383f
C61 a_12125_n730# a_12287_n786# 2.60092f
C62 a_4471_n62# a_5398_n735# 2.47732f
C63 a_5080_n730# a_5242_n786# 3.3432f
C64 a_4471_n62# a_5242_n786# 8.017799f
C65 a_987_n62# a_3131_n62# 5.64929f
C66 a_5840_n730# a_6002_n786# 2.22978f
C67 a_8676_n831# vdd 3.53758f
C68 a_719_n62# a_2863_n62# 4.59049f
C69 a_9788_n786# a_9626_n730# 2.0199f
C70 a_7584_n735# a_7706_n732# 2.70722f
C71 a_12287_n786# a_13891_n789# 3.23427f
C72 a_451_n62# a_2595_n62# 3.53182f
C73 a_13260_n735# a_13155_n732# 2.52062f
C74 a_183_n62# a_2327_n62# 2.47325f
C75 a_4471_n62# a_6002_n786# 2.24872f
C76 a_7479_n766# a_7986_n789# 3.21329f
C77 vss 0 0.122782p
C78 clk 0 54.522102f
C79 vdd 0 0.476396p
C80 a_15871_n730# 0 2.02842f $ **FLOATING
C81 a_15321_n730# 0 2.42094f $ **FLOATING
C82 a_15046_n730# 0 2.47401f $ **FLOATING
C83 a_14981_n730# 0 2.14165f $ **FLOATING
C84 a_13891_n789# 0 13.9923f $ **FLOATING
C85 a_13996_n735# 0 4.30623f $ **FLOATING
C86 a_14255_n735# 0 2.05993f $ **FLOATING
C87 a_13384_n766# 0 6.30474f $ **FLOATING
C88 a_13748_n735# 0 2.04248f $ **FLOATING
C89 a_13611_n732# 0 2.36533f $ **FLOATING
C90 a_13489_n735# 0 2.37288f $ **FLOATING
C91 a_13032_n750# 0 7.42371f $ **FLOATING
C92 a_12443_n735# 0 6.00008f $ **FLOATING
C93 a_13155_n732# 0 2.29071f $ **FLOATING
C94 a_12287_n786# 0 12.137099f $ **FLOATING
C95 a_12063_n735# 0 9.27401f $ **FLOATING
C96 a_11907_n786# 0 11.9096f $ **FLOATING
C97 a_11683_n735# 0 5.43014f $ **FLOATING
C98 a_11527_n786# 0 10.515401f $ **FLOATING
C99 a_11303_n735# 0 13.0262f $ **FLOATING
C100 a_11147_n786# 0 18.2824f $ **FLOATING
C101 a_11050_n730# 0 2.47401f $ **FLOATING
C102 a_9966_n730# 0 2.02842f $ **FLOATING
C103 a_9416_n730# 0 2.42094f $ **FLOATING
C104 a_9141_n730# 0 2.47401f $ **FLOATING
C105 a_9076_n730# 0 2.14165f $ **FLOATING
C106 a_7986_n789# 0 13.9923f $ **FLOATING
C107 a_8091_n735# 0 4.30623f $ **FLOATING
C108 a_8350_n735# 0 2.05993f $ **FLOATING
C109 a_7479_n766# 0 6.30474f $ **FLOATING
C110 a_7843_n735# 0 2.04248f $ **FLOATING
C111 a_7706_n732# 0 2.36533f $ **FLOATING
C112 a_7584_n735# 0 2.37288f $ **FLOATING
C113 a_7127_n750# 0 7.42371f $ **FLOATING
C114 a_6538_n735# 0 6.00008f $ **FLOATING
C115 a_7250_n732# 0 2.29071f $ **FLOATING
C116 a_6382_n786# 0 12.137099f $ **FLOATING
C117 a_6158_n735# 0 9.27401f $ **FLOATING
C118 a_6002_n786# 0 11.9096f $ **FLOATING
C119 a_5778_n735# 0 5.43014f $ **FLOATING
C120 a_5622_n786# 0 10.515401f $ **FLOATING
C121 a_5398_n735# 0 13.0262f $ **FLOATING
C122 a_5242_n786# 0 18.2824f $ **FLOATING
C123 a_5145_n730# 0 2.47401f $ **FLOATING
C124 a_10655_n406# 0 12.6745f $ **FLOATING
C125 a_4739_n62# 0 7.73392f $ **FLOATING
C126 a_4471_n62# 0 13.367499f $ **FLOATING
C127 a_4203_n62# 0 12.8852f $ **FLOATING
C128 a_3935_n62# 0 12.318901f $ **FLOATING
C129 a_3667_n62# 0 11.9155f $ **FLOATING
C130 a_3399_n62# 0 12.4786f $ **FLOATING
C131 a_3131_n62# 0 7.96758f $ **FLOATING
C132 a_2863_n62# 0 7.430069f $ **FLOATING
C133 a_2595_n62# 0 7.02663f $ **FLOATING
C134 a_2327_n62# 0 7.58969f $ **FLOATING
C135 a_2059_n62# 0 14.761901f $ **FLOATING
C136 a_1791_n62# 0 12.8191f $ **FLOATING
C137 a_1523_n62# 0 12.637f $ **FLOATING
C138 a_1255_n62# 0 12.8202f $ **FLOATING
C139 a_987_n62# 0 9.879539f $ **FLOATING
C140 a_719_n62# 0 7.9368f $ **FLOATING
C141 a_451_n62# 0 7.765491f $ **FLOATING
C142 a_183_n62# 0 6.76501f $ **FLOATING
C143 a_14581_n831# 0 7.80509f $ **FLOATING
C144 a_8676_n831# 0 15.145499f $ **FLOATING
C145 a_15968_n786# 0 4.89386f $ **FLOATING
C146 a_15693_n786# 0 4.34711f $ **FLOATING
C147 a_15418_n786# 0 5.52644f $ **FLOATING
C148 a_15143_n786# 0 10.337901f $ **FLOATING
C149 a_10063_n786# 0 8.719661f $ **FLOATING
C150 a_9788_n786# 0 6.83866f $ **FLOATING
C151 a_9513_n786# 0 8.01798f $ **FLOATING
C152 a_9238_n786# 0 14.1851f $ **FLOATING
.ends

.subckt postlayout_sum_loads s0 s1 s2 s3 s4 s5 s6 s7 vload vss
Xload0 s0 load0 vload vss inv_std
Xload1 s1 load1 vload vss inv_std
Xload2 s2 load2 vload vss inv_std
Xload3 s3 load3 vload vss inv_std
Xload4 s4 load4 vload vss inv_std
Xload5 s5 load5 vload vss inv_std
Xload6 s6 load6 vload vss inv_std
Xload7 s7 load7 vload vss inv_std
.ends postlayout_sum_loads
