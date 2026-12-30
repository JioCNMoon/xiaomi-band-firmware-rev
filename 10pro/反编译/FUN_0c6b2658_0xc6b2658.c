// FUN_0c6b2658 @ 0xc6b2658  (thumb)

undefined4 FUN_0c6b2658(void)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  short *psVar7;
  char *pcVar8;
  short *psVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  char cVar14;
  char cVar15;
  short sVar16;
  uint uVar17;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  byte *pbVar21;
  byte bVar22;
  undefined2 uVar23;
  int iVar24;
  float *pfVar25;
  uint uVar26;
  char *pcVar27;
  char *pcVar28;
  char *unaff_r10;
  int iVar29;
  float extraout_s0;
  float extraout_s0_00;
  int extraout_s5;
  int extraout_s6;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s8;
  float fVar30;
  float extraout_s8_00;
  float extraout_s9;
  float fVar31;
  float extraout_s9_00;
  float extraout_s9_01;
  float extraout_s10;
  float fVar32;
  float extraout_s10_00;
  float in_s14;
  float in_s15;
  float fVar33;
  undefined8 unaff_d8;
  float unaff_s18;
  ulonglong uVar34;
  undefined8 uVar35;
  int iStack00000008;
  int iStack00000010;
  int iStack00000014;
  int *piStack0000001c;
  char *pcStack00000020;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  int in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  int in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  float fStack0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  
  sVar16 = (short)(int)(unaff_s18 / in_s14);
  iStack00000010 = (int)sVar16;
  sVar2 = (short)(int)(((float)((ulonglong)unaff_d8 >> 0x20) * in_s15) / in_s14);
  iStack00000008 = (int)sVar2;
  sVar3 = (short)(int)(((float)unaff_d8 * in_s15) / in_s14);
  iStack00000014 = (int)sVar3;
  *(short *)(unaff_r10 + 0x2ac) = sVar16;
  *(short *)(unaff_r10 + 0x2b2) = sVar2;
  *(short *)(unaff_r10 + 0x2b8) = sVar3;
  fStack0000004c = (float)CONCAT22(sVar2,sVar16);
  in_stack_00000050 = (float)CONCAT22(in_stack_00000050._2_2_,sVar3);
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    psVar9 = (short *)&stack0x0000004c;
    pcVar8 = unaff_r10;
    do {
      pcVar27 = pcVar8 + 200;
      pcVar28 = pcVar8 + 0xcc;
      pcVar8 = pcVar8 + 0x14;
      **(float **)pcVar28 = (float)(longlong)(int)*psVar9 / **(float **)pcVar27;
      psVar9 = psVar9 + 1;
    } while (pcVar8 != unaff_r10 + 0x3c);
  }
  pcStack00000020 = unaff_r10 + 0xc0;
  pfVar20 = &stack0x00000028;
  psVar9 = (short *)&stack0x0000004c;
  pcVar8 = pcStack00000020;
  pfVar25 = pfVar20;
  do {
    pcVar27 = pcVar8 + 0x14;
    FUN_0c6a6ed4((float)(longlong)(int)*psVar9,0x3d23d70a,pcVar8,pfVar25);
    pfVar25 = pfVar25 + 1;
    psVar9 = psVar9 + 1;
    pcVar8 = pcVar27;
  } while (pcVar27 != unaff_r10 + 0xfc);
  pcVar8 = unaff_r10 + 0x172;
  uVar17 = *(int *)(unaff_r10 + 0x10) + 1;
  uVar4 = uVar17;
  if (0x33 < uVar17) {
    uVar4 = 0x34;
  }
  in_stack_00000034 = 0;
  in_stack_00000038 = 0;
  in_stack_0000003c = 0;
  in_stack_00000040 = 0;
  in_stack_00000044 = 0;
  in_stack_00000048 = 0;
  fStack0000004c = 0.0;
  in_stack_00000050 = 0.0;
  in_stack_00000054 = 0.0;
  do {
    pcVar27 = pcVar8 + uVar4 * 6 + -0x172;
    for (iVar24 = uVar4 - 1; 0 < iVar24; iVar24 = iVar24 + -1) {
      *(undefined2 *)(pcVar27 + 0x16e) = *(undefined2 *)(pcVar27 + 0x168);
      pcVar27 = pcVar27 + -6;
    }
    fVar33 = *pfVar20;
    pfVar20 = pfVar20 + 1;
    pcVar8 = pcVar8 + 2;
    *(short *)pcVar8 = (short)(int)fVar33;
  } while (pcVar8 != unaff_r10 + 0x178);
  if (uVar17 % 0xc == 0) {
    pcVar8 = unaff_r10 + 0x1a;
    piVar6 = &stack0x00000034;
    do {
      iVar24 = 0;
      pcVar27 = pcVar8 + -0x1a;
      while( true ) {
        if ((int)uVar4 <= iVar24) break;
        iVar24 = iVar24 + 1;
        *piVar6 = (int)*(short *)(pcVar27 + 0x174) + *piVar6;
        pcVar27 = pcVar27 + 6;
      }
      iVar24 = *piVar6 / (int)uVar4;
      if (iVar24 < -30000) {
        uVar23 = 0x8ad0;
      }
      else if (iVar24 < 0x7531) {
        uVar23 = (undefined2)iVar24;
      }
      else {
        uVar23 = 30000;
      }
      pcVar8 = pcVar8 + 2;
      *(undefined2 *)pcVar8 = uVar23;
      *piVar6 = iVar24;
      piVar6 = piVar6 + 1;
    } while (pcVar8 != unaff_r10 + 0x20);
    uVar34 = (ulonglong)uVar4;
    pfVar25 = (float *)(unaff_r10 + 0x24);
    iVar24 = 0;
    pfVar20 = pfVar25;
    piVar6 = &stack0x00000040;
    do {
      iVar11 = (int)(uVar34 >> 0x20);
      iVar12 = (int)uVar34;
      pfVar10 = pfVar20 + -9;
      do {
        pfVar18 = pfVar10 + 3;
        pfVar10[0xc] = pfVar10[0xf];
        pfVar10 = pfVar18;
      } while (pfVar18 != pfVar20 + 0x12);
      iVar29 = 0;
      pcVar8 = unaff_r10 + iVar24 * 2;
      while( true ) {
        iVar19 = *piVar6;
        if (iVar12 <= iVar29) break;
        iVar29 = iVar29 + 1;
        *piVar6 = ((int)*(short *)(pcVar8 + 0x174) - (&stack0x00000034)[iVar24]) *
                  ((int)*(short *)(pcVar8 + 0x174) - (&stack0x00000034)[iVar24]) + iVar19;
        pcVar8 = pcVar8 + 6;
      }
      if (iVar11 < iVar19) {
        iVar11 = iVar19;
      }
      uVar34 = FUN_0c6b2230((float)(longlong)iVar19 / (float)(longlong)iVar12,iVar12,iVar11);
      iVar12 = (int)(uVar34 >> 0x20);
      iVar11 = (int)uVar34;
      fVar33 = (extraout_s10 + extraout_s0) / extraout_s8;
      *pfVar20 = extraout_s0;
      iVar24 = iVar24 + 1;
      pfVar20[0x21] = fVar33;
      bVar1 = fVar33 < extraout_s9 == (NAN(fVar33) || NAN(extraout_s9));
      pfVar20[0x1e] = extraout_s0;
      pfVar20[0x24] =
           (float)((uint)(fVar33 != extraout_s9 && bVar1) * extraout_s6 +
                  (uint)(fVar33 == extraout_s9 || !bVar1) * extraout_s5);
      piVar6 = piVar6 + 1;
      pfVar20 = pfVar20 + 1;
    } while (iVar24 != 3);
    iVar24 = 0;
    pcVar8 = unaff_r10;
    piVar6 = (int *)&stack0x0000004c;
    do {
      iVar29 = 1;
      pcVar27 = pcVar8;
      while (iVar29 < (int)(uVar4 - 1)) {
        sVar16 = *(short *)(pcVar27 + 0x17a);
        iVar29 = iVar29 + 1;
        if (*(short *)(pcVar27 + 0x174) < sVar16) {
          if (*(short *)(pcVar27 + 0x180) < sVar16) {
LAB_0c6b2e78:
            *piVar6 = *piVar6 + 1;
          }
        }
        else if ((sVar16 < *(short *)(pcVar27 + 0x174)) && (sVar16 < *(short *)(pcVar27 + 0x180)))
        goto LAB_0c6b2e78;
        pcVar27 = pcVar27 + 6;
      }
      pcVar8 = pcVar8 + 2;
      if (iVar24 < *piVar6) {
        iVar24 = *piVar6;
      }
      piVar6 = piVar6 + 1;
    } while (pcVar8 != unaff_r10 + 6);
    if (iVar12 == 0) {
      unaff_r10[3] = '\0';
    }
    else {
      fVar33 = -1e+07;
      iVar29 = 0;
      piStack0000001c = &stack0x00000040;
      do {
        fVar30 = (float)(longlong)*piStack0000001c / (float)(longlong)iVar12;
        if (iVar24 != 0) {
          fVar30 = fVar30 - (float)(longlong)*(int *)((int)&stack0x0000004c + iVar29 * 4) /
                            (float)(longlong)iVar24;
        }
        if ((fVar30 != fVar33 && fVar30 < fVar33 == (NAN(fVar30) || NAN(fVar33))) &&
           ((iVar12 << 2) / 5 < *piStack0000001c)) {
          unaff_r10[3] = (char)iVar29;
          fVar33 = fVar30;
        }
        iVar29 = iVar29 + 1;
        piStack0000001c = piStack0000001c + 1;
      } while (iVar29 != 3);
    }
    iVar24 = 0;
    fVar30 = 1e+08;
    fVar32 = 0.0;
    pcVar8 = unaff_r10;
    fVar33 = extraout_s7;
    fVar31 = extraout_s9;
    while (iVar24 < iVar11) {
      iVar24 = iVar24 + 1;
      uVar35 = FUN_0c6b2230((float)(longlong)
                                   ((int)*(short *)(pcVar8 + 0x178) *
                                   (int)*(short *)(pcVar8 + 0x178)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar8 + 0x176) *
                                   (int)*(short *)(pcVar8 + 0x176)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar8 + 0x174) *
                                   (int)*(short *)(pcVar8 + 0x174)) + fVar33);
      iVar11 = (int)uVar35;
      bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
      fVar32 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                      (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
      pcVar8 = (char *)((int)((ulonglong)uVar35 >> 0x20) + 6);
      fVar33 = extraout_s7_00;
      fVar30 = extraout_s8_00;
      fVar31 = extraout_s9_00;
      if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
        fVar30 = extraout_s0_00;
      }
    }
    fVar32 = fVar32 - fVar30;
    if (fVar32 < 0.0 == NAN(fVar32)) {
      iVar24 = (uint)(0.0 < fVar32 + 0.5) * (int)(fVar32 + 0.5);
    }
    else {
      iVar24 = 0;
    }
    *(int *)(unaff_r10 + 0x18) = iVar24;
    if ((0x33 < uVar17) && ((int)((uint)(fVar32 < 130.459) << 0x1f) < 0)) {
      uVar5 = 0;
      pcVar8 = unaff_r10 + 5;
      iVar24 = 0;
      pcVar27 = unaff_r10 + 0x764;
      do {
        FUN_0c6b1138();
        iVar24 = iVar24 + 1;
        pcVar8 = pcVar8 + 1;
        cVar14 = (char)uVar5;
        *pcVar8 = cVar14;
        *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
        *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        *(undefined4 *)(unaff_r10 + 0x7a4) = uVar5;
        unaff_r10[0x7a0] = cVar14;
        unaff_r10[0x818] = '\0';
        unaff_r10[0x819] = '\0';
        unaff_r10[0x81a] = '\0';
        unaff_r10[0x81b] = '\0';
        unaff_r10[0x81c] = cVar14;
        pcVar27[0] = '\0';
        pcVar27[1] = '\0';
        pcVar27[2] = '\0';
        pcVar27[3] = '\0';
        pcVar27[0xc] = -0x80;
        pcVar27[0xd] = -0x6a;
        pcVar27[0xe] = '\x18';
        pcVar27[0xf] = 'K';
        pcVar27[0x10] = '\0';
        pcVar27[0x11] = '\0';
        pcVar27[0x12] = '\0';
        pcVar27[0x13] = '\0';
        pcVar27[4] = '\0';
        pcVar27[5] = '\0';
        pcVar27[6] = '\0';
        pcVar27[7] = '\0';
        pcVar27[8] = '\0';
        pcVar27[9] = '\0';
        pcVar27[10] = '\0';
        pcVar27[0xb] = '\0';
        pcVar27 = pcVar27 + 0x14;
      } while (iVar24 != 3);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar5;
      unaff_r10[0xc] = cVar14;
      *(undefined4 *)(unaff_r10 + 0x850) = uVar5;
      unaff_r10[0x876] = cVar14;
      *(undefined4 *)(unaff_r10 + 0x854) = uVar5;
      fVar31 = extraout_s9_01;
    }
    pfVar20 = (float *)(unaff_r10 + 0x764);
    if (unaff_r10[5] == '\x01') {
      bVar22 = 0;
      pfVar10 = pfVar20;
LAB_0c6b2b04:
      iVar24 = (uint)(*pfVar10 < 0.0001) << 0x1f;
      fVar33 = *pfVar25;
      pfVar25 = pfVar25 + 1;
      if (iVar24 < 0) {
        *pfVar10 = fVar33;
      }
      fVar30 = (fVar33 - *pfVar10) + pfVar10[1];
      fVar32 = pfVar10[2] - (fVar33 - *pfVar10);
      iVar11 = (uint)(fVar30 < 0.0) << 0x1f;
      if (iVar24 < 0) {
        pfVar10[4] = fVar33;
      }
      if (iVar24 < 0) {
        pfVar10[3] = fVar33;
      }
      iVar24 = (uint)(fVar32 < 0.0) << 0x1f;
      pfVar10[1] = fVar30;
      if (iVar11 < 0) {
        pfVar10[3] = fVar33;
      }
      if (iVar11 < 0) {
        pfVar10[1] = 0.0;
      }
      pfVar10[2] = fVar32;
      if (iVar24 < 0) {
        pfVar10[2] = 0.0;
      }
      fVar30 = pfVar10[2];
      if (iVar24 < 0) {
        pfVar10[4] = fVar33;
      }
      if (((fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) ||
          (fVar30 < pfVar10[4] * 0.6 != (NAN(fVar30) || NAN(pfVar10[4] * 0.6)))) &&
         ((fVar30 = pfVar10[1], fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))
          || (fVar30 < pfVar10[3] * 1.1 != (NAN(fVar30) || NAN(pfVar10[3] * 1.1))))))
      goto LAB_0c6b2fc4;
      bVar22 = bVar22 + 1;
      if (bVar22 < 2) {
        if ((((byte)unaff_r10[4] < 3) &&
            (uVar4 = (uint)(byte)unaff_r10[3], uVar4 != (byte)unaff_r10[4])) && (uVar4 < 3)) {
          fVar30 = *(float *)(unaff_r10 + uVar4 * 0x14 + 0x768);
          if ((fVar30 != fVar31 && fVar30 < fVar31 == (NAN(fVar30) || NAN(fVar31))) &&
             (fVar30 < *(float *)(unaff_r10 + uVar4 * 0x14 + 0x774) * 0.6 ==
              (NAN(fVar30) || NAN(*(float *)(unaff_r10 + uVar4 * 0x14 + 0x774) * 0.6))))
          goto LAB_0c6b2c0c;
        }
        goto LAB_0c6b2fc4;
      }
LAB_0c6b2c0c:
      do {
        *pfVar20 = fVar33;
        pfVar20[4] = fVar33;
        pfVar20[3] = fVar33;
        pfVar20[1] = 0.0;
        pfVar20[2] = 0.0;
        pfVar20 = pfVar20 + 5;
      } while (pfVar20 != (float *)(unaff_r10 + 0x7a0));
      FUN_0c6b1138();
      goto FUN_0c6b2c30;
    }
    do {
      *pfVar20 = 0.0;
      pfVar20[4] = 0.0;
      pfVar20[3] = 0.0;
      pfVar20[1] = 0.0;
      pfVar20[2] = 0.0;
      pfVar20 = pfVar20 + 5;
    } while (pfVar20 != (float *)(unaff_r10 + 0x7a0));
  }
FUN_0c6b2c30:
  fStack0000004c = -in_stack_00000028;
  in_stack_00000050 = -in_stack_0000002c;
  in_stack_00000054 = -in_stack_00000030;
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    *(float *)(unaff_r10 + 0x104) = in_stack_00000028;
    *(float *)(unaff_r10 + 0x140) = fStack0000004c;
    *(float *)(unaff_r10 + 0x118) = in_stack_0000002c;
    *(float *)(unaff_r10 + 0x154) = in_stack_00000050;
    *(float *)(unaff_r10 + 300) = in_stack_00000030;
    *(float *)(unaff_r10 + 0x168) = in_stack_00000054;
  }
  uVar5 = FUN_0c6b1510();
  FUN_0c6b1510(uVar5,&stack0x0000004c,unaff_r10 + 0x138,unaff_r10 + 0xb4);
  fVar33 = (float)FUN_0c6b2230((float)(longlong)
                                      (iStack00000014 * iStack00000014 +
                                      iStack00000010 * iStack00000010 +
                                      iStack00000008 * iStack00000008));
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar33 / **(float **)(unaff_r10 + 0x830);
  }
  fVar30 = 30000.0;
  if ((fVar33 == 30000.0 || fVar33 < 30000.0 != NAN(fVar33)) &&
     (fVar30 = fVar33, (int)((uint)(fVar33 < -30000.0) << 0x1f) < 0)) {
    fVar30 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar7 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar30 + 0.5);
  psVar9 = psVar7;
  do {
    psVar9 = psVar9 + 1;
    if (0x800 < *psVar9) {
      iVar24 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar9 != (short *)(unaff_r10 + 0x874));
  iVar24 = 0xf;
LAB_0c6b2d0c:
  iVar11 = 0;
  psVar9 = psVar7 + iVar24;
  do {
    psVar7 = psVar7 + 1;
    iVar11 = iVar11 + *psVar7;
  } while (psVar7 != psVar9);
  FUN_0c6a6ed4(fVar30 - (float)(longlong)iVar11 / (float)(longlong)iVar24,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  fStack0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar24 = *(int *)(unaff_r10 + 0x854);
    uVar4 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar24 != 0) && (iVar24 + 5U <= uVar4)) && (uVar4 <= iVar24 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar26 = (uint)(byte)unaff_r10[0x876];
      uVar17 = uVar26;
      if (uVar26 != 0) {
        uVar17 = 1;
      }
      iVar11 = 2 - uVar26;
      if (uVar17 == 0) {
        iVar11 = 1;
      }
      iVar12 = uVar26 - 1;
      iVar11 = iVar11 + iVar12;
      if (uVar17 == 0) {
        iVar12 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar11 + 0x877,unaff_r10 + iVar11 + 0x876,iVar12);
      unaff_r10[0x877] = (char)uVar4 - (char)iVar24;
      if (9 < uVar26) {
        fVar33 = 0.0;
        pbVar13 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar21 = pbVar13 + (-0x875 - (int)unaff_r10);
          fVar33 = fVar33 + (float)pbVar13[1];
          pbVar13 = pbVar13 + 1;
        } while ((int)pbVar21 < (int)uVar26);
        fVar33 = 1500.0 / (fVar33 / (float)uVar26) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar33) * (int)fVar33;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar4;
  }
  if (*unaff_r10 == '\0') {
    if (*(uint *)(unaff_r10 + 0x850) < 0xaa) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x41afede0,pcStack00000020);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
    cVar14 = '\x01';
  }
  else {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x4196cbe4,pcStack00000020);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar14 = '\0';
  }
  *unaff_r10 = cVar14;
LAB_0c6b2e4a:
  cVar14 = '\0';
  pcVar8 = unaff_r10 + 5;
  pcVar28 = unaff_r10 + 0x2c0;
  pcVar27 = unaff_r10;
  do {
    pcVar8 = pcVar8 + 1;
    switch(*pcVar8) {
    case '\0':
      if (pcVar27[0x148] == '\x02') {
        FUN_0c6b2270();
        cVar15 = '\x01';
code_r0x0c6b30a0:
        *pcVar8 = cVar15;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar15 = pcVar27[0x10c];
      if (cVar15 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (pcVar27[0x148] == '\x02') {
        *pcVar8 = '\x03';
        FUN_0c6b10b6();
        *(undefined4 *)(pcVar28 + 0x78) = *(undefined4 *)pcVar28;
        *(undefined4 *)(pcVar28 + 0x7c) = *(undefined4 *)(pcVar28 + 4);
        *(undefined4 *)(pcVar28 + 0x80) = *(undefined4 *)(pcVar28 + 8);
        *(undefined4 *)(pcVar28 + 0x84) = *(undefined4 *)(pcVar28 + 0xc);
        *(undefined4 *)(pcVar28 + 0x88) = *(undefined4 *)(pcVar28 + 0x10);
        *(undefined4 *)(pcVar28 + 0x8c) = *(undefined4 *)(pcVar28 + 0x14);
        *(undefined4 *)(pcVar28 + 0x90) = *(undefined4 *)(pcVar28 + 0x18);
        *(undefined4 *)(pcVar28 + 0x94) = *(undefined4 *)(pcVar28 + 0x1c);
        *(undefined4 *)(pcVar28 + 0x98) = *(undefined4 *)(pcVar28 + 0x20);
        *(undefined4 *)(pcVar28 + 0x9c) = *(undefined4 *)(pcVar28 + 0x24);
        FUN_0c6b2270();
        if ((unaff_r10[4] == cVar14) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((pcVar27[0x10c] == '\x02') &&
              ((int)((uint)(*(float *)(pcVar28 + 0x10) < *(float *)(pcVar27 + 0x100)) << 0x1f) < 0))
      {
        *(float *)(pcVar28 + 0x10) = *(float *)(pcVar27 + 0x100);
        *(undefined4 *)(pcVar28 + 0x18) = *(undefined4 *)(pcVar27 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (pcVar27[0x148] == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar28,pcVar28 + 0x78);
        FUN_0c6b2270();
      }
      else if (pcVar27[0x10c] == '\x02') {
        *pcVar8 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar14 = cVar14 + '\x01';
    pcVar28 = pcVar28 + 0x28;
    pcVar27 = pcVar27 + 0x14;
    if (cVar14 == '\x03') {
      if ((unaff_r10[5] == '\x01') &&
         (0x3f < (uint)(*(int *)(unaff_r10 + 0x10) - *(int *)(unaff_r10 + 0x14)))) {
        if (unaff_r10[(byte)unaff_r10[4] + 6] == '\x03') {
          FUN_0c6b1614();
        }
        FUN_0c6b1138();
      }
      uVar4 = *(uint *)(unaff_r10 + 0x10);
      if (uVar4 == (uVar4 / 0x19) * 0x19) {
        if (*(int *)(unaff_r10 + 0x890) == 0 && *(int *)(unaff_r10 + 0x894) == 0) {
          *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
          *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        }
        uVar17 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar20 = (float *)(unaff_r10 + 0x89c);
        if (uVar17 == 0) {
          sVar16 = *(short *)(unaff_r10 + 0x824);
          if ((sVar16 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
            *pfVar20 = 0.0;
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
            *pfVar20 = 0.0;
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
            *pfVar20 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar16;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar17;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar20 = (float)uVar17;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar17 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar4 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b2fc4:
  *pfVar10 = fVar33;
  pfVar10 = pfVar10 + 5;
  if (pfVar25 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


