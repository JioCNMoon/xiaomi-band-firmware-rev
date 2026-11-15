//  @ 0xc462a5a  (thumb)

void FUN_0c462a5a(undefined4 param_1,float *param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  ushort *puVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float *unaff_r4;
  float *unaff_r5;
  float *pfVar10;
  float *unaff_r6;
  int iVar11;
  int iVar12;
  int unaff_r7;
  int *piVar13;
  int *unaff_r8;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float in_s13;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  int iStack00000018;
  float *pfStack00000020;
  int iStack00000030;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  undefined4 in_stack_00000060;
  int in_stack_00000064;
  undefined4 in_stack_00000068;
  float in_stack_0000006c;
  undefined4 in_stack_00000070;
  int in_stack_00000074;
  int in_stack_00000078;
  float in_stack_00000084;
  float in_stack_00000088;
  undefined4 in_stack_0000008c;
  int in_stack_00000090;
  undefined4 in_stack_00000094;
  float in_stack_00000288;
  float in_stack_00000688;
  
  while( true ) {
    param_3 = param_3 + 1;
    unaff_r6 = unaff_r6 + 1;
    param_2 = param_2 + 1;
    if (param_3 == 3) break;
    piVar13 = unaff_r8 + 1;
    pfVar10 = (float *)*unaff_r8;
    iVar11 = 0;
    pfVar3 = pfVar10 + 0xfa;
    pfVar7 = pfVar10;
    do {
      fVar22 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      fVar22 = ABS(fVar22);
      if (fVar22 != in_s13 && fVar22 < in_s13 == (NAN(fVar22) || NAN(in_s13))) {
        iVar11 = iVar11 + 1;
        *param_2 = *param_2 + fVar22;
      }
    } while (pfVar7 != pfVar3);
    if (iVar11 != 0) {
      *param_2 = *param_2 / (float)(longlong)iVar11;
    }
    do {
      fVar22 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      fVar22 = ABS(fVar22);
      if (fVar22 != in_s13 && fVar22 < in_s13 == (NAN(fVar22) || NAN(in_s13))) {
        *unaff_r6 = *unaff_r6 + (fVar22 - *param_2) * (fVar22 - *param_2);
      }
    } while (pfVar10 != pfVar3);
    unaff_r8 = piVar13;
    if (1 < iVar11) {
      *unaff_r6 = *unaff_r6 / (float)(longlong)(iVar11 + -1);
    }
  }
  unaff_r4[0xa2] = in_stack_00000044;
  unaff_r4[0xa5] = in_stack_00000050;
  unaff_r4[0xa3] = in_stack_00000048;
  unaff_r4[0xa6] = in_stack_00000054;
  unaff_r4[0xa4] = in_stack_0000004c;
  unaff_r4[0xa7] = in_stack_00000058;
  if (param_4 == 1) {
    fVar28 = *unaff_r5;
    pfVar3 = unaff_r5 + 1;
    pfVar10 = unaff_r5 + 0x100;
    pfVar7 = pfVar3;
    fVar22 = fVar28;
    do {
      fVar26 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      bVar1 = fVar26 < fVar28 == (NAN(fVar26) || NAN(fVar28));
      fVar28 = (float)((uint)(fVar26 != fVar28 && bVar1) * (int)fVar26 +
                      (uint)(fVar26 == fVar28 || !bVar1) * (int)fVar28);
      if ((int)((uint)(fVar26 < fVar22) << 0x1f) < 0) {
        fVar22 = fVar26;
      }
    } while (pfVar7 != pfVar10);
    iVar11 = 0;
    fVar26 = -1.0;
    func_0x0c4349f0(&stack0x00000688);
    pfVar7 = (float *)&stack0x00000688;
    do {
      fVar27 = (*pfVar7 - fVar22) / (fVar28 - fVar22);
      *pfVar7 = fVar27;
      if (iVar11 != 0) {
        fVar27 = fVar27 - pfVar7[-1];
        if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
          fVar27 = -fVar27;
        }
        bVar1 = fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26));
        fVar26 = (float)((uint)(fVar27 != fVar26 && bVar1) * (int)fVar27 +
                        (uint)(fVar27 == fVar26 || !bVar1) * (int)fVar26);
      }
      iVar11 = iVar11 + 1;
      pfVar7 = pfVar7 + 1;
    } while (iVar11 != 0x100);
    fVar27 = (float)func_0x0c3f0db0(&stack0x00000688,0x100);
    fVar18 = (float)func_0x0c3f0dec(&stack0x00000688,0x100);
    fVar19 = (float)func_0x0c3f0dec(0x200dd9fc,0x100);
    fVar19 = fVar19 + fVar19;
    if ((fVar19 == 20.0 || fVar19 < 20.0 != NAN(fVar19)) &&
       (((int)((uint)(fVar27 < 0.5) << 0x1f) < 0 || ((int)((uint)(fVar18 < 0.2) << 0x1f) < 0)))) {
      *unaff_r5 = in_stack_00000688;
      pfVar7 = (float *)&stack0x0000068c;
      fVar27 = in_stack_00000688;
      do {
        fVar23 = *pfVar7;
        fVar27 = fVar23 - fVar27;
        fVar19 = fVar27;
        if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
          fVar19 = -fVar27;
        }
        iVar11 = (uint)(fVar18 * 0.5 < fVar19) << 0x1f;
        if (iVar11 < 0) {
          fVar27 = fVar27 * fVar18 * 0.5;
        }
        if (iVar11 < 0) {
          fVar19 = fVar27 / fVar26;
        }
        if (-1 < iVar11) {
          fVar27 = fVar27 + pfVar7[-1];
        }
        if (iVar11 < 0) {
          fVar27 = fVar19 + pfVar7[-1];
        }
        *pfVar3 = fVar27;
        pfVar3 = pfVar3 + 1;
        *pfVar7 = fVar27;
        pfVar7 = pfVar7 + 1;
        fVar27 = fVar23;
      } while (pfVar3 != pfVar10);
      fVar26 = (float)func_0x0c3f0d58();
      fVar27 = (float)func_0x0c3f0d84();
      pfVar7 = unaff_r5;
      do {
        *pfVar7 = fVar22 + (fVar28 - fVar22) * ((*pfVar7 - fVar27) / (fVar26 - fVar27));
        pfVar7 = pfVar7 + 1;
      } while (pfVar7 != pfVar10);
    }
  }
  if (unaff_r7 == 1) {
    func_0x0c18788a(0x200de814,0x200de364,300);
    func_0x0c18788a(0x200decc4,0x200de364,300);
  }
  else {
    if ((char)unaff_r7 != '\x02') {
      if ((char)unaff_r7 == '\x03') {
        iVar11 = 0;
        pfVar7 = (float *)0x200de364;
        do {
          iVar11 = iVar11 + 1;
          pfVar7[900] = (pfVar7[600] + pfVar7[300] + *pfVar7) / 3.0;
          pfVar7 = pfVar7 + 1;
        } while (iVar11 != 300);
      }
      goto LAB_0c462c3c;
    }
    iVar11 = 0;
    pfVar7 = (float *)0x200de364;
    do {
      iVar11 = iVar11 + 1;
      pfVar7[600] = (pfVar7[300] + *pfVar7) * 0.5;
      pfVar7 = pfVar7 + 1;
    } while (iVar11 != 300);
  }
  func_0x0c18788a(0x200df174,0x200de364,300);
LAB_0c462c3c:
  FUN_0c43efe8(0x200de414,&stack0x0000003c,&stack0x00000038);
  FUN_0c43efe8(0x200de8c4,&stack0x0000005c,&stack0x00000040);
  FUN_0c43efe8(0x200ded74,&stack0x00000088,&stack0x0000006c);
  FUN_0c43efe8(0x200df224,&stack0x00000688,&stack0x00000288);
  fVar22 = 1.0029463 / (in_stack_0000003c - in_stack_00000038);
  fVar28 = 0.91601735 / (in_stack_0000005c - in_stack_00000040);
  fVar26 = 0.9680271 / (in_stack_00000088 - in_stack_0000006c);
  fVar27 = 0.621128 / (in_stack_00000688 - in_stack_00000288);
  iVar11 = 0;
  pfVar7 = (float *)0x200de364;
  puVar5 = (ushort *)0x2c798802;
  do {
    iVar11 = iVar11 + 1;
    *pfVar7 = (float)puVar5[0x101] * 0.001169615 + -68.61864 +
              ((float)puVar5[1] * 0.0007237195 + -3.704681) *
              (-(fVar22 * in_stack_00000038) + pfVar7[0x2c] * fVar22 + pfVar7[0x158] * fVar28 +
               -(fVar28 * in_stack_00000040) + pfVar7[0x284] * fVar26 +
               -(fVar26 * in_stack_0000006c) + pfVar7[0x3b0] * fVar27 +
              -(fVar27 * in_stack_00000288));
    pfVar7 = pfVar7 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar11 != 0x100);
  iVar11 = 0;
  puVar5 = (ushort *)0x2c798c12;
  pfVar7 = (float *)0x200dd5fc;
  pfVar3 = (float *)0x200de764;
  do {
    fVar22 = (float)puVar5[1] * 4.014045e-05 + -0.6042728;
    fVar28 = (float)puVar5[0x101] * 0.000287811 + -8.793976;
    *pfVar3 = fVar28 + fVar22 * *pfVar7;
    pfVar3[0x100] = fVar28 + fVar22 * pfVar7[300];
    iVar11 = iVar11 + 1;
    pfVar3[0x200] = fVar28 + fVar22 * pfVar7[600];
    puVar5 = puVar5 + 1;
    pfVar7 = pfVar7 + 1;
    pfVar3 = pfVar3 + 1;
  } while (iVar11 != 0x100);
  pfVar10 = unaff_r4 + 0x12f;
  FUN_0c45a168(0x200de364,0x100,unaff_r4 + 0xed,1);
  FUN_0c45a168(0x200de50c,0x96,pfVar10,1);
  pfVar7 = unaff_r4 + 0x1b3;
  FUN_0c45a168(0x200de5d4,100,unaff_r4 + 0x171,1);
  FUN_0c45a168(0x200de764,0x100,pfVar7,0);
  FUN_0c45a168(0x200deb64,0x100,unaff_r4 + 0x1d2,0);
  FUN_0c45a168(0x200def64,0x100,unaff_r4 + 0x1f1,0);
  fVar26 = 1e-06;
  pfVar8 = unaff_r4 + 3;
  pfVar3 = unaff_r4 + 0xed;
  fVar22 = fVar26;
  fVar28 = fVar26;
  do {
    fVar27 = *pfVar3;
    pfVar16 = pfVar3 + 1;
    bVar1 = fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26));
    fVar26 = (float)((uint)bVar1 * (int)fVar27 + (uint)!bVar1 * (int)fVar26);
    fVar27 = pfVar3[0x42];
    bVar1 = fVar27 < fVar22 == (NAN(fVar27) || NAN(fVar22));
    fVar22 = (float)((uint)bVar1 * (int)fVar27 + (uint)!bVar1 * (int)fVar22);
    fVar27 = pfVar3[0x84];
    bVar1 = fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28));
    fVar28 = (float)((uint)bVar1 * (int)fVar27 + (uint)!bVar1 * (int)fVar28);
    pfVar3 = pfVar16;
  } while (pfVar10 != pfVar16);
  pfVar3 = pfVar8;
  do {
    *pfVar3 = (pfVar3[0xea] / fVar26) * 20.0;
    pfVar3 = pfVar3 + 1;
  } while (unaff_r4 + 0x45 != pfVar3);
  iVar11 = 0;
  do {
    iVar6 = iVar11 >> 1;
    pfVar8[iVar6 + 0xa5] = (*pfVar10 / fVar22) * 20.0;
    iVar11 = iVar11 + 2;
    (pfVar8 + iVar6 + 0xa5)[0x21] = (pfVar10[0x42] / fVar28) * 20.0;
    pfVar10 = pfVar10 + 2;
  } while (iVar11 != 0x42);
  fVar26 = 1e-06;
  pfVar3 = pfVar7;
  fVar22 = fVar26;
  fVar28 = fVar26;
  do {
    fVar27 = *pfVar3;
    pfVar10 = pfVar3 + 1;
    bVar1 = fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26));
    fVar26 = (float)((uint)bVar1 * (int)fVar27 + (uint)!bVar1 * (int)fVar26);
    fVar27 = pfVar3[0x1f];
    bVar1 = fVar27 < fVar22 == (NAN(fVar27) || NAN(fVar22));
    fVar22 = (float)((uint)bVar1 * (int)fVar27 + (uint)!bVar1 * (int)fVar22);
    fVar27 = pfVar3[0x3e];
    bVar1 = fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28));
    fVar28 = (float)((uint)bVar1 * (int)fVar27 + (uint)!bVar1 * (int)fVar28);
    pfVar3 = pfVar10;
  } while (unaff_r4 + 0x1d2 != pfVar10);
  pfVar3 = unaff_r4 + 0x45;
  do {
    *pfVar3 = (*pfVar7 / fVar26) * 20.0;
    pfVar10 = pfVar3 + 1;
    pfVar3[0x1f] = (pfVar7[0x1f] / fVar22) * 20.0;
    pfVar3[0x3e] = (pfVar7[0x3e] / fVar28) * 20.0;
    pfVar7 = pfVar7 + 1;
    pfVar3 = pfVar10;
  } while (unaff_r4 + 100 != pfVar10);
  fVar28 = 0.0;
  iVar11 = 0;
  pfVar7 = (float *)0x200dd7a0;
  fVar22 = fVar28;
  do {
    fVar26 = (float)func_0x0c487eb0(pfVar7[300] * pfVar7[300] + *pfVar7 * *pfVar7 +
                                    pfVar7[600] * pfVar7[600]);
    if (iVar11 != 0) {
      fVar28 = fVar28 + ABS(fVar26 - fVar22);
    }
    iVar11 = iVar11 + 1;
    pfVar7 = pfVar7 + 1;
    fVar22 = fVar26;
  } while (iVar11 != 0x97);
  func_0x0c4349c0(&stack0x00000288,0,0x400);
  func_0x0c4349c0(&stack0x00000688,0,0xc00);
  fVar22 = (float)func_0x0c3f0db0();
  fVar26 = (float)func_0x0c3f0dec();
  fVar27 = (float)func_0x0c3f0db0(0x200dd5fc,0x100);
  fVar18 = (float)func_0x0c3f0db0(0x200ddaac,0x100);
  fVar19 = (float)func_0x0c3f0db0(0x200ddf5c,0x100);
  fVar23 = (float)func_0x0c3f0dec(0x200dd5fc,0x100);
  fVar20 = (float)func_0x0c3f0dec(0x200ddaac,0x100);
  fVar21 = (float)func_0x0c3f0dec(0x200ddf5c,0x100);
  pfVar7 = (float *)&stack0x00000288;
  pfVar16 = (float *)&stack0x00000688;
  pfVar10 = unaff_r5 + 0x100;
  pfVar3 = (float *)0x200dd5fc;
  do {
    fVar24 = *unaff_r5;
    unaff_r5 = unaff_r5 + 1;
    fVar25 = *pfVar3;
    *pfVar7 = (fVar24 - fVar22) / fVar26;
    pfVar7 = pfVar7 + 1;
    fVar24 = pfVar3[300];
    *pfVar16 = (fVar25 - fVar27) / fVar23;
    fVar25 = pfVar3[600];
    pfVar16[1] = (fVar24 - fVar18) / fVar20;
    pfVar16[2] = (fVar25 - fVar19) / fVar21;
    pfVar16 = pfVar16 + 3;
    pfVar3 = pfVar3 + 1;
  } while (pfVar10 != unaff_r5);
  func_0x0c40ac9c(0x2c792d24,&stack0x00000288,0x200d9dc0,0x100);
  func_0x0c40ac9c(0x2c791854,0x200d9dc0,0x200d9dc0,0x40);
  func_0x0c40ac9c(0x2c78fa88,0x200d9dc0,0x200d9dc0,0x10);
  osThreadCreate(0x200d9dc0,0x30,4);
  FUN_0c43f1c4(0x200d9dc0,0x2c792640,0x30,0x200e1cec);
  func_0x0c40ac9c(0x2c792d34,&stack0x00000688,0x200d9dc0,0x100);
  func_0x0c40ac9c(0x2c791864,0x200d9dc0,0x200d9dc0,0x40);
  func_0x0c40ac9c(0x2c78fa98,0x200d9dc0,0x200d9dc0,0x10);
  osThreadCreate(0x200d9dc0,0x20,4);
  FUN_0c43f1c4(0x200d9dc0,0x2c798540,0x20,0x200e1b90);
  pfVar3 = unaff_r4 + 0xa2;
  pfVar7 = &stack0x0000006c;
  do {
    fVar22 = *pfVar3;
    fVar26 = pfVar3[1];
    pfVar3 = pfVar3 + 2;
    *pfVar7 = fVar22;
    pfVar7[1] = fVar26;
    pfVar7 = pfVar7 + 2;
  } while (pfVar3 != unaff_r4 + 0xa8);
  in_stack_00000084 = fVar28;
  func_0x0c40b594(unaff_r4 + 0x45,0x200d7dc0,0x2c782f64,&stack0x0000006c);
  func_0x0c40b594(unaff_r4 + 100,0x200d7e40,0x2c782f64);
  func_0x0c40b594(unaff_r4 + 0x83,0x200d7ec0,0x2c782f64);
  func_0x0c4349f0(0x200d7f40,0x200e1cec,0x80);
  func_0x0c4349f0(0x200d7fc0,0x200e1b90,0x80);
  in_stack_00000090 = 0x42;
  in_stack_00000094 = 0x20;
  in_stack_00000088 = -10.23329;
  in_stack_0000008c = 0x399ab3c9;
  func_0x0c40b31c(0x2c781d58,0x2c782de0,pfVar8,0x200d8040);
  func_0x0c40b470(0x200d8040,0x2c782e60,0x2c782ee0,0x20);
  func_0x0c40ac18(0x3f5504c8,0x200d8040,0x20);
  func_0x0c40b53c(pfVar3,0x200d80c0,0x2c78427c);
  func_0x0c40b53c(unaff_r4 + 0xc9,0x200d8140,0x2c7838b0);
  iStack00000018 = 0x2c786fb8;
  iVar11 = 0x2c7881c0;
  iVar6 = 0x2c785e30;
  iStack00000030 = 0;
  do {
    iVar15 = 0;
    iVar12 = iVar11 + -0x3578;
    do {
      iVar9 = 0;
      iVar14 = 0x200d87c0;
      do {
        iVar2 = iVar9 * 0x80 + 0x200d7dc0;
        pfStack00000020 = (float *)0x200d7dc0;
        func_0x0c40b2ec(iVar2,iVar14,iVar12);
        func_0x0c40b2ec(iVar2,iVar14 + -0x200,iVar12 + 0x4a0);
        func_0x0c40b2ec(iVar2,iVar14 + -0x100,iVar12 + 0x940);
        iVar14 = iVar14 + 0x20;
        iVar9 = iVar9 + 1;
      } while (iVar9 != 8);
      iVar9 = 0;
      func_0x0c4349c0(&stack0x00000088,0,0x100);
      do {
        iVar14 = 0;
        pfVar7 = (float *)((int)&stack0x00000088 + iVar9);
        do {
          fVar22 = 0.0;
          iVar2 = 0;
          pfVar3 = (float *)(iVar9 + 0x200d85c0);
          do {
            fVar28 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            iVar2 = iVar2 + 1;
            fVar22 = fVar22 + fVar28 * *(float *)((int)pfVar3 + (iVar14 - iVar9) + 0xfc);
          } while (iVar2 != 8);
          fVar28 = (float)func_0x0c487eb0(0x41000000);
          iVar14 = iVar14 + 0x20;
          *pfVar7 = fVar22 / fVar28;
          pfVar7 = pfVar7 + 1;
        } while (iVar14 != 0x100);
        iVar9 = iVar9 + 0x20;
      } while (iVar9 != 0x100);
      iVar9 = 0;
      pfVar7 = &stack0x00000088;
      do {
        fVar22 = *pfVar7;
        pfVar3 = pfVar7 + 1;
        pfVar10 = pfVar7 + 8;
        do {
          fVar28 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          if ((int)((uint)(fVar22 < fVar28) << 0x1f) < 0) {
            fVar22 = fVar28;
          }
        } while (pfVar10 != pfVar3);
        fVar28 = 0.0;
        pfVar3 = pfVar7;
        do {
          fVar26 = (float)func_0x0c48c028(*pfVar3 - fVar22);
          *pfVar3 = fVar26;
          pfVar3 = pfVar3 + 1;
          fVar28 = fVar28 + fVar26;
        } while (pfVar10 != pfVar3);
        do {
          *pfVar7 = *pfVar7 / fVar28;
          pfVar7 = pfVar7 + 1;
        } while (pfVar10 != pfVar7);
        iVar9 = iVar9 + 1;
      } while (iVar9 != 8);
      iVar9 = 0;
      iVar14 = iVar15 << 3;
      do {
        iVar2 = 0;
        pfVar7 = (float *)(iVar14 * 4 + 0x200d81c0);
        do {
          *pfVar7 = 0.0;
          pfVar3 = (float *)((int)&stack0x00000088 + iVar9);
          iVar17 = 0;
          pfVar10 = pfVar7 + 1 + (0x17f - iVar14);
          do {
            fVar22 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            iVar17 = iVar17 + 1;
            *pfVar7 = *pfVar7 + fVar22 * *pfVar10;
            pfVar10 = pfVar10 + 8;
          } while (iVar17 != 8);
          iVar2 = iVar2 + 1;
          pfVar7 = pfVar7 + 1;
        } while (iVar2 != 8);
        iVar9 = iVar9 + 0x20;
        iVar14 = iVar14 + 0x20;
      } while (iVar9 != 0x100);
      iVar15 = iVar15 + 1;
      iVar12 = iVar12 + 0x128;
    } while (iVar15 != 4);
    pfVar7 = pfStack00000020;
    do {
      in_stack_00000090 = 0x20;
      in_stack_00000094 = 0x20;
      in_stack_00000088 = *(float *)(iVar6 + -8);
      in_stack_0000008c = *(undefined4 *)(iVar6 + -4);
      pfVar10 = pfVar7 + 0x100;
      func_0x0c40b1a0(iVar11 + -0x2798,iVar6,pfVar10,pfVar7 + 0x200);
      FUN_0c43f1f0(pfVar7 + 0x200,pfVar7,iVar11 + -0x2310,iVar11 + -0x2290);
      func_0x0c4349c0(&stack0x00000088,0,0x200);
      in_stack_00000064 = 0x20;
      in_stack_00000068 = 0x80;
      in_stack_0000005c = *(float *)(iStack00000018 + -8);
      in_stack_00000060 = *(undefined4 *)(iStack00000018 + -4);
      func_0x0c40b1a0(iVar11 + -0x2210,iStack00000018,pfVar7,&stack0x00000088);
      in_stack_00000064 = 0;
      pfVar3 = &stack0x00000088;
      do {
        in_stack_00000064 = in_stack_00000064 + 1;
        if ((int)((uint)(*pfVar3 < 0.0) << 0x1f) < 0) {
          *pfVar3 = 0.0;
        }
        pfVar3 = pfVar3 + 1;
      } while (in_stack_00000064 != 0x80);
      in_stack_00000068 = 0x20;
      in_stack_0000005c = *(float *)(iVar11 + -8);
      in_stack_00000060 = *(undefined4 *)(iVar11 + -4);
      func_0x0c40b1a0(iVar11 + -0x1008,iVar11,&stack0x00000088,pfVar10);
      FUN_0c43f1f0(pfVar10,pfVar7,iVar11 + 0x80,iVar11 + 0x100);
      pfVar7 = pfVar7 + 0x20;
    } while (pfVar7 != (float *)0x200d81c0);
    iVar11 = iVar11 + 0x36f8;
    iStack00000018 = iStack00000018 + 0x36f8;
    iVar6 = iVar6 + 0x36f8;
    iStack00000030 = iStack00000030 + 0x36f8;
  } while (iStack00000030 != 0x6df0);
  iVar11 = 0;
  pfVar7 = (float *)0x200d81c0;
  do {
    iVar6 = 0;
    *pfVar7 = 0.0;
    pfVar3 = pfVar7 + -0x100;
    do {
      iVar6 = iVar6 + 1;
      *pfVar7 = *pfVar7 + *pfVar3;
      pfVar3 = pfVar3 + 0x20;
    } while (iVar6 != 8);
    iVar11 = iVar11 + 1;
    pfVar7 = pfVar7 + 1;
  } while (iVar11 != 0x20);
  in_stack_00000090 = 0;
  pfVar7 = (float *)0x200d81c0;
  do {
    in_stack_00000090 = in_stack_00000090 + 1;
    *pfVar7 = *pfVar7 * 0.125;
    pfVar7 = pfVar7 + 1;
  } while (in_stack_00000090 != 0x20);
  in_stack_00000088 = -2.393104;
  in_stack_0000008c = 0x3c8c01d1;
  in_stack_00000094 = 0x40;
  func_0x0c40b1a0(0x2c78ba38,0x2c78c240,0x200d81c0);
  func_0x0c40b470(0x200d7dc0,0x2c78c340,0x2c78c440,0x40);
  func_0x0c40ac18(0x3debde75,0x200d7dc0,0x40);
  in_stack_00000090 = 7;
  in_stack_00000094 = 3;
  in_stack_00000088 = -2.605765;
  in_stack_0000008c = 0x38b6f0ce;
  func_0x0c40b31c(0x2c78c544,0x2c78c578,&stack0x0000006c,0x200d7ec0);
  func_0x0c40b470(0x200d7ec0,0x2c78c584,0x2c78c590,3);
  func_0x0c40ac18(0x3e862652,0x200d7ec0,3);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_00000074 = 0x43;
  in_stack_00000078 = 0x24;
  pfVar10 = (float *)0x200d8250;
  in_stack_0000006c = -2.233334;
  in_stack_00000070 = 0x3c83fa96;
  func_0x0c40b1a0(0x2c792d44,0x2c7958b8,0x200d7dc0,0x200d8250);
  in_stack_0000006c = -2.37729;
  in_stack_00000074 = 0x24;
  in_stack_00000078 = 0x24;
  in_stack_00000070 = 0x3c86f847;
  func_0x0c40b1a0(0x2c794988,0x2c795a68,0x200d73d0,&stack0x00000088);
  pfVar16 = (float *)0x200d8250;
  pfVar3 = (float *)0x200d8250;
  iVar11 = 0;
  pfVar7 = &stack0x00000088;
  do {
    fVar22 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar11 = iVar11 + 1;
    *pfVar3 = *pfVar3 + fVar22;
    pfVar3 = pfVar3 + 1;
  } while (iVar11 != 0x24);
  FUN_0c43f290(0x200d8250);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_00000074 = 0x43;
  in_stack_0000006c = -2.16581;
  in_stack_00000070 = 0x3c7940be;
  in_stack_00000078 = iVar11;
  func_0x0c40b1a0(0x2c7936b0,0x2c795948,0x200d7dc0);
  iVar6 = 0;
  in_stack_0000006c = -2.46672;
  in_stack_00000070 = 0x3c860b47;
  in_stack_00000074 = iVar11;
  in_stack_00000078 = iVar11;
  func_0x0c40b1a0(0x2c794e98,0x2c795af8,0x200d73d0,&stack0x00000088);
  pfVar3 = (float *)0x200d81c0;
  pfVar7 = &stack0x00000088;
  do {
    fVar22 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar6 = iVar6 + 1;
    *pfVar3 = *pfVar3 + fVar22;
    pfVar3 = pfVar3 + 1;
  } while (iVar6 != 0x24);
  FUN_0c43f290(0x200d81c0);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_00000074 = 0x43;
  in_stack_0000006c = -1.526996;
  in_stack_00000070 = 0x3c361216;
  in_stack_00000078 = iVar6;
  func_0x0c40b1a0(0x2c79401c,0x2c7959d8,0x200d7dc0);
  in_stack_0000006c = -2.165633;
  in_stack_00000070 = 0x3c8ebe6a;
  in_stack_00000074 = iVar6;
  in_stack_00000078 = iVar6;
  func_0x0c40b1a0(0x2c7953a8,0x2c795b88,0x200d73d0,&stack0x00000088);
  pfVar7 = &stack0x00000088;
  pfVar4 = (float *)0x200d8250;
  iVar11 = 0;
  pfVar3 = pfVar7;
  do {
    fVar22 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    iVar11 = iVar11 + 1;
    *pfVar3 = fVar22 * *pfVar3;
    pfVar3 = pfVar3 + 1;
  } while (iVar11 != 0x24);
  pfVar4 = (float *)0x200d82e0;
  iVar11 = 0;
  pfVar3 = (float *)0x200d82e0;
  do {
    fVar22 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar11 = iVar11 + 1;
    *pfVar3 = *pfVar3 + fVar22;
    pfVar3 = pfVar3 + 1;
  } while (iVar11 != 0x24);
  iVar11 = 0;
  FUN_0c43f2c2(0x200d82e0);
  pfVar3 = (float *)0x200d73d0;
  pfVar7 = (float *)0x200d81c0;
  do {
    fVar22 = (1.0 - *pfVar7) * pfVar7[0x48] + *pfVar7 * *pfVar3;
    iVar11 = iVar11 + 1;
    pfVar7[0x100] = fVar22;
    *pfVar3 = fVar22;
    pfVar3 = pfVar3 + 1;
    pfVar7 = pfVar7 + 1;
  } while (iVar11 != 0x24);
  func_0x0c40ac18(0x3eb18f60,0x200d85c0,0x24);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_0000006c = -3.045568;
  in_stack_00000070 = 0x3cc503f0;
  in_stack_00000074 = iVar11;
  in_stack_00000078 = iVar11;
  func_0x0c40b1a0(0x2c795c4c,0x2c797aac,0x200d85c0);
  in_stack_0000006c = -2.890996;
  in_stack_00000070 = 0x3ca4fe01;
  iVar6 = 0;
  in_stack_00000074 = iVar11;
  in_stack_00000078 = iVar11;
  func_0x0c40b1a0(0x2c796b7c,0x2c797c5c,0x200d7460,&stack0x00000088);
  pfVar7 = &stack0x00000088;
  do {
    fVar22 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar6 = iVar6 + 1;
    *pfVar10 = *pfVar10 + fVar22;
    pfVar10 = pfVar10 + 1;
  } while (iVar6 != 0x24);
  FUN_0c43f290(0x200d8250);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_0000006c = -4.026608;
  in_stack_00000070 = 0x3cd9bf9f;
  in_stack_00000074 = iVar6;
  in_stack_00000078 = iVar6;
  func_0x0c40b1a0(0x2c79615c,0x2c797b3c,0x200d85c0);
  iVar11 = 0;
  in_stack_0000006c = -4.151861;
  in_stack_00000070 = 0x3d27aba0;
  in_stack_00000074 = iVar6;
  in_stack_00000078 = iVar6;
  func_0x0c40b1a0(0x2c79708c,0x2c797cec,0x200d7460,&stack0x00000088);
  pfVar3 = (float *)0x200d81c0;
  pfVar7 = &stack0x00000088;
  do {
    fVar22 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar11 = iVar11 + 1;
    *pfVar3 = *pfVar3 + fVar22;
    pfVar3 = pfVar3 + 1;
  } while (iVar11 != 0x24);
  FUN_0c43f290(0x200d81c0);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_0000006c = -2.829013;
  in_stack_00000070 = 0x3c974aeb;
  in_stack_00000074 = iVar11;
  in_stack_00000078 = iVar11;
  func_0x0c40b1a0(0x2c79666c,0x2c797bcc,0x200d85c0);
  in_stack_0000006c = -2.485482;
  in_stack_00000070 = 0x3c89f25d;
  in_stack_00000074 = iVar11;
  in_stack_00000078 = iVar11;
  func_0x0c40b1a0(0x2c79759c,0x2c797d7c,0x200d7460,&stack0x00000088);
  pfVar7 = &stack0x00000088;
  iVar11 = 0;
  pfVar3 = pfVar7;
  do {
    fVar22 = *pfVar16;
    pfVar16 = pfVar16 + 1;
    iVar11 = iVar11 + 1;
    *pfVar3 = fVar22 * *pfVar3;
    pfVar3 = pfVar3 + 1;
  } while (iVar11 != 0x24);
  iVar11 = 0;
  do {
    fVar22 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar11 = iVar11 + 1;
    *pfVar4 = *pfVar4 + fVar22;
    pfVar4 = pfVar4 + 1;
  } while (iVar11 != 0x24);
  iVar11 = 0;
  FUN_0c43f2c2(0x200d82e0);
  pfVar3 = (float *)0x200d7460;
  pfVar7 = (float *)0x200d81c0;
  do {
    fVar22 = (1.0 - *pfVar7) * pfVar7[0x48] + *pfVar7 * *pfVar3;
    iVar11 = iVar11 + 1;
    *pfStack00000020 = fVar22;
    pfStack00000020 = pfStack00000020 + 1;
    *pfVar3 = fVar22;
    pfVar3 = pfVar3 + 1;
    pfVar7 = pfVar7 + 1;
  } while (iVar11 != 0x24);
  func_0x0c40ac18(0x3f0d28d3,0x200d7dc0,0x24);
  in_stack_00000088 = -3.449229;
  in_stack_0000008c = 0x3cddd6eb;
  in_stack_00000094 = 0x12;
  in_stack_00000090 = iVar11;
  func_0x0c40b1a0(0x2c797e40,0x2c7980d0,0x200d7dc0,0x200d85c0);
  func_0x0c40b470(0x200d85c0,0x2c7981d0,0x2c7982d0,0x12);
  func_0x0c40ac18(0x3f91ddd3,0x200d85c0,0x12);
  in_stack_00000088 = -4.284789;
  in_stack_0000008c = 0x3d10a968;
  in_stack_00000090 = 0x12;
  in_stack_00000094 = 1;
  func_0x0c40b1a0(0x2c7983d4,0x2c7983f0,0x200d85c0,0x200d7dc0);
  in_stack_00000088 = -1.387265;
  in_stack_0000008c = 0x3bed05b2;
  in_stack_00000090 = 0x12;
  in_stack_00000094 = 1;
  func_0x0c40b1a0(0x2c7983f4,0x2c798410,0x200d85c0,0x200d7dc4);
  fVar22 = fRam200d7dc0 - 0.5;
  iVar11 = (int)((fVar22 * 256.0) / 1500.0 - 5.0);
  *unaff_r4 = fVar22;
  unaff_r4[1] = fRam200d7dc4;
  pfVar8 = pfVar8 + iVar11;
  fVar28 = *pfVar8;
  fVar26 = pfVar8[-1];
  fVar27 = pfVar8[1];
  if (((-1 < (int)((uint)((fVar28 - fVar26) * (fVar28 - fVar27) < 0.0) << 0x1f)) &&
      (fVar28 = (-fVar27 + fVar28 * 2.0) - fVar26,
      fVar28 = ((fVar27 - fVar26) / (fVar28 + fVar28) + (float)(longlong)iVar11 + 5.0) * 60.0 * 25.0
               * 0.00390625, fVar28 != fVar22 && fVar28 < fVar22 == (NAN(fVar28) || NAN(fVar22))))
     && ((int)((uint)(fVar28 - fVar22 < 5.0) << 0x1f) < 0)) {
    func_0x0c486028(fVar28);
    func_0x0c486028(fVar22);
    func_0x0c18b3e0(2,0x2c77f9b9,0x2c77f9a2,0x49);
    fVar22 = fVar28;
  }
  *unaff_r4 = fVar22;
  return;
}


