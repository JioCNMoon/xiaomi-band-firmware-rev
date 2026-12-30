// FUN_0c6b29c8 @ 0xc6b29c8  (thumb)

undefined4
FUN_0c6b29c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6,int param_7,uint param_8,int param_9,int param_10,
            undefined4 param_11,int *param_12,undefined4 param_13,int param_14,float param_15,
            float param_16,float param_17)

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
  short *psVar11;
  uint uVar12;
  byte *pbVar13;
  int unaff_r4;
  byte bVar14;
  float *unaff_r5;
  int iVar15;
  int iVar16;
  float *unaff_r6;
  uint uVar17;
  int unaff_r7;
  int *unaff_r8;
  char *pcVar18;
  int unaff_r9;
  char *unaff_r10;
  int unaff_r11;
  char *in_r12;
  char *pcVar19;
  int *piVar20;
  int in_lr;
  int iVar21;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  float extraout_s0;
  float extraout_s0_00;
  int extraout_s5;
  int extraout_s6;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s8;
  float fVar22;
  float extraout_s8_00;
  float extraout_s9;
  float fVar23;
  float extraout_s9_00;
  float extraout_s9_01;
  float extraout_s10;
  float fVar24;
  float extraout_s10_00;
  float fVar25;
  int iVar26;
  undefined8 uVar27;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  
  uVar27 = CONCAT44(param_2,param_1);
  do {
    iVar26 = (int)((ulonglong)uVar27 >> 0x20);
    pcVar19 = in_r12 + 6;
    if ((bool)in_ZR || in_NG != in_OV) {
      if (iVar26 < param_4) {
        iVar26 = param_4;
      }
      param_11 = param_4;
      uVar27 = FUN_0c6b2230((float)(longlong)param_4 / (float)(longlong)(int)uVar27,(int)uVar27,
                            iVar26);
      iVar16 = (int)((ulonglong)uVar27 >> 0x20);
      iVar26 = (int)uVar27;
      fVar25 = (extraout_s10 + extraout_s0) / extraout_s8;
      *unaff_r5 = extraout_s0;
      unaff_r7 = unaff_r7 + 1;
      unaff_r5[0x21] = fVar25;
      bVar1 = fVar25 < extraout_s9 == (NAN(fVar25) || NAN(extraout_s9));
      unaff_r5[0x1e] = extraout_s0;
      unaff_r5[0x24] =
           (float)((uint)(fVar25 != extraout_s9 && bVar1) * extraout_s6 +
                  (uint)(fVar25 == extraout_s9 || !bVar1) * extraout_s5);
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r7 == 3) break;
      pfVar10 = unaff_r5 + -8;
      do {
        pfVar5 = pfVar10 + 3;
        pfVar10[0xc] = pfVar10[0xf];
        pfVar10 = pfVar5;
      } while (pfVar5 != unaff_r5 + 0x13);
      in_lr = 0;
      pcVar19 = unaff_r10 + unaff_r7 * 2;
      unaff_r5 = unaff_r5 + 1;
    }
    else {
      in_lr = in_lr + 1;
      iVar26 = (int)*(short *)(in_r12 + 0x174) - *(int *)(unaff_r9 + unaff_r7 * 4);
      *unaff_r8 = iVar26 * iVar26 + param_4;
    }
    iVar26 = (int)uVar27;
    param_4 = *unaff_r8;
    in_OV = SBORROW4(iVar26,in_lr);
    in_NG = iVar26 - in_lr < 0;
    in_ZR = iVar26 == in_lr;
    in_r12 = pcVar19;
  } while( true );
  iVar15 = 0;
  pcVar19 = unaff_r10;
  piVar20 = (int *)&stack0x0000004c;
  do {
    iVar21 = 1;
    pcVar18 = pcVar19;
    while (iVar21 < param_14) {
      sVar9 = *(short *)(pcVar18 + 0x17a);
      iVar21 = iVar21 + 1;
      if (*(short *)(pcVar18 + 0x174) < sVar9) {
        if (*(short *)(pcVar18 + 0x180) < sVar9) {
LAB_0c6b2e78:
          *piVar20 = *piVar20 + 1;
        }
      }
      else if ((sVar9 < *(short *)(pcVar18 + 0x174)) && (sVar9 < *(short *)(pcVar18 + 0x180)))
      goto LAB_0c6b2e78;
      pcVar18 = pcVar18 + 6;
    }
    pcVar19 = pcVar19 + 2;
    if (iVar15 < *piVar20) {
      iVar15 = *piVar20;
    }
    piVar20 = piVar20 + 1;
  } while (pcVar19 != unaff_r10 + 6);
  if (iVar16 == 0) {
    unaff_r10[3] = '\0';
  }
  else {
    fVar25 = -1e+07;
    iVar21 = 0;
    do {
      fVar22 = (float)(longlong)*param_12 / (float)(longlong)iVar16;
      if (iVar15 != 0) {
        fVar22 = fVar22 - (float)(longlong)(int)(&stack0x0000004c)[iVar21] / (float)(longlong)iVar15
        ;
      }
      if ((fVar22 != fVar25 && fVar22 < fVar25 == (NAN(fVar22) || NAN(fVar25))) &&
         ((iVar16 << 2) / 5 < *param_12)) {
        unaff_r10[3] = (char)iVar21;
        fVar25 = fVar22;
      }
      iVar21 = iVar21 + 1;
      param_12 = param_12 + 1;
    } while (iVar21 != 3);
  }
  iVar16 = 0;
  fVar22 = 1e+08;
  fVar24 = 0.0;
  pcVar19 = unaff_r10;
  fVar25 = extraout_s7;
  fVar23 = extraout_s9;
  while (iVar16 < iVar26) {
    iVar16 = iVar16 + 1;
    uVar27 = FUN_0c6b2230((float)(longlong)
                                 ((int)*(short *)(pcVar19 + 0x178) *
                                 (int)*(short *)(pcVar19 + 0x178)) +
                          (float)(longlong)
                                 ((int)*(short *)(pcVar19 + 0x176) *
                                 (int)*(short *)(pcVar19 + 0x176)) +
                          (float)(longlong)
                                 ((int)*(short *)(pcVar19 + 0x174) *
                                 (int)*(short *)(pcVar19 + 0x174)) + fVar25);
    iVar26 = (int)uVar27;
    bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
    fVar24 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                    (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
    pcVar19 = (char *)((int)((ulonglong)uVar27 >> 0x20) + 6);
    fVar25 = extraout_s7_00;
    fVar22 = extraout_s8_00;
    fVar23 = extraout_s9_00;
    if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
      fVar22 = extraout_s0_00;
    }
  }
  fVar24 = fVar24 - fVar22;
  if (fVar24 < 0.0 == NAN(fVar24)) {
    iVar26 = (uint)(0.0 < fVar24 + 0.5) * (int)(fVar24 + 0.5);
  }
  else {
    iVar26 = 0;
  }
  *(int *)(unaff_r10 + 0x18) = iVar26;
  if ((0x33 < param_8) && ((int)((uint)(fVar24 < 130.459) << 0x1f) < 0)) {
    uVar3 = 0;
    pcVar19 = unaff_r10 + 5;
    pcVar18 = unaff_r10 + 0x764;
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
      pcVar18[0] = '\0';
      pcVar18[1] = '\0';
      pcVar18[2] = '\0';
      pcVar18[3] = '\0';
      pcVar18[0xc] = -0x80;
      pcVar18[0xd] = -0x6a;
      pcVar18[0xe] = '\x18';
      pcVar18[0xf] = 'K';
      pcVar18[0x10] = '\0';
      pcVar18[0x11] = '\0';
      pcVar18[0x12] = '\0';
      pcVar18[0x13] = '\0';
      pcVar18[4] = '\0';
      pcVar18[5] = '\0';
      pcVar18[6] = '\0';
      pcVar18[7] = '\0';
      pcVar18[8] = '\0';
      pcVar18[9] = '\0';
      pcVar18[10] = '\0';
      pcVar18[0xb] = '\0';
      pcVar18 = pcVar18 + 0x14;
    } while (unaff_r11 != 3);
    *(undefined4 *)(unaff_r10 + 0x14) = uVar3;
    unaff_r10[0xc] = cVar7;
    *(undefined4 *)(unaff_r10 + 0x850) = uVar3;
    unaff_r10[0x876] = cVar7;
    *(undefined4 *)(unaff_r10 + 0x854) = uVar3;
    fVar23 = extraout_s9_01;
  }
  pfVar10 = (float *)(unaff_r10 + 0x764);
  if (unaff_r10[5] == '\x01') {
    bVar14 = 0;
    pfVar5 = pfVar10;
LAB_0c6b2b04:
    iVar26 = (uint)(*pfVar5 < 0.0001) << 0x1f;
    fVar25 = *unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    if (iVar26 < 0) {
      *pfVar5 = fVar25;
    }
    fVar22 = (fVar25 - *pfVar5) + pfVar5[1];
    fVar24 = pfVar5[2] - (fVar25 - *pfVar5);
    iVar16 = (uint)(fVar22 < 0.0) << 0x1f;
    if (iVar26 < 0) {
      pfVar5[4] = fVar25;
    }
    if (iVar26 < 0) {
      pfVar5[3] = fVar25;
    }
    iVar26 = (uint)(fVar24 < 0.0) << 0x1f;
    pfVar5[1] = fVar22;
    if (iVar16 < 0) {
      pfVar5[3] = fVar25;
    }
    if (iVar16 < 0) {
      pfVar5[1] = 0.0;
    }
    pfVar5[2] = fVar24;
    if (iVar26 < 0) {
      pfVar5[2] = 0.0;
    }
    fVar22 = pfVar5[2];
    if (iVar26 < 0) {
      pfVar5[4] = fVar25;
    }
    if (((fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) ||
        (fVar22 < pfVar5[4] * 0.6 != (NAN(fVar22) || NAN(pfVar5[4] * 0.6)))) &&
       ((fVar22 = pfVar5[1], fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23)) ||
        (fVar22 < pfVar5[3] * 1.1 != (NAN(fVar22) || NAN(pfVar5[3] * 1.1)))))) goto LAB_0c6b2fc4;
    bVar14 = bVar14 + 1;
    if (bVar14 < 2) {
      if ((((byte)unaff_r10[4] < 3) &&
          (uVar2 = (uint)(byte)unaff_r10[3], uVar2 != (byte)unaff_r10[4])) && (uVar2 < 3)) {
        fVar22 = *(float *)(unaff_r10 + uVar2 * 0x14 + 0x768);
        if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) &&
           (fVar22 < *(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6 ==
            (NAN(fVar22) || NAN(*(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6))))
        goto LAB_0c6b2c0c;
      }
      goto LAB_0c6b2fc4;
    }
LAB_0c6b2c0c:
    do {
      *pfVar10 = fVar25;
      pfVar10[4] = fVar25;
      pfVar10[3] = fVar25;
      pfVar10[1] = 0.0;
      pfVar10[2] = 0.0;
      pfVar10 = pfVar10 + 5;
    } while (pfVar10 != (float *)(unaff_r10 + 0x7a0));
    FUN_0c6b1138();
    goto FUN_0c6b2c30;
  }
  do {
    *pfVar10 = 0.0;
    pfVar10[4] = 0.0;
    pfVar10[3] = 0.0;
    pfVar10[1] = 0.0;
    pfVar10[2] = 0.0;
    pfVar10 = pfVar10 + 5;
  } while (pfVar10 != (float *)(unaff_r10 + 0x7a0));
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
  fVar25 = (float)FUN_0c6b2230((float)(longlong)
                                      (param_10 * param_10 + param_9 * param_9 + param_7 * param_7))
  ;
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar25 / **(float **)(unaff_r10 + 0x830);
  }
  fVar22 = 30000.0;
  if ((fVar25 == 30000.0 || fVar25 < 30000.0 != NAN(fVar25)) &&
     (fVar22 = fVar25, (int)((uint)(fVar25 < -30000.0) << 0x1f) < 0)) {
    fVar22 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar4 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar22 + 0.5);
  psVar11 = psVar4;
  do {
    psVar11 = psVar11 + 1;
    if (0x800 < *psVar11) {
      iVar26 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar11 != (short *)(unaff_r10 + 0x874));
  iVar26 = 0xf;
LAB_0c6b2d0c:
  iVar16 = 0;
  psVar11 = psVar4 + iVar26;
  do {
    psVar4 = psVar4 + 1;
    iVar16 = iVar16 + *psVar4;
  } while (psVar4 != psVar11);
  FUN_0c6a6ed4(fVar22 - (float)(longlong)iVar16 / (float)(longlong)iVar26,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  in_stack_0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar26 = *(int *)(unaff_r10 + 0x854);
    uVar2 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar26 != 0) && (iVar26 + 5U <= uVar2)) && (uVar2 <= iVar26 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar17 = (uint)(byte)unaff_r10[0x876];
      uVar12 = uVar17;
      if (uVar17 != 0) {
        uVar12 = 1;
      }
      iVar16 = 2 - uVar17;
      if (uVar12 == 0) {
        iVar16 = 1;
      }
      iVar15 = uVar17 - 1;
      iVar16 = iVar16 + iVar15;
      if (uVar12 == 0) {
        iVar15 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar16 + 0x877,unaff_r10 + iVar16 + 0x876,iVar15);
      unaff_r10[0x877] = (char)uVar2 - (char)iVar26;
      if (9 < uVar17) {
        fVar25 = 0.0;
        pbVar6 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar13 = pbVar6 + (-0x875 - (int)unaff_r10);
          fVar25 = fVar25 + (float)pbVar6[1];
          pbVar6 = pbVar6 + 1;
        } while ((int)pbVar13 < (int)uVar17);
        fVar25 = 1500.0 / (fVar25 / (float)uVar17) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar25) * (int)fVar25;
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
  pcVar18 = unaff_r10 + 0x2c0;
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
        *(undefined4 *)(pcVar18 + 0x78) = *(undefined4 *)pcVar18;
        *(undefined4 *)(pcVar18 + 0x7c) = *(undefined4 *)(pcVar18 + 4);
        *(undefined4 *)(pcVar18 + 0x80) = *(undefined4 *)(pcVar18 + 8);
        *(undefined4 *)(pcVar18 + 0x84) = *(undefined4 *)(pcVar18 + 0xc);
        *(undefined4 *)(pcVar18 + 0x88) = *(undefined4 *)(pcVar18 + 0x10);
        *(undefined4 *)(pcVar18 + 0x8c) = *(undefined4 *)(pcVar18 + 0x14);
        *(undefined4 *)(pcVar18 + 0x90) = *(undefined4 *)(pcVar18 + 0x18);
        *(undefined4 *)(pcVar18 + 0x94) = *(undefined4 *)(pcVar18 + 0x1c);
        *(undefined4 *)(pcVar18 + 0x98) = *(undefined4 *)(pcVar18 + 0x20);
        *(undefined4 *)(pcVar18 + 0x9c) = *(undefined4 *)(pcVar18 + 0x24);
        FUN_0c6b2270();
        if ((unaff_r10[4] == cVar7) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((*(char *)(unaff_r4 + 0x10c) == '\x02') &&
              ((int)((uint)(*(float *)(pcVar18 + 0x10) < *(float *)(unaff_r4 + 0x100)) << 0x1f) < 0)
              ) {
        *(float *)(pcVar18 + 0x10) = *(float *)(unaff_r4 + 0x100);
        *(undefined4 *)(pcVar18 + 0x18) = *(undefined4 *)(unaff_r4 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar18,pcVar18 + 0x78);
        FUN_0c6b2270();
      }
      else if (*(char *)(unaff_r4 + 0x10c) == '\x02') {
        *pcVar19 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar7 = cVar7 + '\x01';
    pcVar18 = pcVar18 + 0x28;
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
        uVar12 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar10 = (float *)(unaff_r10 + 0x89c);
        if (uVar12 == 0) {
          sVar9 = *(short *)(unaff_r10 + 0x824);
          if ((sVar9 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
            *pfVar10 = 0.0;
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
            *pfVar10 = 0.0;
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
            *pfVar10 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar9;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar12;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar10 = (float)uVar12;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar12 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar2 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b2fc4:
  *pfVar5 = fVar25;
  pfVar5 = pfVar5 + 5;
  if (unaff_r6 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


