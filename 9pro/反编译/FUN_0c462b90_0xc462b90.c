//  @ 0xc462b90  (thumb)

void FUN_0c462b90(void)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  float *in_r3;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *unaff_r4;
  float *unaff_r5;
  float *pfVar11;
  int iVar12;
  int unaff_r7;
  float *unaff_r8;
  int iVar13;
  float *unaff_r9;
  int iVar14;
  float *unaff_r10;
  float *pfVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float in_s13;
  float fVar25;
  float fVar26;
  float in_s15;
  float fVar27;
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
    fVar17 = in_s13;
    fVar27 = fVar17 - in_s15;
    fVar23 = fVar27;
    if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
      fVar23 = -fVar27;
    }
    iVar7 = (uint)((float)unaff_d8 < fVar23) << 0x1f;
    if (iVar7 < 0) {
      fVar27 = fVar27 * (float)unaff_d8;
    }
    if (iVar7 < 0) {
      fVar23 = fVar27 / (float)((ulonglong)unaff_d9 >> 0x20);
    }
    if (-1 < iVar7) {
      fVar27 = fVar27 + in_r3[-2];
    }
    if (iVar7 < 0) {
      fVar27 = fVar23 + in_r3[-2];
    }
    *unaff_r8 = fVar27;
    unaff_r8 = unaff_r8 + 1;
    in_r3[-1] = fVar27;
    if (unaff_r8 == unaff_r10) break;
    in_s13 = *in_r3;
    in_r3 = in_r3 + 1;
    in_s15 = fVar17;
  }
  fVar23 = (float)func_0x0c3f0d58();
  fVar17 = (float)func_0x0c3f0d84();
  do {
    *unaff_r9 = (float)((ulonglong)unaff_d8 >> 0x20) +
                (float)unaff_d9 * ((*unaff_r9 - fVar17) / (fVar23 - fVar17));
    unaff_r9 = unaff_r9 + 1;
  } while (unaff_r9 != unaff_r10);
  if (unaff_r7 == 1) {
    func_0x0c18788a(0x200de814,0x200de364,300);
    func_0x0c18788a(0x200decc4,0x200de364,300);
  }
  else {
    if ((char)unaff_r7 != '\x02') {
      if ((char)unaff_r7 == '\x03') {
        iVar7 = 0;
        pfVar8 = (float *)0x200de364;
        do {
          iVar7 = iVar7 + 1;
          pfVar8[900] = (pfVar8[600] + pfVar8[300] + *pfVar8) / 3.0;
          pfVar8 = pfVar8 + 1;
        } while (iVar7 != 300);
      }
      goto LAB_0c462c3c;
    }
    iVar7 = 0;
    pfVar8 = (float *)0x200de364;
    do {
      iVar7 = iVar7 + 1;
      pfVar8[600] = (pfVar8[300] + *pfVar8) * 0.5;
      pfVar8 = pfVar8 + 1;
    } while (iVar7 != 300);
  }
  func_0x0c18788a(0x200df174,0x200de364,300);
LAB_0c462c3c:
  FUN_0c43efe8(0x200de414,&stack0x0000003c,&stack0x00000038);
  FUN_0c43efe8(0x200de8c4,&stack0x0000005c,&stack0x00000040);
  FUN_0c43efe8(0x200ded74,&stack0x00000088,&stack0x0000006c);
  FUN_0c43efe8(0x200df224,&stack0x00000688,&stack0x00000288);
  fVar23 = 1.0029463 / (in_stack_0000003c - in_stack_00000038);
  fVar17 = 0.91601735 / (in_stack_0000005c - in_stack_00000040);
  fVar27 = 0.9680271 / (in_stack_00000088 - in_stack_0000006c);
  fVar24 = 0.621128 / (in_stack_00000688 - in_stack_00000288);
  iVar7 = 0;
  pfVar8 = (float *)0x200de364;
  puVar5 = (ushort *)0x2c798802;
  do {
    iVar7 = iVar7 + 1;
    *pfVar8 = (float)puVar5[0x101] * 0.001169615 + -68.61864 +
              ((float)puVar5[1] * 0.0007237195 + -3.704681) *
              (-(fVar23 * in_stack_00000038) + pfVar8[0x2c] * fVar23 + pfVar8[0x158] * fVar17 +
               -(fVar17 * in_stack_00000040) + pfVar8[0x284] * fVar27 +
               -(fVar27 * in_stack_0000006c) + pfVar8[0x3b0] * fVar24 +
              -(fVar24 * in_stack_00000288));
    pfVar8 = pfVar8 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar7 != 0x100);
  iVar7 = 0;
  puVar5 = (ushort *)0x2c798c12;
  pfVar8 = (float *)0x200dd5fc;
  pfVar3 = (float *)0x200de764;
  do {
    fVar23 = (float)puVar5[1] * 4.014045e-05 + -0.6042728;
    fVar17 = (float)puVar5[0x101] * 0.000287811 + -8.793976;
    *pfVar3 = fVar17 + fVar23 * *pfVar8;
    pfVar3[0x100] = fVar17 + fVar23 * pfVar8[300];
    iVar7 = iVar7 + 1;
    pfVar3[0x200] = fVar17 + fVar23 * pfVar8[600];
    puVar5 = puVar5 + 1;
    pfVar8 = pfVar8 + 1;
    pfVar3 = pfVar3 + 1;
  } while (iVar7 != 0x100);
  pfVar11 = unaff_r4 + 0x12f;
  FUN_0c45a168(0x200de364,0x100,unaff_r4 + 0xed,1);
  FUN_0c45a168(0x200de50c,0x96,pfVar11,1);
  pfVar8 = unaff_r4 + 0x1b3;
  FUN_0c45a168(0x200de5d4,100,unaff_r4 + 0x171,1);
  FUN_0c45a168(0x200de764,0x100,pfVar8,0);
  FUN_0c45a168(0x200deb64,0x100,unaff_r4 + 0x1d2,0);
  FUN_0c45a168(0x200def64,0x100,unaff_r4 + 0x1f1,0);
  fVar27 = 1e-06;
  pfVar9 = unaff_r4 + 3;
  pfVar3 = unaff_r4 + 0xed;
  fVar23 = fVar27;
  fVar17 = fVar27;
  do {
    fVar24 = *pfVar3;
    pfVar15 = pfVar3 + 1;
    bVar1 = fVar24 < fVar27 == (NAN(fVar24) || NAN(fVar27));
    fVar27 = (float)((uint)bVar1 * (int)fVar24 + (uint)!bVar1 * (int)fVar27);
    fVar24 = pfVar3[0x42];
    bVar1 = fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23));
    fVar23 = (float)((uint)bVar1 * (int)fVar24 + (uint)!bVar1 * (int)fVar23);
    fVar24 = pfVar3[0x84];
    bVar1 = fVar24 < fVar17 == (NAN(fVar24) || NAN(fVar17));
    fVar17 = (float)((uint)bVar1 * (int)fVar24 + (uint)!bVar1 * (int)fVar17);
    pfVar3 = pfVar15;
  } while (pfVar11 != pfVar15);
  pfVar3 = pfVar9;
  do {
    *pfVar3 = (pfVar3[0xea] / fVar27) * 20.0;
    pfVar3 = pfVar3 + 1;
  } while (unaff_r4 + 0x45 != pfVar3);
  iVar7 = 0;
  do {
    iVar6 = iVar7 >> 1;
    pfVar9[iVar6 + 0xa5] = (*pfVar11 / fVar23) * 20.0;
    iVar7 = iVar7 + 2;
    (pfVar9 + iVar6 + 0xa5)[0x21] = (pfVar11[0x42] / fVar17) * 20.0;
    pfVar11 = pfVar11 + 2;
  } while (iVar7 != 0x42);
  fVar27 = 1e-06;
  pfVar3 = pfVar8;
  fVar23 = fVar27;
  fVar17 = fVar27;
  do {
    fVar24 = *pfVar3;
    pfVar11 = pfVar3 + 1;
    bVar1 = fVar24 < fVar27 == (NAN(fVar24) || NAN(fVar27));
    fVar27 = (float)((uint)bVar1 * (int)fVar24 + (uint)!bVar1 * (int)fVar27);
    fVar24 = pfVar3[0x1f];
    bVar1 = fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23));
    fVar23 = (float)((uint)bVar1 * (int)fVar24 + (uint)!bVar1 * (int)fVar23);
    fVar24 = pfVar3[0x3e];
    bVar1 = fVar24 < fVar17 == (NAN(fVar24) || NAN(fVar17));
    fVar17 = (float)((uint)bVar1 * (int)fVar24 + (uint)!bVar1 * (int)fVar17);
    pfVar3 = pfVar11;
  } while (unaff_r4 + 0x1d2 != pfVar11);
  pfVar3 = unaff_r4 + 0x45;
  do {
    *pfVar3 = (*pfVar8 / fVar27) * 20.0;
    pfVar11 = pfVar3 + 1;
    pfVar3[0x1f] = (pfVar8[0x1f] / fVar23) * 20.0;
    pfVar3[0x3e] = (pfVar8[0x3e] / fVar17) * 20.0;
    pfVar8 = pfVar8 + 1;
    pfVar3 = pfVar11;
  } while (unaff_r4 + 100 != pfVar11);
  fVar17 = 0.0;
  iVar7 = 0;
  pfVar8 = (float *)0x200dd7a0;
  fVar23 = fVar17;
  do {
    fVar27 = (float)func_0x0c487eb0(pfVar8[300] * pfVar8[300] + *pfVar8 * *pfVar8 +
                                    pfVar8[600] * pfVar8[600]);
    if (iVar7 != 0) {
      fVar17 = fVar17 + ABS(fVar27 - fVar23);
    }
    iVar7 = iVar7 + 1;
    pfVar8 = pfVar8 + 1;
    fVar23 = fVar27;
  } while (iVar7 != 0x97);
  func_0x0c4349c0(&stack0x00000288,0,0x400);
  func_0x0c4349c0(&stack0x00000688,0,0xc00);
  fVar23 = (float)func_0x0c3f0db0();
  fVar27 = (float)func_0x0c3f0dec();
  fVar24 = (float)func_0x0c3f0db0(0x200dd5fc,0x100);
  fVar18 = (float)func_0x0c3f0db0(0x200ddaac,0x100);
  fVar19 = (float)func_0x0c3f0db0(0x200ddf5c,0x100);
  fVar20 = (float)func_0x0c3f0dec(0x200dd5fc,0x100);
  fVar21 = (float)func_0x0c3f0dec(0x200ddaac,0x100);
  fVar22 = (float)func_0x0c3f0dec(0x200ddf5c,0x100);
  pfVar8 = (float *)&stack0x00000288;
  pfVar15 = (float *)&stack0x00000688;
  pfVar11 = unaff_r5 + 0x100;
  pfVar3 = (float *)0x200dd5fc;
  do {
    fVar25 = *unaff_r5;
    unaff_r5 = unaff_r5 + 1;
    fVar26 = *pfVar3;
    *pfVar8 = (fVar25 - fVar23) / fVar27;
    pfVar8 = pfVar8 + 1;
    fVar25 = pfVar3[300];
    *pfVar15 = (fVar26 - fVar24) / fVar20;
    fVar26 = pfVar3[600];
    pfVar15[1] = (fVar25 - fVar18) / fVar21;
    pfVar15[2] = (fVar26 - fVar19) / fVar22;
    pfVar15 = pfVar15 + 3;
    pfVar3 = pfVar3 + 1;
  } while (pfVar11 != unaff_r5);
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
  pfVar8 = &stack0x0000006c;
  do {
    fVar23 = *pfVar3;
    fVar27 = pfVar3[1];
    pfVar3 = pfVar3 + 2;
    *pfVar8 = fVar23;
    pfVar8[1] = fVar27;
    pfVar8 = pfVar8 + 2;
  } while (pfVar3 != unaff_r4 + 0xa8);
  in_stack_00000084 = fVar17;
  func_0x0c40b594(unaff_r4 + 0x45,0x200d7dc0,0x2c782f64,&stack0x0000006c);
  func_0x0c40b594(unaff_r4 + 100,0x200d7e40,0x2c782f64);
  func_0x0c40b594(unaff_r4 + 0x83,0x200d7ec0,0x2c782f64);
  func_0x0c4349f0(0x200d7f40,0x200e1cec,0x80);
  func_0x0c4349f0(0x200d7fc0,0x200e1b90,0x80);
  in_stack_00000090 = 0x42;
  in_stack_00000094 = 0x20;
  in_stack_00000088 = -10.23329;
  in_stack_0000008c = 0x399ab3c9;
  func_0x0c40b31c(0x2c781d58,0x2c782de0,pfVar9,0x200d8040);
  func_0x0c40b470(0x200d8040,0x2c782e60,0x2c782ee0,0x20);
  func_0x0c40ac18(0x3f5504c8,0x200d8040,0x20);
  func_0x0c40b53c(pfVar3,0x200d80c0,0x2c78427c);
  func_0x0c40b53c(unaff_r4 + 0xc9,0x200d8140,0x2c7838b0);
  iStack00000018 = 0x2c786fb8;
  iVar7 = 0x2c7881c0;
  iVar6 = 0x2c785e30;
  iStack00000030 = 0;
  do {
    iVar14 = 0;
    iVar12 = iVar7 + -0x3578;
    do {
      iVar10 = 0;
      iVar13 = 0x200d87c0;
      do {
        iVar2 = iVar10 * 0x80 + 0x200d7dc0;
        pfStack00000020 = (float *)0x200d7dc0;
        func_0x0c40b2ec(iVar2,iVar13,iVar12);
        func_0x0c40b2ec(iVar2,iVar13 + -0x200,iVar12 + 0x4a0);
        func_0x0c40b2ec(iVar2,iVar13 + -0x100,iVar12 + 0x940);
        iVar13 = iVar13 + 0x20;
        iVar10 = iVar10 + 1;
      } while (iVar10 != 8);
      iVar10 = 0;
      func_0x0c4349c0(&stack0x00000088,0,0x100);
      do {
        iVar13 = 0;
        pfVar8 = (float *)((int)&stack0x00000088 + iVar10);
        do {
          fVar23 = 0.0;
          iVar2 = 0;
          pfVar3 = (float *)(iVar10 + 0x200d85c0);
          do {
            fVar17 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            iVar2 = iVar2 + 1;
            fVar23 = fVar23 + fVar17 * *(float *)((int)pfVar3 + (iVar13 - iVar10) + 0xfc);
          } while (iVar2 != 8);
          fVar17 = (float)func_0x0c487eb0(0x41000000);
          iVar13 = iVar13 + 0x20;
          *pfVar8 = fVar23 / fVar17;
          pfVar8 = pfVar8 + 1;
        } while (iVar13 != 0x100);
        iVar10 = iVar10 + 0x20;
      } while (iVar10 != 0x100);
      iVar10 = 0;
      pfVar8 = &stack0x00000088;
      do {
        fVar23 = *pfVar8;
        pfVar3 = pfVar8 + 1;
        pfVar11 = pfVar8 + 8;
        do {
          fVar17 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          if ((int)((uint)(fVar23 < fVar17) << 0x1f) < 0) {
            fVar23 = fVar17;
          }
        } while (pfVar11 != pfVar3);
        fVar17 = 0.0;
        pfVar3 = pfVar8;
        do {
          fVar27 = (float)func_0x0c48c028(*pfVar3 - fVar23);
          *pfVar3 = fVar27;
          pfVar3 = pfVar3 + 1;
          fVar17 = fVar17 + fVar27;
        } while (pfVar11 != pfVar3);
        do {
          *pfVar8 = *pfVar8 / fVar17;
          pfVar8 = pfVar8 + 1;
        } while (pfVar11 != pfVar8);
        iVar10 = iVar10 + 1;
      } while (iVar10 != 8);
      iVar10 = 0;
      iVar13 = iVar14 << 3;
      do {
        iVar2 = 0;
        pfVar8 = (float *)(iVar13 * 4 + 0x200d81c0);
        do {
          *pfVar8 = 0.0;
          pfVar3 = (float *)((int)&stack0x00000088 + iVar10);
          iVar16 = 0;
          pfVar11 = pfVar8 + 1 + (0x17f - iVar13);
          do {
            fVar23 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            iVar16 = iVar16 + 1;
            *pfVar8 = *pfVar8 + fVar23 * *pfVar11;
            pfVar11 = pfVar11 + 8;
          } while (iVar16 != 8);
          iVar2 = iVar2 + 1;
          pfVar8 = pfVar8 + 1;
        } while (iVar2 != 8);
        iVar10 = iVar10 + 0x20;
        iVar13 = iVar13 + 0x20;
      } while (iVar10 != 0x100);
      iVar14 = iVar14 + 1;
      iVar12 = iVar12 + 0x128;
    } while (iVar14 != 4);
    pfVar8 = pfStack00000020;
    do {
      in_stack_00000090 = 0x20;
      in_stack_00000094 = 0x20;
      in_stack_00000088 = *(float *)(iVar6 + -8);
      in_stack_0000008c = *(undefined4 *)(iVar6 + -4);
      pfVar11 = pfVar8 + 0x100;
      func_0x0c40b1a0(iVar7 + -0x2798,iVar6,pfVar11,pfVar8 + 0x200);
      FUN_0c43f1f0(pfVar8 + 0x200,pfVar8,iVar7 + -0x2310,iVar7 + -0x2290);
      func_0x0c4349c0(&stack0x00000088,0,0x200);
      in_stack_00000064 = 0x20;
      in_stack_00000068 = 0x80;
      in_stack_0000005c = *(float *)(iStack00000018 + -8);
      in_stack_00000060 = *(undefined4 *)(iStack00000018 + -4);
      func_0x0c40b1a0(iVar7 + -0x2210,iStack00000018,pfVar8,&stack0x00000088);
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
      in_stack_0000005c = *(float *)(iVar7 + -8);
      in_stack_00000060 = *(undefined4 *)(iVar7 + -4);
      func_0x0c40b1a0(iVar7 + -0x1008,iVar7,&stack0x00000088,pfVar11);
      FUN_0c43f1f0(pfVar11,pfVar8,iVar7 + 0x80,iVar7 + 0x100);
      pfVar8 = pfVar8 + 0x20;
    } while (pfVar8 != (float *)0x200d81c0);
    iVar7 = iVar7 + 0x36f8;
    iStack00000018 = iStack00000018 + 0x36f8;
    iVar6 = iVar6 + 0x36f8;
    iStack00000030 = iStack00000030 + 0x36f8;
  } while (iStack00000030 != 0x6df0);
  iVar7 = 0;
  pfVar8 = (float *)0x200d81c0;
  do {
    iVar6 = 0;
    *pfVar8 = 0.0;
    pfVar3 = pfVar8 + -0x100;
    do {
      iVar6 = iVar6 + 1;
      *pfVar8 = *pfVar8 + *pfVar3;
      pfVar3 = pfVar3 + 0x20;
    } while (iVar6 != 8);
    iVar7 = iVar7 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar7 != 0x20);
  in_stack_00000090 = 0;
  pfVar8 = (float *)0x200d81c0;
  do {
    in_stack_00000090 = in_stack_00000090 + 1;
    *pfVar8 = *pfVar8 * 0.125;
    pfVar8 = pfVar8 + 1;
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
  pfVar11 = (float *)0x200d8250;
  in_stack_0000006c = -2.233334;
  in_stack_00000070 = 0x3c83fa96;
  func_0x0c40b1a0(0x2c792d44,0x2c7958b8,0x200d7dc0,0x200d8250);
  in_stack_0000006c = -2.37729;
  in_stack_00000074 = 0x24;
  in_stack_00000078 = 0x24;
  in_stack_00000070 = 0x3c86f847;
  func_0x0c40b1a0(0x2c794988,0x2c795a68,0x200d73d0,&stack0x00000088);
  pfVar15 = (float *)0x200d8250;
  pfVar3 = (float *)0x200d8250;
  iVar7 = 0;
  pfVar8 = &stack0x00000088;
  do {
    fVar23 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    iVar7 = iVar7 + 1;
    *pfVar3 = *pfVar3 + fVar23;
    pfVar3 = pfVar3 + 1;
  } while (iVar7 != 0x24);
  FUN_0c43f290(0x200d8250);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_00000074 = 0x43;
  in_stack_0000006c = -2.16581;
  in_stack_00000070 = 0x3c7940be;
  in_stack_00000078 = iVar7;
  func_0x0c40b1a0(0x2c7936b0,0x2c795948,0x200d7dc0);
  iVar6 = 0;
  in_stack_0000006c = -2.46672;
  in_stack_00000070 = 0x3c860b47;
  in_stack_00000074 = iVar7;
  in_stack_00000078 = iVar7;
  func_0x0c40b1a0(0x2c794e98,0x2c795af8,0x200d73d0,&stack0x00000088);
  pfVar3 = (float *)0x200d81c0;
  pfVar8 = &stack0x00000088;
  do {
    fVar23 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    iVar6 = iVar6 + 1;
    *pfVar3 = *pfVar3 + fVar23;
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
  pfVar8 = &stack0x00000088;
  pfVar4 = (float *)0x200d8250;
  iVar7 = 0;
  pfVar3 = pfVar8;
  do {
    fVar23 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    iVar7 = iVar7 + 1;
    *pfVar3 = fVar23 * *pfVar3;
    pfVar3 = pfVar3 + 1;
  } while (iVar7 != 0x24);
  pfVar4 = (float *)0x200d82e0;
  iVar7 = 0;
  pfVar3 = (float *)0x200d82e0;
  do {
    fVar23 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    iVar7 = iVar7 + 1;
    *pfVar3 = *pfVar3 + fVar23;
    pfVar3 = pfVar3 + 1;
  } while (iVar7 != 0x24);
  iVar7 = 0;
  FUN_0c43f2c2(0x200d82e0);
  pfVar3 = (float *)0x200d73d0;
  pfVar8 = (float *)0x200d81c0;
  do {
    fVar23 = (1.0 - *pfVar8) * pfVar8[0x48] + *pfVar8 * *pfVar3;
    iVar7 = iVar7 + 1;
    pfVar8[0x100] = fVar23;
    *pfVar3 = fVar23;
    pfVar3 = pfVar3 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar7 != 0x24);
  func_0x0c40ac18(0x3eb18f60,0x200d85c0,0x24);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_0000006c = -3.045568;
  in_stack_00000070 = 0x3cc503f0;
  in_stack_00000074 = iVar7;
  in_stack_00000078 = iVar7;
  func_0x0c40b1a0(0x2c795c4c,0x2c797aac,0x200d85c0);
  in_stack_0000006c = -2.890996;
  in_stack_00000070 = 0x3ca4fe01;
  iVar6 = 0;
  in_stack_00000074 = iVar7;
  in_stack_00000078 = iVar7;
  func_0x0c40b1a0(0x2c796b7c,0x2c797c5c,0x200d7460,&stack0x00000088);
  pfVar8 = &stack0x00000088;
  do {
    fVar23 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    iVar6 = iVar6 + 1;
    *pfVar11 = *pfVar11 + fVar23;
    pfVar11 = pfVar11 + 1;
  } while (iVar6 != 0x24);
  FUN_0c43f290(0x200d8250);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_0000006c = -4.026608;
  in_stack_00000070 = 0x3cd9bf9f;
  in_stack_00000074 = iVar6;
  in_stack_00000078 = iVar6;
  func_0x0c40b1a0(0x2c79615c,0x2c797b3c,0x200d85c0);
  iVar7 = 0;
  in_stack_0000006c = -4.151861;
  in_stack_00000070 = 0x3d27aba0;
  in_stack_00000074 = iVar6;
  in_stack_00000078 = iVar6;
  func_0x0c40b1a0(0x2c79708c,0x2c797cec,0x200d7460,&stack0x00000088);
  pfVar3 = (float *)0x200d81c0;
  pfVar8 = &stack0x00000088;
  do {
    fVar23 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    iVar7 = iVar7 + 1;
    *pfVar3 = *pfVar3 + fVar23;
    pfVar3 = pfVar3 + 1;
  } while (iVar7 != 0x24);
  FUN_0c43f290(0x200d81c0);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_0000006c = -2.829013;
  in_stack_00000070 = 0x3c974aeb;
  in_stack_00000074 = iVar7;
  in_stack_00000078 = iVar7;
  func_0x0c40b1a0(0x2c79666c,0x2c797bcc,0x200d85c0);
  in_stack_0000006c = -2.485482;
  in_stack_00000070 = 0x3c89f25d;
  in_stack_00000074 = iVar7;
  in_stack_00000078 = iVar7;
  func_0x0c40b1a0(0x2c79759c,0x2c797d7c,0x200d7460,&stack0x00000088);
  pfVar8 = &stack0x00000088;
  iVar7 = 0;
  pfVar3 = pfVar8;
  do {
    fVar23 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    iVar7 = iVar7 + 1;
    *pfVar3 = fVar23 * *pfVar3;
    pfVar3 = pfVar3 + 1;
  } while (iVar7 != 0x24);
  iVar7 = 0;
  do {
    fVar23 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    iVar7 = iVar7 + 1;
    *pfVar4 = *pfVar4 + fVar23;
    pfVar4 = pfVar4 + 1;
  } while (iVar7 != 0x24);
  iVar7 = 0;
  FUN_0c43f2c2(0x200d82e0);
  pfVar3 = (float *)0x200d7460;
  pfVar8 = (float *)0x200d81c0;
  do {
    fVar23 = (1.0 - *pfVar8) * pfVar8[0x48] + *pfVar8 * *pfVar3;
    iVar7 = iVar7 + 1;
    *pfStack00000020 = fVar23;
    pfStack00000020 = pfStack00000020 + 1;
    *pfVar3 = fVar23;
    pfVar3 = pfVar3 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar7 != 0x24);
  func_0x0c40ac18(0x3f0d28d3,0x200d7dc0,0x24);
  in_stack_00000088 = -3.449229;
  in_stack_0000008c = 0x3cddd6eb;
  in_stack_00000094 = 0x12;
  in_stack_00000090 = iVar7;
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
  fVar23 = fRam200d7dc0 - 0.5;
  iVar7 = (int)((fVar23 * 256.0) / 1500.0 - 5.0);
  *unaff_r4 = fVar23;
  unaff_r4[1] = fRam200d7dc4;
  pfVar9 = pfVar9 + iVar7;
  fVar17 = *pfVar9;
  fVar27 = pfVar9[-1];
  fVar24 = pfVar9[1];
  if (((-1 < (int)((uint)((fVar17 - fVar27) * (fVar17 - fVar24) < 0.0) << 0x1f)) &&
      (fVar17 = (-fVar24 + fVar17 * 2.0) - fVar27,
      fVar17 = ((fVar24 - fVar27) / (fVar17 + fVar17) + (float)(longlong)iVar7 + 5.0) * 60.0 * 25.0
               * 0.00390625, fVar17 != fVar23 && fVar17 < fVar23 == (NAN(fVar17) || NAN(fVar23))))
     && ((int)((uint)(fVar17 - fVar23 < 5.0) << 0x1f) < 0)) {
    func_0x0c486028(fVar17);
    func_0x0c486028(fVar23);
    func_0x0c18b3e0(2,0x2c77f9b9,0x2c77f9a2,0x49);
    fVar23 = fVar17;
  }
  *unaff_r4 = fVar23;
  return;
}


