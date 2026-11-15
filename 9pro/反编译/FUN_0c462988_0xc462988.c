//  @ 0xc462988  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c462988(float *param_1,int param_2,float *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  ushort *puVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  int iStack_12b8;
  float *pfStack_12b0;
  int iStack_12a0;
  float fStack_1298;
  float fStack_1294;
  float fStack_1290;
  float afStack_128c [7];
  undefined4 uStack_1270;
  int iStack_126c;
  undefined4 uStack_1268;
  float afStack_1264 [2];
  int iStack_125c;
  int iStack_1258;
  float fStack_124c;
  float afStack_1248 [2];
  int iStack_1240;
  undefined4 uStack_123c;
  float afStack_1048 [255];
  float afStack_c4c [2];
  float afStack_c44 [768];
  
  iVar6 = 0;
  afStack_128c[0] = 0.0;
  afStack_128c[1] = 0.0;
  afStack_128c[2] = 0.0;
  afStack_128c[3] = 0.0;
  afStack_128c[4] = 0.0;
  afStack_128c[5] = 0.0;
  afStack_c4c[1] = 1.2013997e-19;
  afStack_c44[1] = 1.2017099e-19;
  afStack_c44[0] = 1.2015548e-19;
  pfVar9 = afStack_c4c;
  pfVar7 = afStack_128c + 3;
  pfVar4 = afStack_128c;
  do {
    pfVar9 = (float *)((int)pfVar9 + 4);
    pfVar14 = (float *)*pfVar9;
    iVar2 = 0;
    pfVar13 = pfVar14 + 0xfa;
    pfVar16 = pfVar14;
    do {
      fVar24 = *pfVar16;
      pfVar16 = pfVar16 + 1;
      fVar24 = ABS(fVar24);
      if (fVar24 != 1e-05 && fVar24 < 1e-05 == NAN(fVar24)) {
        iVar2 = iVar2 + 1;
        *pfVar4 = *pfVar4 + fVar24;
      }
    } while (pfVar16 != pfVar13);
    if (iVar2 != 0) {
      *pfVar4 = *pfVar4 / (float)(longlong)iVar2;
    }
    do {
      fVar24 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      fVar24 = ABS(fVar24);
      if (fVar24 != 1e-05 && fVar24 < 1e-05 == NAN(fVar24)) {
        *pfVar7 = *pfVar7 + (fVar24 - *pfVar4) * (fVar24 - *pfVar4);
      }
    } while (pfVar14 != pfVar13);
    if (1 < iVar2) {
      *pfVar7 = *pfVar7 / (float)(longlong)(iVar2 + -1);
    }
    iVar6 = iVar6 + 1;
    pfVar7 = pfVar7 + 1;
    pfVar4 = pfVar4 + 1;
  } while (iVar6 != 3);
  param_3[0xa2] = afStack_128c[0];
  param_3[0xa5] = afStack_128c[3];
  param_3[0xa3] = afStack_128c[1];
  param_3[0xa6] = afStack_128c[4];
  param_3[0xa4] = afStack_128c[2];
  param_3[0xa7] = afStack_128c[5];
  if (param_4 == 1) {
    fVar27 = *param_1;
    pfVar4 = param_1 + 1;
    pfVar9 = param_1 + 0x100;
    pfVar7 = pfVar4;
    fVar24 = fVar27;
    do {
      fVar25 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      bVar1 = fVar25 < fVar27 == (NAN(fVar25) || NAN(fVar27));
      fVar27 = (float)((uint)(fVar25 != fVar27 && bVar1) * (int)fVar25 +
                      (uint)(fVar25 == fVar27 || !bVar1) * (int)fVar27);
      if ((int)((uint)(fVar25 < fVar24) << 0x1f) < 0) {
        fVar24 = fVar25;
      }
    } while (pfVar7 != pfVar9);
    iVar6 = 0;
    fVar25 = -1.0;
    func_0x0c4349f0(afStack_c4c + 1,param_1,0x400);
    pfVar7 = afStack_c4c;
    do {
      pfVar7 = (float *)((int)pfVar7 + 4);
      fVar26 = (*pfVar7 - fVar24) / (fVar27 - fVar24);
      *pfVar7 = fVar26;
      if (iVar6 != 0) {
        fVar26 = fVar26 - pfVar7[-1];
        if (fVar26 == 0.0 || fVar26 < 0.0 != NAN(fVar26)) {
          fVar26 = -fVar26;
        }
        bVar1 = fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25));
        fVar25 = (float)((uint)(fVar26 != fVar25 && bVar1) * (int)fVar26 +
                        (uint)(fVar26 == fVar25 || !bVar1) * (int)fVar25);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x100);
    fVar26 = (float)func_0x0c3f0db0(afStack_c4c + 1,0x100);
    fVar17 = (float)func_0x0c3f0dec(afStack_c4c + 1,0x100);
    fVar18 = (float)func_0x0c3f0dec(0x200dd9fc,0x100);
    fVar18 = fVar18 + fVar18;
    if ((fVar18 == 20.0 || fVar18 < 20.0 != NAN(fVar18)) &&
       (((int)((uint)(fVar26 < 0.5) << 0x1f) < 0 || ((int)((uint)(fVar17 < 0.2) << 0x1f) < 0)))) {
      *param_1 = afStack_c4c[1];
      pfVar7 = afStack_c4c + 2;
      fVar26 = afStack_c4c[1];
      do {
        fVar21 = *pfVar7;
        fVar26 = fVar21 - fVar26;
        fVar18 = fVar26;
        if (fVar26 == 0.0 || fVar26 < 0.0 != NAN(fVar26)) {
          fVar18 = -fVar26;
        }
        iVar6 = (uint)(fVar17 * 0.5 < fVar18) << 0x1f;
        if (iVar6 < 0) {
          fVar26 = fVar26 * fVar17 * 0.5;
        }
        if (iVar6 < 0) {
          fVar18 = fVar26 / fVar25;
        }
        if (-1 < iVar6) {
          fVar26 = fVar26 + pfVar7[-1];
        }
        if (iVar6 < 0) {
          fVar26 = fVar18 + pfVar7[-1];
        }
        *pfVar4 = fVar26;
        pfVar4 = pfVar4 + 1;
        *pfVar7 = fVar26;
        pfVar7 = pfVar7 + 1;
        fVar26 = fVar21;
      } while (pfVar4 != pfVar9);
      fVar25 = (float)func_0x0c3f0d58(param_1,0x100);
      fVar26 = (float)func_0x0c3f0d84(param_1,0x100);
      pfVar7 = param_1;
      do {
        *pfVar7 = fVar24 + (fVar27 - fVar24) * ((*pfVar7 - fVar26) / (fVar25 - fVar26));
        pfVar7 = pfVar7 + 1;
      } while (pfVar7 != pfVar9);
    }
  }
  if (param_2 == 1) {
    func_0x0c18788a(0x200de814,0x200de364,300);
    func_0x0c18788a(0x200decc4,0x200de364,300);
  }
  else {
    if ((char)param_2 != '\x02') {
      if ((char)param_2 == '\x03') {
        iVar6 = 0;
        pfVar7 = (float *)0x200de364;
        do {
          iVar6 = iVar6 + 1;
          pfVar7[900] = (pfVar7[600] + pfVar7[300] + *pfVar7) / 3.0;
          pfVar7 = pfVar7 + 1;
        } while (iVar6 != 300);
      }
      goto LAB_0c462c3c;
    }
    iVar6 = 0;
    pfVar7 = (float *)0x200de364;
    do {
      iVar6 = iVar6 + 1;
      pfVar7[600] = (pfVar7[300] + *pfVar7) * 0.5;
      pfVar7 = pfVar7 + 1;
    } while (iVar6 != 300);
  }
  func_0x0c18788a(0x200df174,0x200de364,300);
LAB_0c462c3c:
  FUN_0c43efe8(0x200de414,&fStack_1294,&fStack_1298);
  FUN_0c43efe8(0x200de8c4,afStack_128c + 6,&fStack_1290);
  FUN_0c43efe8(0x200ded74,afStack_1248,afStack_1264);
  FUN_0c43efe8(0x200df224,afStack_c4c + 1,afStack_1048);
  fVar24 = 1.0029463 / (fStack_1294 - fStack_1298);
  fVar27 = 0.91601735 / (afStack_128c[6] - fStack_1290);
  fVar25 = 0.9680271 / (afStack_1248[0] - afStack_1264[0]);
  fVar26 = 0.621128 / (afStack_c4c[1] - afStack_1048[0]);
  iVar6 = 0;
  pfVar7 = (float *)0x200de364;
  puVar5 = (ushort *)0x2c798802;
  do {
    iVar6 = iVar6 + 1;
    *pfVar7 = (float)puVar5[0x101] * 0.001169615 + -68.61864 +
              ((float)puVar5[1] * 0.0007237195 + -3.704681) *
              (-(fVar24 * fStack_1298) + pfVar7[0x2c] * fVar24 + pfVar7[0x158] * fVar27 +
               -(fVar27 * fStack_1290) + pfVar7[0x284] * fVar25 + -(fVar25 * afStack_1264[0]) +
               pfVar7[0x3b0] * fVar26 + -(fVar26 * afStack_1048[0]));
    pfVar7 = pfVar7 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar6 != 0x100);
  iVar6 = 0;
  puVar5 = (ushort *)0x2c798c12;
  pfVar7 = (float *)0x200dd5fc;
  pfVar4 = (float *)0x200de764;
  do {
    fVar24 = (float)puVar5[1] * 4.014045e-05 + -0.6042728;
    fVar27 = (float)puVar5[0x101] * 0.000287811 + -8.793976;
    *pfVar4 = fVar27 + fVar24 * *pfVar7;
    pfVar4[0x100] = fVar27 + fVar24 * pfVar7[300];
    iVar6 = iVar6 + 1;
    pfVar4[0x200] = fVar27 + fVar24 * pfVar7[600];
    puVar5 = puVar5 + 1;
    pfVar7 = pfVar7 + 1;
    pfVar4 = pfVar4 + 1;
  } while (iVar6 != 0x100);
  pfVar9 = param_3 + 0x12f;
  FUN_0c45a168(0x200de364,0x100,param_3 + 0xed,1);
  FUN_0c45a168(0x200de50c,0x96,pfVar9,1);
  pfVar7 = param_3 + 0x1b3;
  FUN_0c45a168(0x200de5d4,100,param_3 + 0x171,1);
  FUN_0c45a168(0x200de764,0x100,pfVar7,0);
  FUN_0c45a168(0x200deb64,0x100,param_3 + 0x1d2,0);
  FUN_0c45a168(0x200def64,0x100,param_3 + 0x1f1,0);
  fVar25 = 1e-06;
  pfVar16 = param_3 + 3;
  pfVar4 = param_3 + 0xed;
  fVar24 = fVar25;
  fVar27 = fVar25;
  do {
    fVar26 = *pfVar4;
    pfVar13 = pfVar4 + 1;
    bVar1 = fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25));
    fVar25 = (float)((uint)bVar1 * (int)fVar26 + (uint)!bVar1 * (int)fVar25);
    fVar26 = pfVar4[0x42];
    bVar1 = fVar26 < fVar24 == (NAN(fVar26) || NAN(fVar24));
    fVar24 = (float)((uint)bVar1 * (int)fVar26 + (uint)!bVar1 * (int)fVar24);
    fVar26 = pfVar4[0x84];
    bVar1 = fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27));
    fVar27 = (float)((uint)bVar1 * (int)fVar26 + (uint)!bVar1 * (int)fVar27);
    pfVar4 = pfVar13;
  } while (pfVar9 != pfVar13);
  pfVar4 = pfVar16;
  do {
    *pfVar4 = (pfVar4[0xea] / fVar25) * 20.0;
    pfVar4 = pfVar4 + 1;
  } while (param_3 + 0x45 != pfVar4);
  iVar6 = 0;
  do {
    iVar2 = iVar6 >> 1;
    pfVar16[iVar2 + 0xa5] = (*pfVar9 / fVar24) * 20.0;
    iVar6 = iVar6 + 2;
    (pfVar16 + iVar2 + 0xa5)[0x21] = (pfVar9[0x42] / fVar27) * 20.0;
    pfVar9 = pfVar9 + 2;
  } while (iVar6 != 0x42);
  fVar25 = 1e-06;
  pfVar4 = pfVar7;
  fVar24 = fVar25;
  fVar27 = fVar25;
  do {
    fVar26 = *pfVar4;
    pfVar9 = pfVar4 + 1;
    bVar1 = fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25));
    fVar25 = (float)((uint)bVar1 * (int)fVar26 + (uint)!bVar1 * (int)fVar25);
    fVar26 = pfVar4[0x1f];
    bVar1 = fVar26 < fVar24 == (NAN(fVar26) || NAN(fVar24));
    fVar24 = (float)((uint)bVar1 * (int)fVar26 + (uint)!bVar1 * (int)fVar24);
    fVar26 = pfVar4[0x3e];
    bVar1 = fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27));
    fVar27 = (float)((uint)bVar1 * (int)fVar26 + (uint)!bVar1 * (int)fVar27);
    pfVar4 = pfVar9;
  } while (param_3 + 0x1d2 != pfVar9);
  pfVar4 = param_3 + 0x45;
  do {
    *pfVar4 = (*pfVar7 / fVar25) * 20.0;
    pfVar9 = pfVar4 + 1;
    pfVar4[0x1f] = (pfVar7[0x1f] / fVar24) * 20.0;
    pfVar4[0x3e] = (pfVar7[0x3e] / fVar27) * 20.0;
    pfVar7 = pfVar7 + 1;
    pfVar4 = pfVar9;
  } while (param_3 + 100 != pfVar9);
  fVar27 = 0.0;
  iVar6 = 0;
  pfVar7 = (float *)0x200dd7a0;
  fVar24 = fVar27;
  do {
    fVar25 = (float)func_0x0c487eb0(pfVar7[300] * pfVar7[300] + *pfVar7 * *pfVar7 +
                                    pfVar7[600] * pfVar7[600]);
    if (iVar6 != 0) {
      fVar27 = fVar27 + ABS(fVar25 - fVar24);
    }
    iVar6 = iVar6 + 1;
    pfVar7 = pfVar7 + 1;
    fVar24 = fVar25;
  } while (iVar6 != 0x97);
  func_0x0c4349c0(afStack_1048,0,0x400);
  func_0x0c4349c0(afStack_c4c + 1,0,0xc00);
  fVar24 = (float)func_0x0c3f0db0(param_1,0x100);
  fVar25 = (float)func_0x0c3f0dec(param_1,0x100);
  fVar26 = (float)func_0x0c3f0db0(0x200dd5fc,0x100);
  fVar17 = (float)func_0x0c3f0db0(0x200ddaac,0x100);
  fVar18 = (float)func_0x0c3f0db0(0x200ddf5c,0x100);
  fVar21 = (float)func_0x0c3f0dec(0x200dd5fc,0x100);
  fVar19 = (float)func_0x0c3f0dec(0x200ddaac,0x100);
  fVar20 = (float)func_0x0c3f0dec(0x200ddf5c,0x100);
  pfVar7 = afStack_1048;
  pfVar4 = afStack_c4c + 1;
  pfVar13 = param_1 + 0x100;
  pfVar9 = (float *)0x200dd5fc;
  do {
    fVar22 = *param_1;
    param_1 = param_1 + 1;
    fVar23 = *pfVar9;
    *pfVar7 = (fVar22 - fVar24) / fVar25;
    pfVar7 = pfVar7 + 1;
    fVar22 = pfVar9[300];
    *pfVar4 = (fVar23 - fVar26) / fVar21;
    fVar23 = pfVar9[600];
    pfVar4[1] = (fVar22 - fVar17) / fVar19;
    pfVar4[2] = (fVar23 - fVar18) / fVar20;
    pfVar4 = pfVar4 + 3;
    pfVar9 = pfVar9 + 1;
  } while (pfVar13 != param_1);
  func_0x0c40ac9c(0x2c792d24,afStack_1048,0x200d9dc0,0x100,0);
  func_0x0c40ac9c(0x2c791854,0x200d9dc0,0x200d9dc0,0x40,0);
  func_0x0c40ac9c(0x2c78fa88,0x200d9dc0,0x200d9dc0,0x10,1);
  osThreadCreate(0x200d9dc0,0x30,4);
  FUN_0c43f1c4(0x200d9dc0,0x2c792640,0x30,0x200e1cec);
  func_0x0c40ac9c(0x2c792d34,afStack_c4c + 1,0x200d9dc0,0x100,0);
  func_0x0c40ac9c(0x2c791864,0x200d9dc0,0x200d9dc0,0x40,0);
  func_0x0c40ac9c(0x2c78fa98,0x200d9dc0,0x200d9dc0,0x10,1);
  osThreadCreate(0x200d9dc0,0x20,4);
  FUN_0c43f1c4(0x200d9dc0,0x2c798540,0x20,0x200e1b90);
  pfVar4 = param_3 + 0xa2;
  pfVar7 = afStack_1264;
  do {
    fVar24 = *pfVar4;
    fVar25 = pfVar4[1];
    pfVar4 = pfVar4 + 2;
    *pfVar7 = fVar24;
    pfVar7[1] = fVar25;
    pfVar7 = pfVar7 + 2;
  } while (pfVar4 != param_3 + 0xa8);
  fStack_124c = fVar27;
  func_0x0c40b594(param_3 + 0x45,0x200d7dc0,0x2c782f64,afStack_1264);
  func_0x0c40b594(param_3 + 100,0x200d7e40,0x2c782f64);
  func_0x0c40b594(param_3 + 0x83,0x200d7ec0,0x2c782f64);
  func_0x0c4349f0(0x200d7f40,0x200e1cec,0x80);
  func_0x0c4349f0(0x200d7fc0,0x200e1b90,0x80);
  iStack_1240 = 0x42;
  uStack_123c = 0x20;
  afStack_1248[0] = -10.23329;
  afStack_1248[1] = 0.0002950712;
  func_0x0c40b31c(0x2c781d58,0x2c782de0,pfVar16,0x200d8040,afStack_1248);
  func_0x0c40b470(0x200d8040,0x2c782e60,0x2c782ee0,0x20);
  func_0x0c40ac18(0x3f5504c8,0x200d8040,0x20);
  func_0x0c40b53c(pfVar4,0x200d80c0,0x2c78427c);
  func_0x0c40b53c(param_3 + 0xc9,0x200d8140,0x2c7838b0);
  iStack_12b8 = 0x2c786fb8;
  iVar6 = 0x2c7881c0;
  iVar2 = 0x2c785e30;
  iStack_12a0 = 0;
  do {
    iVar12 = 0;
    iVar10 = iVar6 + -0x3578;
    do {
      iVar8 = 0;
      iVar11 = 0x200d87c0;
      do {
        iVar3 = iVar8 * 0x80 + 0x200d7dc0;
        pfStack_12b0 = (float *)0x200d7dc0;
        func_0x0c40b2ec(iVar3,iVar11,iVar10);
        func_0x0c40b2ec(iVar3,iVar11 + -0x200,iVar10 + 0x4a0);
        func_0x0c40b2ec(iVar3,iVar11 + -0x100,iVar10 + 0x940);
        iVar11 = iVar11 + 0x20;
        iVar8 = iVar8 + 1;
      } while (iVar8 != 8);
      iVar8 = 0;
      func_0x0c4349c0(afStack_1248,0,0x100);
      do {
        iVar11 = 0;
        pfVar7 = (float *)((int)afStack_1248 + iVar8);
        do {
          fVar24 = 0.0;
          iVar3 = 0;
          pfVar4 = (float *)(iVar8 + 0x200d85c0);
          do {
            fVar27 = *pfVar4;
            pfVar4 = pfVar4 + 1;
            iVar3 = iVar3 + 1;
            fVar24 = fVar24 + fVar27 * *(float *)((int)pfVar4 + (iVar11 - iVar8) + 0xfc);
          } while (iVar3 != 8);
          fVar27 = (float)func_0x0c487eb0(0x41000000);
          iVar11 = iVar11 + 0x20;
          *pfVar7 = fVar24 / fVar27;
          pfVar7 = pfVar7 + 1;
        } while (iVar11 != 0x100);
        iVar8 = iVar8 + 0x20;
      } while (iVar8 != 0x100);
      iVar8 = 0;
      pfVar7 = afStack_1248;
      do {
        fVar24 = *pfVar7;
        pfVar4 = pfVar7 + 1;
        pfVar9 = pfVar7 + 8;
        do {
          fVar27 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          if ((int)((uint)(fVar24 < fVar27) << 0x1f) < 0) {
            fVar24 = fVar27;
          }
        } while (pfVar9 != pfVar4);
        fVar27 = 0.0;
        pfVar4 = pfVar7;
        do {
          fVar25 = (float)func_0x0c48c028(*pfVar4 - fVar24);
          *pfVar4 = fVar25;
          pfVar4 = pfVar4 + 1;
          fVar27 = fVar27 + fVar25;
        } while (pfVar9 != pfVar4);
        do {
          *pfVar7 = *pfVar7 / fVar27;
          pfVar7 = pfVar7 + 1;
        } while (pfVar9 != pfVar7);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 8);
      iVar8 = 0;
      iVar11 = iVar12 << 3;
      do {
        iVar3 = 0;
        pfVar7 = (float *)(iVar11 * 4 + 0x200d81c0);
        do {
          *pfVar7 = 0.0;
          pfVar4 = (float *)((int)afStack_1248 + iVar8);
          iVar15 = 0;
          pfVar9 = pfVar7 + 1 + (0x17f - iVar11);
          do {
            fVar24 = *pfVar4;
            pfVar4 = pfVar4 + 1;
            iVar15 = iVar15 + 1;
            *pfVar7 = *pfVar7 + fVar24 * *pfVar9;
            pfVar9 = pfVar9 + 8;
          } while (iVar15 != 8);
          iVar3 = iVar3 + 1;
          pfVar7 = pfVar7 + 1;
        } while (iVar3 != 8);
        iVar8 = iVar8 + 0x20;
        iVar11 = iVar11 + 0x20;
      } while (iVar8 != 0x100);
      iVar12 = iVar12 + 1;
      iVar10 = iVar10 + 0x128;
    } while (iVar12 != 4);
    pfVar7 = pfStack_12b0;
    do {
      iStack_1240 = 0x20;
      uStack_123c = 0x20;
      afStack_1248[0] = *(float *)(iVar2 + -8);
      afStack_1248[1] = *(float *)(iVar2 + -4);
      pfVar9 = pfVar7 + 0x100;
      func_0x0c40b1a0(iVar6 + -0x2798,iVar2,pfVar9,pfVar7 + 0x200,afStack_1248);
      FUN_0c43f1f0(pfVar7 + 0x200,pfVar7,iVar6 + -0x2310,iVar6 + -0x2290);
      func_0x0c4349c0(afStack_1248,0,0x200);
      iStack_126c = 0x20;
      uStack_1268 = 0x80;
      afStack_128c[6] = *(float *)(iStack_12b8 + -8);
      uStack_1270 = *(undefined4 *)(iStack_12b8 + -4);
      func_0x0c40b1a0(iVar6 + -0x2210,iStack_12b8,pfVar7,afStack_1248,afStack_128c + 6);
      iStack_126c = 0;
      pfVar4 = afStack_1248;
      do {
        iStack_126c = iStack_126c + 1;
        if ((int)((uint)(*pfVar4 < 0.0) << 0x1f) < 0) {
          *pfVar4 = 0.0;
        }
        pfVar4 = pfVar4 + 1;
      } while (iStack_126c != 0x80);
      uStack_1268 = 0x20;
      afStack_128c[6] = *(float *)(iVar6 + -8);
      uStack_1270 = *(undefined4 *)(iVar6 + -4);
      func_0x0c40b1a0(iVar6 + -0x1008,iVar6,afStack_1248,pfVar9,afStack_128c + 6);
      FUN_0c43f1f0(pfVar9,pfVar7,iVar6 + 0x80,iVar6 + 0x100);
      pfVar7 = pfVar7 + 0x20;
    } while (pfVar7 != (float *)0x200d81c0);
    iVar6 = iVar6 + 0x36f8;
    iStack_12b8 = iStack_12b8 + 0x36f8;
    iVar2 = iVar2 + 0x36f8;
    iStack_12a0 = iStack_12a0 + 0x36f8;
  } while (iStack_12a0 != 0x6df0);
  iVar6 = 0;
  pfVar7 = (float *)0x200d81c0;
  do {
    iVar2 = 0;
    *pfVar7 = 0.0;
    pfVar4 = pfVar7 + -0x100;
    do {
      iVar2 = iVar2 + 1;
      *pfVar7 = *pfVar7 + *pfVar4;
      pfVar4 = pfVar4 + 0x20;
    } while (iVar2 != 8);
    iVar6 = iVar6 + 1;
    pfVar7 = pfVar7 + 1;
  } while (iVar6 != 0x20);
  iStack_1240 = 0;
  pfVar7 = (float *)0x200d81c0;
  do {
    iStack_1240 = iStack_1240 + 1;
    *pfVar7 = *pfVar7 * 0.125;
    pfVar7 = pfVar7 + 1;
  } while (iStack_1240 != 0x20);
  afStack_1248[0] = -2.393104;
  afStack_1248[1] = 0.01709071;
  uStack_123c = 0x40;
  func_0x0c40b1a0(0x2c78ba38,0x2c78c240,0x200d81c0,0x200d7dc0,afStack_1248);
  func_0x0c40b470(0x200d7dc0,0x2c78c340,0x2c78c440,0x40);
  func_0x0c40ac18(0x3debde75,0x200d7dc0,0x40);
  iStack_1240 = 7;
  uStack_123c = 3;
  afStack_1248[0] = -2.605765;
  afStack_1248[1] = 8.72329e-05;
  func_0x0c40b31c(0x2c78c544,0x2c78c578,afStack_1264,0x200d7ec0,afStack_1248);
  func_0x0c40b470(0x200d7ec0,0x2c78c584,0x2c78c590,3);
  func_0x0c40ac18(0x3e862652,0x200d7ec0,3);
  func_0x0c4349c0(afStack_1248,0,0x90);
  iStack_125c = 0x43;
  iStack_1258 = 0x24;
  pfVar9 = (float *)0x200d8250;
  afStack_1264[0] = -2.233334;
  afStack_1264[1] = 0.0161107;
  func_0x0c40b1a0(0x2c792d44,0x2c7958b8,0x200d7dc0,0x200d8250,afStack_1264);
  afStack_1264[0] = -2.37729;
  iStack_125c = 0x24;
  iStack_1258 = 0x24;
  afStack_1264[1] = 0.01647581;
  func_0x0c40b1a0(0x2c794988,0x2c795a68,0x200d73d0,afStack_1248,afStack_1264);
  pfVar13 = (float *)0x200d8250;
  pfVar4 = (float *)0x200d8250;
  iVar6 = 0;
  pfVar7 = afStack_1248;
  do {
    fVar24 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar6 = iVar6 + 1;
    *pfVar4 = *pfVar4 + fVar24;
    pfVar4 = pfVar4 + 1;
  } while (iVar6 != 0x24);
  FUN_0c43f290(0x200d8250);
  func_0x0c4349c0(afStack_1248,0,0x90);
  iStack_125c = 0x43;
  afStack_1264[0] = -2.16581;
  afStack_1264[1] = 0.01521319;
  iStack_1258 = iVar6;
  func_0x0c40b1a0(0x2c7936b0,0x2c795948,0x200d7dc0,0x200d81c0,afStack_1264);
  iVar2 = 0;
  afStack_1264[0] = -2.46672;
  afStack_1264[1] = 0.0163628;
  iStack_125c = iVar6;
  iStack_1258 = iVar6;
  func_0x0c40b1a0(0x2c794e98,0x2c795af8,0x200d73d0,afStack_1248,afStack_1264);
  pfVar4 = (float *)0x200d81c0;
  pfVar7 = afStack_1248;
  do {
    fVar24 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar2 = iVar2 + 1;
    *pfVar4 = *pfVar4 + fVar24;
    pfVar4 = pfVar4 + 1;
  } while (iVar2 != 0x24);
  FUN_0c43f290(0x200d81c0);
  func_0x0c4349c0(afStack_1248,0,0x90);
  iStack_125c = 0x43;
  afStack_1264[0] = -1.526996;
  afStack_1264[1] = 0.01111271;
  iStack_1258 = iVar2;
  func_0x0c40b1a0(0x2c79401c,0x2c7959d8,0x200d7dc0,0x200d82e0,afStack_1264);
  afStack_1264[0] = -2.165633;
  afStack_1264[1] = 0.01742478;
  iStack_125c = iVar2;
  iStack_1258 = iVar2;
  func_0x0c40b1a0(0x2c7953a8,0x2c795b88,0x200d73d0,afStack_1248,afStack_1264);
  pfVar7 = afStack_1248;
  pfVar14 = (float *)0x200d8250;
  iVar6 = 0;
  pfVar4 = pfVar7;
  do {
    fVar24 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    iVar6 = iVar6 + 1;
    *pfVar4 = fVar24 * *pfVar4;
    pfVar4 = pfVar4 + 1;
  } while (iVar6 != 0x24);
  pfVar14 = (float *)0x200d82e0;
  iVar6 = 0;
  pfVar4 = (float *)0x200d82e0;
  do {
    fVar24 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar6 = iVar6 + 1;
    *pfVar4 = *pfVar4 + fVar24;
    pfVar4 = pfVar4 + 1;
  } while (iVar6 != 0x24);
  iVar6 = 0;
  FUN_0c43f2c2(0x200d82e0);
  pfVar4 = (float *)0x200d73d0;
  pfVar7 = (float *)0x200d81c0;
  do {
    fVar24 = (1.0 - *pfVar7) * pfVar7[0x48] + *pfVar7 * *pfVar4;
    iVar6 = iVar6 + 1;
    pfVar7[0x100] = fVar24;
    *pfVar4 = fVar24;
    pfVar4 = pfVar4 + 1;
    pfVar7 = pfVar7 + 1;
  } while (iVar6 != 0x24);
  func_0x0c40ac18(0x3eb18f60,0x200d85c0,0x24);
  func_0x0c4349c0(afStack_1248,0,0x90);
  afStack_1264[0] = -3.045568;
  afStack_1264[1] = 0.02404973;
  iStack_125c = iVar6;
  iStack_1258 = iVar6;
  func_0x0c40b1a0(0x2c795c4c,0x2c797aac,0x200d85c0,0x200d8250,afStack_1264);
  afStack_1264[0] = -2.890996;
  afStack_1264[1] = 0.02014065;
  iVar2 = 0;
  iStack_125c = iVar6;
  iStack_1258 = iVar6;
  func_0x0c40b1a0(0x2c796b7c,0x2c797c5c,0x200d7460,afStack_1248,afStack_1264);
  pfVar7 = afStack_1248;
  do {
    fVar24 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar2 = iVar2 + 1;
    *pfVar9 = *pfVar9 + fVar24;
    pfVar9 = pfVar9 + 1;
  } while (iVar2 != 0x24);
  FUN_0c43f290(0x200d8250);
  func_0x0c4349c0(afStack_1248,0,0x90);
  afStack_1264[0] = -4.026608;
  afStack_1264[1] = 0.02658063;
  iStack_125c = iVar2;
  iStack_1258 = iVar2;
  func_0x0c40b1a0(0x2c79615c,0x2c797b3c,0x200d85c0,0x200d81c0,afStack_1264);
  iVar6 = 0;
  afStack_1264[0] = -4.151861;
  afStack_1264[1] = 0.04093516;
  iStack_125c = iVar2;
  iStack_1258 = iVar2;
  func_0x0c40b1a0(0x2c79708c,0x2c797cec,0x200d7460,afStack_1248,afStack_1264);
  pfVar4 = (float *)0x200d81c0;
  pfVar7 = afStack_1248;
  do {
    fVar24 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar6 = iVar6 + 1;
    *pfVar4 = *pfVar4 + fVar24;
    pfVar4 = pfVar4 + 1;
  } while (iVar6 != 0x24);
  FUN_0c43f290(0x200d81c0);
  func_0x0c4349c0(afStack_1248,0,0x90);
  afStack_1264[0] = -2.829013;
  afStack_1264[1] = 0.01846834;
  iStack_125c = iVar6;
  iStack_1258 = iVar6;
  func_0x0c40b1a0(0x2c79666c,0x2c797bcc,0x200d85c0,0x200d82e0,afStack_1264);
  afStack_1264[0] = -2.485482;
  afStack_1264[1] = 0.0168392;
  iStack_125c = iVar6;
  iStack_1258 = iVar6;
  func_0x0c40b1a0(0x2c79759c,0x2c797d7c,0x200d7460,afStack_1248,afStack_1264);
  pfVar7 = afStack_1248;
  iVar6 = 0;
  pfVar4 = pfVar7;
  do {
    fVar24 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    iVar6 = iVar6 + 1;
    *pfVar4 = fVar24 * *pfVar4;
    pfVar4 = pfVar4 + 1;
  } while (iVar6 != 0x24);
  iVar6 = 0;
  do {
    fVar24 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar6 = iVar6 + 1;
    *pfVar14 = *pfVar14 + fVar24;
    pfVar14 = pfVar14 + 1;
  } while (iVar6 != 0x24);
  iVar6 = 0;
  FUN_0c43f2c2(0x200d82e0);
  pfVar4 = (float *)0x200d7460;
  pfVar7 = (float *)0x200d81c0;
  do {
    fVar24 = (1.0 - *pfVar7) * pfVar7[0x48] + *pfVar7 * *pfVar4;
    iVar6 = iVar6 + 1;
    *pfStack_12b0 = fVar24;
    pfStack_12b0 = pfStack_12b0 + 1;
    *pfVar4 = fVar24;
    pfVar4 = pfVar4 + 1;
    pfVar7 = pfVar7 + 1;
  } while (iVar6 != 0x24);
  func_0x0c40ac18(0x3f0d28d3,0x200d7dc0,0x24);
  afStack_1248[0] = -3.449229;
  afStack_1248[1] = 0.02708002;
  uStack_123c = 0x12;
  iStack_1240 = iVar6;
  func_0x0c40b1a0(0x2c797e40,0x2c7980d0,0x200d7dc0,0x200d85c0,afStack_1248);
  func_0x0c40b470(0x200d85c0,0x2c7981d0,0x2c7982d0,0x12);
  func_0x0c40ac18(0x3f91ddd3,0x200d85c0,0x12);
  afStack_1248[0] = -4.284789;
  afStack_1248[1] = 0.03531781;
  iStack_1240 = 0x12;
  uStack_123c = 1;
  func_0x0c40b1a0(0x2c7983d4,0x2c7983f0,0x200d85c0,0x200d7dc0,afStack_1248);
  afStack_1248[0] = -1.387265;
  afStack_1248[1] = 0.007233345;
  iStack_1240 = 0x12;
  uStack_123c = 1;
  func_0x0c40b1a0(0x2c7983f4,0x2c798410,0x200d85c0,0x200d7dc4,afStack_1248);
  fVar24 = fRam200d7dc0 - 0.5;
  iVar6 = (int)((fVar24 * 256.0) / 1500.0 - 5.0);
  *param_3 = fVar24;
  param_3[1] = fRam200d7dc4;
  pfVar16 = pfVar16 + iVar6;
  fVar27 = *pfVar16;
  fVar25 = pfVar16[-1];
  fVar26 = pfVar16[1];
  if (((-1 < (int)((uint)((fVar27 - fVar25) * (fVar27 - fVar26) < 0.0) << 0x1f)) &&
      (fVar27 = (-fVar26 + fVar27 * 2.0) - fVar25,
      fVar27 = ((fVar26 - fVar25) / (fVar27 + fVar27) + (float)(longlong)iVar6 + 5.0) * 60.0 * 25.0
               * 0.00390625, fVar27 != fVar24 && fVar27 < fVar24 == (NAN(fVar27) || NAN(fVar24))))
     && ((int)((uint)(fVar27 - fVar24 < 5.0) << 0x1f) < 0)) {
    func_0x0c486028(fVar27);
    func_0x0c486028(fVar24);
    func_0x0c18b3e0(2,0x2c77f9b9,0x2c77f9a2,0x49,0x2c77f9b9);
    fVar24 = fVar27;
  }
  *param_3 = fVar24;
  return;
}


