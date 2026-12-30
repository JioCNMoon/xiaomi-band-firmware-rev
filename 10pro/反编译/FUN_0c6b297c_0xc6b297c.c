// FUN_0c6b297c @ 0xc6b297c  (thumb)

undefined4
FUN_0c6b297c(undefined4 param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,int param_7,uint param_8,int param_9,int param_10,undefined4 param_11
            ,undefined4 param_12,undefined4 param_13,int param_14,float param_15,float param_16,
            float param_17)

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
  int iVar16;
  float *pfVar17;
  uint uVar18;
  char *pcVar19;
  char *pcVar20;
  char *unaff_r10;
  int unaff_r11;
  int *piVar21;
  int iVar22;
  int iVar23;
  float extraout_s0;
  float extraout_s0_00;
  int extraout_s5;
  int extraout_s6;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s8;
  float fVar24;
  float extraout_s8_00;
  float extraout_s9;
  float fVar25;
  float extraout_s9_00;
  float extraout_s9_01;
  float extraout_s10;
  float fVar26;
  float extraout_s10_00;
  float fVar27;
  int iVar28;
  undefined8 uVar29;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  
  uVar29 = CONCAT44(param_2,param_1);
  pfVar17 = (float *)(unaff_r10 + 0x24);
  pfVar11 = pfVar17;
  param_12 = param_4;
  do {
    iVar28 = (int)((ulonglong)uVar29 >> 0x20);
    iVar16 = (int)uVar29;
    pfVar5 = pfVar11 + -9;
    do {
      pfVar10 = pfVar5 + 3;
      pfVar5[0xc] = pfVar5[0xf];
      pfVar5 = pfVar10;
    } while (pfVar10 != pfVar11 + 0x12);
    iVar22 = 0;
    pcVar19 = unaff_r10 + param_2 * 2;
    while( true ) {
      param_11 = *param_4;
      if (iVar16 <= iVar22) break;
      iVar22 = iVar22 + 1;
      *param_4 = ((int)*(short *)(pcVar19 + 0x174) - *(int *)(&stack0x00000034 + param_2 * 4)) *
                 ((int)*(short *)(pcVar19 + 0x174) - *(int *)(&stack0x00000034 + param_2 * 4)) +
                 param_11;
      pcVar19 = pcVar19 + 6;
    }
    if (iVar28 < param_11) {
      iVar28 = param_11;
    }
    uVar29 = FUN_0c6b2230((float)(longlong)param_11 / (float)(longlong)iVar16,iVar16,iVar28);
    iVar16 = (int)((ulonglong)uVar29 >> 0x20);
    iVar28 = (int)uVar29;
    fVar27 = (extraout_s10 + extraout_s0) / extraout_s8;
    *pfVar11 = extraout_s0;
    param_2 = param_2 + 1;
    pfVar11[0x21] = fVar27;
    bVar1 = fVar27 < extraout_s9 == (NAN(fVar27) || NAN(extraout_s9));
    pfVar11[0x1e] = extraout_s0;
    pfVar11[0x24] =
         (float)((uint)(fVar27 != extraout_s9 && bVar1) * extraout_s6 +
                (uint)(fVar27 == extraout_s9 || !bVar1) * extraout_s5);
    param_4 = param_4 + 1;
    pfVar11 = pfVar11 + 1;
  } while (param_2 != 3);
  iVar22 = 0;
  pcVar19 = unaff_r10;
  piVar21 = (int *)&stack0x0000004c;
  do {
    iVar23 = 1;
    pcVar20 = pcVar19;
    while (iVar23 < param_14) {
      sVar9 = *(short *)(pcVar20 + 0x17a);
      iVar23 = iVar23 + 1;
      if (*(short *)(pcVar20 + 0x174) < sVar9) {
        if (*(short *)(pcVar20 + 0x180) < sVar9) {
LAB_0c6b2e78:
          *piVar21 = *piVar21 + 1;
        }
      }
      else if ((sVar9 < *(short *)(pcVar20 + 0x174)) && (sVar9 < *(short *)(pcVar20 + 0x180)))
      goto LAB_0c6b2e78;
      pcVar20 = pcVar20 + 6;
    }
    pcVar19 = pcVar19 + 2;
    if (iVar22 < *piVar21) {
      iVar22 = *piVar21;
    }
    piVar21 = piVar21 + 1;
  } while (pcVar19 != unaff_r10 + 6);
  if (iVar16 == 0) {
    unaff_r10[3] = '\0';
  }
  else {
    fVar27 = -1e+07;
    iVar23 = 0;
    do {
      piVar21 = param_12 + 1;
      fVar24 = (float)(longlong)*param_12 / (float)(longlong)iVar16;
      if (iVar22 != 0) {
        fVar24 = fVar24 - (float)(longlong)(int)(&stack0x0000004c)[iVar23] / (float)(longlong)iVar22
        ;
      }
      if ((fVar24 != fVar27 && fVar24 < fVar27 == (NAN(fVar24) || NAN(fVar27))) &&
         ((iVar16 << 2) / 5 < *param_12)) {
        unaff_r10[3] = (char)iVar23;
        fVar27 = fVar24;
      }
      iVar23 = iVar23 + 1;
      param_12 = piVar21;
    } while (iVar23 != 3);
  }
  iVar16 = 0;
  fVar24 = 1e+08;
  fVar26 = 0.0;
  pcVar19 = unaff_r10;
  fVar27 = extraout_s7;
  fVar25 = extraout_s9;
  while (iVar16 < iVar28) {
    iVar16 = iVar16 + 1;
    uVar29 = FUN_0c6b2230((float)(longlong)
                                 ((int)*(short *)(pcVar19 + 0x178) *
                                 (int)*(short *)(pcVar19 + 0x178)) +
                          (float)(longlong)
                                 ((int)*(short *)(pcVar19 + 0x176) *
                                 (int)*(short *)(pcVar19 + 0x176)) +
                          (float)(longlong)
                                 ((int)*(short *)(pcVar19 + 0x174) *
                                 (int)*(short *)(pcVar19 + 0x174)) + fVar27);
    iVar28 = (int)uVar29;
    bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
    fVar26 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                    (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
    pcVar19 = (char *)((int)((ulonglong)uVar29 >> 0x20) + 6);
    fVar27 = extraout_s7_00;
    fVar24 = extraout_s8_00;
    fVar25 = extraout_s9_00;
    if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
      fVar24 = extraout_s0_00;
    }
  }
  fVar26 = fVar26 - fVar24;
  if (fVar26 < 0.0 == NAN(fVar26)) {
    iVar28 = (uint)(0.0 < fVar26 + 0.5) * (int)(fVar26 + 0.5);
  }
  else {
    iVar28 = 0;
  }
  *(int *)(unaff_r10 + 0x18) = iVar28;
  if ((0x33 < param_8) && ((int)((uint)(fVar26 < 130.459) << 0x1f) < 0)) {
    uVar3 = 0;
    pcVar19 = unaff_r10 + 5;
    pcVar20 = unaff_r10 + 0x764;
    do {
      FUN_0c6b1138();
      unaff_r11 = unaff_r11 + 1;
      pcVar19 = pcVar19 + 1;
      cVar7 = (char)uVar3;
      *pcVar19 = cVar7;
      *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
      *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
      *(undefined4 *)(unaff_r10 + 0x7a4) = uVar3;
      unaff_r10[0x7a0] = cVar7;
      unaff_r10[0x818] = '\0';
      unaff_r10[0x819] = '\0';
      unaff_r10[0x81a] = '\0';
      unaff_r10[0x81b] = '\0';
      unaff_r10[0x81c] = cVar7;
      pcVar20[0] = '\0';
      pcVar20[1] = '\0';
      pcVar20[2] = '\0';
      pcVar20[3] = '\0';
      pcVar20[0xc] = -0x80;
      pcVar20[0xd] = -0x6a;
      pcVar20[0xe] = '\x18';
      pcVar20[0xf] = 'K';
      pcVar20[0x10] = '\0';
      pcVar20[0x11] = '\0';
      pcVar20[0x12] = '\0';
      pcVar20[0x13] = '\0';
      pcVar20[4] = '\0';
      pcVar20[5] = '\0';
      pcVar20[6] = '\0';
      pcVar20[7] = '\0';
      pcVar20[8] = '\0';
      pcVar20[9] = '\0';
      pcVar20[10] = '\0';
      pcVar20[0xb] = '\0';
      pcVar20 = pcVar20 + 0x14;
    } while (unaff_r11 != 3);
    *(undefined4 *)(unaff_r10 + 0x14) = uVar3;
    unaff_r10[0xc] = cVar7;
    *(undefined4 *)(unaff_r10 + 0x850) = uVar3;
    unaff_r10[0x876] = cVar7;
    *(undefined4 *)(unaff_r10 + 0x854) = uVar3;
    fVar25 = extraout_s9_01;
  }
  pfVar11 = (float *)(unaff_r10 + 0x764);
  if (unaff_r10[5] == '\x01') {
    bVar15 = 0;
    pfVar5 = pfVar11;
LAB_0c6b2b04:
    iVar28 = (uint)(*pfVar5 < 0.0001) << 0x1f;
    fVar27 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    if (iVar28 < 0) {
      *pfVar5 = fVar27;
    }
    fVar24 = (fVar27 - *pfVar5) + pfVar5[1];
    fVar26 = pfVar5[2] - (fVar27 - *pfVar5);
    iVar16 = (uint)(fVar24 < 0.0) << 0x1f;
    if (iVar28 < 0) {
      pfVar5[4] = fVar27;
    }
    if (iVar28 < 0) {
      pfVar5[3] = fVar27;
    }
    iVar28 = (uint)(fVar26 < 0.0) << 0x1f;
    pfVar5[1] = fVar24;
    if (iVar16 < 0) {
      pfVar5[3] = fVar27;
    }
    if (iVar16 < 0) {
      pfVar5[1] = 0.0;
    }
    pfVar5[2] = fVar26;
    if (iVar28 < 0) {
      pfVar5[2] = 0.0;
    }
    fVar24 = pfVar5[2];
    if (iVar28 < 0) {
      pfVar5[4] = fVar27;
    }
    if (((fVar24 == fVar25 || fVar24 < fVar25 != (NAN(fVar24) || NAN(fVar25))) ||
        (fVar24 < pfVar5[4] * 0.6 != (NAN(fVar24) || NAN(pfVar5[4] * 0.6)))) &&
       ((fVar24 = pfVar5[1], fVar24 == fVar25 || fVar24 < fVar25 != (NAN(fVar24) || NAN(fVar25)) ||
        (fVar24 < pfVar5[3] * 1.1 != (NAN(fVar24) || NAN(pfVar5[3] * 1.1)))))) goto LAB_0c6b2fc4;
    bVar15 = bVar15 + 1;
    if (bVar15 < 2) {
      if ((((byte)unaff_r10[4] < 3) &&
          (uVar2 = (uint)(byte)unaff_r10[3], uVar2 != (byte)unaff_r10[4])) && (uVar2 < 3)) {
        fVar24 = *(float *)(unaff_r10 + uVar2 * 0x14 + 0x768);
        if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) &&
           (fVar24 < *(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6 ==
            (NAN(fVar24) || NAN(*(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6))))
        goto LAB_0c6b2c0c;
      }
      goto LAB_0c6b2fc4;
    }
LAB_0c6b2c0c:
    do {
      *pfVar11 = fVar27;
      pfVar11[4] = fVar27;
      pfVar11[3] = fVar27;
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
  fVar27 = (float)FUN_0c6b2230((float)(longlong)
                                      (param_10 * param_10 + param_9 * param_9 + param_7 * param_7))
  ;
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar27 / **(float **)(unaff_r10 + 0x830);
  }
  fVar24 = 30000.0;
  if ((fVar27 == 30000.0 || fVar27 < 30000.0 != NAN(fVar27)) &&
     (fVar24 = fVar27, (int)((uint)(fVar27 < -30000.0) << 0x1f) < 0)) {
    fVar24 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar4 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar24 + 0.5);
  psVar12 = psVar4;
  do {
    psVar12 = psVar12 + 1;
    if (0x800 < *psVar12) {
      iVar28 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar12 != (short *)(unaff_r10 + 0x874));
  iVar28 = 0xf;
LAB_0c6b2d0c:
  iVar16 = 0;
  psVar12 = psVar4 + iVar28;
  do {
    psVar4 = psVar4 + 1;
    iVar16 = iVar16 + *psVar4;
  } while (psVar4 != psVar12);
  FUN_0c6a6ed4(fVar24 - (float)(longlong)iVar16 / (float)(longlong)iVar28,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  in_stack_0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar28 = *(int *)(unaff_r10 + 0x854);
    uVar2 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar28 != 0) && (iVar28 + 5U <= uVar2)) && (uVar2 <= iVar28 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar18 = (uint)(byte)unaff_r10[0x876];
      uVar13 = uVar18;
      if (uVar18 != 0) {
        uVar13 = 1;
      }
      iVar16 = 2 - uVar18;
      if (uVar13 == 0) {
        iVar16 = 1;
      }
      iVar22 = uVar18 - 1;
      iVar16 = iVar16 + iVar22;
      if (uVar13 == 0) {
        iVar22 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar16 + 0x877,unaff_r10 + iVar16 + 0x876,iVar22);
      unaff_r10[0x877] = (char)uVar2 - (char)iVar28;
      if (9 < uVar18) {
        fVar27 = 0.0;
        pbVar6 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar14 = pbVar6 + (-0x875 - (int)unaff_r10);
          fVar27 = fVar27 + (float)pbVar6[1];
          pbVar6 = pbVar6 + 1;
        } while ((int)pbVar14 < (int)uVar18);
        fVar27 = 1500.0 / (fVar27 / (float)uVar18) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar27) * (int)fVar27;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar2;
  }
  if (*unaff_r10 == '\0') {
    if (*(uint *)(unaff_r10 + 0x850) < 0xaa) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x41afede0,param_13);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
    cVar7 = '\x01';
  }
  else {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x4196cbe4,param_13);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar7 = '\0';
  }
  *unaff_r10 = cVar7;
LAB_0c6b2e4a:
  cVar7 = '\0';
  pcVar19 = unaff_r10 + 5;
  pcVar20 = unaff_r10 + 0x2c0;
  do {
    pcVar19 = pcVar19 + 1;
    switch(*pcVar19) {
    case '\0':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b2270();
        cVar8 = '\x01';
code_r0x0c6b30a0:
        *pcVar19 = cVar8;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar8 = *(char *)(unaff_r4 + 0x10c);
      if (cVar8 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        *pcVar19 = '\x03';
        FUN_0c6b10b6();
        *(undefined4 *)(pcVar20 + 0x78) = *(undefined4 *)pcVar20;
        *(undefined4 *)(pcVar20 + 0x7c) = *(undefined4 *)(pcVar20 + 4);
        *(undefined4 *)(pcVar20 + 0x80) = *(undefined4 *)(pcVar20 + 8);
        *(undefined4 *)(pcVar20 + 0x84) = *(undefined4 *)(pcVar20 + 0xc);
        *(undefined4 *)(pcVar20 + 0x88) = *(undefined4 *)(pcVar20 + 0x10);
        *(undefined4 *)(pcVar20 + 0x8c) = *(undefined4 *)(pcVar20 + 0x14);
        *(undefined4 *)(pcVar20 + 0x90) = *(undefined4 *)(pcVar20 + 0x18);
        *(undefined4 *)(pcVar20 + 0x94) = *(undefined4 *)(pcVar20 + 0x1c);
        *(undefined4 *)(pcVar20 + 0x98) = *(undefined4 *)(pcVar20 + 0x20);
        *(undefined4 *)(pcVar20 + 0x9c) = *(undefined4 *)(pcVar20 + 0x24);
        FUN_0c6b2270();
        if ((unaff_r10[4] == cVar7) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((*(char *)(unaff_r4 + 0x10c) == '\x02') &&
              ((int)((uint)(*(float *)(pcVar20 + 0x10) < *(float *)(unaff_r4 + 0x100)) << 0x1f) < 0)
              ) {
        *(float *)(pcVar20 + 0x10) = *(float *)(unaff_r4 + 0x100);
        *(undefined4 *)(pcVar20 + 0x18) = *(undefined4 *)(unaff_r4 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar20,pcVar20 + 0x78);
        FUN_0c6b2270();
      }
      else if (*(char *)(unaff_r4 + 0x10c) == '\x02') {
        *pcVar19 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar7 = cVar7 + '\x01';
    pcVar20 = pcVar20 + 0x28;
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
  *pfVar5 = fVar27;
  pfVar5 = pfVar5 + 5;
  if (pfVar17 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


