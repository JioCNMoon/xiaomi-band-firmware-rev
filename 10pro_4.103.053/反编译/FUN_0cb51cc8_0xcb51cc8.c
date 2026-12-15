// FUN_0cb51cc8 @ 0xcb51cc8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0cb51cc8(short *param_1,short *param_2,undefined4 param_3,char *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  float *pfVar13;
  char cVar14;
  short sVar15;
  short sVar16;
  undefined8 *puVar17;
  short sVar18;
  int iVar19;
  short *psVar20;
  short *psVar21;
  short sVar22;
  int iVar23;
  float *pfVar24;
  uint uVar25;
  short sVar26;
  short *psVar27;
  bool bVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  undefined4 extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s2_03;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  ushort uStack_340;
  ushort uStack_33e;
  float fStack_33c;
  undefined8 uStack_338;
  float fStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined8 uStack_314;
  undefined4 uStack_30c;
  undefined8 uStack_308;
  float fStack_300;
  undefined1 auStack_2fc [12];
  undefined8 uStack_2f0;
  float fStack_2e8;
  undefined8 uStack_2cc;
  float fStack_2c4;
  undefined8 uStack_2a8;
  undefined4 uStack_2a0;
  short asStack_29c [2];
  float afStack_298 [2];
  short asStack_290 [4];
  float afStack_288 [6];
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  float fStack_264;
  undefined1 auStack_260 [36];
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  float fStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  float fStack_1f8;
  undefined8 uStack_1f4;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  
  uVar25 = (uint)*param_2;
  iVar19 = (int)param_2[0x774];
  func_0x0cbbb388(&uStack_2a8,0x2ce9b9cc,0x120);
  if (1 < (int)uVar25) {
    uVar25 = 2;
  }
  uVar25 = uVar25 & ~((int)uVar25 >> 0x1f);
  iVar9 = uVar25 * 0x30 + iVar19 * 0x90;
  sVar16 = *(short *)(&uStack_2a8 + uVar25 * 6 + iVar19 * 0x12);
  fVar41 = afStack_298[iVar19 * 0x24 + uVar25 * 0xc + 1];
  sVar22 = *(short *)((int)&uStack_2a8 + iVar9 + 4);
  fVar38 = afStack_288[iVar19 * 0x24 + uVar25 * 0xc];
  iVar10 = (int)*(short *)((int)&uStack_2a8 + iVar9 + 6);
  fVar39 = afStack_288[iVar19 * 0x24 + uVar25 * 0xc + 1];
  iVar11 = (int)asStack_29c[iVar19 * 0x48 + uVar25 * 0x18 + -2];
  fVar37 = afStack_288[iVar19 * 0x24 + uVar25 * 0xc + 2];
  sVar15 = asStack_29c[iVar19 * 0x48 + uVar25 * 0x18 + -1];
  fVar40 = afStack_288[iVar19 * 0x24 + uVar25 * 0xc + 3];
  sVar1 = asStack_29c[iVar19 * 0x48 + uVar25 * 0x18];
  sVar18 = *(short *)((int)&uStack_2a8 + iVar9 + 2);
  sVar2 = asStack_29c[iVar19 * 0x48 + uVar25 * 0x18 + 1];
  sVar3 = asStack_290[iVar19 * 0x48 + uVar25 * 0x18];
  sVar4 = asStack_290[iVar19 * 0x48 + uVar25 * 0x18 + 1];
  sVar26 = 0;
  sVar5 = asStack_290[iVar19 * 0x48 + uVar25 * 0x18 + 2];
  sVar6 = asStack_290[iVar19 * 0x48 + uVar25 * 0x18 + 3];
  fStack_2e8 = (float)(longlong)(int)param_1[2] * 0.002;
  uVar30 = CONCAT44((float)(longlong)(int)param_1[1] * 0.002,(float)(longlong)(int)*param_1 * 0.002)
  ;
  fVar33 = (float)(longlong)(int)*(short *)(afStack_298 + iVar19 * 0x24 + uVar25 * 0xc) *
           0.033333335 *
           (float)(longlong)(int)*(short *)(afStack_298 + iVar19 * 0x24 + uVar25 * 0xc) *
           0.033333335;
  iVar19 = 0;
LAB_0cb51dd2:
  pfVar13 = (float *)(param_2 + iVar19 * 6 + 6);
  uStack_2cc._0_4_ = *pfVar13;
  uStack_2cc._4_4_ = pfVar13[1];
  fStack_2c4 = pfVar13[2];
  uStack_2f0 = uVar30;
  iVar9 = FUN_0cb51678(&uStack_2cc,1);
  uVar30 = CONCAT44(uStack_338._4_4_,(float)uStack_338);
  iVar23 = (int)(short)iVar19;
  if (iVar9 != 0) {
    uVar30 = FUN_0cb56836(&uStack_2cc,&uStack_2f0);
    uStack_2a0 = extraout_s2;
    uStack_2a8 = uVar30;
    fVar29 = (float)FUN_0cb56882(&uStack_2a8);
    if ((int)((uint)(fVar29 < fVar33) << 0x1f) < 0) goto code_r0x0cb51e1e;
    iVar19 = 0;
    sVar26 = 0;
    do {
      pfVar13 = (float *)(param_2 + iVar19 * 6 + 6);
      uStack_2cc._0_4_ = *pfVar13;
      uStack_2cc._4_4_ = pfVar13[1];
      fStack_2c4 = pfVar13[2];
      iVar9 = FUN_0cb51678(&uStack_2cc,1);
      if (iVar9 != 0) {
        uStack_338._0_4_ = (float)uStack_2cc;
        uStack_338._4_4_ = uStack_2cc._4_4_;
        fStack_330 = fStack_2c4;
        sVar26 = (short)iVar19;
      }
      uVar30 = CONCAT44(uStack_338._4_4_,(float)uStack_338);
      iVar19 = iVar19 + 1;
    } while (iVar19 != 0x10);
    goto LAB_0cb51ea8;
  }
  bVar28 = false;
  iVar19 = iVar23;
  goto LAB_0cb51eb0;
code_r0x0cb51e1e:
  uStack_2cc = FUN_0cb5680c(&uStack_2f0,&uStack_2cc);
  fStack_2c4 = extraout_s2_00;
  uVar30 = FUN_0cb56860(0x3f000000,&uStack_2cc);
  iVar19 = iVar19 + 1;
  fVar33 = fVar33 * 0.5;
  fStack_2e8 = extraout_s2_01;
  if (iVar19 == 0x10) goto code_r0x0cb51e5a;
  goto LAB_0cb51dd2;
LAB_0cb51fe4:
  for (iVar9 = 0; (short)iVar9 < iVar19; iVar9 = iVar9 + 1) {
    psVar20 = psVar21 + iVar9 * 6;
    uVar8 = *(undefined4 *)((int)&uStack_2a8 + iVar9 * 0xc + 4);
    uVar12 = *(undefined4 *)(asStack_29c + iVar9 * 6 + -2);
    *(undefined4 *)psVar20 = *(undefined4 *)((int)&uStack_2a8 + iVar9 * 0xc);
    *(undefined4 *)(psVar20 + 2) = uVar8;
    *(undefined4 *)(psVar20 + 4) = uVar12;
  }
  sVar18 = sVar18 + 1;
  goto LAB_0cb51f72;
code_r0x0cb51e5a:
  iVar23 = -1;
  iVar19 = 0x10;
  sVar26 = 0x10;
  fStack_330 = extraout_s2_01;
  uStack_2f0 = uVar30;
LAB_0cb51ea8:
  bVar28 = true;
LAB_0cb51eb0:
  for (iVar9 = 0; uVar12 = uRam2ce9b9c8, uVar8 = uRam2ce9b9c4, (short)iVar9 < iVar19;
      iVar9 = iVar9 + 1) {
    psVar21 = param_2 + iVar9 * 6 + 6;
    *(undefined4 *)psVar21 = uRam2ce9b9c0;
    *(undefined4 *)(psVar21 + 2) = uVar8;
    *(undefined4 *)(psVar21 + 4) = uVar12;
  }
  if (iVar23 != -1) {
    *(undefined8 *)(param_2 + iVar23 * 6 + 6) = uStack_2f0;
    *(float *)(param_2 + iVar23 * 6 + 6 + 4) = fStack_2e8;
  }
  if (bVar28) {
    sVar7 = *param_2;
    psVar27 = param_2 + 0x66;
    fVar33 = *(float *)(param_2 + 0x764);
    uStack_338 = uVar30;
    FUN_0cb51740(&uStack_338,(int)sVar18,1,psVar27);
    psVar21 = param_2 + 0x5de;
    if (0 < sVar18) {
      psVar20 = param_2 + (ushort)(sVar18 + 0x515);
      while (sVar18 = sVar18 + -1, sVar18 != 0) {
        *psVar20 = psVar20[-1];
        psVar20 = psVar20 + -1;
      }
      param_2[0x516] = sVar26;
    }
    if (iVar11 < 0x31) {
      iVar19 = FUN_0cb51a58(iVar11,(int)sVar2,psVar27,param_2 + 0x516,psVar21,&uStack_340);
      if (iVar19 == 1) {
        sVar18 = 1;
LAB_0cb51f72:
        if (sVar18 < sVar22) {
          FUN_0cb51a58(iVar11,(int)(short)(sVar2 + sVar18),psVar27,param_2 + 0x516,&uStack_2a8,
                       &uStack_33e);
          iVar19 = (int)(short)uStack_33e;
          if (iVar10 <= iVar19) {
            uStack_340 = uStack_33e;
            if (iVar11 <= iVar19) goto LAB_0cb51fe4;
            for (iVar9 = 0; (short)iVar9 < iVar19; iVar9 = iVar9 + 1) {
              psVar27 = psVar21 + iVar9 * 6;
              uVar8 = *(undefined4 *)((int)&uStack_2a8 + iVar9 * 0xc + 4);
              uVar12 = *(undefined4 *)(asStack_29c + iVar9 * 6 + -2);
              *(undefined4 *)psVar27 = *(undefined4 *)((int)&uStack_2a8 + iVar9 * 0xc);
              *(undefined4 *)(psVar27 + 2) = uVar8;
              *(undefined4 *)(psVar27 + 4) = uVar12;
            }
          }
        }
        iVar19 = (int)(short)uStack_340;
        if (iVar10 <= iVar19) {
          if (uStack_340 - 1 < 0x30) {
            puVar17 = &uStack_314;
            iVar9 = FUN_0cb5197c(psVar21,iVar19,&uStack_320,puVar17,&uStack_32c,&uStack_308);
            if (iVar9 == 1) {
              fVar29 = (float)(longlong)(int)sVar4 * 0.033333335;
              if ((((int)((uint)(fVar29 < (float)uStack_308) << 0x1f) < 0) ||
                  ((int)((uint)(fVar29 < uStack_308._4_4_) << 0x1f) < 0)) ||
                 ((int)((uint)(fVar29 < fStack_300) << 0x1f) < 0)) {
                return -7;
              }
              fVar29 = (float)(longlong)(int)sVar3 * 0.033333335;
              iVar9 = (uint)((float)uStack_308 < fVar29) << 0x1f;
              if (iVar9 < 0) {
                puVar17 = (undefined8 *)0x1;
              }
              if (-1 < iVar9) {
                puVar17 = (undefined8 *)0x0;
              }
              if ((int)((uint)(uStack_308._4_4_ < fVar29) << 0x1f) < 0) {
                puVar17 = (undefined8 *)((int)puVar17 + 1);
              }
              if ((int)((uint)(fStack_300 < fVar29) << 0x1f) < 0) {
                puVar17 = (undefined8 *)(int)(short)((short)puVar17 + 1);
              }
              iVar9 = sVar7 + -2;
              if (iVar9 != 0) {
                iVar9 = 1;
              }
              if (iVar9 < (int)puVar17) {
                return -6;
              }
              if (fVar41 != 0.0 && fVar41 < 0.0 == NAN(fVar41)) {
                if (0x2c < uStack_340 - 4) {
                  return 0;
                }
                iVar9 = FUN_0cb52820(uStack_32c,uStack_328,uStack_324,psVar21,iVar19,&uStack_2cc,
                                     auStack_2fc);
                iVar10 = FUN_0cb52a64(uStack_32c,uStack_328,uStack_324,psVar21,iVar19,&uStack_2cc,
                                      &uStack_2f0,&fStack_33c);
                if ((iVar9 != 4) || (iVar10 != 1)) {
                  return -8;
                }
                fStack_33c = fStack_33c * 30.0;
                if ((int)((uint)(fVar33 < 1.0) << 0x1f) < 0) {
                  fVar41 = fVar41 * fVar33;
                }
                sVar22 = param_2[0x76d];
                iVar9 = 1;
                if (fStack_33c == fVar41 || fStack_33c < fVar41 != (NAN(fStack_33c) || NAN(fVar41)))
                {
                  iVar9 = -8;
                }
                if (sVar22 != 1) {
                  fVar41 = fVar41 * 5.0;
                  if (fStack_33c != fVar41 &&
                      fStack_33c < fVar41 == (NAN(fStack_33c) || NAN(fVar41))) {
                    sVar22 = 1;
                  }
                  if (fStack_33c != fVar41 &&
                      fStack_33c < fVar41 == (NAN(fStack_33c) || NAN(fVar41))) {
                    param_2[0x76d] = sVar22;
                  }
                }
                if (iVar9 != 1) {
                  return -8;
                }
              }
              fVar34 = 0.0;
              uStack_320 = uStack_32c;
              uStack_31c = uStack_328;
              uStack_318 = uStack_324;
              func_0x0cbbb388(&uStack_2a8,param_2 + 0x6fe,0xcc);
              uVar30 = CONCAT44(uStack_308._4_4_,(float)uStack_308);
              fStack_1e8 = 0.0;
              fStack_1e4 = 0.0;
              fStack_1e0 = 0.0;
              sVar22 = 0;
              psVar27 = psVar21;
              fVar41 = fVar34;
              fVar33 = fVar34;
              fVar29 = fVar34;
              fVar35 = fVar34;
              fVar36 = fVar34;
              do {
                uStack_308 = uVar30;
                uVar30 = FUN_0cb56836(psVar27,&uStack_320);
                fVar31 = (float)((ulonglong)uVar30 >> 0x20);
                fVar42 = (float)uVar30;
                fVar33 = fVar33 + fVar31 * fVar31;
                fVar32 = fVar31 * fVar31 + fVar42 * fVar42 + extraout_s2_02 * extraout_s2_02;
                fStack_1e8 = fStack_1e8 + fVar42 * fVar32;
                fStack_1e4 = fStack_1e4 + fVar31 * fVar32;
                fStack_1e0 = fStack_1e0 + extraout_s2_02 * fVar32;
                sVar22 = sVar22 + 1;
                fVar36 = fVar36 + fVar42 * fVar42;
                fVar35 = fVar35 + extraout_s2_02 * extraout_s2_02;
                fVar41 = fVar41 + fVar42 * fVar31;
                fVar29 = fVar29 + fVar31 * extraout_s2_02;
                fVar34 = fVar34 + fVar42 * extraout_s2_02;
                psVar27 = psVar27 + 6;
              } while (sVar22 < iVar19);
              fVar42 = 1.0 / (float)(longlong)iVar19;
              uStack_2a8._0_4_ = (float)uStack_2a8 + fVar37;
              afStack_298[0] = afStack_298[0] + fVar37;
              fStack_1e8 = fStack_1e8 * fVar42;
              fStack_1e4 = fStack_1e4 * fVar42;
              fStack_1e0 = fStack_1e0 * fVar42;
              afStack_288[0] = afStack_288[0] + fVar37;
              fVar36 = fVar36 * fVar42;
              fVar33 = fVar33 * fVar42;
              afStack_288[2] = 0.0;
              afStack_288[3] = 0.0;
              afStack_288[4] = 0.0;
              uStack_270 = 0;
              uStack_26c = 0;
              uStack_268 = 0;
              afStack_288[1] = fVar37;
              afStack_288[5] = fVar37;
              fStack_264 = fVar37;
              uStack_308 = uVar30;
              uStack_1f4 = FUN_0cb56836(&uStack_1f4,&uStack_320);
              fStack_23c = fVar36 + fVar36;
              fStack_228 = fVar42 + fVar42;
              fVar35 = fVar35 * fVar42;
              fStack_22c = fVar33 + fVar33;
              fStack_238 = fVar41 * fStack_228;
              fStack_234 = fVar34 * fStack_228;
              fStack_228 = fVar29 * fStack_228;
              fStack_21c = fVar35 + fVar35;
              uStack_214 = 0;
              uStack_210 = 0;
              uStack_20c = 0;
              uStack_204 = 0;
              uStack_200 = 0;
              uStack_1fc = 0;
              fStack_230 = fStack_238;
              fStack_224 = fStack_234;
              fStack_220 = fStack_228;
              fStack_218 = fVar40;
              fStack_208 = fVar40;
              fStack_1f8 = fVar40;
              FUN_0cb56b7c(&fStack_23c,&uStack_2f0);
              FUN_0cb56990(&uStack_2a8,&uStack_2f0);
              FUN_0cb56990(&fStack_23c,&uStack_2f0,&uStack_2cc);
              iVar9 = 0;
              pfVar13 = (float *)&uStack_2cc;
              puVar17 = &uStack_2a8;
              do {
                fVar41 = *(float *)((int)puVar17 + 0x94);
                *pfVar13 = *pfVar13 + *(float *)(puVar17 + 0x12);
                fVar37 = *(float *)(puVar17 + 0x13);
                pfVar13[1] = pfVar13[1] + fVar41;
                iVar9 = iVar9 + 1;
                pfVar13[2] = pfVar13[2] + fVar37;
                puVar17 = (undefined8 *)((int)puVar17 + 0xc);
                pfVar13 = pfVar13 + 3;
              } while (iVar9 != 3);
              pfVar13 = (float *)&uStack_2cc;
              iVar9 = FUN_0cb56a3c(pfVar13,pfVar13);
              if (iVar9 != 1) {
                return -9;
              }
              FUN_0cb56990(&uStack_2f0,pfVar13,auStack_260);
              uStack_2cc = FUN_0cb568de(&fStack_23c,&uStack_1f4);
              uVar30 = FUN_0cb56836(&fStack_1e8,pfVar13);
              uStack_2cc = uVar30;
              uVar30 = FUN_0cb568de(auStack_260,pfVar13);
              uStack_2cc = uVar30;
              uVar30 = FUN_0cb5680c(&uStack_1f4,pfVar13);
              uStack_2cc = uVar30;
              uStack_1f4 = uVar30;
              FUN_0cb56990(auStack_260,&fStack_23c,pfVar13);
              iVar9 = 0;
              pfVar24 = pfVar13;
              do {
                *pfVar24 = -*pfVar24;
                pfVar24[1] = -pfVar24[1];
                pfVar24[2] = -pfVar24[2];
                iVar9 = iVar9 + 1;
                *pfVar13 = *pfVar13 + 1.0;
                pfVar13 = pfVar13 + 4;
                pfVar24 = pfVar24 + 3;
              } while (iVar9 != 3);
              FUN_0cb56990(&uStack_2cc,&uStack_2a8,&uStack_2a8);
              fVar41 = (float)FUN_0cb56882(&uStack_1f4);
              fVar41 = (float)FUN_0ca9f204(fVar36 + fVar33 + fVar35 + fVar41);
              uVar30 = FUN_0cb5680c(&uStack_1f4,&uStack_320);
              sVar22 = 0;
              fVar33 = 0.0;
              uStack_1f4 = uVar30;
              do {
                uVar30 = FUN_0cb56836(psVar21,&uStack_1f4);
                fStack_2c4 = (float)extraout_s2_03;
                uStack_2cc = uVar30;
                FUN_0cb56882(&uStack_2cc,&uStack_2cc);
                fVar37 = (float)FUN_0ca9f204();
                sVar22 = sVar22 + 1;
                fVar33 = fVar33 + (fVar37 - fVar41) * (fVar37 - fVar41);
                psVar21 = psVar21 + 6;
              } while (sVar22 < iVar19);
              fVar33 = (float)FUN_0ca9f204(fVar42 * fVar33);
              psVar21 = param_2 + 0x766;
              pfVar13 = (float *)(param_2 + 0x758);
              func_0x0cbbb388(param_2 + 0x6fe,&uStack_2a8,0xcc);
              *(float *)(param_2 + 0x764) = fVar41;
              FUN_0cb51740(pfVar13,(int)sVar1,1,psVar21);
              fVar41 = *(float *)(param_2 + 0x764);
              iVar19 = FUN_0cb51678(psVar21,1,(int)sVar1);
              if (iVar19 < sVar15) {
                iVar19 = -10;
              }
              else if (iVar19 == 1) {
                iVar19 = FUN_0cb5197c(psVar21,1,auStack_2fc,&uStack_2f0,&uStack_2cc,&uStack_2a8);
                uStack_314 = CONCAT44(uStack_314._4_4_,(undefined4)uStack_314);
                if (iVar19 == 1) {
                  fVar37 = fVar38 * 0.033333335;
                  if (((fVar41 <= (float)(longlong)(int)sVar5 * 0.033333335) ||
                      (fVar41 < (float)(longlong)(int)sVar6 * 0.033333335 ==
                       (NAN(fVar41) || NAN((float)(longlong)(int)sVar6 * 0.033333335)))) ||
                     (fVar33 < fVar37 == (NAN(fVar33) || NAN(fVar37)))) {
                    iVar19 = -0xb;
                    uStack_314 = CONCAT44(uStack_314._4_4_,(undefined4)uStack_314);
                  }
                  else {
                    fVar41 = (float)FUN_0cb56882(&uStack_2a8,&uStack_2a8);
                    fVar37 = fVar39 * 0.033333335 * fVar39 * 0.033333335;
                    if (fVar41 < fVar37 == (NAN(fVar41) || NAN(fVar37))) {
                      iVar19 = -0xc;
                      uStack_314 = CONCAT44(uStack_314._4_4_,(undefined4)uStack_314);
                    }
                    else {
                      uStack_30c = fStack_2c4;
                      uStack_314 = uStack_2cc;
                    }
                  }
                }
              }
              else {
                iVar19 = 0;
                uStack_314 = CONCAT44(uStack_314._4_4_,(undefined4)uStack_314);
              }
              pfVar24 = (float *)(param_2 + 0x76e);
              if ((int)((uint)(fVar38 * 0.06666667 < fVar33) << 0x1f) < 0) {
                uStack_2a8._0_4_ = *pfVar24;
                uStack_2a8._4_4_ = *(undefined4 *)(param_2 + 0x770);
                uStack_2a0 = *(undefined4 *)(param_2 + 0x772);
                sVar22 = *param_2;
                sVar15 = param_2[0x76d];
                FUN_0cb518b8(pfVar24,&uStack_2cc);
                FUN_0cb51cb8(param_2,1,extraout_r1,(int)sVar22 + 1U & 0xff);
                param_2[0x76d] = sVar15;
                *pfVar13 = (float)uStack_2a8;
                *(undefined4 *)(param_2 + 0x75a) = uStack_2a8._4_4_;
                *(undefined4 *)(param_2 + 0x75c) = uStack_2a0;
              }
              else {
                *pfVar24 = *pfVar13 * 0.050000012 + *pfVar24 * 0.95;
                *(float *)(param_2 + 0x770) =
                     *(float *)(param_2 + 0x75a) * 0.050000012 + *(float *)(param_2 + 0x770) * 0.95;
                *(float *)(param_2 + 0x772) =
                     *(float *)(param_2 + 0x75c) * 0.050000012 + *(float *)(param_2 + 0x772) * 0.95;
              }
              if (iVar19 != 1) {
                return iVar19;
              }
              sVar22 = param_2[1];
              sVar15 = sVar22;
              if (sVar22 < sVar16) {
                sVar15 = sVar22 + 1;
              }
              if (sVar22 < sVar16) {
                param_2[1] = sVar15;
              }
              if (sVar16 <= param_2[1]) {
                sVar16 = *param_2;
                if (sVar16 < 2) {
                  if (sVar16 == 1) {
                    if (param_2[0x76d] != 1) {
                      param_2[1] = param_2[1] + -1;
                      goto LAB_0cb52688;
                    }
                    sVar16 = 2;
                  }
                  else {
                    sVar16 = sVar16 + 1;
                  }
                  *param_2 = sVar16;
                  param_2[1] = 0;
                }
              }
LAB_0cb52688:
              if (*param_2 < 1) {
                sVar16 = param_2[0x76d];
                bVar28 = sVar16 == 1;
                if (bVar28) {
                  sVar16 = 0;
                }
                if (bVar28) {
                  param_2[0x76d] = sVar16;
                }
              }
              cVar14 = (char)*param_2;
              if (param_2[1] != 0) {
                cVar14 = cVar14 + '\x01';
              }
              *param_4 = cVar14;
              FUN_0cb518b8(&uStack_314,param_3);
              return 1;
            }
          }
          return 0;
        }
        goto LAB_0cb51faa;
      }
      if (iVar19 == -5) {
LAB_0cb51faa:
        if (*param_2 == 0) {
          *(undefined4 *)(param_2 + 0x758) = *(undefined4 *)(param_2 + 0x5de);
          *(undefined4 *)(param_2 + 0x75a) = *(undefined4 *)(param_2 + 0x5e0);
          *(undefined4 *)(param_2 + 0x75c) = *(undefined4 *)(param_2 + 0x5e2);
        }
        iVar19 = -5;
      }
    }
    else {
      iVar19 = -4;
    }
  }
  else {
    iVar19 = -2;
  }
  return iVar19;
}


