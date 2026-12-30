// FUN_0c6b294c @ 0xc6b294c  (thumb)

undefined4 FUN_0c6b294c(int param_1,int *param_2,undefined2 *param_3)

{
  bool bVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  short *psVar5;
  float *pfVar6;
  byte *pbVar7;
  char cVar8;
  char cVar9;
  short sVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  short *psVar14;
  uint uVar15;
  byte *pbVar16;
  int unaff_r4;
  byte bVar17;
  undefined2 uVar18;
  int unaff_r5;
  undefined2 *unaff_r6;
  float *pfVar19;
  uint uVar20;
  int unaff_r7;
  int iVar21;
  char *pcVar22;
  int unaff_r8;
  int *piVar23;
  char *pcVar24;
  char *unaff_r10;
  int unaff_r11;
  int in_r12;
  undefined2 *in_lr;
  int iVar25;
  float extraout_s0;
  float extraout_s0_00;
  int extraout_s5;
  int extraout_s6;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s8;
  float fVar26;
  float extraout_s8_00;
  float extraout_s9;
  float fVar27;
  float extraout_s9_00;
  float extraout_s9_01;
  float extraout_s10;
  float fVar28;
  float extraout_s10_00;
  float fVar29;
  undefined8 uVar30;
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
  
code_r0x0c6b294c:
  *param_2 = unaff_r7;
  while( true ) {
    if (unaff_r5 < param_1) goto LAB_0c6b2944;
    iVar11 = *param_2 / param_1;
    if (iVar11 < in_r12) {
      uVar18 = (undefined2)in_r12;
    }
    else if (unaff_r8 < iVar11) {
      uVar18 = 30000;
    }
    else {
      uVar18 = (undefined2)iVar11;
    }
    puVar2 = param_3 + 1;
    *puVar2 = uVar18;
    *param_2 = iVar11;
    if (puVar2 == in_lr) break;
    unaff_r5 = 0;
    unaff_r6 = param_3 + -0xc;
    param_2 = param_2 + 1;
    param_3 = puVar2;
  }
  iVar11 = 0;
  piVar23 = (int *)&stack0x00000040;
  pfVar19 = (float *)(unaff_r10 + 0x24);
  iVar21 = 0;
  pfVar13 = pfVar19;
  piStack0000001c = piVar23;
  do {
    pfVar6 = pfVar13 + -9;
    do {
      pfVar12 = pfVar6 + 3;
      pfVar6[0xc] = pfVar6[0xf];
      pfVar6 = pfVar12;
    } while (pfVar12 != pfVar13 + 0x12);
    iVar25 = 0;
    pcVar22 = unaff_r10 + iVar21 * 2;
    while( true ) {
      iStack00000018 = *piVar23;
      if (param_1 <= iVar25) break;
      iVar25 = iVar25 + 1;
      *piVar23 = ((int)*(short *)(pcVar22 + 0x174) - *(int *)(&stack0x00000034 + iVar21 * 4)) *
                 ((int)*(short *)(pcVar22 + 0x174) - *(int *)(&stack0x00000034 + iVar21 * 4)) +
                 iStack00000018;
      pcVar22 = pcVar22 + 6;
    }
    if (iVar11 < iStack00000018) {
      iVar11 = iStack00000018;
    }
    uVar30 = FUN_0c6b2230((float)(longlong)iStack00000018 / (float)(longlong)param_1,param_1,iVar11)
    ;
    iVar11 = (int)((ulonglong)uVar30 >> 0x20);
    param_1 = (int)uVar30;
    fVar29 = (extraout_s10 + extraout_s0) / extraout_s8;
    *pfVar13 = extraout_s0;
    iVar21 = iVar21 + 1;
    pfVar13[0x21] = fVar29;
    bVar1 = fVar29 < extraout_s9 == (NAN(fVar29) || NAN(extraout_s9));
    pfVar13[0x1e] = extraout_s0;
    pfVar13[0x24] =
         (float)((uint)(fVar29 != extraout_s9 && bVar1) * extraout_s6 +
                (uint)(fVar29 == extraout_s9 || !bVar1) * extraout_s5);
    piVar23 = piVar23 + 1;
    pfVar13 = pfVar13 + 1;
  } while (iVar21 != 3);
  iVar21 = 0;
  pcVar22 = unaff_r10;
  piVar23 = (int *)&stack0x0000004c;
  do {
    iVar25 = 1;
    pcVar24 = pcVar22;
    while (iVar25 < in_stack_00000024) {
      sVar10 = *(short *)(pcVar24 + 0x17a);
      iVar25 = iVar25 + 1;
      if (*(short *)(pcVar24 + 0x174) < sVar10) {
        if (*(short *)(pcVar24 + 0x180) < sVar10) {
LAB_0c6b2e78:
          *piVar23 = *piVar23 + 1;
        }
      }
      else if ((sVar10 < *(short *)(pcVar24 + 0x174)) && (sVar10 < *(short *)(pcVar24 + 0x180)))
      goto LAB_0c6b2e78;
      pcVar24 = pcVar24 + 6;
    }
    pcVar22 = pcVar22 + 2;
    if (iVar21 < *piVar23) {
      iVar21 = *piVar23;
    }
    piVar23 = piVar23 + 1;
  } while (pcVar22 != unaff_r10 + 6);
  if (iVar11 == 0) {
    unaff_r10[3] = '\0';
  }
  else {
    fVar29 = -1e+07;
    iVar25 = 0;
    do {
      piVar23 = piStack0000001c + 1;
      fVar26 = (float)(longlong)*piStack0000001c / (float)(longlong)iVar11;
      if (iVar21 != 0) {
        fVar26 = fVar26 - (float)(longlong)(int)(&stack0x0000004c)[iVar25] / (float)(longlong)iVar21
        ;
      }
      if ((fVar26 != fVar29 && fVar26 < fVar29 == (NAN(fVar26) || NAN(fVar29))) &&
         ((iVar11 << 2) / 5 < *piStack0000001c)) {
        unaff_r10[3] = (char)iVar25;
        fVar29 = fVar26;
      }
      iVar25 = iVar25 + 1;
      piStack0000001c = piVar23;
    } while (iVar25 != 3);
  }
  iVar11 = 0;
  fVar26 = 1e+08;
  fVar28 = 0.0;
  pcVar22 = unaff_r10;
  fVar29 = extraout_s7;
  fVar27 = extraout_s9;
  while (iVar11 < param_1) {
    iVar11 = iVar11 + 1;
    uVar30 = FUN_0c6b2230((float)(longlong)
                                 ((int)*(short *)(pcVar22 + 0x178) *
                                 (int)*(short *)(pcVar22 + 0x178)) +
                          (float)(longlong)
                                 ((int)*(short *)(pcVar22 + 0x176) *
                                 (int)*(short *)(pcVar22 + 0x176)) +
                          (float)(longlong)
                                 ((int)*(short *)(pcVar22 + 0x174) *
                                 (int)*(short *)(pcVar22 + 0x174)) + fVar29);
    param_1 = (int)uVar30;
    bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
    fVar28 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                    (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
    pcVar22 = (char *)((int)((ulonglong)uVar30 >> 0x20) + 6);
    fVar29 = extraout_s7_00;
    fVar26 = extraout_s8_00;
    fVar27 = extraout_s9_00;
    if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
      fVar26 = extraout_s0_00;
    }
  }
  fVar28 = fVar28 - fVar26;
  if (fVar28 < 0.0 == NAN(fVar28)) {
    iVar11 = (uint)(0.0 < fVar28 + 0.5) * (int)(fVar28 + 0.5);
  }
  else {
    iVar11 = 0;
  }
  *(int *)(unaff_r10 + 0x18) = iVar11;
  if ((0x33 < in_stack_0000000c) && ((int)((uint)(fVar28 < 130.459) << 0x1f) < 0)) {
    uVar4 = 0;
    pcVar22 = unaff_r10 + 5;
    pcVar24 = unaff_r10 + 0x764;
    do {
      FUN_0c6b1138();
      unaff_r11 = unaff_r11 + 1;
      pcVar22 = pcVar22 + 1;
      cVar8 = (char)uVar4;
      *pcVar22 = cVar8;
      *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
      *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
      *(undefined4 *)(unaff_r10 + 0x7a4) = uVar4;
      unaff_r10[0x7a0] = cVar8;
      unaff_r10[0x818] = '\0';
      unaff_r10[0x819] = '\0';
      unaff_r10[0x81a] = '\0';
      unaff_r10[0x81b] = '\0';
      unaff_r10[0x81c] = cVar8;
      pcVar24[0] = '\0';
      pcVar24[1] = '\0';
      pcVar24[2] = '\0';
      pcVar24[3] = '\0';
      pcVar24[0xc] = -0x80;
      pcVar24[0xd] = -0x6a;
      pcVar24[0xe] = '\x18';
      pcVar24[0xf] = 'K';
      pcVar24[0x10] = '\0';
      pcVar24[0x11] = '\0';
      pcVar24[0x12] = '\0';
      pcVar24[0x13] = '\0';
      pcVar24[4] = '\0';
      pcVar24[5] = '\0';
      pcVar24[6] = '\0';
      pcVar24[7] = '\0';
      pcVar24[8] = '\0';
      pcVar24[9] = '\0';
      pcVar24[10] = '\0';
      pcVar24[0xb] = '\0';
      pcVar24 = pcVar24 + 0x14;
    } while (unaff_r11 != 3);
    *(undefined4 *)(unaff_r10 + 0x14) = uVar4;
    unaff_r10[0xc] = cVar8;
    *(undefined4 *)(unaff_r10 + 0x850) = uVar4;
    unaff_r10[0x876] = cVar8;
    *(undefined4 *)(unaff_r10 + 0x854) = uVar4;
    fVar27 = extraout_s9_01;
  }
  pfVar13 = (float *)(unaff_r10 + 0x764);
  if (unaff_r10[5] == '\x01') {
    bVar17 = 0;
    pfVar6 = pfVar13;
    do {
      iVar11 = (uint)(*pfVar6 < 0.0001) << 0x1f;
      fVar29 = *pfVar19;
      pfVar19 = pfVar19 + 1;
      if (iVar11 < 0) {
        *pfVar6 = fVar29;
      }
      fVar26 = (fVar29 - *pfVar6) + pfVar6[1];
      fVar28 = pfVar6[2] - (fVar29 - *pfVar6);
      iVar21 = (uint)(fVar26 < 0.0) << 0x1f;
      if (iVar11 < 0) {
        pfVar6[4] = fVar29;
      }
      if (iVar11 < 0) {
        pfVar6[3] = fVar29;
      }
      iVar11 = (uint)(fVar28 < 0.0) << 0x1f;
      pfVar6[1] = fVar26;
      if (iVar21 < 0) {
        pfVar6[3] = fVar29;
      }
      if (iVar21 < 0) {
        pfVar6[1] = 0.0;
      }
      pfVar6[2] = fVar28;
      if (iVar11 < 0) {
        pfVar6[2] = 0.0;
      }
      fVar26 = pfVar6[2];
      if (iVar11 < 0) {
        pfVar6[4] = fVar29;
      }
      if (((fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) &&
          (fVar26 < pfVar6[4] * 0.6 == (NAN(fVar26) || NAN(pfVar6[4] * 0.6)))) ||
         ((fVar26 = pfVar6[1], fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))
          && (fVar26 < pfVar6[3] * 1.1 == (NAN(fVar26) || NAN(pfVar6[3] * 1.1)))))) {
        bVar17 = bVar17 + 1;
        if (1 < bVar17) {
LAB_0c6b2c0c:
          do {
            *pfVar13 = fVar29;
            pfVar13[4] = fVar29;
            pfVar13[3] = fVar29;
            pfVar13[1] = 0.0;
            pfVar13[2] = 0.0;
            pfVar13 = pfVar13 + 5;
          } while (pfVar13 != (float *)(unaff_r10 + 0x7a0));
          FUN_0c6b1138();
          break;
        }
        if ((((byte)unaff_r10[4] < 3) &&
            (uVar3 = (uint)(byte)unaff_r10[3], uVar3 != (byte)unaff_r10[4])) && (uVar3 < 3)) {
          fVar26 = *(float *)(unaff_r10 + uVar3 * 0x14 + 0x768);
          if ((fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) &&
             (fVar26 < *(float *)(unaff_r10 + uVar3 * 0x14 + 0x774) * 0.6 ==
              (NAN(fVar26) || NAN(*(float *)(unaff_r10 + uVar3 * 0x14 + 0x774) * 0.6))))
          goto LAB_0c6b2c0c;
        }
      }
      *pfVar6 = fVar29;
      pfVar6 = pfVar6 + 5;
    } while (pfVar19 != (float *)(unaff_r10 + 0x30));
  }
  else {
    do {
      *pfVar13 = 0.0;
      pfVar13[4] = 0.0;
      pfVar13[3] = 0.0;
      pfVar13[1] = 0.0;
      pfVar13[2] = 0.0;
      pfVar13 = pfVar13 + 5;
    } while (pfVar13 != (float *)(unaff_r10 + 0x7a0));
  }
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
  uVar4 = FUN_0c6b1510();
  FUN_0c6b1510(uVar4,&stack0x0000004c,unaff_r10 + 0x138,unaff_r10 + 0xb4);
  fVar29 = (float)FUN_0c6b2230((float)(longlong)
                                      (in_stack_00000014 * in_stack_00000014 +
                                      in_stack_00000010 * in_stack_00000010 +
                                      in_stack_00000008 * in_stack_00000008));
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar29 / **(float **)(unaff_r10 + 0x830);
  }
  fVar26 = 30000.0;
  if ((fVar29 == 30000.0 || fVar29 < 30000.0 != NAN(fVar29)) &&
     (fVar26 = fVar29, (int)((uint)(fVar29 < -30000.0) << 0x1f) < 0)) {
    fVar26 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar5 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar26 + 0.5);
  psVar14 = psVar5;
  do {
    psVar14 = psVar14 + 1;
    if (0x800 < *psVar14) {
      iVar11 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar14 != (short *)(unaff_r10 + 0x874));
  iVar11 = 0xf;
LAB_0c6b2d0c:
  iVar21 = 0;
  psVar14 = psVar5 + iVar11;
  do {
    psVar5 = psVar5 + 1;
    iVar21 = iVar21 + *psVar5;
  } while (psVar5 != psVar14);
  FUN_0c6a6ed4(fVar26 - (float)(longlong)iVar21 / (float)(longlong)iVar11,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  in_stack_0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar11 = *(int *)(unaff_r10 + 0x854);
    uVar3 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar11 != 0) && (iVar11 + 5U <= uVar3)) && (uVar3 <= iVar11 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar20 = (uint)(byte)unaff_r10[0x876];
      uVar15 = uVar20;
      if (uVar20 != 0) {
        uVar15 = 1;
      }
      iVar21 = 2 - uVar20;
      if (uVar15 == 0) {
        iVar21 = 1;
      }
      iVar25 = uVar20 - 1;
      iVar21 = iVar21 + iVar25;
      if (uVar15 == 0) {
        iVar25 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar21 + 0x877,unaff_r10 + iVar21 + 0x876,iVar25);
      unaff_r10[0x877] = (char)uVar3 - (char)iVar11;
      if (9 < uVar20) {
        fVar29 = 0.0;
        pbVar7 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar16 = pbVar7 + (-0x875 - (int)unaff_r10);
          fVar29 = fVar29 + (float)pbVar7[1];
          pbVar7 = pbVar7 + 1;
        } while ((int)pbVar16 < (int)uVar20);
        fVar29 = 1500.0 / (fVar29 / (float)uVar20) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar29) * (int)fVar29;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar3;
  }
  if (*unaff_r10 == '\0') {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) {
      FUN_0c6a6bc0(0x41afede0,in_stack_00000020);
      FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
      FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
      cVar8 = '\x01';
      goto LAB_0c6b2e46;
    }
  }
  else if (*(uint *)(unaff_r10 + 0x850) < 0xaa) {
    FUN_0c6a6bc0(0x4196cbe4,in_stack_00000020);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar8 = '\0';
LAB_0c6b2e46:
    *unaff_r10 = cVar8;
  }
  cVar8 = '\0';
  pcVar22 = unaff_r10 + 5;
  pcVar24 = unaff_r10 + 0x2c0;
  do {
    pcVar22 = pcVar22 + 1;
    switch(*pcVar22) {
    case '\0':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b2270();
        cVar9 = '\x01';
code_r0x0c6b30a0:
        *pcVar22 = cVar9;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar9 = *(char *)(unaff_r4 + 0x10c);
      if (cVar9 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        *pcVar22 = '\x03';
        FUN_0c6b10b6();
        *(undefined4 *)(pcVar24 + 0x78) = *(undefined4 *)pcVar24;
        *(undefined4 *)(pcVar24 + 0x7c) = *(undefined4 *)(pcVar24 + 4);
        *(undefined4 *)(pcVar24 + 0x80) = *(undefined4 *)(pcVar24 + 8);
        *(undefined4 *)(pcVar24 + 0x84) = *(undefined4 *)(pcVar24 + 0xc);
        *(undefined4 *)(pcVar24 + 0x88) = *(undefined4 *)(pcVar24 + 0x10);
        *(undefined4 *)(pcVar24 + 0x8c) = *(undefined4 *)(pcVar24 + 0x14);
        *(undefined4 *)(pcVar24 + 0x90) = *(undefined4 *)(pcVar24 + 0x18);
        *(undefined4 *)(pcVar24 + 0x94) = *(undefined4 *)(pcVar24 + 0x1c);
        *(undefined4 *)(pcVar24 + 0x98) = *(undefined4 *)(pcVar24 + 0x20);
        *(undefined4 *)(pcVar24 + 0x9c) = *(undefined4 *)(pcVar24 + 0x24);
        FUN_0c6b2270();
        if ((unaff_r10[4] == cVar8) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((*(char *)(unaff_r4 + 0x10c) == '\x02') &&
              ((int)((uint)(*(float *)(pcVar24 + 0x10) < *(float *)(unaff_r4 + 0x100)) << 0x1f) < 0)
              ) {
        *(float *)(pcVar24 + 0x10) = *(float *)(unaff_r4 + 0x100);
        *(undefined4 *)(pcVar24 + 0x18) = *(undefined4 *)(unaff_r4 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar24,pcVar24 + 0x78);
        FUN_0c6b2270();
      }
      else if (*(char *)(unaff_r4 + 0x10c) == '\x02') {
        *pcVar22 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar8 = cVar8 + '\x01';
    pcVar24 = pcVar24 + 0x28;
    unaff_r4 = unaff_r4 + 0x14;
    if (cVar8 == '\x03') {
      if ((unaff_r10[5] == '\x01') &&
         (0x3f < (uint)(*(int *)(unaff_r10 + 0x10) - *(int *)(unaff_r10 + 0x14)))) {
        if (unaff_r10[(byte)unaff_r10[4] + 6] == '\x03') {
          FUN_0c6b1614();
        }
        FUN_0c6b1138();
      }
      uVar3 = *(uint *)(unaff_r10 + 0x10);
      if (uVar3 == (uVar3 / 0x19) * 0x19) {
        if (*(int *)(unaff_r10 + 0x890) == 0 && *(int *)(unaff_r10 + 0x894) == 0) {
          *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
          *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        }
        uVar15 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar13 = (float *)(unaff_r10 + 0x89c);
        if (uVar15 == 0) {
          sVar10 = *(short *)(unaff_r10 + 0x824);
          if ((sVar10 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
            *pfVar13 = 0.0;
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
            *pfVar13 = 0.0;
            unaff_r10[0x824] = '\0';
            unaff_r10[0x825] = '\0';
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else {
            if (*(uint *)(unaff_r10 + 0x850) < 0x3d) {
              sVar10 = sVar10 + -2;
            }
            else {
              sVar10 = sVar10 + -1;
            }
            *pfVar13 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar10;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar15;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar13 = (float)uVar15;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar15 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar3 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b2944:
  unaff_r5 = unaff_r5 + 1;
  unaff_r7 = (int)(short)unaff_r6[0xba] + *param_2;
  unaff_r6 = unaff_r6 + 3;
  goto code_r0x0c6b294c;
}


