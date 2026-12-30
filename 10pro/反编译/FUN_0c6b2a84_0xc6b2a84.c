// FUN_0c6b2a84 @ 0xc6b2a84  (thumb)

undefined4
FUN_0c6b2a84(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,int param_7,uint param_8,int param_9,int param_10,undefined4 param_11
            ,int *param_12,undefined4 param_13,int param_14,float param_15,float param_16,
            float param_17)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  short *psVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  char cVar9;
  char cVar10;
  short sVar11;
  float *pfVar12;
  short *psVar13;
  uint uVar14;
  byte *pbVar15;
  int unaff_r4;
  byte bVar16;
  int unaff_r5;
  int iVar17;
  float *unaff_r6;
  uint uVar18;
  int unaff_r7;
  int unaff_r8;
  char *pcVar19;
  char *pcVar20;
  char *unaff_r10;
  int unaff_r11;
  int *in_r12;
  char in_NG;
  char in_OV;
  float extraout_s0;
  float in_s7;
  float extraout_s7;
  float fVar21;
  float extraout_s8;
  float in_s9;
  float extraout_s9;
  float extraout_s9_00;
  float fVar22;
  float extraout_s10;
  float fVar23;
  undefined8 uVar24;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  
  while( true ) {
    if (in_NG != in_OV) {
      unaff_r5 = param_4;
    }
    if (unaff_r7 == unaff_r8) break;
    iVar6 = 1;
    iVar17 = unaff_r7;
    while (iVar6 < param_14) {
      sVar11 = *(short *)(iVar17 + 0x17a);
      iVar6 = iVar6 + 1;
      if (*(short *)(iVar17 + 0x174) < sVar11) {
        if (*(short *)(iVar17 + 0x180) < sVar11) {
LAB_0c6b2e78:
          *in_r12 = *in_r12 + 1;
        }
      }
      else if ((sVar11 < *(short *)(iVar17 + 0x174)) && (sVar11 < *(short *)(iVar17 + 0x180)))
      goto LAB_0c6b2e78;
      iVar17 = iVar17 + 6;
    }
    param_4 = *in_r12;
    unaff_r7 = unaff_r7 + 2;
    in_OV = SBORROW4(unaff_r5,param_4);
    in_NG = unaff_r5 - param_4 < 0;
    in_r12 = in_r12 + 1;
  }
  if (param_2 == 0) {
    unaff_r10[3] = '\0';
  }
  else {
    fVar21 = -1e+07;
    iVar17 = 0;
    do {
      fVar22 = (float)(longlong)*param_12 / (float)(longlong)param_2;
      if (unaff_r5 != 0) {
        fVar22 = fVar22 - (float)(longlong)(int)(&stack0x0000004c)[iVar17] /
                          (float)(longlong)unaff_r5;
      }
      if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) &&
         ((param_2 << 2) / 5 < *param_12)) {
        unaff_r10[3] = (char)iVar17;
        fVar21 = fVar22;
      }
      iVar17 = iVar17 + 1;
      param_12 = param_12 + 1;
    } while (iVar17 != 3);
  }
  iVar17 = 0;
  fVar21 = 1e+08;
  fVar22 = 0.0;
  pcVar20 = unaff_r10;
  while (iVar17 < param_1) {
    iVar17 = iVar17 + 1;
    uVar24 = FUN_0c6b2230((float)(longlong)
                                 ((int)*(short *)(pcVar20 + 0x178) *
                                 (int)*(short *)(pcVar20 + 0x178)) +
                          (float)(longlong)
                                 ((int)*(short *)(pcVar20 + 0x176) *
                                 (int)*(short *)(pcVar20 + 0x176)) +
                          (float)(longlong)
                                 ((int)*(short *)(pcVar20 + 0x174) *
                                 (int)*(short *)(pcVar20 + 0x174)) + in_s7);
    param_1 = (int)uVar24;
    bVar1 = extraout_s0 < extraout_s10 == (NAN(extraout_s0) || NAN(extraout_s10));
    fVar22 = (float)((uint)(extraout_s0 != extraout_s10 && bVar1) * (int)extraout_s0 +
                    (uint)(extraout_s0 == extraout_s10 || !bVar1) * (int)extraout_s10);
    pcVar20 = (char *)((int)((ulonglong)uVar24 >> 0x20) + 6);
    in_s7 = extraout_s7;
    fVar21 = extraout_s8;
    in_s9 = extraout_s9;
    if ((int)((uint)(extraout_s0 < extraout_s8) << 0x1f) < 0) {
      fVar21 = extraout_s0;
    }
  }
  fVar22 = fVar22 - fVar21;
  if (fVar22 < 0.0 == NAN(fVar22)) {
    iVar17 = (uint)(0.0 < fVar22 + 0.5) * (int)(fVar22 + 0.5);
  }
  else {
    iVar17 = 0;
  }
  *(int *)(unaff_r10 + 0x18) = iVar17;
  if ((0x33 < param_8) && ((int)((uint)(fVar22 < 130.459) << 0x1f) < 0)) {
    uVar3 = 0;
    pcVar20 = unaff_r10 + 5;
    pcVar19 = unaff_r10 + 0x764;
    do {
      FUN_0c6b1138();
      unaff_r11 = unaff_r11 + 1;
      pcVar20 = pcVar20 + 1;
      cVar9 = (char)uVar3;
      *pcVar20 = cVar9;
      *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
      *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
      *(undefined4 *)(unaff_r10 + 0x7a4) = uVar3;
      unaff_r10[0x7a0] = cVar9;
      unaff_r10[0x818] = '\0';
      unaff_r10[0x819] = '\0';
      unaff_r10[0x81a] = '\0';
      unaff_r10[0x81b] = '\0';
      unaff_r10[0x81c] = cVar9;
      pcVar19[0] = '\0';
      pcVar19[1] = '\0';
      pcVar19[2] = '\0';
      pcVar19[3] = '\0';
      pcVar19[0xc] = -0x80;
      pcVar19[0xd] = -0x6a;
      pcVar19[0xe] = '\x18';
      pcVar19[0xf] = 'K';
      pcVar19[0x10] = '\0';
      pcVar19[0x11] = '\0';
      pcVar19[0x12] = '\0';
      pcVar19[0x13] = '\0';
      pcVar19[4] = '\0';
      pcVar19[5] = '\0';
      pcVar19[6] = '\0';
      pcVar19[7] = '\0';
      pcVar19[8] = '\0';
      pcVar19[9] = '\0';
      pcVar19[10] = '\0';
      pcVar19[0xb] = '\0';
      pcVar19 = pcVar19 + 0x14;
    } while (unaff_r11 != 3);
    *(undefined4 *)(unaff_r10 + 0x14) = uVar3;
    unaff_r10[0xc] = cVar9;
    *(undefined4 *)(unaff_r10 + 0x850) = uVar3;
    unaff_r10[0x876] = cVar9;
    *(undefined4 *)(unaff_r10 + 0x854) = uVar3;
    in_s9 = extraout_s9_00;
  }
  pfVar12 = (float *)(unaff_r10 + 0x764);
  if (unaff_r10[5] == '\x01') {
    bVar16 = 0;
    pfVar5 = pfVar12;
LAB_0c6b2b04:
    iVar17 = (uint)(*pfVar5 < 0.0001) << 0x1f;
    fVar21 = *unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    if (iVar17 < 0) {
      *pfVar5 = fVar21;
    }
    fVar22 = (fVar21 - *pfVar5) + pfVar5[1];
    fVar23 = pfVar5[2] - (fVar21 - *pfVar5);
    iVar6 = (uint)(fVar22 < 0.0) << 0x1f;
    if (iVar17 < 0) {
      pfVar5[4] = fVar21;
    }
    if (iVar17 < 0) {
      pfVar5[3] = fVar21;
    }
    iVar17 = (uint)(fVar23 < 0.0) << 0x1f;
    pfVar5[1] = fVar22;
    if (iVar6 < 0) {
      pfVar5[3] = fVar21;
    }
    if (iVar6 < 0) {
      pfVar5[1] = 0.0;
    }
    pfVar5[2] = fVar23;
    if (iVar17 < 0) {
      pfVar5[2] = 0.0;
    }
    fVar22 = pfVar5[2];
    if (iVar17 < 0) {
      pfVar5[4] = fVar21;
    }
    if (((fVar22 == in_s9 || fVar22 < in_s9 != (NAN(fVar22) || NAN(in_s9))) ||
        (fVar22 < pfVar5[4] * 0.6 != (NAN(fVar22) || NAN(pfVar5[4] * 0.6)))) &&
       ((fVar22 = pfVar5[1], fVar22 == in_s9 || fVar22 < in_s9 != (NAN(fVar22) || NAN(in_s9)) ||
        (fVar22 < pfVar5[3] * 1.1 != (NAN(fVar22) || NAN(pfVar5[3] * 1.1)))))) goto LAB_0c6b2fc4;
    bVar16 = bVar16 + 1;
    if (bVar16 < 2) {
      if ((((byte)unaff_r10[4] < 3) &&
          (uVar2 = (uint)(byte)unaff_r10[3], uVar2 != (byte)unaff_r10[4])) && (uVar2 < 3)) {
        fVar22 = *(float *)(unaff_r10 + uVar2 * 0x14 + 0x768);
        if ((fVar22 != in_s9 && fVar22 < in_s9 == (NAN(fVar22) || NAN(in_s9))) &&
           (fVar22 < *(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6 ==
            (NAN(fVar22) || NAN(*(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6))))
        goto LAB_0c6b2c0c;
      }
      goto LAB_0c6b2fc4;
    }
LAB_0c6b2c0c:
    do {
      *pfVar12 = fVar21;
      pfVar12[4] = fVar21;
      pfVar12[3] = fVar21;
      pfVar12[1] = 0.0;
      pfVar12[2] = 0.0;
      pfVar12 = pfVar12 + 5;
    } while (pfVar12 != (float *)(unaff_r10 + 0x7a0));
    FUN_0c6b1138();
    goto FUN_0c6b2c30;
  }
  do {
    *pfVar12 = 0.0;
    pfVar12[4] = 0.0;
    pfVar12[3] = 0.0;
    pfVar12[1] = 0.0;
    pfVar12[2] = 0.0;
    pfVar12 = pfVar12 + 5;
  } while (pfVar12 != (float *)(unaff_r10 + 0x7a0));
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
  fVar21 = (float)FUN_0c6b2230((float)(longlong)
                                      (param_10 * param_10 + param_9 * param_9 + param_7 * param_7))
  ;
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar21 / **(float **)(unaff_r10 + 0x830);
  }
  fVar22 = 30000.0;
  if ((fVar21 == 30000.0 || fVar21 < 30000.0 != NAN(fVar21)) &&
     (fVar22 = fVar21, (int)((uint)(fVar21 < -30000.0) << 0x1f) < 0)) {
    fVar22 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar4 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar22 + 0.5);
  psVar13 = psVar4;
  do {
    psVar13 = psVar13 + 1;
    if (0x800 < *psVar13) {
      iVar17 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar13 != (short *)(unaff_r10 + 0x874));
  iVar17 = 0xf;
LAB_0c6b2d0c:
  iVar6 = 0;
  psVar13 = psVar4 + iVar17;
  do {
    psVar4 = psVar4 + 1;
    iVar6 = iVar6 + *psVar4;
  } while (psVar4 != psVar13);
  FUN_0c6a6ed4(fVar22 - (float)(longlong)iVar6 / (float)(longlong)iVar17,0x3d23d70a,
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
      uVar14 = uVar18;
      if (uVar18 != 0) {
        uVar14 = 1;
      }
      iVar6 = 2 - uVar18;
      if (uVar14 == 0) {
        iVar6 = 1;
      }
      iVar7 = uVar18 - 1;
      iVar6 = iVar6 + iVar7;
      if (uVar14 == 0) {
        iVar7 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar6 + 0x877,unaff_r10 + iVar6 + 0x876,iVar7);
      unaff_r10[0x877] = (char)uVar2 - (char)iVar17;
      if (9 < uVar18) {
        fVar21 = 0.0;
        pbVar8 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar15 = pbVar8 + (-0x875 - (int)unaff_r10);
          fVar21 = fVar21 + (float)pbVar8[1];
          pbVar8 = pbVar8 + 1;
        } while ((int)pbVar15 < (int)uVar18);
        fVar21 = 1500.0 / (fVar21 / (float)uVar18) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar21) * (int)fVar21;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar2;
  }
  if (*unaff_r10 == '\0') {
    if (*(uint *)(unaff_r10 + 0x850) < 0xaa) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x41afede0,param_13);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
    cVar9 = '\x01';
  }
  else {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x4196cbe4,param_13);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar9 = '\0';
  }
  *unaff_r10 = cVar9;
LAB_0c6b2e4a:
  cVar9 = '\0';
  pcVar20 = unaff_r10 + 5;
  pcVar19 = unaff_r10 + 0x2c0;
  do {
    pcVar20 = pcVar20 + 1;
    switch(*pcVar20) {
    case '\0':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b2270();
        cVar10 = '\x01';
code_r0x0c6b30a0:
        *pcVar20 = cVar10;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar10 = *(char *)(unaff_r4 + 0x10c);
      if (cVar10 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        *pcVar20 = '\x03';
        FUN_0c6b10b6();
        *(undefined4 *)(pcVar19 + 0x78) = *(undefined4 *)pcVar19;
        *(undefined4 *)(pcVar19 + 0x7c) = *(undefined4 *)(pcVar19 + 4);
        *(undefined4 *)(pcVar19 + 0x80) = *(undefined4 *)(pcVar19 + 8);
        *(undefined4 *)(pcVar19 + 0x84) = *(undefined4 *)(pcVar19 + 0xc);
        *(undefined4 *)(pcVar19 + 0x88) = *(undefined4 *)(pcVar19 + 0x10);
        *(undefined4 *)(pcVar19 + 0x8c) = *(undefined4 *)(pcVar19 + 0x14);
        *(undefined4 *)(pcVar19 + 0x90) = *(undefined4 *)(pcVar19 + 0x18);
        *(undefined4 *)(pcVar19 + 0x94) = *(undefined4 *)(pcVar19 + 0x1c);
        *(undefined4 *)(pcVar19 + 0x98) = *(undefined4 *)(pcVar19 + 0x20);
        *(undefined4 *)(pcVar19 + 0x9c) = *(undefined4 *)(pcVar19 + 0x24);
        FUN_0c6b2270();
        if ((unaff_r10[4] == cVar9) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((*(char *)(unaff_r4 + 0x10c) == '\x02') &&
              ((int)((uint)(*(float *)(pcVar19 + 0x10) < *(float *)(unaff_r4 + 0x100)) << 0x1f) < 0)
              ) {
        *(float *)(pcVar19 + 0x10) = *(float *)(unaff_r4 + 0x100);
        *(undefined4 *)(pcVar19 + 0x18) = *(undefined4 *)(unaff_r4 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar19,pcVar19 + 0x78);
        FUN_0c6b2270();
      }
      else if (*(char *)(unaff_r4 + 0x10c) == '\x02') {
        *pcVar20 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar9 = cVar9 + '\x01';
    pcVar19 = pcVar19 + 0x28;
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
        uVar14 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar12 = (float *)(unaff_r10 + 0x89c);
        if (uVar14 == 0) {
          sVar11 = *(short *)(unaff_r10 + 0x824);
          if ((sVar11 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
            *pfVar12 = 0.0;
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
            *pfVar12 = 0.0;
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
            *pfVar12 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar11;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar14;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar12 = (float)uVar14;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar14 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar2 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b2fc4:
  *pfVar5 = fVar21;
  pfVar5 = pfVar5 + 5;
  if (unaff_r6 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


