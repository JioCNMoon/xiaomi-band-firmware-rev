// FUN_0cafce0c @ 0xcafce0c  (thumb)

void FUN_0cafce0c(byte *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float *pfStack_2ac;
  float *pfStack_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  float fStack_290;
  float afStack_28c [4];
  uint uStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float afStack_26c [4];
  uint uStack_25c;
  float fStack_258;
  float fStack_254;
  float afStack_250 [4];
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  float afStack_230 [28];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  float afStack_190 [10];
  float afStack_168 [10];
  float afStack_140 [2];
  float *pfStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  float afStack_100 [10];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float *pfStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  puVar11 = *(uint **)(param_1 + 0x1c);
  if (puVar11[0x95] == 0) {
    puVar11[7] = (uint)(-(float)param_1[1] * 0.7 + 208.0);
    puVar11[0x76] = 0xf149f2ca;
    puVar11[0x77] = 0xf149f2ca;
    puVar11[0x78] = 0xf149f2ca;
    puVar11[0x79] = 0xf149f2ca;
    puVar11[0x7a] = 0xf149f2ca;
    puVar11[0x7b] = 0xf149f2ca;
    puVar11[0x7c] = 0xf149f2ca;
    puVar11[0x7d] = 0xf149f2ca;
  }
  puVar11[0x95] = puVar11[0x95] + 1;
  uVar2 = puVar11[0x62];
  uVar6 = uVar2 + 1;
  iVar9 = uVar2 % 0x5a + 8;
  if (param_2 < 0x28) {
    puVar11[iVar9] = puVar11[0x92];
  }
  else {
    fVar27 = (float)param_2 / (float)puVar11[7];
    if ((int)((uint)(fVar27 < 0.0) << 0x1f) < 0) {
      fVar27 = 0.0;
    }
    else {
      bVar22 = fVar27 < 1.0 == NAN(fVar27);
      fVar27 = (float)((uint)(fVar27 != 1.0 && bVar22) * 0x3f800000 +
                      (uint)(fVar27 == 1.0 || !bVar22) * (int)fVar27);
    }
    puVar11[1] = (uint)((float)puVar11[1] + fVar27);
    puVar11[3] = (uint)((float)puVar11[3] + fVar27 * fVar27);
    if ((int)((uint)((float)puVar11[2] < fVar27) << 0x1f) < 0) {
      puVar11[2] = (uint)fVar27;
    }
    uVar12 = *puVar11 + 1;
    *puVar11 = uVar12;
    if (fVar27 < 0.9 == NAN(fVar27)) {
      puVar11[6] = puVar11[6] + 1;
    }
    else if (fVar27 < 0.8 == NAN(fVar27)) {
      puVar11[5] = puVar11[5] + 1;
    }
    else {
      if (fVar27 < 0.7 == NAN(fVar27)) {
        uVar12 = puVar11[4] + 1;
      }
      if (fVar27 < 0.7 == NAN(fVar27)) {
        puVar11[4] = uVar12;
      }
    }
    puVar11[iVar9] = (uint)fVar27;
    puVar11[0x92] = (uint)fVar27;
  }
  puVar11[0x62] = uVar6;
  if (uVar6 < 0x1e) {
    return;
  }
  if (uVar6 % 0x1e != 0) {
    return;
  }
  uVar12 = uVar2 - 0x1d;
  fVar27 = 1e+30;
  fVar26 = -1e+30;
  uVar6 = uVar12;
  do {
    fVar24 = (float)puVar11[(int)uVar6 % 0x5a + 8];
    bVar22 = fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26));
    fVar26 = (float)((uint)(fVar24 != fVar26 && bVar22) * (int)fVar24 +
                    (uint)(fVar24 == fVar26 || !bVar22) * (int)fVar26);
    if ((int)((uint)(fVar24 < fVar27) << 0x1f) < 0) {
      fVar27 = fVar24;
    }
    bVar22 = uVar2 != uVar6;
    uVar6 = uVar6 + 1;
  } while (bVar22);
  bVar22 = *param_1 == 1;
  iVar9 = 0;
  pfVar15 = (float *)0x2014040c;
  do {
    puVar10 = puVar11 + (int)uVar12 % 0x5a;
    fVar25 = (float)puVar10[8];
    *pfVar15 = fVar25;
    fVar24 = (float)FUN_0caa3a48((float)((uint)bVar22 * 0x3ff5c28f + (uint)!bVar22 * 0x3fd5c28f) *
                                 fVar25);
    pfVar15[1] = fVar24 * (float)((uint)bVar22 * 0x3f23d70a + (uint)!bVar22 * 0x3f5c28f6);
    if (iVar9 == 0) {
      if (0 < (int)uVar12) {
        puVar10 = puVar11 + (uVar12 - 1) % 0x5a;
      }
      fVar24 = fVar25;
      if (0 < (int)uVar12) {
        fVar24 = (float)puVar10[8];
      }
    }
    else {
      fVar24 = pfVar15[-6];
    }
    fVar24 = fVar25 - fVar24;
    if ((int)((uint)(fVar24 < -0.1) << 0x1f) < 0) {
      fVar24 = -0.1;
    }
    else {
      bVar1 = fVar24 < 0.1 == NAN(fVar24);
      fVar24 = (float)((uint)(fVar24 != 0.1 && bVar1) * 0x3dcccccd +
                      (uint)(fVar24 == 0.1 || !bVar1) * (int)fVar24);
    }
    pfVar15[2] = fVar24 / 0.1;
    pfVar15[3] = fVar26 - fVar27;
    if ((int)uVar12 < 0x1e) {
LAB_0cafd746:
      fVar24 = 0.0;
    }
    else {
      fVar24 = -1e+30;
      uVar2 = uVar12 - 0x1e;
      do {
        fVar23 = (float)puVar11[uVar2 % 0x5a + 8];
        uVar2 = uVar2 + 1;
        bVar1 = fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24));
        fVar24 = (float)((uint)(fVar23 != fVar24 && bVar1) * (int)fVar23 +
                        (uint)(fVar23 == fVar24 || !bVar1) * (int)fVar24);
      } while (uVar12 != uVar2);
      fVar24 = fVar24 - fVar25;
      if ((int)((uint)(fVar24 < 0.0) << 0x1f) < 0) goto LAB_0cafd746;
      bVar1 = fVar24 < 0.3 == NAN(fVar24);
      fVar24 = (float)((uint)(fVar24 != 0.3 && bVar1) * 0x3e99999a +
                      (uint)(fVar24 == 0.3 || !bVar1) * (int)fVar24);
    }
    uVar2 = uVar12 - 0x3b & ~((int)(uVar12 - 0x3b) >> 0x1f);
    iVar4 = uVar12 - uVar2;
    iVar3 = iVar4 + 1;
    pfVar15[4] = fVar24 / 0.3;
    if (iVar3 < 2) {
LAB_0cafcfb0:
      fVar24 = 0.0;
    }
    else {
      fVar25 = 0.0;
      fVar24 = fVar25;
      for (; (int)uVar2 <= (int)uVar12; uVar2 = uVar2 + 1) {
        fVar23 = (float)puVar11[uVar2 % 0x5a + 8];
        fVar25 = fVar25 + fVar23;
        fVar24 = fVar24 + fVar23 * fVar23;
      }
      fVar24 = (fVar24 + -fVar25 * (fVar25 / (float)(longlong)iVar3)) / (float)(longlong)iVar4;
      if ((fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) ||
         (fVar24 = (float)FUN_0ca9f204(), (int)((uint)(fVar24 < 0.0) << 0x1f) < 0))
      goto LAB_0cafcfb0;
      bVar1 = fVar24 < 0.15 == NAN(fVar24);
      fVar24 = (float)((uint)(fVar24 != 0.15 && bVar1) * 0x3e19999a +
                      (uint)(fVar24 == 0.15 || !bVar1) * (int)fVar24);
    }
    iVar9 = iVar9 + 1;
    pfVar15[5] = fVar24 / 0.15;
    uVar12 = uVar12 + 1;
    pfVar15 = pfVar15 + 6;
  } while (iVar9 != 0x1e);
  fVar27 = (float)*puVar11;
  if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
    fVar26 = 0.5;
  }
  else {
    fVar26 = (float)puVar11[1] / fVar27;
  }
  uVar2 = puVar11[2];
  if (fVar27 == 1.0 || fVar27 < 1.0 != NAN(fVar27)) {
    fStack_278 = 0.0;
    fStack_274 = fStack_278;
    if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) goto LAB_0cafd034;
  }
  else {
    fVar24 = (float)puVar11[3] / fVar27 +
             -((float)puVar11[1] / fVar27) * ((float)puVar11[1] / fVar27);
    if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
      fStack_278 = 0.0;
    }
    else {
      fStack_278 = (float)FUN_0ca9f204();
    }
  }
  fStack_274 = (float)(puVar11[5] + puVar11[6]) / fVar27;
LAB_0cafd034:
  fStack_290 = (float)*param_1;
  afStack_28c[0] = (float)param_1[1];
  fVar27 = (float)param_1[2] / 100.0;
  afStack_28c[1] = (float)*(ushort *)(param_1 + 4);
  if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
    afStack_28c[2] = 22.0;
  }
  else {
    afStack_28c[2] = afStack_28c[1] / (fVar27 * fVar27);
  }
  afStack_28c[3] = fVar26;
  uStack_27c = uVar2;
  fStack_270 = fStack_290;
  afStack_26c[0] = (float)param_1[1];
  afStack_26c[1] = afStack_28c[1];
  afStack_26c[2] = afStack_28c[2];
  iVar9 = 1;
  afStack_26c[3] = fVar26;
  uStack_25c = uVar2;
  fStack_258 = fStack_278;
  fStack_254 = fStack_274;
  pfVar5 = (float *)0x2ce61b58;
  pfVar7 = (float *)0x2ce61b38;
  pfVar15 = afStack_28c;
  pfVar8 = afStack_26c;
  do {
    fVar27 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar26 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    fVar24 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar9 = iVar9 + 1;
    *pfVar8 = (fVar26 - fVar27) / (fVar24 + 1e-08);
    pfVar8 = pfVar8 + 1;
  } while (iVar9 != 8);
  FUN_0cad3260(0x2ce610b4,0x2ce610a4,&fStack_270,&uStack_2a0,8,4);
  FUN_0cafcce0(&uStack_2a0,4,0x2ce61094,0x2ce61084);
  FUN_0cafccc0(&uStack_2a0,4);
  if (iRam20140408 == 0) {
    FUN_0cafcdc4(0x2ce61674,0x20140048,6);
    FUN_0cafcdc4(0x2ce61154,0x2013fb48,8);
    FUN_0cafcd6c(0x2ce61b14,0x2ce61af4,0x2ce61ad4,0x2ce61ab4,0x2013fb28,0x2013fb08);
    FUN_0cafcd6c(0x2ce61a94,0x2ce61a74,0x2ce61a54,0x2ce61a34,0x2013fae8,0x2013fac8);
    iRam20140408 = 1;
  }
  pfStack_138 = afStack_168;
  pfVar16 = afStack_230;
  afStack_168[0] = fRam2ce66134;
  afStack_168[1] = (float)uRam2ce66138;
  afStack_168[2] = (float)uRam2ce6613c;
  afStack_140[0] = 1.2536181e-19;
  pfVar17 = afStack_230 + 0x10;
  afStack_140[1] = 6.539472e-12;
  FUN_0cacfb78(afStack_140,0x2014040c,0x1e,0x2013f708);
  FUN_0cacfa80(0x2013fb28,0x2013fb08,0x2013f708,0x1e,8);
  FUN_0cafccc0(0x2013f708,0xf0);
  afStack_100[0] = fRam2ce66140;
  afStack_100[1] = (float)uRam2ce66144;
  afStack_100[2] = (float)uRam2ce66148;
  uStack_b8 = 0x2013fb48;
  uStack_b4 = 0x2ce61134;
  pfStack_b0 = afStack_100;
  FUN_0cacfb78(&uStack_b8,0x2013f708,0x1e,0x2013f348);
  FUN_0cacfa80(0x2013fae8,0x2013fac8,0x2013f348,0x1e,8);
  FUN_0cafccc0(0x2013f348,0xf0);
  FUN_0cafdb40(0x2013f348,afStack_250,0x1e,8);
  uVar2 = puVar11[99];
  pfVar15 = afStack_250;
  iVar9 = (ushort)uVar2 + 1;
  pfVar7 = (float *)(puVar11 + 0x6e);
  fVar27 = (float)(longlong)iVar9;
  pfVar8 = afStack_230 + 0x18;
  pfVar18 = afStack_230 + 8;
  pfVar5 = pfVar7;
  do {
    pfVar19 = pfVar5 + 1;
    fVar24 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    fVar26 = fVar24 - *pfVar5;
    fVar23 = fVar26 / fVar27 + *pfVar5;
    fVar25 = pfVar5[0x10];
    *pfVar16 = fVar23;
    pfVar16 = pfVar16 + 1;
    fVar25 = fVar25 + fVar26 * (fVar24 - fVar23);
    fVar23 = pfVar5[8];
    bVar22 = fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23));
    fVar26 = 0.0;
    if (iVar9 != 1) {
      fVar26 = fVar25 / fVar27;
    }
    *pfVar17 = fVar25;
    pfVar17 = pfVar17 + 1;
    *pfVar18 = (float)((uint)(fVar24 != fVar23 && bVar22) * (int)fVar24 +
                      (uint)(fVar24 == fVar23 || !bVar22) * (int)fVar23);
    pfVar18 = pfVar18 + 1;
    fVar26 = (float)FUN_0ca9f204(fVar26 + 1e-08);
    *pfVar8 = fVar26;
    pfVar8 = pfVar8 + 1;
    pfVar5 = pfVar19;
  } while (pfVar19 != (float *)(puVar11 + 0x76));
  uStack_b8 = uStack_2a0;
  uStack_b4 = uStack_29c;
  pfVar16 = afStack_168;
  pfStack_b0 = (float *)uStack_298;
  pfVar17 = afStack_190;
  uStack_ac = uStack_294;
  fStack_a8 = afStack_230[0];
  uStack_a4 = afStack_230[1];
  uStack_a0 = afStack_230[2];
  uStack_9c = afStack_230[3];
  uStack_98 = afStack_230[4];
  uStack_94 = afStack_230[5];
  uStack_90 = afStack_230[6];
  uStack_8c = afStack_230[7];
  uStack_88 = afStack_230[8];
  uStack_84 = afStack_230[9];
  uStack_80 = afStack_230[10];
  uStack_7c = afStack_230[0xb];
  uStack_78 = afStack_230[0xc];
  uStack_74 = afStack_230[0xd];
  uStack_70 = afStack_230[0xe];
  uStack_6c = afStack_230[0xf];
  uStack_68 = afStack_230[0x18];
  uStack_64 = afStack_230[0x19];
  uStack_60 = afStack_230[0x1a];
  uStack_5c = afStack_230[0x1b];
  uStack_58 = uStack_1c0;
  uStack_54 = uStack_1bc;
  uStack_50 = uStack_1b8;
  uStack_4c = uStack_1b4;
  FUN_0cad3260(0x2ce60d04,0x2ce60ce4,&uStack_b8,&uStack_1b0,0x1c,8);
  FUN_0cafcce0(&uStack_1b0,8,0x2ce60cc4,0x2ce60ca4);
  FUN_0cafccc0(&uStack_1b0,8);
  afStack_140[0] = afStack_250[0];
  afStack_140[1] = afStack_250[1];
  pfStack_138 = (float *)afStack_250[2];
  uStack_134 = afStack_250[3];
  uStack_130 = uStack_240;
  uStack_12c = uStack_23c;
  uStack_128 = uStack_238;
  uStack_124 = uStack_234;
  uStack_120 = uStack_1b0;
  uStack_11c = uStack_1ac;
  uStack_118 = uStack_1a8;
  uStack_114 = uStack_1a4;
  pfVar18 = (float *)0x2ce60524;
  uStack_110 = uStack_1a0;
  uStack_10c = uStack_19c;
  uStack_108 = uStack_198;
  uStack_104 = uStack_194;
  pfVar19 = (float *)0x2ce60074;
  pfVar5 = (float *)(puVar11 + 0x6e);
  pfVar15 = (float *)0x2ce5ff84;
  pfVar8 = (float *)0x2ce5fffc;
  pfStack_2ac = pfVar17;
  pfStack_2a8 = pfVar16;
  do {
    fVar27 = *pfVar8;
    pfVar14 = pfVar8 + 1;
    fVar26 = *pfVar15;
    iVar9 = 0;
    pfVar21 = afStack_140;
    pfVar13 = pfVar18;
    do {
      fVar24 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      fVar25 = *pfVar21;
      pfVar21 = pfVar21 + 1;
      iVar9 = iVar9 + 1;
      fVar27 = fVar27 + fVar24 * fVar25;
    } while (iVar9 != 0x10);
    pfVar13 = (float *)(puVar11 + 100);
    pfVar21 = pfVar13;
    pfVar20 = pfVar19;
    do {
      fVar25 = *pfVar21;
      pfVar21 = pfVar21 + 1;
      fVar24 = *pfVar20;
      pfVar20 = pfVar20 + 1;
      fVar26 = fVar26 + fVar24 * fVar25;
    } while (pfVar5 != pfVar21);
    fVar27 = (float)FUN_0caa3a48(-(fVar27 + fVar26));
    *pfStack_2ac = 1.0 / (fVar27 + 1.0);
    pfStack_2ac = pfStack_2ac + 1;
    fVar27 = pfVar8[10];
    fVar26 = pfVar15[10];
    iVar9 = 0;
    pfVar21 = pfVar18 + 0xa0;
    pfVar8 = afStack_140;
    do {
      fVar24 = *pfVar21;
      pfVar21 = pfVar21 + 1;
      fVar25 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      iVar9 = iVar9 + 1;
      fVar27 = fVar27 + fVar24 * fVar25;
    } while (iVar9 != 0x10);
    pfVar21 = pfVar19 + 100;
    pfVar8 = pfVar13;
    do {
      fVar25 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      fVar24 = *pfVar21;
      pfVar21 = pfVar21 + 1;
      fVar26 = fVar26 + fVar24 * fVar25;
    } while (pfVar5 != pfVar8);
    fVar27 = (float)FUN_0caa3a48(-(fVar27 + fVar26));
    *pfStack_2a8 = 1.0 / (fVar27 + 1.0);
    pfStack_2a8 = pfStack_2a8 + 1;
    pfVar19 = pfVar19 + 10;
    pfVar18 = pfVar18 + 0x10;
    pfVar15 = pfVar15 + 1;
    pfVar8 = pfVar14;
  } while (pfVar14 != (float *)0x2ce60024);
  pfVar18 = afStack_100;
  iVar9 = 0x50;
  pfVar8 = (float *)0x2ce6004c;
  pfVar15 = pfVar18;
  do {
    fVar27 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar21 = (float *)(iVar9 * 0x10 + 0x2ce60524);
    iVar3 = 0;
    pfVar19 = afStack_140;
    do {
      fVar26 = *pfVar21;
      pfVar21 = pfVar21 + 1;
      fVar24 = *pfVar19;
      pfVar19 = pfVar19 + 1;
      iVar3 = iVar3 + 1;
      fVar27 = fVar27 + fVar26 * fVar24;
    } while (iVar3 != 0x10);
    fVar26 = *(float *)(iVar9 + 0x2ce5ff84);
    pfVar21 = (float *)(iVar9 * 10 + 0x2ce60074);
    pfVar19 = pfVar13;
    do {
      fVar25 = *pfVar19;
      pfVar19 = pfVar19 + 1;
      fVar24 = *pfVar21;
      pfVar21 = pfVar21 + 1;
      fVar26 = fVar26 + fVar24 * fVar25;
    } while (pfVar5 != pfVar19);
    fVar24 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    fVar27 = (float)FUN_0ca9f328(fVar27 + fVar26 * fVar24);
    iVar9 = iVar9 + 4;
    *pfVar15 = fVar27;
    pfVar15 = pfVar15 + 1;
    pfVar19 = pfVar13;
  } while (iVar9 != 0x78);
  do {
    fVar26 = *pfVar16;
    pfVar16 = pfVar16 + 1;
    fVar27 = *pfVar18;
    pfVar18 = pfVar18 + 1;
    *pfVar19 = fVar26 * *pfVar19 + (1.0 - fVar26) * fVar27;
    pfVar19 = pfVar19 + 1;
  } while (pfVar19 != pfVar5);
  pfVar15 = afStack_100;
  do {
    pfVar8 = pfVar13 + 1;
    *pfVar15 = *pfVar13;
    pfVar15 = pfVar15 + 1;
    pfVar13 = pfVar8;
  } while (pfVar5 != pfVar8);
  uStack_d8 = uStack_1b0;
  uStack_d4 = uStack_1ac;
  uStack_d0 = uStack_1a8;
  uStack_cc = uStack_1a4;
  uStack_c8 = uStack_1a0;
  uStack_c4 = uStack_19c;
  uStack_c0 = uStack_198;
  uStack_bc = uStack_194;
  FUN_0cad3260(0x2ce5fd44,0x2ce5fd24,afStack_100,afStack_168,0x12,8);
  FUN_0cafcce0(afStack_168,8,0x2ce5fd04,0x2ce5fce4);
  FUN_0cafccc0(afStack_168,8);
  FUN_0cad3260(0x2ce5fcc4,0x2ce5fcc0,afStack_168,afStack_190,8,1);
  if ((int)((uint)(afStack_190[0] < 0.0) << 0x1f) < 0) {
    uVar6 = 0;
  }
  else {
    bVar22 = afStack_190[0] < 5.0 == NAN(afStack_190[0]);
    uVar6 = (uint)(afStack_190[0] != 5.0 && bVar22) * 0x40a00000 +
            (uint)(afStack_190[0] == 5.0 || !bVar22) * (int)afStack_190[0];
  }
  puVar11[0x93] = uVar6;
  pfVar15 = afStack_230;
  pfVar8 = afStack_230 + 8;
  do {
    fVar27 = *pfVar15;
    fVar26 = pfVar15[1];
    pfVar15 = pfVar15 + 2;
    *pfVar7 = fVar27;
    pfVar7[1] = fVar26;
    pfVar7 = pfVar7 + 2;
  } while (pfVar15 != pfVar8);
  pfVar5 = (float *)(puVar11 + 0x76);
  pfVar15 = afStack_230 + 0x10;
  do {
    fVar27 = *pfVar8;
    fVar26 = pfVar8[1];
    pfVar8 = pfVar8 + 2;
    *pfVar5 = fVar27;
    pfVar5[1] = fVar26;
    pfVar5 = pfVar5 + 2;
  } while (pfVar8 != pfVar15);
  pfVar8 = (float *)(puVar11 + 0x7e);
  do {
    fVar27 = *pfVar15;
    fVar26 = pfVar15[1];
    pfVar15 = pfVar15 + 2;
    *pfVar8 = fVar27;
    pfVar8[1] = fVar26;
    pfVar8 = pfVar8 + 2;
  } while (pfVar15 != afStack_230 + 0x18);
  *(ushort *)(puVar11 + 99) = (ushort)uVar2 + 1;
  return;
}


