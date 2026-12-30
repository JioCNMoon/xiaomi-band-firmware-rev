// FUN_0c6b2900 @ 0xc6b2900  (thumb)

undefined4
FUN_0c6b2900(int param_1,int param_2,undefined2 *param_3,int param_4,undefined4 param_5,
            undefined4 param_6,int param_7,uint param_8,int param_9,int param_10,undefined4 param_11
            ,undefined4 param_12,undefined4 param_13,int param_14,float param_15,float param_16,
            float param_17)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  short *psVar5;
  char *pcVar6;
  float *pfVar7;
  byte *pbVar8;
  char cVar9;
  char cVar10;
  short sVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  short *psVar15;
  uint uVar16;
  byte *pbVar17;
  int unaff_r4;
  byte bVar18;
  undefined2 uVar19;
  int iVar20;
  float *unaff_r5;
  int unaff_r6;
  float *pfVar21;
  uint uVar22;
  undefined2 *unaff_r7;
  int iVar23;
  char *pcVar24;
  char *unaff_r10;
  undefined2 in_r12;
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
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  
code_r0x0c6b2900:
  *(undefined2 *)(param_2 + 0x174) = in_r12;
  while( true ) {
    if (0 < unaff_r6) goto LAB_0c6b28fa;
    fVar29 = *unaff_r5;
    unaff_r5 = unaff_r5 + 1;
    param_3 = param_3 + 1;
    *param_3 = (short)(int)fVar29;
    if (param_3 == unaff_r7) break;
    param_2 = param_4 + (int)param_3;
    unaff_r6 = param_14;
  }
  if (param_8 % 0xc == 0) {
    pcVar6 = unaff_r10 + 0x1a;
    piVar4 = (int *)&stack0x00000034;
    do {
      iVar20 = 0;
      pcVar24 = pcVar6 + -0x1a;
      while( true ) {
        if (param_1 <= iVar20) break;
        iVar20 = iVar20 + 1;
        *piVar4 = (int)*(short *)(pcVar24 + 0x174) + *piVar4;
        pcVar24 = pcVar24 + 6;
      }
      iVar20 = *piVar4 / param_1;
      if (iVar20 < -30000) {
        uVar19 = 0x8ad0;
      }
      else if (iVar20 < 0x7531) {
        uVar19 = (undefined2)iVar20;
      }
      else {
        uVar19 = 30000;
      }
      pcVar6 = pcVar6 + 2;
      *(undefined2 *)pcVar6 = uVar19;
      *piVar4 = iVar20;
      piVar4 = piVar4 + 1;
    } while (pcVar6 != unaff_r10 + 0x20);
    iVar20 = 0;
    pfVar21 = (float *)(unaff_r10 + 0x24);
    iVar23 = 0;
    pfVar14 = pfVar21;
    piVar4 = (int *)&stack0x00000040;
    do {
      pfVar7 = pfVar14 + -9;
      do {
        pfVar12 = pfVar7 + 3;
        pfVar7[0xc] = pfVar7[0xf];
        pfVar7 = pfVar12;
      } while (pfVar12 != pfVar14 + 0x12);
      iVar25 = 0;
      pcVar6 = unaff_r10 + iVar23 * 2;
      while( true ) {
        iVar13 = *piVar4;
        if (param_1 <= iVar25) break;
        iVar25 = iVar25 + 1;
        *piVar4 = ((int)*(short *)(pcVar6 + 0x174) - *(int *)(&stack0x00000034 + iVar23 * 4)) *
                  ((int)*(short *)(pcVar6 + 0x174) - *(int *)(&stack0x00000034 + iVar23 * 4)) +
                  iVar13;
        pcVar6 = pcVar6 + 6;
      }
      if (iVar20 < iVar13) {
        iVar20 = iVar13;
      }
      uVar30 = FUN_0c6b2230((float)(longlong)iVar13 / (float)(longlong)param_1,param_1,iVar20);
      iVar20 = (int)((ulonglong)uVar30 >> 0x20);
      param_1 = (int)uVar30;
      fVar29 = (extraout_s10 + extraout_s0) / extraout_s8;
      *pfVar14 = extraout_s0;
      iVar23 = iVar23 + 1;
      pfVar14[0x21] = fVar29;
      bVar1 = fVar29 < extraout_s9 == (NAN(fVar29) || NAN(extraout_s9));
      pfVar14[0x1e] = extraout_s0;
      pfVar14[0x24] =
           (float)((uint)(fVar29 != extraout_s9 && bVar1) * extraout_s6 +
                  (uint)(fVar29 == extraout_s9 || !bVar1) * extraout_s5);
      piVar4 = piVar4 + 1;
      pfVar14 = pfVar14 + 1;
    } while (iVar23 != 3);
    iVar23 = 0;
    pcVar6 = unaff_r10;
    piVar4 = (int *)&stack0x0000004c;
    do {
      iVar25 = 1;
      pcVar24 = pcVar6;
      while (iVar25 < param_14) {
        sVar11 = *(short *)(pcVar24 + 0x17a);
        iVar25 = iVar25 + 1;
        if (*(short *)(pcVar24 + 0x174) < sVar11) {
          if (*(short *)(pcVar24 + 0x180) < sVar11) {
LAB_0c6b2e78:
            *piVar4 = *piVar4 + 1;
          }
        }
        else if ((sVar11 < *(short *)(pcVar24 + 0x174)) && (sVar11 < *(short *)(pcVar24 + 0x180)))
        goto LAB_0c6b2e78;
        pcVar24 = pcVar24 + 6;
      }
      pcVar6 = pcVar6 + 2;
      if (iVar23 < *piVar4) {
        iVar23 = *piVar4;
      }
      piVar4 = piVar4 + 1;
    } while (pcVar6 != unaff_r10 + 6);
    if (iVar20 == 0) {
      unaff_r10[3] = '\0';
    }
    else {
      fVar29 = -1e+07;
      iVar25 = 0;
      param_12 = (int *)&stack0x00000040;
      do {
        fVar26 = (float)(longlong)*param_12 / (float)(longlong)iVar20;
        if (iVar23 != 0) {
          fVar26 = fVar26 - (float)(longlong)(int)(&stack0x0000004c)[iVar25] /
                            (float)(longlong)iVar23;
        }
        if ((fVar26 != fVar29 && fVar26 < fVar29 == (NAN(fVar26) || NAN(fVar29))) &&
           ((iVar20 << 2) / 5 < *param_12)) {
          unaff_r10[3] = (char)iVar25;
          fVar29 = fVar26;
        }
        iVar25 = iVar25 + 1;
        param_12 = param_12 + 1;
      } while (iVar25 != 3);
    }
    iVar20 = 0;
    fVar26 = 1e+08;
    fVar28 = 0.0;
    pcVar6 = unaff_r10;
    fVar29 = extraout_s7;
    fVar27 = extraout_s9;
    while (iVar20 < param_1) {
      iVar20 = iVar20 + 1;
      uVar30 = FUN_0c6b2230((float)(longlong)
                                   ((int)*(short *)(pcVar6 + 0x178) *
                                   (int)*(short *)(pcVar6 + 0x178)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar6 + 0x176) *
                                   (int)*(short *)(pcVar6 + 0x176)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar6 + 0x174) *
                                   (int)*(short *)(pcVar6 + 0x174)) + fVar29);
      param_1 = (int)uVar30;
      bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
      fVar28 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                      (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
      pcVar6 = (char *)((int)((ulonglong)uVar30 >> 0x20) + 6);
      fVar29 = extraout_s7_00;
      fVar26 = extraout_s8_00;
      fVar27 = extraout_s9_00;
      if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
        fVar26 = extraout_s0_00;
      }
    }
    fVar28 = fVar28 - fVar26;
    if (fVar28 < 0.0 == NAN(fVar28)) {
      iVar20 = (uint)(0.0 < fVar28 + 0.5) * (int)(fVar28 + 0.5);
    }
    else {
      iVar20 = 0;
    }
    *(int *)(unaff_r10 + 0x18) = iVar20;
    if ((0x33 < param_8) && ((int)((uint)(fVar28 < 130.459) << 0x1f) < 0)) {
      uVar3 = 0;
      pcVar6 = unaff_r10 + 5;
      iVar20 = 0;
      pcVar24 = unaff_r10 + 0x764;
      do {
        FUN_0c6b1138();
        iVar20 = iVar20 + 1;
        pcVar6 = pcVar6 + 1;
        cVar9 = (char)uVar3;
        *pcVar6 = cVar9;
        *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
        *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        *(undefined4 *)(unaff_r10 + 0x7a4) = uVar3;
        unaff_r10[0x7a0] = cVar9;
        unaff_r10[0x818] = '\0';
        unaff_r10[0x819] = '\0';
        unaff_r10[0x81a] = '\0';
        unaff_r10[0x81b] = '\0';
        unaff_r10[0x81c] = cVar9;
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
      } while (iVar20 != 3);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar3;
      unaff_r10[0xc] = cVar9;
      *(undefined4 *)(unaff_r10 + 0x850) = uVar3;
      unaff_r10[0x876] = cVar9;
      *(undefined4 *)(unaff_r10 + 0x854) = uVar3;
      fVar27 = extraout_s9_01;
    }
    pfVar14 = (float *)(unaff_r10 + 0x764);
    if (unaff_r10[5] == '\x01') {
      bVar18 = 0;
      pfVar7 = pfVar14;
      do {
        iVar20 = (uint)(*pfVar7 < 0.0001) << 0x1f;
        fVar29 = *pfVar21;
        pfVar21 = pfVar21 + 1;
        if (iVar20 < 0) {
          *pfVar7 = fVar29;
        }
        fVar26 = (fVar29 - *pfVar7) + pfVar7[1];
        fVar28 = pfVar7[2] - (fVar29 - *pfVar7);
        iVar23 = (uint)(fVar26 < 0.0) << 0x1f;
        if (iVar20 < 0) {
          pfVar7[4] = fVar29;
        }
        if (iVar20 < 0) {
          pfVar7[3] = fVar29;
        }
        iVar20 = (uint)(fVar28 < 0.0) << 0x1f;
        pfVar7[1] = fVar26;
        if (iVar23 < 0) {
          pfVar7[3] = fVar29;
        }
        if (iVar23 < 0) {
          pfVar7[1] = 0.0;
        }
        pfVar7[2] = fVar28;
        if (iVar20 < 0) {
          pfVar7[2] = 0.0;
        }
        fVar26 = pfVar7[2];
        if (iVar20 < 0) {
          pfVar7[4] = fVar29;
        }
        if (((fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) &&
            (fVar26 < pfVar7[4] * 0.6 == (NAN(fVar26) || NAN(pfVar7[4] * 0.6)))) ||
           ((fVar26 = pfVar7[1], fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))
            && (fVar26 < pfVar7[3] * 1.1 == (NAN(fVar26) || NAN(pfVar7[3] * 1.1)))))) {
          bVar18 = bVar18 + 1;
          if (1 < bVar18) {
LAB_0c6b2c0c:
            do {
              *pfVar14 = fVar29;
              pfVar14[4] = fVar29;
              pfVar14[3] = fVar29;
              pfVar14[1] = 0.0;
              pfVar14[2] = 0.0;
              pfVar14 = pfVar14 + 5;
            } while (pfVar14 != (float *)(unaff_r10 + 0x7a0));
            FUN_0c6b1138();
            break;
          }
          if ((((byte)unaff_r10[4] < 3) &&
              (uVar2 = (uint)(byte)unaff_r10[3], uVar2 != (byte)unaff_r10[4])) && (uVar2 < 3)) {
            fVar26 = *(float *)(unaff_r10 + uVar2 * 0x14 + 0x768);
            if ((fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) &&
               (fVar26 < *(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6 ==
                (NAN(fVar26) || NAN(*(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6))))
            goto LAB_0c6b2c0c;
          }
        }
        *pfVar7 = fVar29;
        pfVar7 = pfVar7 + 5;
      } while (pfVar21 != (float *)(unaff_r10 + 0x30));
    }
    else {
      do {
        *pfVar14 = 0.0;
        pfVar14[4] = 0.0;
        pfVar14[3] = 0.0;
        pfVar14[1] = 0.0;
        pfVar14[2] = 0.0;
        pfVar14 = pfVar14 + 5;
      } while (pfVar14 != (float *)(unaff_r10 + 0x7a0));
    }
  }
  in_stack_0000004c = -param_15;
  in_stack_00000050 = -param_16;
  in_stack_00000054 = -param_17;
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    *(float *)(unaff_r10 + 0x104) = param_15;
    *(float *)(unaff_r10 + 0x140) = in_stack_0000004c;
    *(float *)(unaff_r10 + 0x118) = param_16;
    *(float *)(unaff_r10 + 0x154) = in_stack_00000050;
    *(float *)(unaff_r10 + 300) = param_17;
    *(float *)(unaff_r10 + 0x168) = in_stack_00000054;
  }
  uVar3 = FUN_0c6b1510();
  FUN_0c6b1510(uVar3,&stack0x0000004c,unaff_r10 + 0x138,unaff_r10 + 0xb4);
  fVar29 = (float)FUN_0c6b2230((float)(longlong)
                                      (param_10 * param_10 + param_9 * param_9 + param_7 * param_7))
  ;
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
  psVar15 = psVar5;
  do {
    psVar15 = psVar15 + 1;
    if (0x800 < *psVar15) {
      iVar20 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar15 != (short *)(unaff_r10 + 0x874));
  iVar20 = 0xf;
LAB_0c6b2d0c:
  iVar23 = 0;
  psVar15 = psVar5 + iVar20;
  do {
    psVar5 = psVar5 + 1;
    iVar23 = iVar23 + *psVar5;
  } while (psVar5 != psVar15);
  FUN_0c6a6ed4(fVar26 - (float)(longlong)iVar23 / (float)(longlong)iVar20,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  in_stack_0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar20 = *(int *)(unaff_r10 + 0x854);
    uVar2 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar20 != 0) && (iVar20 + 5U <= uVar2)) && (uVar2 <= iVar20 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar22 = (uint)(byte)unaff_r10[0x876];
      uVar16 = uVar22;
      if (uVar22 != 0) {
        uVar16 = 1;
      }
      iVar23 = 2 - uVar22;
      if (uVar16 == 0) {
        iVar23 = 1;
      }
      iVar25 = uVar22 - 1;
      iVar23 = iVar23 + iVar25;
      if (uVar16 == 0) {
        iVar25 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar23 + 0x877,unaff_r10 + iVar23 + 0x876,iVar25);
      unaff_r10[0x877] = (char)uVar2 - (char)iVar20;
      if (9 < uVar22) {
        fVar29 = 0.0;
        pbVar8 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar17 = pbVar8 + (-0x875 - (int)unaff_r10);
          fVar29 = fVar29 + (float)pbVar8[1];
          pbVar8 = pbVar8 + 1;
        } while ((int)pbVar17 < (int)uVar22);
        fVar29 = 1500.0 / (fVar29 / (float)uVar22) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar29) * (int)fVar29;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar2;
  }
  if (*unaff_r10 == '\0') {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) {
      FUN_0c6a6bc0(0x41afede0,param_13);
      FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
      FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
      cVar9 = '\x01';
      goto LAB_0c6b2e46;
    }
  }
  else if (*(uint *)(unaff_r10 + 0x850) < 0xaa) {
    FUN_0c6a6bc0(0x4196cbe4,param_13);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar9 = '\0';
LAB_0c6b2e46:
    *unaff_r10 = cVar9;
  }
  cVar9 = '\0';
  pcVar6 = unaff_r10 + 5;
  pcVar24 = unaff_r10 + 0x2c0;
  do {
    pcVar6 = pcVar6 + 1;
    switch(*pcVar6) {
    case '\0':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b2270();
        cVar10 = '\x01';
code_r0x0c6b30a0:
        *pcVar6 = cVar10;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar10 = *(char *)(unaff_r4 + 0x10c);
      if (cVar10 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        *pcVar6 = '\x03';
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
        if ((unaff_r10[4] == cVar9) && (unaff_r10[0xc] == '\0')) {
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
        *pcVar6 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar9 = cVar9 + '\x01';
    pcVar24 = pcVar24 + 0x28;
    unaff_r4 = unaff_r4 + 0x14;
    if (cVar9 == '\x03') {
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
        uVar16 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar14 = (float *)(unaff_r10 + 0x89c);
        if (uVar16 == 0) {
          sVar11 = *(short *)(unaff_r10 + 0x824);
          if ((sVar11 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
            *pfVar14 = 0.0;
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
            *pfVar14 = 0.0;
            unaff_r10[0x824] = '\0';
            unaff_r10[0x825] = '\0';
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else {
            if (*(uint *)(unaff_r10 + 0x850) < 0x3d) {
              sVar11 = sVar11 + -2;
            }
            else {
              sVar11 = sVar11 + -1;
            }
            *pfVar14 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar11;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar16;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar14 = (float)uVar16;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar16 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar2 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b28fa:
  in_r12 = *(undefined2 *)(param_2 + 0x168);
  unaff_r6 = unaff_r6 + -1;
  param_2 = param_2 + -6;
  goto code_r0x0c6b2900;
}


