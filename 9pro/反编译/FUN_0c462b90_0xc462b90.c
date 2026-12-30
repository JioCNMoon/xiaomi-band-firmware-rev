// FUN_0c462b90 @ 0xc462b90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c462b90(void)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  float *in_r3;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  float *unaff_r4;
  float *unaff_r5;
  int iVar11;
  int unaff_r7;
  float *unaff_r8;
  int iVar12;
  float *unaff_r9;
  int iVar13;
  float *pfVar14;
  float *unaff_r10;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float in_s13;
  float fVar24;
  float fVar25;
  float in_s15;
  float fVar26;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  int iStack00000018;
  float *pfStack00000020;
  int iStack00000030;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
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
    fVar16 = in_s13;
    fVar26 = fVar16 - in_s15;
    fVar22 = fVar26;
    if (fVar26 == 0.0 || fVar26 < 0.0 != NAN(fVar26)) {
      fVar22 = -fVar26;
    }
    iVar6 = (uint)((float)unaff_d8 < fVar22) << 0x1f;
    if (iVar6 < 0) {
      fVar26 = fVar26 * (float)unaff_d8;
    }
    if (iVar6 < 0) {
      fVar22 = fVar26 / (float)((ulonglong)unaff_d9 >> 0x20);
    }
    if (-1 < iVar6) {
      fVar26 = fVar26 + in_r3[-2];
    }
    if (iVar6 < 0) {
      fVar26 = fVar22 + in_r3[-2];
    }
    *unaff_r8 = fVar26;
    unaff_r8 = unaff_r8 + 1;
    in_r3[-1] = fVar26;
    if (unaff_r8 == unaff_r10) break;
    in_s13 = *in_r3;
    in_r3 = in_r3 + 1;
    in_s15 = fVar16;
  }
  fVar22 = (float)FUN_0c3f0d58();
  fVar16 = (float)FUN_0c3f0d84();
  do {
    *unaff_r9 = (float)((ulonglong)unaff_d8 >> 0x20) +
                (float)unaff_d9 * ((*unaff_r9 - fVar16) / (fVar22 - fVar16));
    unaff_r9 = unaff_r9 + 1;
  } while (unaff_r9 != unaff_r10);
  if (unaff_r7 == 1) {
    FUN_0c18788a(0x200de814,0x200de364,300);
    FUN_0c18788a(0x200decc4,0x200de364,300);
  }
  else {
    if ((char)unaff_r7 != '\x02') {
      if ((char)unaff_r7 == '\x03') {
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
  FUN_0c18788a(0x200df174,0x200de364,300);
LAB_0c462c3c:
  FUN_0c43efe8(0x200de414,&stack0x0000003c,&stack0x00000038);
  FUN_0c43efe8(0x200de8c4,&stack0x0000005c,&stack0x00000040);
  FUN_0c43efe8(0x200ded74,&stack0x00000088,&stack0x0000006c);
  FUN_0c43efe8(0x200df224,&stack0x00000688,&stack0x00000288);
  fVar22 = 1.0029463 / (in_stack_0000003c - in_stack_00000038);
  fVar16 = 0.91601735 / (in_stack_0000005c - in_stack_00000040);
  fVar26 = 0.9680271 / (in_stack_00000088 - in_stack_0000006c);
  fVar23 = 0.621128 / (in_stack_00000688 - in_stack_00000288);
  iVar6 = 0;
  pfVar7 = (float *)0x200de364;
  puVar4 = (ushort *)0x2c798802;
  do {
    iVar6 = iVar6 + 1;
    *pfVar7 = (float)puVar4[0x101] * 0.001169615 + -68.61864 +
              ((float)puVar4[1] * 0.0007237195 + -3.704681) *
              (-(fVar22 * in_stack_00000038) + pfVar7[0x2c] * fVar22 + pfVar7[0x158] * fVar16 +
               -(fVar16 * in_stack_00000040) + pfVar7[0x284] * fVar26 +
               -(fVar26 * in_stack_0000006c) + pfVar7[0x3b0] * fVar23 +
              -(fVar23 * in_stack_00000288));
    pfVar7 = pfVar7 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar6 != 0x100);
  iVar6 = 0;
  puVar4 = (ushort *)0x2c798c12;
  pfVar7 = (float *)0x200dd5fc;
  pfVar3 = (float *)0x200de764;
  do {
    fVar22 = (float)puVar4[1] * 4.014045e-05 + -0.6042728;
    fVar16 = (float)puVar4[0x101] * 0.000287811 + -8.793976;
    *pfVar3 = fVar16 + fVar22 * *pfVar7;
    pfVar3[0x100] = fVar16 + fVar22 * pfVar7[300];
    iVar6 = iVar6 + 1;
    pfVar3[0x200] = fVar16 + fVar22 * pfVar7[600];
    puVar4 = puVar4 + 1;
    pfVar7 = pfVar7 + 1;
    pfVar3 = pfVar3 + 1;
  } while (iVar6 != 0x100);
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
  fVar16 = fVar26;
  do {
    fVar23 = *pfVar3;
    pfVar14 = pfVar3 + 1;
    bVar1 = fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26));
    fVar26 = (float)((uint)bVar1 * (int)fVar23 + (uint)!bVar1 * (int)fVar26);
    fVar23 = pfVar3[0x42];
    bVar1 = fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22));
    fVar22 = (float)((uint)bVar1 * (int)fVar23 + (uint)!bVar1 * (int)fVar22);
    fVar23 = pfVar3[0x84];
    bVar1 = fVar23 < fVar16 == (NAN(fVar23) || NAN(fVar16));
    fVar16 = (float)((uint)bVar1 * (int)fVar23 + (uint)!bVar1 * (int)fVar16);
    pfVar3 = pfVar14;
  } while (pfVar10 != pfVar14);
  pfVar3 = pfVar8;
  do {
    *pfVar3 = (pfVar3[0xea] / fVar26) * 20.0;
    pfVar3 = pfVar3 + 1;
  } while (unaff_r4 + 0x45 != pfVar3);
  iVar6 = 0;
  do {
    iVar5 = iVar6 >> 1;
    pfVar8[iVar5 + 0xa5] = (*pfVar10 / fVar22) * 20.0;
    iVar6 = iVar6 + 2;
    (pfVar8 + iVar5 + 0xa5)[0x21] = (pfVar10[0x42] / fVar16) * 20.0;
    pfVar10 = pfVar10 + 2;
  } while (iVar6 != 0x42);
  fVar26 = 1e-06;
  pfVar3 = pfVar7;
  fVar22 = fVar26;
  fVar16 = fVar26;
  do {
    fVar23 = *pfVar3;
    pfVar10 = pfVar3 + 1;
    bVar1 = fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26));
    fVar26 = (float)((uint)bVar1 * (int)fVar23 + (uint)!bVar1 * (int)fVar26);
    fVar23 = pfVar3[0x1f];
    bVar1 = fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22));
    fVar22 = (float)((uint)bVar1 * (int)fVar23 + (uint)!bVar1 * (int)fVar22);
    fVar23 = pfVar3[0x3e];
    bVar1 = fVar23 < fVar16 == (NAN(fVar23) || NAN(fVar16));
    fVar16 = (float)((uint)bVar1 * (int)fVar23 + (uint)!bVar1 * (int)fVar16);
    pfVar3 = pfVar10;
  } while (unaff_r4 + 0x1d2 != pfVar10);
  pfVar3 = unaff_r4 + 0x45;
  do {
    *pfVar3 = (*pfVar7 / fVar26) * 20.0;
    pfVar10 = pfVar3 + 1;
    pfVar3[0x1f] = (pfVar7[0x1f] / fVar22) * 20.0;
    pfVar3[0x3e] = (pfVar7[0x3e] / fVar16) * 20.0;
    pfVar7 = pfVar7 + 1;
    pfVar3 = pfVar10;
  } while (unaff_r4 + 100 != pfVar10);
  fVar16 = 0.0;
  iVar6 = 0;
  pfVar7 = (float *)0x200dd7a0;
  fVar22 = fVar16;
  do {
    fVar26 = (float)FUN_0c487eb0(pfVar7[300] * pfVar7[300] + *pfVar7 * *pfVar7 +
                                 pfVar7[600] * pfVar7[600]);
    if (iVar6 != 0) {
      fVar16 = fVar16 + ABS(fVar26 - fVar22);
    }
    iVar6 = iVar6 + 1;
    pfVar7 = pfVar7 + 1;
    fVar22 = fVar26;
  } while (iVar6 != 0x97);
  func_0x0c4349c0(&stack0x00000288,0,0x400);
  func_0x0c4349c0(&stack0x00000688,0,0xc00);
  fVar22 = (float)FUN_0c3f0db0();
  fVar26 = (float)FUN_0c3f0dec();
  fVar23 = (float)FUN_0c3f0db0(0x200dd5fc,0x100);
  fVar17 = (float)FUN_0c3f0db0(0x200ddaac,0x100);
  fVar18 = (float)FUN_0c3f0db0(0x200ddf5c,0x100);
  fVar19 = (float)FUN_0c3f0dec(0x200dd5fc,0x100);
  fVar20 = (float)FUN_0c3f0dec(0x200ddaac,0x100);
  fVar21 = (float)FUN_0c3f0dec(0x200ddf5c,0x100);
  pfVar7 = (float *)&stack0x00000288;
  pfVar14 = (float *)&stack0x00000688;
  pfVar10 = unaff_r5 + 0x100;
  pfVar3 = (float *)0x200dd5fc;
  do {
    fVar24 = *unaff_r5;
    unaff_r5 = unaff_r5 + 1;
    fVar25 = *pfVar3;
    *pfVar7 = (fVar24 - fVar22) / fVar26;
    pfVar7 = pfVar7 + 1;
    fVar24 = pfVar3[300];
    *pfVar14 = (fVar25 - fVar23) / fVar19;
    fVar25 = pfVar3[600];
    pfVar14[1] = (fVar24 - fVar17) / fVar20;
    pfVar14[2] = (fVar25 - fVar18) / fVar21;
    pfVar14 = pfVar14 + 3;
    pfVar3 = pfVar3 + 1;
  } while (pfVar10 != unaff_r5);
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
  pfVar7 = &stack0x0000006c;
  do {
    fVar22 = *pfVar3;
    fVar26 = pfVar3[1];
    pfVar3 = pfVar3 + 2;
    *pfVar7 = fVar22;
    pfVar7[1] = fVar26;
    pfVar7 = pfVar7 + 2;
  } while (pfVar3 != unaff_r4 + 0xa8);
  in_stack_00000084 = fVar16;
  FUN_0c40b594(unaff_r4 + 0x45,0x200d7dc0,0x2c782f64,&stack0x0000006c);
  FUN_0c40b594(unaff_r4 + 100,0x200d7e40,0x2c782f64);
  FUN_0c40b594(unaff_r4 + 0x83,0x200d7ec0,0x2c782f64);
  func_0x0c4349f0(0x200d7f40,0x200e1cec,0x80);
  func_0x0c4349f0(0x200d7fc0,0x200e1b90,0x80);
  in_stack_00000090 = 0x42;
  in_stack_00000094 = 0x20;
  in_stack_00000088 = -10.23329;
  in_stack_0000008c = 0x399ab3c9;
  FUN_0c40b31c(_FUN_0c46333c,0x2c782de0,pfVar8,0x200d8040);
  FUN_0c40b470(0x200d8040,0x2c782e60,0x2c782ee0,0x20);
  FUN_0c40ac18(0x3f5504c8,0x200d8040,0x20);
  FUN_0c40b53c(pfVar3,0x200d80c0,0x2c78427c);
  FUN_0c40b53c(unaff_r4 + 0xc9,0x200d8140,0x2c7838b0);
  iStack00000018 = 0x2c786fb8;
  iVar6 = 0x2c7881c0;
  iVar5 = 0x2c785e30;
  iStack00000030 = 0;
  do {
    iVar13 = 0;
    iVar11 = iVar6 + -0x3578;
    do {
      iVar9 = 0;
      iVar12 = 0x200d87c0;
      do {
        iVar2 = iVar9 * 0x80 + 0x200d7dc0;
        pfStack00000020 = (float *)0x200d7dc0;
        FUN_0c40b2ec(iVar2,iVar12,iVar11);
        FUN_0c40b2ec(iVar2,iVar12 + -0x200,iVar11 + 0x4a0);
        FUN_0c40b2ec(iVar2,iVar12 + -0x100,iVar11 + 0x940);
        iVar12 = iVar12 + 0x20;
        iVar9 = iVar9 + 1;
      } while (iVar9 != 8);
      iVar9 = 0;
      func_0x0c4349c0(&stack0x00000088,0,0x100);
      do {
        iVar12 = 0;
        pfVar7 = (float *)((int)&stack0x00000088 + iVar9);
        do {
          fVar22 = 0.0;
          iVar2 = 0;
          pfVar3 = (float *)(iVar9 + 0x200d85c0);
          do {
            fVar16 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            iVar2 = iVar2 + 1;
            fVar22 = fVar22 + fVar16 * *(float *)((int)pfVar3 + (iVar12 - iVar9) + 0xfc);
          } while (iVar2 != 8);
          fVar16 = (float)FUN_0c487eb0(0x41000000);
          iVar12 = iVar12 + 0x20;
          *pfVar7 = fVar22 / fVar16;
          pfVar7 = pfVar7 + 1;
        } while (iVar12 != 0x100);
        iVar9 = iVar9 + 0x20;
      } while (iVar9 != 0x100);
      iVar9 = 0;
      pfVar7 = &stack0x00000088;
      do {
        fVar22 = *pfVar7;
        pfVar3 = pfVar7 + 1;
        pfVar10 = pfVar7 + 8;
        do {
          fVar16 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          if ((int)((uint)(fVar22 < fVar16) << 0x1f) < 0) {
            fVar22 = fVar16;
          }
        } while (pfVar10 != pfVar3);
        fVar16 = 0.0;
        pfVar3 = pfVar7;
        do {
          fVar26 = (float)FUN_0c48c028(*pfVar3 - fVar22);
          *pfVar3 = fVar26;
          pfVar3 = pfVar3 + 1;
          fVar16 = fVar16 + fVar26;
        } while (pfVar10 != pfVar3);
        do {
          *pfVar7 = *pfVar7 / fVar16;
          pfVar7 = pfVar7 + 1;
        } while (pfVar10 != pfVar7);
        iVar9 = iVar9 + 1;
      } while (iVar9 != 8);
      iVar9 = 0;
      iVar12 = iVar13 << 3;
      do {
        iVar2 = 0;
        pfVar7 = (float *)(iVar12 * 4 + 0x200d81c0);
        do {
          *pfVar7 = 0.0;
          pfVar3 = (float *)((int)&stack0x00000088 + iVar9);
          iVar15 = 0;
          pfVar10 = pfVar7 + 1 + (0x17f - iVar12);
          do {
            fVar22 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            iVar15 = iVar15 + 1;
            *pfVar7 = *pfVar7 + fVar22 * *pfVar10;
            pfVar10 = pfVar10 + 8;
          } while (iVar15 != 8);
          iVar2 = iVar2 + 1;
          pfVar7 = pfVar7 + 1;
        } while (iVar2 != 8);
        iVar9 = iVar9 + 0x20;
        iVar12 = iVar12 + 0x20;
      } while (iVar9 != 0x100);
      iVar13 = iVar13 + 1;
      iVar11 = iVar11 + 0x128;
    } while (iVar13 != 4);
    pfVar7 = pfStack00000020;
    do {
      in_stack_00000090 = 0x20;
      in_stack_00000094 = 0x20;
      in_stack_00000088 = *(float *)(iVar5 + -8);
      in_stack_0000008c = *(undefined4 *)(iVar5 + -4);
      pfVar10 = pfVar7 + 0x100;
      FUN_0c40b1a0(iVar6 + -0x2798,iVar5,pfVar10,pfVar7 + 0x200);
      FUN_0c43f1f0(pfVar7 + 0x200,pfVar7,iVar6 + -0x2310,iVar6 + -0x2290);
      func_0x0c4349c0(&stack0x00000088,0,0x200);
      in_stack_00000064 = 0x20;
      in_stack_00000068 = 0x80;
      in_stack_0000005c = *(float *)(iStack00000018 + -8);
      in_stack_00000060 = *(undefined4 *)(iStack00000018 + -4);
      FUN_0c40b1a0(iVar6 + -0x2210,iStack00000018,pfVar7,&stack0x00000088);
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
      in_stack_0000005c = *(float *)(iVar6 + -8);
      in_stack_00000060 = *(undefined4 *)(iVar6 + -4);
      FUN_0c40b1a0(iVar6 + -0x1008,iVar6,&stack0x00000088,pfVar10);
      FUN_0c43f1f0(pfVar10,pfVar7,iVar6 + 0x80,iVar6 + 0x100);
      pfVar7 = pfVar7 + 0x20;
    } while (pfVar7 != (float *)0x200d81c0);
    iVar6 = iVar6 + 0x36f8;
    iStack00000018 = iStack00000018 + 0x36f8;
    iVar5 = iVar5 + 0x36f8;
    iStack00000030 = iStack00000030 + 0x36f8;
  } while (iStack00000030 != 0x6df0);
  iVar6 = 0;
  pfVar7 = (float *)0x200d81c0;
  do {
    iVar5 = 0;
    *pfVar7 = 0.0;
    pfVar3 = pfVar7 + -0x100;
    do {
      iVar5 = iVar5 + 1;
      *pfVar7 = *pfVar7 + *pfVar3;
      pfVar3 = pfVar3 + 0x20;
    } while (iVar5 != 8);
    iVar6 = iVar6 + 1;
    pfVar7 = pfVar7 + 1;
  } while (iVar6 != 0x20);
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
  iVar6 = 0;
  pfVar7 = &stack0x00000088;
  pfVar10 = pfVar3;
  do {
    fVar22 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar6 = iVar6 + 1;
    *pfVar10 = *pfVar10 + fVar22;
    pfVar10 = pfVar10 + 1;
  } while (iVar6 != 0x24);
  FUN_0c43f290(_FUN_0c46397c);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_00000074 = 0x43;
  in_stack_0000006c = -2.16581;
  in_stack_00000070 = 0x3c7940be;
  in_stack_00000078 = iVar6;
  FUN_0c40b1a0(0x2c7936b0,0x2c795948,0x200d7dc0);
  iVar5 = 0;
  in_stack_0000006c = -2.46672;
  in_stack_00000070 = 0x3c860b47;
  in_stack_00000074 = iVar6;
  in_stack_00000078 = iVar6;
  FUN_0c40b1a0(0x2c794e98,0x2c795af8,0x200d73d0,&stack0x00000088);
  pfVar10 = (float *)0x200d81c0;
  pfVar7 = &stack0x00000088;
  do {
    fVar22 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar5 = iVar5 + 1;
    *pfVar10 = *pfVar10 + fVar22;
    pfVar10 = pfVar10 + 1;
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
  pfVar7 = &stack0x00000088;
  iVar6 = 0;
  pfVar10 = pfVar3;
  pfVar14 = pfVar7;
  do {
    fVar22 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    iVar6 = iVar6 + 1;
    *pfVar14 = fVar22 * *pfVar14;
    pfVar14 = pfVar14 + 1;
  } while (iVar6 != 0x24);
  pfVar14 = (float *)0x200d82e0;
  iVar6 = 0;
  pfVar10 = (float *)0x200d82e0;
  do {
    fVar22 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar6 = iVar6 + 1;
    *pfVar10 = *pfVar10 + fVar22;
    pfVar10 = pfVar10 + 1;
  } while (iVar6 != 0x24);
  iVar6 = 0;
  FUN_0c43f2c2(0x200d82e0);
  pfVar10 = (float *)0x200d73d0;
  pfVar7 = (float *)0x200d81c0;
  do {
    fVar22 = (1.0 - *pfVar7) * pfVar7[0x48] + *pfVar7 * *pfVar10;
    iVar6 = iVar6 + 1;
    pfVar7[0x100] = fVar22;
    *pfVar10 = fVar22;
    pfVar10 = pfVar10 + 1;
    pfVar7 = pfVar7 + 1;
  } while (iVar6 != 0x24);
  FUN_0c40ac18(0x3eb18f60,0x200d85c0,0x24);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_0000006c = -3.045568;
  in_stack_00000070 = 0x3cc503f0;
  in_stack_00000074 = iVar6;
  in_stack_00000078 = iVar6;
  FUN_0c40b1a0(0x2c795c4c,0x2c797aac,_FUN_0c46397c + 0xdc);
  in_stack_0000006c = -2.890996;
  in_stack_00000070 = 0x3ca4fe01;
  iVar5 = 0;
  in_stack_00000074 = iVar6;
  in_stack_00000078 = iVar6;
  FUN_0c40b1a0(0x2c796b7c,0x2c797c5c,0x200d7460,&stack0x00000088);
  pfVar7 = &stack0x00000088;
  pfVar10 = pfVar3;
  do {
    fVar22 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar5 = iVar5 + 1;
    *pfVar10 = *pfVar10 + fVar22;
    pfVar10 = pfVar10 + 1;
  } while (iVar5 != 0x24);
  FUN_0c43f290(_FUN_0c46397c);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_0000006c = -4.026608;
  in_stack_00000070 = 0x3cd9bf9f;
  in_stack_00000074 = iVar5;
  in_stack_00000078 = iVar5;
  FUN_0c40b1a0(0x2c79615c,0x2c797b3c,0x200d85c0);
  iVar6 = 0;
  in_stack_0000006c = -4.151861;
  in_stack_00000070 = 0x3d27aba0;
  in_stack_00000074 = iVar5;
  in_stack_00000078 = iVar5;
  FUN_0c40b1a0(0x2c79708c,0x2c797cec,0x200d7460,&stack0x00000088);
  pfVar10 = (float *)0x200d81c0;
  pfVar7 = &stack0x00000088;
  do {
    fVar22 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar6 = iVar6 + 1;
    *pfVar10 = *pfVar10 + fVar22;
    pfVar10 = pfVar10 + 1;
  } while (iVar6 != 0x24);
  FUN_0c43f290(0x200d81c0);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_0000006c = -2.829013;
  in_stack_00000070 = 0x3c974aeb;
  in_stack_00000074 = iVar6;
  in_stack_00000078 = iVar6;
  FUN_0c40b1a0(0x2c79666c,0x2c797bcc,0x200d85c0);
  in_stack_0000006c = -2.485482;
  in_stack_00000070 = 0x3c89f25d;
  in_stack_00000074 = iVar6;
  in_stack_00000078 = iVar6;
  FUN_0c40b1a0(0x2c79759c,0x2c797d7c,0x200d7460,&stack0x00000088);
  pfVar7 = &stack0x00000088;
  iVar6 = 0;
  pfVar10 = pfVar7;
  do {
    fVar22 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    iVar6 = iVar6 + 1;
    *pfVar10 = fVar22 * *pfVar10;
    pfVar10 = pfVar10 + 1;
  } while (iVar6 != 0x24);
  iVar6 = 0;
  do {
    fVar22 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar6 = iVar6 + 1;
    *pfVar14 = *pfVar14 + fVar22;
    pfVar14 = pfVar14 + 1;
  } while (iVar6 != 0x24);
  iVar6 = 0;
  FUN_0c43f2c2(0x200d82e0);
  pfVar3 = (float *)0x200d7460;
  pfVar7 = (float *)0x200d81c0;
  do {
    fVar22 = (1.0 - *pfVar7) * pfVar7[0x48] + *pfVar7 * *pfVar3;
    iVar6 = iVar6 + 1;
    *pfStack00000020 = fVar22;
    pfStack00000020 = pfStack00000020 + 1;
    *pfVar3 = fVar22;
    pfVar3 = pfVar3 + 1;
    pfVar7 = pfVar7 + 1;
  } while (iVar6 != 0x24);
  FUN_0c40ac18(0x3f0d28d3,0x200d7dc0,0x24);
  in_stack_00000088 = -3.449229;
  in_stack_0000008c = 0x3cddd6eb;
  in_stack_00000094 = 0x12;
  in_stack_00000090 = iVar6;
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
  fVar22 = fRam200d7dc0 - 0.5;
  iVar6 = (int)((fVar22 * 256.0) / 1500.0 - 5.0);
  *unaff_r4 = fVar22;
  unaff_r4[1] = fRam200d7dc4;
  pfVar8 = pfVar8 + iVar6;
  fVar16 = *pfVar8;
  fVar26 = pfVar8[-1];
  fVar23 = pfVar8[1];
  if (((-1 < (int)((uint)((fVar16 - fVar26) * (fVar16 - fVar23) < 0.0) << 0x1f)) &&
      (fVar16 = (-fVar23 + fVar16 * 2.0) - fVar26,
      fVar16 = ((fVar23 - fVar26) / (fVar16 + fVar16) + (float)(longlong)iVar6 + 5.0) * 60.0 * 25.0
               * 0.00390625, fVar16 != fVar22 && fVar16 < fVar22 == (NAN(fVar16) || NAN(fVar22))))
     && ((int)((uint)(fVar16 - fVar22 < 5.0) << 0x1f) < 0)) {
    FUN_0c486028(fVar16);
    FUN_0c486028(fVar22);
    city_list_create(2,0x2c77f9b9,0x2c77f9a2,0x49);
    fVar22 = fVar16;
  }
  *unaff_r4 = fVar22;
  return;
}


