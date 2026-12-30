// FUN_0c6b2778 @ 0xc6b2778  (thumb)

undefined4 FUN_0c6b2778(int param_1,int *param_2,char *param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  short *psVar4;
  float *pfVar5;
  byte *pbVar6;
  char cVar7;
  char cVar8;
  short sVar9;
  float *pfVar10;
  float *pfVar11;
  short *psVar12;
  uint uVar13;
  byte *pbVar14;
  int unaff_r4;
  byte bVar15;
  undefined2 uVar16;
  int iVar17;
  float *pfVar18;
  uint uVar19;
  int iVar20;
  char *pcVar21;
  int unaff_r8;
  int *piVar22;
  char *pcVar23;
  char *unaff_r10;
  int unaff_r11;
  int in_r12;
  int iVar24;
  float extraout_s0;
  float extraout_s0_00;
  int extraout_s5;
  int extraout_s6;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s8;
  float fVar25;
  float extraout_s8_00;
  float extraout_s9;
  float fVar26;
  float extraout_s9_00;
  float extraout_s9_01;
  float extraout_s10;
  float fVar27;
  float extraout_s10_00;
  float fVar28;
  undefined8 uVar29;
  int in_stack_00000008;
  uint in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int iStack00000018;
  int *piStack0000001c;
  undefined4 in_stack_00000020;
  int in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  
  do {
    iVar17 = 0;
    pcVar21 = param_3 + -0x1a;
    while( true ) {
      if (param_1 <= iVar17) break;
      iVar17 = iVar17 + 1;
      *param_2 = (int)*(short *)(pcVar21 + 0x174) + *param_2;
      pcVar21 = pcVar21 + 6;
    }
    iVar17 = *param_2 / param_1;
    if (iVar17 < in_r12) {
      uVar16 = (undefined2)in_r12;
    }
    else if (unaff_r8 < iVar17) {
      uVar16 = 30000;
    }
    else {
      uVar16 = (undefined2)iVar17;
    }
    param_3 = param_3 + 2;
    *(undefined2 *)param_3 = uVar16;
    *param_2 = iVar17;
    param_2 = param_2 + 1;
  } while (param_3 != unaff_r10 + 0x20);
  iVar17 = 0;
  piVar22 = (int *)&stack0x00000040;
  pfVar18 = (float *)(unaff_r10 + 0x24);
  iVar20 = 0;
  pfVar11 = pfVar18;
  piStack0000001c = piVar22;
  do {
    pfVar5 = pfVar11 + -9;
    do {
      pfVar10 = pfVar5 + 3;
      pfVar5[0xc] = pfVar5[0xf];
      pfVar5 = pfVar10;
    } while (pfVar10 != pfVar11 + 0x12);
    iVar24 = 0;
    pcVar21 = unaff_r10 + iVar20 * 2;
    while( true ) {
      iStack00000018 = *piVar22;
      if (param_1 <= iVar24) break;
      iVar24 = iVar24 + 1;
      *piVar22 = ((int)*(short *)(pcVar21 + 0x174) - *(int *)(&stack0x00000034 + iVar20 * 4)) *
                 ((int)*(short *)(pcVar21 + 0x174) - *(int *)(&stack0x00000034 + iVar20 * 4)) +
                 iStack00000018;
      pcVar21 = pcVar21 + 6;
    }
    if (iVar17 < iStack00000018) {
      iVar17 = iStack00000018;
    }
    uVar29 = FUN_0c6b2230((float)(longlong)iStack00000018 / (float)(longlong)param_1,param_1,iVar17)
    ;
    iVar17 = (int)((ulonglong)uVar29 >> 0x20);
    param_1 = (int)uVar29;
    fVar28 = (extraout_s10 + extraout_s0) / extraout_s8;
    *pfVar11 = extraout_s0;
    iVar20 = iVar20 + 1;
    pfVar11[0x21] = fVar28;
    bVar1 = fVar28 < extraout_s9 == (NAN(fVar28) || NAN(extraout_s9));
    pfVar11[0x1e] = extraout_s0;
    pfVar11[0x24] =
         (float)((uint)(fVar28 != extraout_s9 && bVar1) * extraout_s6 +
                (uint)(fVar28 == extraout_s9 || !bVar1) * extraout_s5);
    piVar22 = piVar22 + 1;
    pfVar11 = pfVar11 + 1;
  } while (iVar20 != 3);
  iVar20 = 0;
  pcVar21 = unaff_r10;
  piVar22 = (int *)&stack0x0000004c;
  do {
    iVar24 = 1;
    pcVar23 = pcVar21;
    while (iVar24 < in_stack_00000024) {
      sVar9 = *(short *)(pcVar23 + 0x17a);
      iVar24 = iVar24 + 1;
      if (*(short *)(pcVar23 + 0x174) < sVar9) {
        if (*(short *)(pcVar23 + 0x180) < sVar9) {
LAB_0c6b2e78:
          *piVar22 = *piVar22 + 1;
        }
      }
      else if ((sVar9 < *(short *)(pcVar23 + 0x174)) && (sVar9 < *(short *)(pcVar23 + 0x180)))
      goto LAB_0c6b2e78;
      pcVar23 = pcVar23 + 6;
    }
    pcVar21 = pcVar21 + 2;
    if (iVar20 < *piVar22) {
      iVar20 = *piVar22;
    }
    piVar22 = piVar22 + 1;
  } while (pcVar21 != unaff_r10 + 6);
  if (iVar17 == 0) {
    unaff_r10[3] = '\0';
  }
  else {
    fVar28 = -1e+07;
    iVar24 = 0;
    do {
      piVar22 = piStack0000001c + 1;
      fVar25 = (float)(longlong)*piStack0000001c / (float)(longlong)iVar17;
      if (iVar20 != 0) {
        fVar25 = fVar25 - (float)(longlong)(int)(&stack0x0000004c)[iVar24] / (float)(longlong)iVar20
        ;
      }
      if ((fVar25 != fVar28 && fVar25 < fVar28 == (NAN(fVar25) || NAN(fVar28))) &&
         ((iVar17 << 2) / 5 < *piStack0000001c)) {
        unaff_r10[3] = (char)iVar24;
        fVar28 = fVar25;
      }
      iVar24 = iVar24 + 1;
      piStack0000001c = piVar22;
    } while (iVar24 != 3);
  }
  iVar17 = 0;
  fVar25 = 1e+08;
  fVar27 = 0.0;
  pcVar21 = unaff_r10;
  fVar28 = extraout_s7;
  fVar26 = extraout_s9;
  while (iVar17 < param_1) {
    iVar17 = iVar17 + 1;
    uVar29 = FUN_0c6b2230((float)(longlong)
                                 ((int)*(short *)(pcVar21 + 0x178) *
                                 (int)*(short *)(pcVar21 + 0x178)) +
                          (float)(longlong)
                                 ((int)*(short *)(pcVar21 + 0x176) *
                                 (int)*(short *)(pcVar21 + 0x176)) +
                          (float)(longlong)
                                 ((int)*(short *)(pcVar21 + 0x174) *
                                 (int)*(short *)(pcVar21 + 0x174)) + fVar28);
    param_1 = (int)uVar29;
    bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
    fVar27 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                    (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
    pcVar21 = (char *)((int)((ulonglong)uVar29 >> 0x20) + 6);
    fVar28 = extraout_s7_00;
    fVar25 = extraout_s8_00;
    fVar26 = extraout_s9_00;
    if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
      fVar25 = extraout_s0_00;
    }
  }
  fVar27 = fVar27 - fVar25;
  if (fVar27 < 0.0 == NAN(fVar27)) {
    iVar17 = (uint)(0.0 < fVar27 + 0.5) * (int)(fVar27 + 0.5);
  }
  else {
    iVar17 = 0;
  }
  *(int *)(unaff_r10 + 0x18) = iVar17;
  if ((0x33 < in_stack_0000000c) && ((int)((uint)(fVar27 < 130.459) << 0x1f) < 0)) {
    uVar3 = 0;
    pcVar21 = unaff_r10 + 5;
    pcVar23 = unaff_r10 + 0x764;
    do {
      FUN_0c6b1138();
      unaff_r11 = unaff_r11 + 1;
      pcVar21 = pcVar21 + 1;
      cVar7 = (char)uVar3;
      *pcVar21 = cVar7;
      *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
      *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
      *(undefined4 *)(unaff_r10 + 0x7a4) = uVar3;
      unaff_r10[0x7a0] = cVar7;
      unaff_r10[0x818] = '\0';
      unaff_r10[0x819] = '\0';
      unaff_r10[0x81a] = '\0';
      unaff_r10[0x81b] = '\0';
      unaff_r10[0x81c] = cVar7;
      pcVar23[0] = '\0';
      pcVar23[1] = '\0';
      pcVar23[2] = '\0';
      pcVar23[3] = '\0';
      pcVar23[0xc] = -0x80;
      pcVar23[0xd] = -0x6a;
      pcVar23[0xe] = '\x18';
      pcVar23[0xf] = 'K';
      pcVar23[0x10] = '\0';
      pcVar23[0x11] = '\0';
      pcVar23[0x12] = '\0';
      pcVar23[0x13] = '\0';
      pcVar23[4] = '\0';
      pcVar23[5] = '\0';
      pcVar23[6] = '\0';
      pcVar23[7] = '\0';
      pcVar23[8] = '\0';
      pcVar23[9] = '\0';
      pcVar23[10] = '\0';
      pcVar23[0xb] = '\0';
      pcVar23 = pcVar23 + 0x14;
    } while (unaff_r11 != 3);
    *(undefined4 *)(unaff_r10 + 0x14) = uVar3;
    unaff_r10[0xc] = cVar7;
    *(undefined4 *)(unaff_r10 + 0x850) = uVar3;
    unaff_r10[0x876] = cVar7;
    *(undefined4 *)(unaff_r10 + 0x854) = uVar3;
    fVar26 = extraout_s9_01;
  }
  pfVar11 = (float *)(unaff_r10 + 0x764);
  if (unaff_r10[5] == '\x01') {
    bVar15 = 0;
    pfVar5 = pfVar11;
LAB_0c6b2b04:
    iVar17 = (uint)(*pfVar5 < 0.0001) << 0x1f;
    fVar28 = *pfVar18;
    pfVar18 = pfVar18 + 1;
    if (iVar17 < 0) {
      *pfVar5 = fVar28;
    }
    fVar25 = (fVar28 - *pfVar5) + pfVar5[1];
    fVar27 = pfVar5[2] - (fVar28 - *pfVar5);
    iVar20 = (uint)(fVar25 < 0.0) << 0x1f;
    if (iVar17 < 0) {
      pfVar5[4] = fVar28;
    }
    if (iVar17 < 0) {
      pfVar5[3] = fVar28;
    }
    iVar17 = (uint)(fVar27 < 0.0) << 0x1f;
    pfVar5[1] = fVar25;
    if (iVar20 < 0) {
      pfVar5[3] = fVar28;
    }
    if (iVar20 < 0) {
      pfVar5[1] = 0.0;
    }
    pfVar5[2] = fVar27;
    if (iVar17 < 0) {
      pfVar5[2] = 0.0;
    }
    fVar25 = pfVar5[2];
    if (iVar17 < 0) {
      pfVar5[4] = fVar28;
    }
    if (((fVar25 == fVar26 || fVar25 < fVar26 != (NAN(fVar25) || NAN(fVar26))) ||
        (fVar25 < pfVar5[4] * 0.6 != (NAN(fVar25) || NAN(pfVar5[4] * 0.6)))) &&
       ((fVar25 = pfVar5[1], fVar25 == fVar26 || fVar25 < fVar26 != (NAN(fVar25) || NAN(fVar26)) ||
        (fVar25 < pfVar5[3] * 1.1 != (NAN(fVar25) || NAN(pfVar5[3] * 1.1)))))) goto LAB_0c6b2fc4;
    bVar15 = bVar15 + 1;
    if (bVar15 < 2) {
      if ((((byte)unaff_r10[4] < 3) &&
          (uVar2 = (uint)(byte)unaff_r10[3], uVar2 != (byte)unaff_r10[4])) && (uVar2 < 3)) {
        fVar25 = *(float *)(unaff_r10 + uVar2 * 0x14 + 0x768);
        if ((fVar25 != fVar26 && fVar25 < fVar26 == (NAN(fVar25) || NAN(fVar26))) &&
           (fVar25 < *(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6 ==
            (NAN(fVar25) || NAN(*(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6))))
        goto LAB_0c6b2c0c;
      }
      goto LAB_0c6b2fc4;
    }
LAB_0c6b2c0c:
    do {
      *pfVar11 = fVar28;
      pfVar11[4] = fVar28;
      pfVar11[3] = fVar28;
      pfVar11[1] = 0.0;
      pfVar11[2] = 0.0;
      pfVar11 = pfVar11 + 5;
    } while (pfVar11 != (float *)(unaff_r10 + 0x7a0));
    FUN_0c6b1138();
    goto FUN_0c6b2c30;
  }
  do {
    *pfVar11 = 0.0;
    pfVar11[4] = 0.0;
    pfVar11[3] = 0.0;
    pfVar11[1] = 0.0;
    pfVar11[2] = 0.0;
    pfVar11 = pfVar11 + 5;
  } while (pfVar11 != (float *)(unaff_r10 + 0x7a0));
FUN_0c6b2c30:
  in_stack_0000004c = -in_stack_00000028;
  in_stack_00000050 = -in_stack_0000002c;
  in_stack_00000054 = -in_stack_00000030;
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    *(float *)(unaff_r10 + 0x104) = in_stack_00000028;
    *(float *)(unaff_r10 + 0x140) = in_stack_0000004c;
    *(float *)(unaff_r10 + 0x118) = in_stack_0000002c;
    *(float *)(unaff_r10 + 0x154) = in_stack_00000050;
    *(float *)(unaff_r10 + 300) = in_stack_00000030;
    *(float *)(unaff_r10 + 0x168) = in_stack_00000054;
  }
  uVar3 = FUN_0c6b1510();
  FUN_0c6b1510(uVar3,&stack0x0000004c,unaff_r10 + 0x138,unaff_r10 + 0xb4);
  fVar28 = (float)FUN_0c6b2230((float)(longlong)
                                      (in_stack_00000014 * in_stack_00000014 +
                                      in_stack_00000010 * in_stack_00000010 +
                                      in_stack_00000008 * in_stack_00000008));
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar28 / **(float **)(unaff_r10 + 0x830);
  }
  fVar25 = 30000.0;
  if ((fVar28 == 30000.0 || fVar28 < 30000.0 != NAN(fVar28)) &&
     (fVar25 = fVar28, (int)((uint)(fVar28 < -30000.0) << 0x1f) < 0)) {
    fVar25 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar4 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar25 + 0.5);
  psVar12 = psVar4;
  do {
    psVar12 = psVar12 + 1;
    if (0x800 < *psVar12) {
      iVar17 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar12 != (short *)(unaff_r10 + 0x874));
  iVar17 = 0xf;
LAB_0c6b2d0c:
  iVar20 = 0;
  psVar12 = psVar4 + iVar17;
  do {
    psVar4 = psVar4 + 1;
    iVar20 = iVar20 + *psVar4;
  } while (psVar4 != psVar12);
  FUN_0c6a6ed4(fVar25 - (float)(longlong)iVar20 / (float)(longlong)iVar17,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  in_stack_0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar17 = *(int *)(unaff_r10 + 0x854);
    uVar2 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar17 != 0) && (iVar17 + 5U <= uVar2)) && (uVar2 <= iVar17 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar19 = (uint)(byte)unaff_r10[0x876];
      uVar13 = uVar19;
      if (uVar19 != 0) {
        uVar13 = 1;
      }
      iVar20 = 2 - uVar19;
      if (uVar13 == 0) {
        iVar20 = 1;
      }
      iVar24 = uVar19 - 1;
      iVar20 = iVar20 + iVar24;
      if (uVar13 == 0) {
        iVar24 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar20 + 0x877,unaff_r10 + iVar20 + 0x876,iVar24);
      unaff_r10[0x877] = (char)uVar2 - (char)iVar17;
      if (9 < uVar19) {
        fVar28 = 0.0;
        pbVar6 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar14 = pbVar6 + (-0x875 - (int)unaff_r10);
          fVar28 = fVar28 + (float)pbVar6[1];
          pbVar6 = pbVar6 + 1;
        } while ((int)pbVar14 < (int)uVar19);
        fVar28 = 1500.0 / (fVar28 / (float)uVar19) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar28) * (int)fVar28;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar2;
  }
  if (*unaff_r10 == '\0') {
    if (*(uint *)(unaff_r10 + 0x850) < 0xaa) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x41afede0,in_stack_00000020);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
    cVar7 = '\x01';
  }
  else {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x4196cbe4,in_stack_00000020);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar7 = '\0';
  }
  *unaff_r10 = cVar7;
LAB_0c6b2e4a:
  cVar7 = '\0';
  pcVar21 = unaff_r10 + 5;
  pcVar23 = unaff_r10 + 0x2c0;
  do {
    pcVar21 = pcVar21 + 1;
    switch(*pcVar21) {
    case '\0':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b2270();
        cVar8 = '\x01';
code_r0x0c6b30a0:
        *pcVar21 = cVar8;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar8 = *(char *)(unaff_r4 + 0x10c);
      if (cVar8 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        *pcVar21 = '\x03';
        FUN_0c6b10b6();
        *(undefined4 *)(pcVar23 + 0x78) = *(undefined4 *)pcVar23;
        *(undefined4 *)(pcVar23 + 0x7c) = *(undefined4 *)(pcVar23 + 4);
        *(undefined4 *)(pcVar23 + 0x80) = *(undefined4 *)(pcVar23 + 8);
        *(undefined4 *)(pcVar23 + 0x84) = *(undefined4 *)(pcVar23 + 0xc);
        *(undefined4 *)(pcVar23 + 0x88) = *(undefined4 *)(pcVar23 + 0x10);
        *(undefined4 *)(pcVar23 + 0x8c) = *(undefined4 *)(pcVar23 + 0x14);
        *(undefined4 *)(pcVar23 + 0x90) = *(undefined4 *)(pcVar23 + 0x18);
        *(undefined4 *)(pcVar23 + 0x94) = *(undefined4 *)(pcVar23 + 0x1c);
        *(undefined4 *)(pcVar23 + 0x98) = *(undefined4 *)(pcVar23 + 0x20);
        *(undefined4 *)(pcVar23 + 0x9c) = *(undefined4 *)(pcVar23 + 0x24);
        FUN_0c6b2270();
        if ((unaff_r10[4] == cVar7) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((*(char *)(unaff_r4 + 0x10c) == '\x02') &&
              ((int)((uint)(*(float *)(pcVar23 + 0x10) < *(float *)(unaff_r4 + 0x100)) << 0x1f) < 0)
              ) {
        *(float *)(pcVar23 + 0x10) = *(float *)(unaff_r4 + 0x100);
        *(undefined4 *)(pcVar23 + 0x18) = *(undefined4 *)(unaff_r4 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar23,pcVar23 + 0x78);
        FUN_0c6b2270();
      }
      else if (*(char *)(unaff_r4 + 0x10c) == '\x02') {
        *pcVar21 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar7 = cVar7 + '\x01';
    pcVar23 = pcVar23 + 0x28;
    unaff_r4 = unaff_r4 + 0x14;
    if (cVar7 == '\x03') {
      if ((unaff_r10[5] == '\x01') &&
         (0x3f < (uint)(*(int *)(unaff_r10 + 0x10) - *(int *)(unaff_r10 + 0x14)))) {
        if (unaff_r10[(byte)unaff_r10[4] + 6] == '\x03') {
          FUN_0c6b1614();
        }
        FUN_0c6b1138();
      }
      uVar2 = *(uint *)(unaff_r10 + 0x10);
      if (uVar2 == (uVar2 / 0x19) * 0x19) {
        if (*(int *)(unaff_r10 + 0x890) == 0 && *(int *)(unaff_r10 + 0x894) == 0) {
          *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
          *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        }
        uVar13 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar11 = (float *)(unaff_r10 + 0x89c);
        if (uVar13 == 0) {
          sVar9 = *(short *)(unaff_r10 + 0x824);
          if ((sVar9 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
            *pfVar11 = 0.0;
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
            *pfVar11 = 0.0;
            unaff_r10[0x824] = '\0';
            unaff_r10[0x825] = '\0';
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else {
            if (*(uint *)(unaff_r10 + 0x850) < 0x3d) {
              sVar9 = sVar9 + -2;
            }
            else {
              sVar9 = sVar9 + -1;
            }
            *pfVar11 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar9;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar13;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar11 = (float)uVar13;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar13 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar2 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b2fc4:
  *pfVar5 = fVar28;
  pfVar5 = pfVar5 + 5;
  if (pfVar18 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


