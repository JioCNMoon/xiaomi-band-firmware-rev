// FUN_0c6b25f8 @ 0xc6b25f8  (thumb)

undefined4 FUN_0c6b25f8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  short *psVar8;
  char *pcVar9;
  short *psVar10;
  float *pfVar11;
  int iVar12;
  byte *pbVar13;
  char cVar14;
  char cVar15;
  short sVar16;
  char *pcVar17;
  uint uVar18;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  byte *pbVar22;
  int unaff_r4;
  int iVar23;
  byte bVar24;
  undefined2 uVar25;
  int iVar26;
  float *pfVar27;
  uint uVar28;
  char *pcVar29;
  char *unaff_r10;
  int iVar30;
  float extraout_s0;
  float extraout_s0_00;
  int extraout_s5;
  int extraout_s6;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s8;
  float fVar31;
  float extraout_s8_00;
  float extraout_s9;
  float fVar32;
  float extraout_s9_00;
  float extraout_s9_01;
  float extraout_s10;
  float fVar33;
  float extraout_s10_00;
  float fVar34;
  undefined8 unaff_d8;
  float unaff_s18;
  ulonglong uVar35;
  undefined8 uVar36;
  int *piStack0000001c;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  int in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  int in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  
  iVar23 = (2 - unaff_r4) * 2;
  if (param_4 == 0) {
    iVar23 = 2;
  }
  iVar26 = (unaff_r4 + -1) * 2;
  if (param_4 == 0) {
    iVar26 = 0;
  }
  param_1 = param_1 * 2;
  func_0x0c4c7d80(unaff_r10 + iVar23 + param_1,unaff_r10 + param_1 + -2 + iVar23,iVar26);
  func_0x0c4c7d80(unaff_r10 + param_1 + 6 + iVar23,unaff_r10 + param_1 + 4 + iVar23,iVar26);
  func_0x0c4c7d80(unaff_r10 + param_1 + 0xc + iVar23,unaff_r10 + param_1 + 10 + iVar23,iVar26);
  sVar16 = (short)(int)((unaff_s18 * 1024.0) / 9.8);
  sVar3 = (short)(int)(((float)((ulonglong)unaff_d8 >> 0x20) * 1024.0) / 9.8);
  sVar4 = (short)(int)(((float)unaff_d8 * 1024.0) / 9.8);
  *(short *)(unaff_r10 + 0x2ac) = sVar16;
  *(short *)(unaff_r10 + 0x2b2) = sVar3;
  *(short *)(unaff_r10 + 0x2b8) = sVar4;
  in_stack_0000004c = (float)CONCAT22(sVar3,sVar16);
  in_stack_00000050 = (float)CONCAT22(in_stack_00000050._2_2_,sVar4);
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    psVar10 = (short *)&stack0x0000004c;
    pcVar9 = unaff_r10;
    do {
      pcVar17 = pcVar9 + 200;
      pcVar29 = pcVar9 + 0xcc;
      pcVar9 = pcVar9 + 0x14;
      **(float **)pcVar29 = (float)(longlong)(int)*psVar10 / **(float **)pcVar17;
      psVar10 = psVar10 + 1;
    } while (pcVar9 != unaff_r10 + 0x3c);
  }
  pcVar17 = unaff_r10 + 0xc0;
  pfVar21 = &stack0x00000028;
  psVar10 = (short *)&stack0x0000004c;
  pcVar9 = pcVar17;
  pfVar27 = pfVar21;
  do {
    pcVar29 = pcVar9 + 0x14;
    FUN_0c6a6ed4((float)(longlong)(int)*psVar10,0x3d23d70a,pcVar9,pfVar27);
    pfVar27 = pfVar27 + 1;
    psVar10 = psVar10 + 1;
    pcVar9 = pcVar29;
  } while (pcVar29 != unaff_r10 + 0xfc);
  pcVar9 = unaff_r10 + 0x172;
  uVar18 = *(int *)(unaff_r10 + 0x10) + 1;
  uVar5 = uVar18;
  if (0x33 < uVar18) {
    uVar5 = 0x34;
  }
  in_stack_00000034 = 0;
  in_stack_00000038 = 0;
  in_stack_0000003c = 0;
  in_stack_00000040 = 0;
  in_stack_00000044 = 0;
  in_stack_00000048 = 0;
  in_stack_0000004c = 0.0;
  in_stack_00000050 = 0.0;
  in_stack_00000054 = 0.0;
  do {
    pcVar29 = pcVar9 + uVar5 * 6 + -0x172;
    for (iVar23 = uVar5 - 1; 0 < iVar23; iVar23 = iVar23 + -1) {
      *(undefined2 *)(pcVar29 + 0x16e) = *(undefined2 *)(pcVar29 + 0x168);
      pcVar29 = pcVar29 + -6;
    }
    fVar34 = *pfVar21;
    pfVar21 = pfVar21 + 1;
    pcVar9 = pcVar9 + 2;
    *(short *)pcVar9 = (short)(int)fVar34;
  } while (pcVar9 != unaff_r10 + 0x178);
  if (uVar18 % 0xc == 0) {
    pcVar9 = unaff_r10 + 0x1a;
    piVar7 = &stack0x00000034;
    do {
      iVar23 = 0;
      pcVar29 = pcVar9 + -0x1a;
      while( true ) {
        if ((int)uVar5 <= iVar23) break;
        iVar23 = iVar23 + 1;
        *piVar7 = (int)*(short *)(pcVar29 + 0x174) + *piVar7;
        pcVar29 = pcVar29 + 6;
      }
      iVar23 = *piVar7 / (int)uVar5;
      if (iVar23 < -30000) {
        uVar25 = 0x8ad0;
      }
      else if (iVar23 < 0x7531) {
        uVar25 = (undefined2)iVar23;
      }
      else {
        uVar25 = 30000;
      }
      pcVar9 = pcVar9 + 2;
      *(undefined2 *)pcVar9 = uVar25;
      *piVar7 = iVar23;
      piVar7 = piVar7 + 1;
    } while (pcVar9 != unaff_r10 + 0x20);
    uVar35 = (ulonglong)uVar5;
    pfVar27 = (float *)(unaff_r10 + 0x24);
    iVar23 = 0;
    pfVar21 = pfVar27;
    piVar7 = &stack0x00000040;
    do {
      iVar26 = (int)(uVar35 >> 0x20);
      iVar12 = (int)uVar35;
      pfVar11 = pfVar21 + -9;
      do {
        pfVar19 = pfVar11 + 3;
        pfVar11[0xc] = pfVar11[0xf];
        pfVar11 = pfVar19;
      } while (pfVar19 != pfVar21 + 0x12);
      iVar30 = 0;
      pcVar9 = unaff_r10 + iVar23 * 2;
      while( true ) {
        iVar20 = *piVar7;
        if (iVar12 <= iVar30) break;
        iVar30 = iVar30 + 1;
        *piVar7 = ((int)*(short *)(pcVar9 + 0x174) - (&stack0x00000034)[iVar23]) *
                  ((int)*(short *)(pcVar9 + 0x174) - (&stack0x00000034)[iVar23]) + iVar20;
        pcVar9 = pcVar9 + 6;
      }
      if (iVar26 < iVar20) {
        iVar26 = iVar20;
      }
      uVar35 = FUN_0c6b2230((float)(longlong)iVar20 / (float)(longlong)iVar12,iVar12,iVar26);
      iVar12 = (int)(uVar35 >> 0x20);
      iVar26 = (int)uVar35;
      fVar34 = (extraout_s10 + extraout_s0) / extraout_s8;
      *pfVar21 = extraout_s0;
      iVar23 = iVar23 + 1;
      pfVar21[0x21] = fVar34;
      bVar1 = fVar34 < extraout_s9 == (NAN(fVar34) || NAN(extraout_s9));
      pfVar21[0x1e] = extraout_s0;
      pfVar21[0x24] =
           (float)((uint)(fVar34 != extraout_s9 && bVar1) * extraout_s6 +
                  (uint)(fVar34 == extraout_s9 || !bVar1) * extraout_s5);
      piVar7 = piVar7 + 1;
      pfVar21 = pfVar21 + 1;
    } while (iVar23 != 3);
    iVar23 = 0;
    pcVar9 = unaff_r10;
    piVar7 = (int *)&stack0x0000004c;
    do {
      iVar30 = 1;
      pcVar29 = pcVar9;
      while (iVar30 < (int)(uVar5 - 1)) {
        sVar2 = *(short *)(pcVar29 + 0x17a);
        iVar30 = iVar30 + 1;
        if (*(short *)(pcVar29 + 0x174) < sVar2) {
          if (*(short *)(pcVar29 + 0x180) < sVar2) {
LAB_0c6b2e78:
            *piVar7 = *piVar7 + 1;
          }
        }
        else if ((sVar2 < *(short *)(pcVar29 + 0x174)) && (sVar2 < *(short *)(pcVar29 + 0x180)))
        goto LAB_0c6b2e78;
        pcVar29 = pcVar29 + 6;
      }
      pcVar9 = pcVar9 + 2;
      if (iVar23 < *piVar7) {
        iVar23 = *piVar7;
      }
      piVar7 = piVar7 + 1;
    } while (pcVar9 != unaff_r10 + 6);
    if (iVar12 == 0) {
      unaff_r10[3] = '\0';
    }
    else {
      fVar34 = -1e+07;
      iVar30 = 0;
      piStack0000001c = &stack0x00000040;
      do {
        fVar31 = (float)(longlong)*piStack0000001c / (float)(longlong)iVar12;
        if (iVar23 != 0) {
          fVar31 = fVar31 - (float)(longlong)(int)(&stack0x0000004c)[iVar30] /
                            (float)(longlong)iVar23;
        }
        if ((fVar31 != fVar34 && fVar31 < fVar34 == (NAN(fVar31) || NAN(fVar34))) &&
           ((iVar12 << 2) / 5 < *piStack0000001c)) {
          unaff_r10[3] = (char)iVar30;
          fVar34 = fVar31;
        }
        iVar30 = iVar30 + 1;
        piStack0000001c = piStack0000001c + 1;
      } while (iVar30 != 3);
    }
    iVar23 = 0;
    fVar31 = 1e+08;
    fVar33 = 0.0;
    pcVar9 = unaff_r10;
    fVar34 = extraout_s7;
    fVar32 = extraout_s9;
    while (iVar23 < iVar26) {
      iVar23 = iVar23 + 1;
      uVar36 = FUN_0c6b2230((float)(longlong)
                                   ((int)*(short *)(pcVar9 + 0x178) *
                                   (int)*(short *)(pcVar9 + 0x178)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar9 + 0x176) *
                                   (int)*(short *)(pcVar9 + 0x176)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar9 + 0x174) *
                                   (int)*(short *)(pcVar9 + 0x174)) + fVar34);
      iVar26 = (int)uVar36;
      bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
      fVar33 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                      (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
      pcVar9 = (char *)((int)((ulonglong)uVar36 >> 0x20) + 6);
      fVar34 = extraout_s7_00;
      fVar31 = extraout_s8_00;
      fVar32 = extraout_s9_00;
      if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
        fVar31 = extraout_s0_00;
      }
    }
    fVar33 = fVar33 - fVar31;
    if (fVar33 < 0.0 == NAN(fVar33)) {
      iVar23 = (uint)(0.0 < fVar33 + 0.5) * (int)(fVar33 + 0.5);
    }
    else {
      iVar23 = 0;
    }
    *(int *)(unaff_r10 + 0x18) = iVar23;
    if ((0x33 < uVar18) && ((int)((uint)(fVar33 < 130.459) << 0x1f) < 0)) {
      uVar6 = 0;
      pcVar9 = unaff_r10 + 5;
      iVar23 = 0;
      pcVar29 = unaff_r10 + 0x764;
      do {
        FUN_0c6b1138();
        iVar23 = iVar23 + 1;
        pcVar9 = pcVar9 + 1;
        cVar14 = (char)uVar6;
        *pcVar9 = cVar14;
        *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
        *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        *(undefined4 *)(unaff_r10 + 0x7a4) = uVar6;
        unaff_r10[0x7a0] = cVar14;
        unaff_r10[0x818] = '\0';
        unaff_r10[0x819] = '\0';
        unaff_r10[0x81a] = '\0';
        unaff_r10[0x81b] = '\0';
        unaff_r10[0x81c] = cVar14;
        pcVar29[0] = '\0';
        pcVar29[1] = '\0';
        pcVar29[2] = '\0';
        pcVar29[3] = '\0';
        pcVar29[0xc] = -0x80;
        pcVar29[0xd] = -0x6a;
        pcVar29[0xe] = '\x18';
        pcVar29[0xf] = 'K';
        pcVar29[0x10] = '\0';
        pcVar29[0x11] = '\0';
        pcVar29[0x12] = '\0';
        pcVar29[0x13] = '\0';
        pcVar29[4] = '\0';
        pcVar29[5] = '\0';
        pcVar29[6] = '\0';
        pcVar29[7] = '\0';
        pcVar29[8] = '\0';
        pcVar29[9] = '\0';
        pcVar29[10] = '\0';
        pcVar29[0xb] = '\0';
        pcVar29 = pcVar29 + 0x14;
      } while (iVar23 != 3);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar6;
      unaff_r10[0xc] = cVar14;
      *(undefined4 *)(unaff_r10 + 0x850) = uVar6;
      unaff_r10[0x876] = cVar14;
      *(undefined4 *)(unaff_r10 + 0x854) = uVar6;
      fVar32 = extraout_s9_01;
    }
    pfVar21 = (float *)(unaff_r10 + 0x764);
    if (unaff_r10[5] == '\x01') {
      bVar24 = 0;
      pfVar11 = pfVar21;
LAB_0c6b2b04:
      iVar23 = (uint)(*pfVar11 < 0.0001) << 0x1f;
      fVar34 = *pfVar27;
      pfVar27 = pfVar27 + 1;
      if (iVar23 < 0) {
        *pfVar11 = fVar34;
      }
      fVar31 = (fVar34 - *pfVar11) + pfVar11[1];
      fVar33 = pfVar11[2] - (fVar34 - *pfVar11);
      iVar26 = (uint)(fVar31 < 0.0) << 0x1f;
      if (iVar23 < 0) {
        pfVar11[4] = fVar34;
      }
      if (iVar23 < 0) {
        pfVar11[3] = fVar34;
      }
      iVar23 = (uint)(fVar33 < 0.0) << 0x1f;
      pfVar11[1] = fVar31;
      if (iVar26 < 0) {
        pfVar11[3] = fVar34;
      }
      if (iVar26 < 0) {
        pfVar11[1] = 0.0;
      }
      pfVar11[2] = fVar33;
      if (iVar23 < 0) {
        pfVar11[2] = 0.0;
      }
      fVar31 = pfVar11[2];
      if (iVar23 < 0) {
        pfVar11[4] = fVar34;
      }
      if (((fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) ||
          (fVar31 < pfVar11[4] * 0.6 != (NAN(fVar31) || NAN(pfVar11[4] * 0.6)))) &&
         ((fVar31 = pfVar11[1], fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))
          || (fVar31 < pfVar11[3] * 1.1 != (NAN(fVar31) || NAN(pfVar11[3] * 1.1))))))
      goto LAB_0c6b2fc4;
      bVar24 = bVar24 + 1;
      if (bVar24 < 2) {
        if ((((byte)unaff_r10[4] < 3) &&
            (uVar5 = (uint)(byte)unaff_r10[3], uVar5 != (byte)unaff_r10[4])) && (uVar5 < 3)) {
          fVar31 = *(float *)(unaff_r10 + uVar5 * 0x14 + 0x768);
          if ((fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32))) &&
             (fVar31 < *(float *)(unaff_r10 + uVar5 * 0x14 + 0x774) * 0.6 ==
              (NAN(fVar31) || NAN(*(float *)(unaff_r10 + uVar5 * 0x14 + 0x774) * 0.6))))
          goto LAB_0c6b2c0c;
        }
        goto LAB_0c6b2fc4;
      }
LAB_0c6b2c0c:
      do {
        *pfVar21 = fVar34;
        pfVar21[4] = fVar34;
        pfVar21[3] = fVar34;
        pfVar21[1] = 0.0;
        pfVar21[2] = 0.0;
        pfVar21 = pfVar21 + 5;
      } while (pfVar21 != (float *)(unaff_r10 + 0x7a0));
      FUN_0c6b1138();
      goto FUN_0c6b2c30;
    }
    do {
      *pfVar21 = 0.0;
      pfVar21[4] = 0.0;
      pfVar21[3] = 0.0;
      pfVar21[1] = 0.0;
      pfVar21[2] = 0.0;
      pfVar21 = pfVar21 + 5;
    } while (pfVar21 != (float *)(unaff_r10 + 0x7a0));
  }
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
  uVar6 = FUN_0c6b1510();
  FUN_0c6b1510(uVar6,&stack0x0000004c,unaff_r10 + 0x138,unaff_r10 + 0xb4);
  fVar34 = (float)FUN_0c6b2230((float)(longlong)
                                      ((int)sVar4 * (int)sVar4 +
                                      (int)sVar16 * (int)sVar16 + (int)sVar3 * (int)sVar3));
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar34 / **(float **)(unaff_r10 + 0x830);
  }
  fVar31 = 30000.0;
  if ((fVar34 == 30000.0 || fVar34 < 30000.0 != NAN(fVar34)) &&
     (fVar31 = fVar34, (int)((uint)(fVar34 < -30000.0) << 0x1f) < 0)) {
    fVar31 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar8 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar31 + 0.5);
  psVar10 = psVar8;
  do {
    psVar10 = psVar10 + 1;
    if (0x800 < *psVar10) {
      iVar23 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar10 != (short *)(unaff_r10 + 0x874));
  iVar23 = 0xf;
LAB_0c6b2d0c:
  iVar26 = 0;
  psVar10 = psVar8 + iVar23;
  do {
    psVar8 = psVar8 + 1;
    iVar26 = iVar26 + *psVar8;
  } while (psVar8 != psVar10);
  FUN_0c6a6ed4(fVar31 - (float)(longlong)iVar26 / (float)(longlong)iVar23,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  in_stack_0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar23 = *(int *)(unaff_r10 + 0x854);
    uVar5 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar23 != 0) && (iVar23 + 5U <= uVar5)) && (uVar5 <= iVar23 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar28 = (uint)(byte)unaff_r10[0x876];
      uVar18 = uVar28;
      if (uVar28 != 0) {
        uVar18 = 1;
      }
      iVar26 = 2 - uVar28;
      if (uVar18 == 0) {
        iVar26 = 1;
      }
      iVar12 = uVar28 - 1;
      iVar26 = iVar26 + iVar12;
      if (uVar18 == 0) {
        iVar12 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar26 + 0x877,unaff_r10 + iVar26 + 0x876,iVar12);
      unaff_r10[0x877] = (char)uVar5 - (char)iVar23;
      if (9 < uVar28) {
        fVar34 = 0.0;
        pbVar13 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar22 = pbVar13 + (-0x875 - (int)unaff_r10);
          fVar34 = fVar34 + (float)pbVar13[1];
          pbVar13 = pbVar13 + 1;
        } while ((int)pbVar22 < (int)uVar28);
        fVar34 = 1500.0 / (fVar34 / (float)uVar28) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar34) * (int)fVar34;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar5;
  }
  if (*unaff_r10 == '\0') {
    if (*(uint *)(unaff_r10 + 0x850) < 0xaa) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x41afede0,pcVar17);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
    cVar14 = '\x01';
  }
  else {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x4196cbe4,pcVar17);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar14 = '\0';
  }
  *unaff_r10 = cVar14;
LAB_0c6b2e4a:
  cVar14 = '\0';
  pcVar9 = unaff_r10 + 5;
  pcVar29 = unaff_r10 + 0x2c0;
  pcVar17 = unaff_r10;
  do {
    pcVar9 = pcVar9 + 1;
    switch(*pcVar9) {
    case '\0':
      if (pcVar17[0x148] == '\x02') {
        FUN_0c6b2270();
        cVar15 = '\x01';
code_r0x0c6b30a0:
        *pcVar9 = cVar15;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar15 = pcVar17[0x10c];
      if (cVar15 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (pcVar17[0x148] == '\x02') {
        *pcVar9 = '\x03';
        FUN_0c6b10b6();
        *(undefined4 *)(pcVar29 + 0x78) = *(undefined4 *)pcVar29;
        *(undefined4 *)(pcVar29 + 0x7c) = *(undefined4 *)(pcVar29 + 4);
        *(undefined4 *)(pcVar29 + 0x80) = *(undefined4 *)(pcVar29 + 8);
        *(undefined4 *)(pcVar29 + 0x84) = *(undefined4 *)(pcVar29 + 0xc);
        *(undefined4 *)(pcVar29 + 0x88) = *(undefined4 *)(pcVar29 + 0x10);
        *(undefined4 *)(pcVar29 + 0x8c) = *(undefined4 *)(pcVar29 + 0x14);
        *(undefined4 *)(pcVar29 + 0x90) = *(undefined4 *)(pcVar29 + 0x18);
        *(undefined4 *)(pcVar29 + 0x94) = *(undefined4 *)(pcVar29 + 0x1c);
        *(undefined4 *)(pcVar29 + 0x98) = *(undefined4 *)(pcVar29 + 0x20);
        *(undefined4 *)(pcVar29 + 0x9c) = *(undefined4 *)(pcVar29 + 0x24);
        FUN_0c6b2270();
        if ((unaff_r10[4] == cVar14) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((pcVar17[0x10c] == '\x02') &&
              ((int)((uint)(*(float *)(pcVar29 + 0x10) < *(float *)(pcVar17 + 0x100)) << 0x1f) < 0))
      {
        *(float *)(pcVar29 + 0x10) = *(float *)(pcVar17 + 0x100);
        *(undefined4 *)(pcVar29 + 0x18) = *(undefined4 *)(pcVar17 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (pcVar17[0x148] == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar29,pcVar29 + 0x78);
        FUN_0c6b2270();
      }
      else if (pcVar17[0x10c] == '\x02') {
        *pcVar9 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar14 = cVar14 + '\x01';
    pcVar29 = pcVar29 + 0x28;
    pcVar17 = pcVar17 + 0x14;
    if (cVar14 == '\x03') {
      if ((unaff_r10[5] == '\x01') &&
         (0x3f < (uint)(*(int *)(unaff_r10 + 0x10) - *(int *)(unaff_r10 + 0x14)))) {
        if (unaff_r10[(byte)unaff_r10[4] + 6] == '\x03') {
          FUN_0c6b1614();
        }
        FUN_0c6b1138();
      }
      uVar5 = *(uint *)(unaff_r10 + 0x10);
      if (uVar5 == (uVar5 / 0x19) * 0x19) {
        if (*(int *)(unaff_r10 + 0x890) == 0 && *(int *)(unaff_r10 + 0x894) == 0) {
          *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
          *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        }
        uVar18 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar21 = (float *)(unaff_r10 + 0x89c);
        if (uVar18 == 0) {
          sVar16 = *(short *)(unaff_r10 + 0x824);
          if ((sVar16 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
            *pfVar21 = 0.0;
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
            *pfVar21 = 0.0;
            unaff_r10[0x824] = '\0';
            unaff_r10[0x825] = '\0';
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else {
            if (*(uint *)(unaff_r10 + 0x850) < 0x3d) {
              sVar16 = sVar16 + -2;
            }
            else {
              sVar16 = sVar16 + -1;
            }
            *pfVar21 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar16;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar18;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar21 = (float)uVar18;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar18 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar5 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b2fc4:
  *pfVar11 = fVar34;
  pfVar11 = pfVar11 + 5;
  if (pfVar27 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


