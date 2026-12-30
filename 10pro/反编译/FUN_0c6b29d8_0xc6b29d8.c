// FUN_0c6b29d8 @ 0xc6b29d8  (thumb)

undefined4
FUN_0c6b29d8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,int param_7,uint param_8,int param_9,int param_10,undefined4 param_11
            ,int *param_12,undefined4 param_13,int param_14,float param_15,float param_16,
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
  float *unaff_r5;
  int iVar16;
  int iVar17;
  float *unaff_r6;
  uint uVar18;
  int unaff_r7;
  char *pcVar19;
  int *unaff_r8;
  char *pcVar20;
  int unaff_r9;
  char *unaff_r10;
  int unaff_r11;
  int *piVar21;
  int iVar22;
  float extraout_s0;
  float extraout_s0_00;
  int extraout_s5;
  int extraout_s6;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s8;
  float fVar23;
  float extraout_s8_00;
  float extraout_s9;
  float fVar24;
  float extraout_s9_00;
  float extraout_s9_01;
  float extraout_s10;
  float fVar25;
  float extraout_s10_00;
  undefined4 in_s14;
  int in_s15;
  float fVar26;
  undefined8 uVar27;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  
  uVar27 = CONCAT44(param_2,in_s14);
  while( true ) {
    iVar17 = (int)((ulonglong)uVar27 >> 0x20);
    if (iVar17 < param_4) {
      iVar17 = param_4;
    }
    uVar27 = FUN_0c6b2230((float)(longlong)in_s15 / (float)(longlong)(int)uVar27,param_1,iVar17);
    iVar17 = (int)((ulonglong)uVar27 >> 0x20);
    param_1 = (int)uVar27;
    fVar26 = (extraout_s10 + extraout_s0) / extraout_s8;
    *unaff_r5 = extraout_s0;
    pfVar11 = unaff_r5 + 1;
    unaff_r7 = unaff_r7 + 1;
    unaff_r5[0x21] = fVar26;
    bVar1 = fVar26 < extraout_s9 == (NAN(fVar26) || NAN(extraout_s9));
    unaff_r5[0x1e] = extraout_s0;
    unaff_r5[0x24] =
         (float)((uint)(fVar26 != extraout_s9 && bVar1) * extraout_s6 +
                (uint)(fVar26 == extraout_s9 || !bVar1) * extraout_s5);
    unaff_r8 = unaff_r8 + 1;
    if (unaff_r7 == 3) break;
    pfVar5 = unaff_r5 + -8;
    do {
      pfVar10 = pfVar5 + 3;
      pfVar5[0xc] = pfVar5[0xf];
      pfVar5 = pfVar10;
    } while (pfVar10 != unaff_r5 + 0x13);
    iVar17 = 0;
    pcVar19 = unaff_r10 + unaff_r7 * 2;
    while( true ) {
      param_4 = *unaff_r8;
      unaff_r5 = pfVar11;
      in_s15 = param_4;
      if (param_1 <= iVar17) break;
      iVar17 = iVar17 + 1;
      iVar16 = (int)*(short *)(pcVar19 + 0x174) - *(int *)(unaff_r9 + unaff_r7 * 4);
      *unaff_r8 = iVar16 * iVar16 + param_4;
      pcVar19 = pcVar19 + 6;
    }
  }
  iVar16 = 0;
  pcVar19 = unaff_r10;
  piVar21 = (int *)&stack0x0000004c;
  do {
    iVar22 = 1;
    pcVar20 = pcVar19;
    while (iVar22 < param_14) {
      sVar9 = *(short *)(pcVar20 + 0x17a);
      iVar22 = iVar22 + 1;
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
    if (iVar16 < *piVar21) {
      iVar16 = *piVar21;
    }
    piVar21 = piVar21 + 1;
  } while (pcVar19 != unaff_r10 + 6);
  if (iVar17 == 0) {
    unaff_r10[3] = '\0';
  }
  else {
    fVar26 = -1e+07;
    iVar22 = 0;
    do {
      fVar23 = (float)(longlong)*param_12 / (float)(longlong)iVar17;
      if (iVar16 != 0) {
        fVar23 = fVar23 - (float)(longlong)(int)(&stack0x0000004c)[iVar22] / (float)(longlong)iVar16
        ;
      }
      if ((fVar23 != fVar26 && fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26))) &&
         ((iVar17 << 2) / 5 < *param_12)) {
        unaff_r10[3] = (char)iVar22;
        fVar26 = fVar23;
      }
      iVar22 = iVar22 + 1;
      param_12 = param_12 + 1;
    } while (iVar22 != 3);
  }
  iVar17 = 0;
  fVar23 = 1e+08;
  fVar25 = 0.0;
  pcVar19 = unaff_r10;
  fVar26 = extraout_s7;
  fVar24 = extraout_s9;
  while (iVar17 < param_1) {
    iVar17 = iVar17 + 1;
    uVar27 = FUN_0c6b2230((float)(longlong)
                                 ((int)*(short *)(pcVar19 + 0x178) *
                                 (int)*(short *)(pcVar19 + 0x178)) +
                          (float)(longlong)
                                 ((int)*(short *)(pcVar19 + 0x176) *
                                 (int)*(short *)(pcVar19 + 0x176)) +
                          (float)(longlong)
                                 ((int)*(short *)(pcVar19 + 0x174) *
                                 (int)*(short *)(pcVar19 + 0x174)) + fVar26);
    param_1 = (int)uVar27;
    bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
    fVar25 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                    (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
    pcVar19 = (char *)((int)((ulonglong)uVar27 >> 0x20) + 6);
    fVar26 = extraout_s7_00;
    fVar23 = extraout_s8_00;
    fVar24 = extraout_s9_00;
    if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
      fVar23 = extraout_s0_00;
    }
  }
  fVar25 = fVar25 - fVar23;
  if (fVar25 < 0.0 == NAN(fVar25)) {
    iVar17 = (uint)(0.0 < fVar25 + 0.5) * (int)(fVar25 + 0.5);
  }
  else {
    iVar17 = 0;
  }
  *(int *)(unaff_r10 + 0x18) = iVar17;
  if ((0x33 < param_8) && ((int)((uint)(fVar25 < 130.459) << 0x1f) < 0)) {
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
    fVar24 = extraout_s9_01;
  }
  pfVar11 = (float *)(unaff_r10 + 0x764);
  if (unaff_r10[5] == '\x01') {
    bVar15 = 0;
    pfVar5 = pfVar11;
LAB_0c6b2b04:
    iVar17 = (uint)(*pfVar5 < 0.0001) << 0x1f;
    fVar26 = *unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    if (iVar17 < 0) {
      *pfVar5 = fVar26;
    }
    fVar23 = (fVar26 - *pfVar5) + pfVar5[1];
    fVar25 = pfVar5[2] - (fVar26 - *pfVar5);
    iVar16 = (uint)(fVar23 < 0.0) << 0x1f;
    if (iVar17 < 0) {
      pfVar5[4] = fVar26;
    }
    if (iVar17 < 0) {
      pfVar5[3] = fVar26;
    }
    iVar17 = (uint)(fVar25 < 0.0) << 0x1f;
    pfVar5[1] = fVar23;
    if (iVar16 < 0) {
      pfVar5[3] = fVar26;
    }
    if (iVar16 < 0) {
      pfVar5[1] = 0.0;
    }
    pfVar5[2] = fVar25;
    if (iVar17 < 0) {
      pfVar5[2] = 0.0;
    }
    fVar23 = pfVar5[2];
    if (iVar17 < 0) {
      pfVar5[4] = fVar26;
    }
    if (((fVar23 == fVar24 || fVar23 < fVar24 != (NAN(fVar23) || NAN(fVar24))) ||
        (fVar23 < pfVar5[4] * 0.6 != (NAN(fVar23) || NAN(pfVar5[4] * 0.6)))) &&
       ((fVar23 = pfVar5[1], fVar23 == fVar24 || fVar23 < fVar24 != (NAN(fVar23) || NAN(fVar24)) ||
        (fVar23 < pfVar5[3] * 1.1 != (NAN(fVar23) || NAN(pfVar5[3] * 1.1)))))) goto LAB_0c6b2fc4;
    bVar15 = bVar15 + 1;
    if (bVar15 < 2) {
      if ((((byte)unaff_r10[4] < 3) &&
          (uVar2 = (uint)(byte)unaff_r10[3], uVar2 != (byte)unaff_r10[4])) && (uVar2 < 3)) {
        fVar23 = *(float *)(unaff_r10 + uVar2 * 0x14 + 0x768);
        if ((fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) &&
           (fVar23 < *(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6 ==
            (NAN(fVar23) || NAN(*(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6))))
        goto LAB_0c6b2c0c;
      }
      goto LAB_0c6b2fc4;
    }
LAB_0c6b2c0c:
    do {
      *pfVar11 = fVar26;
      pfVar11[4] = fVar26;
      pfVar11[3] = fVar26;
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
  fVar26 = (float)FUN_0c6b2230((float)(longlong)
                                      (param_10 * param_10 + param_9 * param_9 + param_7 * param_7))
  ;
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar26 / **(float **)(unaff_r10 + 0x830);
  }
  fVar23 = 30000.0;
  if ((fVar26 == 30000.0 || fVar26 < 30000.0 != NAN(fVar26)) &&
     (fVar23 = fVar26, (int)((uint)(fVar26 < -30000.0) << 0x1f) < 0)) {
    fVar23 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar4 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar23 + 0.5);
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
  iVar16 = 0;
  psVar12 = psVar4 + iVar17;
  do {
    psVar4 = psVar4 + 1;
    iVar16 = iVar16 + *psVar4;
  } while (psVar4 != psVar12);
  FUN_0c6a6ed4(fVar23 - (float)(longlong)iVar16 / (float)(longlong)iVar17,0x3d23d70a,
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
      unaff_r10[0x877] = (char)uVar2 - (char)iVar17;
      if (9 < uVar18) {
        fVar26 = 0.0;
        pbVar6 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar14 = pbVar6 + (-0x875 - (int)unaff_r10);
          fVar26 = fVar26 + (float)pbVar6[1];
          pbVar6 = pbVar6 + 1;
        } while ((int)pbVar14 < (int)uVar18);
        fVar26 = 1500.0 / (fVar26 / (float)uVar18) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar26) * (int)fVar26;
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
  *pfVar5 = fVar26;
  pfVar5 = pfVar5 + 5;
  if (unaff_r6 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


