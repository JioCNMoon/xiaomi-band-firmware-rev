// FUN_0c462a5a @ 0xc462a5a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c462a5a(undefined4 param_1,float *param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  ushort *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *unaff_r4;
  float *unaff_r5;
  float *unaff_r6;
  int iVar10;
  int iVar11;
  int unaff_r7;
  int *piVar12;
  int *unaff_r8;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float in_s13;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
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
    piVar12 = unaff_r8 + 1;
    pfVar9 = (float *)*unaff_r8;
    iVar10 = 0;
    pfVar3 = pfVar9 + 0xfa;
    pfVar6 = pfVar9;
    do {
      fVar21 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      fVar21 = ABS(fVar21);
      if (fVar21 != in_s13 && fVar21 < in_s13 == (NAN(fVar21) || NAN(in_s13))) {
        iVar10 = iVar10 + 1;
        *param_2 = *param_2 + fVar21;
      }
    } while (pfVar6 != pfVar3);
    if (iVar10 != 0) {
      *param_2 = *param_2 / (float)(longlong)iVar10;
    }
    do {
      fVar21 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      fVar21 = ABS(fVar21);
      if (fVar21 != in_s13 && fVar21 < in_s13 == (NAN(fVar21) || NAN(in_s13))) {
        *unaff_r6 = *unaff_r6 + (fVar21 - *param_2) * (fVar21 - *param_2);
      }
    } while (pfVar9 != pfVar3);
    unaff_r8 = piVar12;
    if (1 < iVar10) {
      *unaff_r6 = *unaff_r6 / (float)(longlong)(iVar10 + -1);
    }
  }
  unaff_r4[0xa2] = in_stack_00000044;
  unaff_r4[0xa5] = in_stack_00000050;
  unaff_r4[0xa3] = in_stack_00000048;
  unaff_r4[0xa6] = in_stack_00000054;
  unaff_r4[0xa4] = in_stack_0000004c;
  unaff_r4[0xa7] = in_stack_00000058;
  if (param_4 == 1) {
    fVar27 = *unaff_r5;
    pfVar3 = unaff_r5 + 1;
    pfVar9 = unaff_r5 + 0x100;
    pfVar6 = pfVar3;
    fVar21 = fVar27;
    do {
      fVar25 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      bVar1 = fVar25 < fVar27 == (NAN(fVar25) || NAN(fVar27));
      fVar27 = (float)((uint)(fVar25 != fVar27 && bVar1) * (int)fVar25 +
                      (uint)(fVar25 == fVar27 || !bVar1) * (int)fVar27);
      if ((int)((uint)(fVar25 < fVar21) << 0x1f) < 0) {
        fVar21 = fVar25;
      }
    } while (pfVar6 != pfVar9);
    iVar10 = 0;
    fVar25 = -1.0;
    func_0x0c4349f0(&stack0x00000688);
    pfVar6 = (float *)&stack0x00000688;
    do {
      fVar26 = (*pfVar6 - fVar21) / (fVar27 - fVar21);
      *pfVar6 = fVar26;
      if (iVar10 != 0) {
        fVar26 = fVar26 - pfVar6[-1];
        if (fVar26 == 0.0 || fVar26 < 0.0 != NAN(fVar26)) {
          fVar26 = -fVar26;
        }
        bVar1 = fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25));
        fVar25 = (float)((uint)(fVar26 != fVar25 && bVar1) * (int)fVar26 +
                        (uint)(fVar26 == fVar25 || !bVar1) * (int)fVar25);
      }
      iVar10 = iVar10 + 1;
      pfVar6 = pfVar6 + 1;
    } while (iVar10 != 0x100);
    fVar26 = (float)FUN_0c3f0db0(&stack0x00000688,0x100);
    fVar17 = (float)FUN_0c3f0dec(&stack0x00000688,0x100);
    fVar18 = (float)FUN_0c3f0dec(0x200dd9fc,0x100);
    fVar18 = fVar18 + fVar18;
    if ((fVar18 == 20.0 || fVar18 < 20.0 != NAN(fVar18)) &&
       (((int)((uint)(fVar26 < 0.5) << 0x1f) < 0 || ((int)((uint)(fVar17 < 0.2) << 0x1f) < 0)))) {
      *unaff_r5 = in_stack_00000688;
      pfVar6 = (float *)&stack0x0000068c;
      fVar26 = in_stack_00000688;
      do {
        fVar22 = *pfVar6;
        fVar26 = fVar22 - fVar26;
        fVar18 = fVar26;
        if (fVar26 == 0.0 || fVar26 < 0.0 != NAN(fVar26)) {
          fVar18 = -fVar26;
        }
        iVar10 = (uint)(fVar17 * 0.5 < fVar18) << 0x1f;
        if (iVar10 < 0) {
          fVar26 = fVar26 * fVar17 * 0.5;
        }
        if (iVar10 < 0) {
          fVar18 = fVar26 / fVar25;
        }
        if (-1 < iVar10) {
          fVar26 = fVar26 + pfVar6[-1];
        }
        if (iVar10 < 0) {
          fVar26 = fVar18 + pfVar6[-1];
        }
        *pfVar3 = fVar26;
        pfVar3 = pfVar3 + 1;
        *pfVar6 = fVar26;
        pfVar6 = pfVar6 + 1;
        fVar26 = fVar22;
      } while (pfVar3 != pfVar9);
      fVar25 = (float)FUN_0c3f0d58();
      fVar26 = (float)FUN_0c3f0d84();
      pfVar6 = unaff_r5;
      do {
        *pfVar6 = fVar21 + (fVar27 - fVar21) * ((*pfVar6 - fVar26) / (fVar25 - fVar26));
        pfVar6 = pfVar6 + 1;
      } while (pfVar6 != pfVar9);
    }
  }
  if (unaff_r7 == 1) {
    FUN_0c18788a(0x200de814,0x200de364,300);
    FUN_0c18788a(0x200decc4,0x200de364,300);
  }
  else {
    if ((char)unaff_r7 != '\x02') {
      if ((char)unaff_r7 == '\x03') {
        iVar10 = 0;
        pfVar6 = (float *)0x200de364;
        do {
          iVar10 = iVar10 + 1;
          pfVar6[900] = (pfVar6[600] + pfVar6[300] + *pfVar6) / 3.0;
          pfVar6 = pfVar6 + 1;
        } while (iVar10 != 300);
      }
      goto LAB_0c462c3c;
    }
    iVar10 = 0;
    pfVar6 = (float *)0x200de364;
    do {
      iVar10 = iVar10 + 1;
      pfVar6[600] = (pfVar6[300] + *pfVar6) * 0.5;
      pfVar6 = pfVar6 + 1;
    } while (iVar10 != 300);
  }
  FUN_0c18788a(0x200df174,0x200de364,300);
LAB_0c462c3c:
  FUN_0c43efe8(0x200de414,&stack0x0000003c,&stack0x00000038);
  FUN_0c43efe8(0x200de8c4,&stack0x0000005c,&stack0x00000040);
  FUN_0c43efe8(0x200ded74,&stack0x00000088,&stack0x0000006c);
  FUN_0c43efe8(0x200df224,&stack0x00000688,&stack0x00000288);
  fVar21 = 1.0029463 / (in_stack_0000003c - in_stack_00000038);
  fVar27 = 0.91601735 / (in_stack_0000005c - in_stack_00000040);
  fVar25 = 0.9680271 / (in_stack_00000088 - in_stack_0000006c);
  fVar26 = 0.621128 / (in_stack_00000688 - in_stack_00000288);
  iVar10 = 0;
  pfVar6 = (float *)0x200de364;
  puVar4 = (ushort *)0x2c798802;
  do {
    iVar10 = iVar10 + 1;
    *pfVar6 = (float)puVar4[0x101] * 0.001169615 + -68.61864 +
              ((float)puVar4[1] * 0.0007237195 + -3.704681) *
              (-(fVar21 * in_stack_00000038) + pfVar6[0x2c] * fVar21 + pfVar6[0x158] * fVar27 +
               -(fVar27 * in_stack_00000040) + pfVar6[0x284] * fVar25 +
               -(fVar25 * in_stack_0000006c) + pfVar6[0x3b0] * fVar26 +
              -(fVar26 * in_stack_00000288));
    pfVar6 = pfVar6 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar10 != 0x100);
  iVar10 = 0;
  puVar4 = (ushort *)0x2c798c12;
  pfVar6 = (float *)0x200dd5fc;
  pfVar3 = (float *)0x200de764;
  do {
    fVar21 = (float)puVar4[1] * 4.014045e-05 + -0.6042728;
    fVar27 = (float)puVar4[0x101] * 0.000287811 + -8.793976;
    *pfVar3 = fVar27 + fVar21 * *pfVar6;
    pfVar3[0x100] = fVar27 + fVar21 * pfVar6[300];
    iVar10 = iVar10 + 1;
    pfVar3[0x200] = fVar27 + fVar21 * pfVar6[600];
    puVar4 = puVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar3 = pfVar3 + 1;
  } while (iVar10 != 0x100);
  pfVar9 = unaff_r4 + 0x12f;
  FUN_0c45a168(0x200de364,0x100,unaff_r4 + 0xed,1);
  FUN_0c45a168(0x200de50c,0x96,pfVar9,1);
  pfVar6 = unaff_r4 + 0x1b3;
  FUN_0c45a168(0x200de5d4,100,unaff_r4 + 0x171,1);
  FUN_0c45a168(0x200de764,0x100,pfVar6,0);
  FUN_0c45a168(0x200deb64,0x100,unaff_r4 + 0x1d2,0);
  FUN_0c45a168(0x200def64,0x100,unaff_r4 + 0x1f1,0);
  fVar25 = 1e-06;
  pfVar7 = unaff_r4 + 3;
  pfVar3 = unaff_r4 + 0xed;
  fVar21 = fVar25;
  fVar27 = fVar25;
  do {
    fVar26 = *pfVar3;
    pfVar15 = pfVar3 + 1;
    bVar1 = fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25));
    fVar25 = (float)((uint)bVar1 * (int)fVar26 + (uint)!bVar1 * (int)fVar25);
    fVar26 = pfVar3[0x42];
    bVar1 = fVar26 < fVar21 == (NAN(fVar26) || NAN(fVar21));
    fVar21 = (float)((uint)bVar1 * (int)fVar26 + (uint)!bVar1 * (int)fVar21);
    fVar26 = pfVar3[0x84];
    bVar1 = fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27));
    fVar27 = (float)((uint)bVar1 * (int)fVar26 + (uint)!bVar1 * (int)fVar27);
    pfVar3 = pfVar15;
  } while (pfVar9 != pfVar15);
  pfVar3 = pfVar7;
  do {
    *pfVar3 = (pfVar3[0xea] / fVar25) * 20.0;
    pfVar3 = pfVar3 + 1;
  } while (unaff_r4 + 0x45 != pfVar3);
  iVar10 = 0;
  do {
    iVar5 = iVar10 >> 1;
    pfVar7[iVar5 + 0xa5] = (*pfVar9 / fVar21) * 20.0;
    iVar10 = iVar10 + 2;
    (pfVar7 + iVar5 + 0xa5)[0x21] = (pfVar9[0x42] / fVar27) * 20.0;
    pfVar9 = pfVar9 + 2;
  } while (iVar10 != 0x42);
  fVar25 = 1e-06;
  pfVar3 = pfVar6;
  fVar21 = fVar25;
  fVar27 = fVar25;
  do {
    fVar26 = *pfVar3;
    pfVar9 = pfVar3 + 1;
    bVar1 = fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25));
    fVar25 = (float)((uint)bVar1 * (int)fVar26 + (uint)!bVar1 * (int)fVar25);
    fVar26 = pfVar3[0x1f];
    bVar1 = fVar26 < fVar21 == (NAN(fVar26) || NAN(fVar21));
    fVar21 = (float)((uint)bVar1 * (int)fVar26 + (uint)!bVar1 * (int)fVar21);
    fVar26 = pfVar3[0x3e];
    bVar1 = fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27));
    fVar27 = (float)((uint)bVar1 * (int)fVar26 + (uint)!bVar1 * (int)fVar27);
    pfVar3 = pfVar9;
  } while (unaff_r4 + 0x1d2 != pfVar9);
  pfVar3 = unaff_r4 + 0x45;
  do {
    *pfVar3 = (*pfVar6 / fVar25) * 20.0;
    pfVar9 = pfVar3 + 1;
    pfVar3[0x1f] = (pfVar6[0x1f] / fVar21) * 20.0;
    pfVar3[0x3e] = (pfVar6[0x3e] / fVar27) * 20.0;
    pfVar6 = pfVar6 + 1;
    pfVar3 = pfVar9;
  } while (unaff_r4 + 100 != pfVar9);
  fVar27 = 0.0;
  iVar10 = 0;
  pfVar6 = (float *)0x200dd7a0;
  fVar21 = fVar27;
  do {
    fVar25 = (float)FUN_0c487eb0(pfVar6[300] * pfVar6[300] + *pfVar6 * *pfVar6 +
                                 pfVar6[600] * pfVar6[600]);
    if (iVar10 != 0) {
      fVar27 = fVar27 + ABS(fVar25 - fVar21);
    }
    iVar10 = iVar10 + 1;
    pfVar6 = pfVar6 + 1;
    fVar21 = fVar25;
  } while (iVar10 != 0x97);
  func_0x0c4349c0(&stack0x00000288,0,0x400);
  func_0x0c4349c0(&stack0x00000688,0,0xc00);
  fVar21 = (float)FUN_0c3f0db0();
  fVar25 = (float)FUN_0c3f0dec();
  fVar26 = (float)FUN_0c3f0db0(0x200dd5fc,0x100);
  fVar17 = (float)FUN_0c3f0db0(0x200ddaac,0x100);
  fVar18 = (float)FUN_0c3f0db0(0x200ddf5c,0x100);
  fVar22 = (float)FUN_0c3f0dec(0x200dd5fc,0x100);
  fVar19 = (float)FUN_0c3f0dec(0x200ddaac,0x100);
  fVar20 = (float)FUN_0c3f0dec(0x200ddf5c,0x100);
  pfVar6 = (float *)&stack0x00000288;
  pfVar15 = (float *)&stack0x00000688;
  pfVar9 = unaff_r5 + 0x100;
  pfVar3 = (float *)0x200dd5fc;
  do {
    fVar23 = *unaff_r5;
    unaff_r5 = unaff_r5 + 1;
    fVar24 = *pfVar3;
    *pfVar6 = (fVar23 - fVar21) / fVar25;
    pfVar6 = pfVar6 + 1;
    fVar23 = pfVar3[300];
    *pfVar15 = (fVar24 - fVar26) / fVar22;
    fVar24 = pfVar3[600];
    pfVar15[1] = (fVar23 - fVar17) / fVar19;
    pfVar15[2] = (fVar24 - fVar18) / fVar20;
    pfVar15 = pfVar15 + 3;
    pfVar3 = pfVar3 + 1;
  } while (pfVar9 != unaff_r5);
  FUN_0c40ac9c(0x2c792d24,&stack0x00000288,0x200d9dc0,0x100);
  FUN_0c40ac9c(0x2c791854,0x200d9dc0,0x200d9dc0,0x40);
  FUN_0c40ac9c(0x2c78fa88,0x200d9dc0,0x200d9dc0,0x10);
  osThreadCreate(0x200d9dc0,0x30,4);
  FUN_0c43f1c4(0x200d9dc0,0x2c792640,0x30,0x200e1cec);
  FUN_0c40ac9c(0x2c792d34,&stack0x00000688,0x200d9dc0,0x100);
  FUN_0c40ac9c(0x2c791864,0x200d9dc0,0x200d9dc0,0x40);
  FUN_0c40ac9c(0x2c78fa98,0x200d9dc0,0x200d9dc0,0x10);
  osThreadCreate(0x200d9dc0,0x20,4);
  FUN_0c43f1c4(0x200d9dc0,0x2c798540,0x20,0x200e1b90);
  pfVar3 = unaff_r4 + 0xa2;
  pfVar6 = &stack0x0000006c;
  do {
    fVar21 = *pfVar3;
    fVar25 = pfVar3[1];
    pfVar3 = pfVar3 + 2;
    *pfVar6 = fVar21;
    pfVar6[1] = fVar25;
    pfVar6 = pfVar6 + 2;
  } while (pfVar3 != unaff_r4 + 0xa8);
  in_stack_00000084 = fVar27;
  FUN_0c40b594(unaff_r4 + 0x45,0x200d7dc0,0x2c782f64,&stack0x0000006c);
  FUN_0c40b594(unaff_r4 + 100,0x200d7e40,0x2c782f64);
  FUN_0c40b594(unaff_r4 + 0x83,0x200d7ec0,0x2c782f64);
  func_0x0c4349f0(0x200d7f40,0x200e1cec,0x80);
  func_0x0c4349f0(0x200d7fc0,0x200e1b90,0x80);
  in_stack_00000090 = 0x42;
  in_stack_00000094 = 0x20;
  in_stack_00000088 = -10.23329;
  in_stack_0000008c = 0x399ab3c9;
  FUN_0c40b31c(_FUN_0c46333c,0x2c782de0,pfVar7,0x200d8040);
  FUN_0c40b470(0x200d8040,0x2c782e60,0x2c782ee0,0x20);
  FUN_0c40ac18(0x3f5504c8,0x200d8040,0x20);
  FUN_0c40b53c(pfVar3,0x200d80c0,0x2c78427c);
  FUN_0c40b53c(unaff_r4 + 0xc9,0x200d8140,0x2c7838b0);
  iStack00000018 = 0x2c786fb8;
  iVar10 = 0x2c7881c0;
  iVar5 = 0x2c785e30;
  iStack00000030 = 0;
  do {
    iVar14 = 0;
    iVar11 = iVar10 + -0x3578;
    do {
      iVar8 = 0;
      iVar13 = 0x200d87c0;
      do {
        iVar2 = iVar8 * 0x80 + 0x200d7dc0;
        pfStack00000020 = (float *)0x200d7dc0;
        FUN_0c40b2ec(iVar2,iVar13,iVar11);
        FUN_0c40b2ec(iVar2,iVar13 + -0x200,iVar11 + 0x4a0);
        FUN_0c40b2ec(iVar2,iVar13 + -0x100,iVar11 + 0x940);
        iVar13 = iVar13 + 0x20;
        iVar8 = iVar8 + 1;
      } while (iVar8 != 8);
      iVar8 = 0;
      func_0x0c4349c0(&stack0x00000088,0,0x100);
      do {
        iVar13 = 0;
        pfVar6 = (float *)((int)&stack0x00000088 + iVar8);
        do {
          fVar21 = 0.0;
          iVar2 = 0;
          pfVar3 = (float *)(iVar8 + 0x200d85c0);
          do {
            fVar27 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            iVar2 = iVar2 + 1;
            fVar21 = fVar21 + fVar27 * *(float *)((int)pfVar3 + (iVar13 - iVar8) + 0xfc);
          } while (iVar2 != 8);
          fVar27 = (float)FUN_0c487eb0(0x41000000);
          iVar13 = iVar13 + 0x20;
          *pfVar6 = fVar21 / fVar27;
          pfVar6 = pfVar6 + 1;
        } while (iVar13 != 0x100);
        iVar8 = iVar8 + 0x20;
      } while (iVar8 != 0x100);
      iVar8 = 0;
      pfVar6 = &stack0x00000088;
      do {
        fVar21 = *pfVar6;
        pfVar3 = pfVar6 + 1;
        pfVar9 = pfVar6 + 8;
        do {
          fVar27 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          if ((int)((uint)(fVar21 < fVar27) << 0x1f) < 0) {
            fVar21 = fVar27;
          }
        } while (pfVar9 != pfVar3);
        fVar27 = 0.0;
        pfVar3 = pfVar6;
        do {
          fVar25 = (float)FUN_0c48c028(*pfVar3 - fVar21);
          *pfVar3 = fVar25;
          pfVar3 = pfVar3 + 1;
          fVar27 = fVar27 + fVar25;
        } while (pfVar9 != pfVar3);
        do {
          *pfVar6 = *pfVar6 / fVar27;
          pfVar6 = pfVar6 + 1;
        } while (pfVar9 != pfVar6);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 8);
      iVar8 = 0;
      iVar13 = iVar14 << 3;
      do {
        iVar2 = 0;
        pfVar6 = (float *)(iVar13 * 4 + 0x200d81c0);
        do {
          *pfVar6 = 0.0;
          pfVar3 = (float *)((int)&stack0x00000088 + iVar8);
          iVar16 = 0;
          pfVar9 = pfVar6 + 1 + (0x17f - iVar13);
          do {
            fVar21 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            iVar16 = iVar16 + 1;
            *pfVar6 = *pfVar6 + fVar21 * *pfVar9;
            pfVar9 = pfVar9 + 8;
          } while (iVar16 != 8);
          iVar2 = iVar2 + 1;
          pfVar6 = pfVar6 + 1;
        } while (iVar2 != 8);
        iVar8 = iVar8 + 0x20;
        iVar13 = iVar13 + 0x20;
      } while (iVar8 != 0x100);
      iVar14 = iVar14 + 1;
      iVar11 = iVar11 + 0x128;
    } while (iVar14 != 4);
    pfVar6 = pfStack00000020;
    do {
      in_stack_00000090 = 0x20;
      in_stack_00000094 = 0x20;
      in_stack_00000088 = *(float *)(iVar5 + -8);
      in_stack_0000008c = *(undefined4 *)(iVar5 + -4);
      pfVar9 = pfVar6 + 0x100;
      FUN_0c40b1a0(iVar10 + -0x2798,iVar5,pfVar9,pfVar6 + 0x200);
      FUN_0c43f1f0(pfVar6 + 0x200,pfVar6,iVar10 + -0x2310,iVar10 + -0x2290);
      func_0x0c4349c0(&stack0x00000088,0,0x200);
      in_stack_00000064 = 0x20;
      in_stack_00000068 = 0x80;
      in_stack_0000005c = *(float *)(iStack00000018 + -8);
      in_stack_00000060 = *(undefined4 *)(iStack00000018 + -4);
      FUN_0c40b1a0(iVar10 + -0x2210,iStack00000018,pfVar6,&stack0x00000088);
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
      in_stack_0000005c = *(float *)(iVar10 + -8);
      in_stack_00000060 = *(undefined4 *)(iVar10 + -4);
      FUN_0c40b1a0(iVar10 + -0x1008,iVar10,&stack0x00000088,pfVar9);
      FUN_0c43f1f0(pfVar9,pfVar6,iVar10 + 0x80,iVar10 + 0x100);
      pfVar6 = pfVar6 + 0x20;
    } while (pfVar6 != (float *)0x200d81c0);
    iVar10 = iVar10 + 0x36f8;
    iStack00000018 = iStack00000018 + 0x36f8;
    iVar5 = iVar5 + 0x36f8;
    iStack00000030 = iStack00000030 + 0x36f8;
  } while (iStack00000030 != 0x6df0);
  iVar10 = 0;
  pfVar6 = (float *)0x200d81c0;
  do {
    iVar5 = 0;
    *pfVar6 = 0.0;
    pfVar3 = pfVar6 + -0x100;
    do {
      iVar5 = iVar5 + 1;
      *pfVar6 = *pfVar6 + *pfVar3;
      pfVar3 = pfVar3 + 0x20;
    } while (iVar5 != 8);
    iVar10 = iVar10 + 1;
    pfVar6 = pfVar6 + 1;
  } while (iVar10 != 0x20);
  in_stack_00000090 = 0;
  pfVar6 = (float *)0x200d81c0;
  do {
    in_stack_00000090 = in_stack_00000090 + 1;
    *pfVar6 = *pfVar6 * 0.125;
    pfVar6 = pfVar6 + 1;
  } while (in_stack_00000090 != 0x20);
  in_stack_00000088 = -2.393104;
  in_stack_0000008c = 0x3c8c01d1;
  in_stack_00000094 = 0x40;
  FUN_0c40b1a0(0x2c78ba38,0x2c78c240,0x200d81c0);
  FUN_0c40b470(0x200d7dc0,0x2c78c340,0x2c78c440,0x40);
  FUN_0c40ac18(0x3debde75,0x200d7dc0,0x40);
  in_stack_00000090 = 7;
  in_stack_00000094 = 3;
  in_stack_00000088 = -2.605765;
  in_stack_0000008c = 0x38b6f0ce;
  FUN_0c40b31c(0x2c78c544,0x2c78c578,&stack0x0000006c,0x200d7ec0);
  FUN_0c40b470(0x200d7ec0,0x2c78c584,0x2c78c590,3);
  FUN_0c40ac18(0x3e862652,0x200d7ec0,3);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  pfVar3 = _FUN_0c46397c;
  in_stack_00000074 = 0x43;
  in_stack_00000078 = 0x24;
  in_stack_0000006c = -2.233334;
  in_stack_00000070 = 0x3c83fa96;
  FUN_0c40b1a0(0x2c792d44,0x2c7958b8,_FUN_0c46397c + -0x124,_FUN_0c46397c);
  in_stack_0000006c = -2.37729;
  in_stack_00000074 = 0x24;
  in_stack_00000078 = 0x24;
  in_stack_00000070 = 0x3c86f847;
  FUN_0c40b1a0(0x2c794988,0x2c795a68,0x200d73d0,&stack0x00000088);
  iVar10 = 0;
  pfVar6 = &stack0x00000088;
  pfVar9 = pfVar3;
  do {
    fVar21 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    iVar10 = iVar10 + 1;
    *pfVar9 = *pfVar9 + fVar21;
    pfVar9 = pfVar9 + 1;
  } while (iVar10 != 0x24);
  FUN_0c43f290(_FUN_0c46397c);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_00000074 = 0x43;
  in_stack_0000006c = -2.16581;
  in_stack_00000070 = 0x3c7940be;
  in_stack_00000078 = iVar10;
  FUN_0c40b1a0(0x2c7936b0,0x2c795948,0x200d7dc0);
  iVar5 = 0;
  in_stack_0000006c = -2.46672;
  in_stack_00000070 = 0x3c860b47;
  in_stack_00000074 = iVar10;
  in_stack_00000078 = iVar10;
  FUN_0c40b1a0(0x2c794e98,0x2c795af8,0x200d73d0,&stack0x00000088);
  pfVar9 = (float *)0x200d81c0;
  pfVar6 = &stack0x00000088;
  do {
    fVar21 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    iVar5 = iVar5 + 1;
    *pfVar9 = *pfVar9 + fVar21;
    pfVar9 = pfVar9 + 1;
  } while (iVar5 != 0x24);
  FUN_0c43f290(0x200d81c0);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_00000074 = 0x43;
  in_stack_0000006c = -1.526996;
  in_stack_00000070 = 0x3c361216;
  in_stack_00000078 = iVar5;
  FUN_0c40b1a0(0x2c79401c,0x2c7959d8,0x200d7dc0);
  in_stack_0000006c = -2.165633;
  in_stack_00000070 = 0x3c8ebe6a;
  in_stack_00000074 = iVar5;
  in_stack_00000078 = iVar5;
  FUN_0c40b1a0(0x2c7953a8,0x2c795b88,0x200d73d0,&stack0x00000088);
  pfVar6 = &stack0x00000088;
  iVar10 = 0;
  pfVar9 = pfVar3;
  pfVar15 = pfVar6;
  do {
    fVar21 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    iVar10 = iVar10 + 1;
    *pfVar15 = fVar21 * *pfVar15;
    pfVar15 = pfVar15 + 1;
  } while (iVar10 != 0x24);
  pfVar15 = (float *)0x200d82e0;
  iVar10 = 0;
  pfVar9 = (float *)0x200d82e0;
  do {
    fVar21 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    iVar10 = iVar10 + 1;
    *pfVar9 = *pfVar9 + fVar21;
    pfVar9 = pfVar9 + 1;
  } while (iVar10 != 0x24);
  iVar10 = 0;
  FUN_0c43f2c2(0x200d82e0);
  pfVar9 = (float *)0x200d73d0;
  pfVar6 = (float *)0x200d81c0;
  do {
    fVar21 = (1.0 - *pfVar6) * pfVar6[0x48] + *pfVar6 * *pfVar9;
    iVar10 = iVar10 + 1;
    pfVar6[0x100] = fVar21;
    *pfVar9 = fVar21;
    pfVar9 = pfVar9 + 1;
    pfVar6 = pfVar6 + 1;
  } while (iVar10 != 0x24);
  FUN_0c40ac18(0x3eb18f60,0x200d85c0,0x24);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_0000006c = -3.045568;
  in_stack_00000070 = 0x3cc503f0;
  in_stack_00000074 = iVar10;
  in_stack_00000078 = iVar10;
  FUN_0c40b1a0(0x2c795c4c,0x2c797aac,_FUN_0c46397c + 0xdc);
  in_stack_0000006c = -2.890996;
  in_stack_00000070 = 0x3ca4fe01;
  iVar5 = 0;
  in_stack_00000074 = iVar10;
  in_stack_00000078 = iVar10;
  FUN_0c40b1a0(0x2c796b7c,0x2c797c5c,0x200d7460,&stack0x00000088);
  pfVar6 = &stack0x00000088;
  pfVar9 = pfVar3;
  do {
    fVar21 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    iVar5 = iVar5 + 1;
    *pfVar9 = *pfVar9 + fVar21;
    pfVar9 = pfVar9 + 1;
  } while (iVar5 != 0x24);
  FUN_0c43f290(_FUN_0c46397c);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_0000006c = -4.026608;
  in_stack_00000070 = 0x3cd9bf9f;
  in_stack_00000074 = iVar5;
  in_stack_00000078 = iVar5;
  FUN_0c40b1a0(0x2c79615c,0x2c797b3c,0x200d85c0);
  iVar10 = 0;
  in_stack_0000006c = -4.151861;
  in_stack_00000070 = 0x3d27aba0;
  in_stack_00000074 = iVar5;
  in_stack_00000078 = iVar5;
  FUN_0c40b1a0(0x2c79708c,0x2c797cec,0x200d7460,&stack0x00000088);
  pfVar9 = (float *)0x200d81c0;
  pfVar6 = &stack0x00000088;
  do {
    fVar21 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    iVar10 = iVar10 + 1;
    *pfVar9 = *pfVar9 + fVar21;
    pfVar9 = pfVar9 + 1;
  } while (iVar10 != 0x24);
  FUN_0c43f290(0x200d81c0);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_0000006c = -2.829013;
  in_stack_00000070 = 0x3c974aeb;
  in_stack_00000074 = iVar10;
  in_stack_00000078 = iVar10;
  FUN_0c40b1a0(0x2c79666c,0x2c797bcc,0x200d85c0);
  in_stack_0000006c = -2.485482;
  in_stack_00000070 = 0x3c89f25d;
  in_stack_00000074 = iVar10;
  in_stack_00000078 = iVar10;
  FUN_0c40b1a0(0x2c79759c,0x2c797d7c,0x200d7460,&stack0x00000088);
  pfVar6 = &stack0x00000088;
  iVar10 = 0;
  pfVar9 = pfVar6;
  do {
    fVar21 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    iVar10 = iVar10 + 1;
    *pfVar9 = fVar21 * *pfVar9;
    pfVar9 = pfVar9 + 1;
  } while (iVar10 != 0x24);
  iVar10 = 0;
  do {
    fVar21 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    iVar10 = iVar10 + 1;
    *pfVar15 = *pfVar15 + fVar21;
    pfVar15 = pfVar15 + 1;
  } while (iVar10 != 0x24);
  iVar10 = 0;
  FUN_0c43f2c2(0x200d82e0);
  pfVar3 = (float *)0x200d7460;
  pfVar6 = (float *)0x200d81c0;
  do {
    fVar21 = (1.0 - *pfVar6) * pfVar6[0x48] + *pfVar6 * *pfVar3;
    iVar10 = iVar10 + 1;
    *pfStack00000020 = fVar21;
    pfStack00000020 = pfStack00000020 + 1;
    *pfVar3 = fVar21;
    pfVar3 = pfVar3 + 1;
    pfVar6 = pfVar6 + 1;
  } while (iVar10 != 0x24);
  FUN_0c40ac18(0x3f0d28d3,0x200d7dc0,0x24);
  in_stack_00000088 = -3.449229;
  in_stack_0000008c = 0x3cddd6eb;
  in_stack_00000094 = 0x12;
  in_stack_00000090 = iVar10;
  FUN_0c40b1a0(0x2c797e40,0x2c7980d0,0x200d7dc0,0x200d85c0);
  FUN_0c40b470(0x200d85c0,0x2c7981d0,0x2c7982d0,0x12);
  FUN_0c40ac18(0x3f91ddd3,0x200d85c0,0x12);
  in_stack_00000088 = -4.284789;
  in_stack_0000008c = 0x3d10a968;
  in_stack_00000090 = 0x12;
  in_stack_00000094 = 1;
  FUN_0c40b1a0(0x2c7983d4,0x2c7983f0,0x200d85c0,0x200d7dc0);
  in_stack_00000088 = -1.387265;
  in_stack_0000008c = 0x3bed05b2;
  in_stack_00000090 = 0x12;
  in_stack_00000094 = 1;
  FUN_0c40b1a0(0x2c7983f4,0x2c798410,0x200d85c0,0x200d7dc4);
  fVar21 = fRam200d7dc0 - 0.5;
  iVar10 = (int)((fVar21 * 256.0) / 1500.0 - 5.0);
  *unaff_r4 = fVar21;
  unaff_r4[1] = fRam200d7dc4;
  pfVar7 = pfVar7 + iVar10;
  fVar27 = *pfVar7;
  fVar25 = pfVar7[-1];
  fVar26 = pfVar7[1];
  if (((-1 < (int)((uint)((fVar27 - fVar25) * (fVar27 - fVar26) < 0.0) << 0x1f)) &&
      (fVar27 = (-fVar26 + fVar27 * 2.0) - fVar25,
      fVar27 = ((fVar26 - fVar25) / (fVar27 + fVar27) + (float)(longlong)iVar10 + 5.0) * 60.0 * 25.0
               * 0.00390625, fVar27 != fVar21 && fVar27 < fVar21 == (NAN(fVar27) || NAN(fVar21))))
     && ((int)((uint)(fVar27 - fVar21 < 5.0) << 0x1f) < 0)) {
    FUN_0c486028(fVar27);
    FUN_0c486028(fVar21);
    city_list_create(2,0x2c77f9b9,0x2c77f9a2,0x49);
    fVar21 = fVar27;
  }
  *unaff_r4 = fVar21;
  return;
}


