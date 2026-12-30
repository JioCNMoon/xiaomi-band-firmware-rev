// FUN_0c6b2678 @ 0xc6b2678  (thumb)

undefined4 FUN_0c6b2678(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  short *psVar5;
  char *pcVar6;
  short *psVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  char cVar12;
  char cVar13;
  short in_r3;
  short sVar14;
  uint uVar15;
  float *pfVar16;
  int iVar17;
  float *pfVar18;
  byte *pbVar19;
  byte bVar20;
  undefined2 uVar21;
  int iVar22;
  float *pfVar23;
  uint uVar24;
  char *pcVar25;
  char *pcVar26;
  char *unaff_r10;
  int iVar27;
  float extraout_s0;
  float extraout_s0_00;
  int extraout_s5;
  int extraout_s6;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s8;
  float fVar28;
  float extraout_s8_00;
  float extraout_s9;
  float fVar29;
  float extraout_s9_00;
  float extraout_s9_01;
  float extraout_s10;
  float fVar30;
  float extraout_s10_00;
  short in_s13;
  float in_s15;
  float fVar31;
  ulonglong uVar32;
  undefined8 uVar33;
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
  
  iStack00000010 = (int)in_r3;
  iStack00000008 = (int)in_s13;
  sVar14 = (short)(int)in_s15;
  iStack00000014 = (int)sVar14;
  *(short *)(unaff_r10 + 0x2ac) = in_r3;
  *(short *)(unaff_r10 + 0x2b2) = in_s13;
  *(short *)(unaff_r10 + 0x2b8) = sVar14;
  fStack0000004c = (float)CONCAT22(in_s13,in_r3);
  in_stack_00000050 = (float)CONCAT22(in_stack_00000050._2_2_,sVar14);
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    psVar7 = (short *)&stack0x0000004c;
    pcVar6 = unaff_r10;
    do {
      pcVar25 = pcVar6 + 200;
      pcVar26 = pcVar6 + 0xcc;
      pcVar6 = pcVar6 + 0x14;
      **(float **)pcVar26 = (float)(longlong)(int)*psVar7 / **(float **)pcVar25;
      psVar7 = psVar7 + 1;
    } while (pcVar6 != unaff_r10 + 0x3c);
  }
  pcStack00000020 = unaff_r10 + 0xc0;
  pfVar18 = &stack0x00000028;
  psVar7 = (short *)&stack0x0000004c;
  pcVar6 = pcStack00000020;
  pfVar23 = pfVar18;
  do {
    pcVar25 = pcVar6 + 0x14;
    FUN_0c6a6ed4((float)(longlong)(int)*psVar7,0x3d23d70a,pcVar6,pfVar23);
    pfVar23 = pfVar23 + 1;
    psVar7 = psVar7 + 1;
    pcVar6 = pcVar25;
  } while (pcVar25 != unaff_r10 + 0xfc);
  pcVar6 = unaff_r10 + 0x172;
  uVar15 = *(int *)(unaff_r10 + 0x10) + 1;
  uVar2 = uVar15;
  if (0x33 < uVar15) {
    uVar2 = 0x34;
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
    pcVar25 = pcVar6 + uVar2 * 6 + -0x172;
    for (iVar22 = uVar2 - 1; 0 < iVar22; iVar22 = iVar22 + -1) {
      *(undefined2 *)(pcVar25 + 0x16e) = *(undefined2 *)(pcVar25 + 0x168);
      pcVar25 = pcVar25 + -6;
    }
    fVar31 = *pfVar18;
    pfVar18 = pfVar18 + 1;
    pcVar6 = pcVar6 + 2;
    *(short *)pcVar6 = (short)(int)fVar31;
  } while (pcVar6 != unaff_r10 + 0x178);
  if (uVar15 % 0xc == 0) {
    pcVar6 = unaff_r10 + 0x1a;
    piVar4 = &stack0x00000034;
    do {
      iVar22 = 0;
      pcVar25 = pcVar6 + -0x1a;
      while( true ) {
        if ((int)uVar2 <= iVar22) break;
        iVar22 = iVar22 + 1;
        *piVar4 = (int)*(short *)(pcVar25 + 0x174) + *piVar4;
        pcVar25 = pcVar25 + 6;
      }
      iVar22 = *piVar4 / (int)uVar2;
      if (iVar22 < -30000) {
        uVar21 = 0x8ad0;
      }
      else if (iVar22 < 0x7531) {
        uVar21 = (undefined2)iVar22;
      }
      else {
        uVar21 = 30000;
      }
      pcVar6 = pcVar6 + 2;
      *(undefined2 *)pcVar6 = uVar21;
      *piVar4 = iVar22;
      piVar4 = piVar4 + 1;
    } while (pcVar6 != unaff_r10 + 0x20);
    uVar32 = (ulonglong)uVar2;
    pfVar23 = (float *)(unaff_r10 + 0x24);
    iVar22 = 0;
    pfVar18 = pfVar23;
    piVar4 = &stack0x00000040;
    do {
      iVar9 = (int)(uVar32 >> 0x20);
      iVar10 = (int)uVar32;
      pfVar8 = pfVar18 + -9;
      do {
        pfVar16 = pfVar8 + 3;
        pfVar8[0xc] = pfVar8[0xf];
        pfVar8 = pfVar16;
      } while (pfVar16 != pfVar18 + 0x12);
      iVar27 = 0;
      pcVar6 = unaff_r10 + iVar22 * 2;
      while( true ) {
        iVar17 = *piVar4;
        if (iVar10 <= iVar27) break;
        iVar27 = iVar27 + 1;
        *piVar4 = ((int)*(short *)(pcVar6 + 0x174) - (&stack0x00000034)[iVar22]) *
                  ((int)*(short *)(pcVar6 + 0x174) - (&stack0x00000034)[iVar22]) + iVar17;
        pcVar6 = pcVar6 + 6;
      }
      if (iVar9 < iVar17) {
        iVar9 = iVar17;
      }
      uVar32 = FUN_0c6b2230((float)(longlong)iVar17 / (float)(longlong)iVar10,iVar10,iVar9);
      iVar10 = (int)(uVar32 >> 0x20);
      iVar9 = (int)uVar32;
      fVar31 = (extraout_s10 + extraout_s0) / extraout_s8;
      *pfVar18 = extraout_s0;
      iVar22 = iVar22 + 1;
      pfVar18[0x21] = fVar31;
      bVar1 = fVar31 < extraout_s9 == (NAN(fVar31) || NAN(extraout_s9));
      pfVar18[0x1e] = extraout_s0;
      pfVar18[0x24] =
           (float)((uint)(fVar31 != extraout_s9 && bVar1) * extraout_s6 +
                  (uint)(fVar31 == extraout_s9 || !bVar1) * extraout_s5);
      piVar4 = piVar4 + 1;
      pfVar18 = pfVar18 + 1;
    } while (iVar22 != 3);
    iVar22 = 0;
    pcVar6 = unaff_r10;
    piVar4 = (int *)&stack0x0000004c;
    do {
      iVar27 = 1;
      pcVar25 = pcVar6;
      while (iVar27 < (int)(uVar2 - 1)) {
        sVar14 = *(short *)(pcVar25 + 0x17a);
        iVar27 = iVar27 + 1;
        if (*(short *)(pcVar25 + 0x174) < sVar14) {
          if (*(short *)(pcVar25 + 0x180) < sVar14) {
LAB_0c6b2e78:
            *piVar4 = *piVar4 + 1;
          }
        }
        else if ((sVar14 < *(short *)(pcVar25 + 0x174)) && (sVar14 < *(short *)(pcVar25 + 0x180)))
        goto LAB_0c6b2e78;
        pcVar25 = pcVar25 + 6;
      }
      pcVar6 = pcVar6 + 2;
      if (iVar22 < *piVar4) {
        iVar22 = *piVar4;
      }
      piVar4 = piVar4 + 1;
    } while (pcVar6 != unaff_r10 + 6);
    if (iVar10 == 0) {
      unaff_r10[3] = '\0';
    }
    else {
      fVar31 = -1e+07;
      iVar27 = 0;
      piStack0000001c = &stack0x00000040;
      do {
        fVar28 = (float)(longlong)*piStack0000001c / (float)(longlong)iVar10;
        if (iVar22 != 0) {
          fVar28 = fVar28 - (float)(longlong)*(int *)((int)&stack0x0000004c + iVar27 * 4) /
                            (float)(longlong)iVar22;
        }
        if ((fVar28 != fVar31 && fVar28 < fVar31 == (NAN(fVar28) || NAN(fVar31))) &&
           ((iVar10 << 2) / 5 < *piStack0000001c)) {
          unaff_r10[3] = (char)iVar27;
          fVar31 = fVar28;
        }
        iVar27 = iVar27 + 1;
        piStack0000001c = piStack0000001c + 1;
      } while (iVar27 != 3);
    }
    iVar22 = 0;
    fVar28 = 1e+08;
    fVar30 = 0.0;
    pcVar6 = unaff_r10;
    fVar31 = extraout_s7;
    fVar29 = extraout_s9;
    while (iVar22 < iVar9) {
      iVar22 = iVar22 + 1;
      uVar33 = FUN_0c6b2230((float)(longlong)
                                   ((int)*(short *)(pcVar6 + 0x178) *
                                   (int)*(short *)(pcVar6 + 0x178)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar6 + 0x176) *
                                   (int)*(short *)(pcVar6 + 0x176)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar6 + 0x174) *
                                   (int)*(short *)(pcVar6 + 0x174)) + fVar31);
      iVar9 = (int)uVar33;
      bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
      fVar30 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                      (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
      pcVar6 = (char *)((int)((ulonglong)uVar33 >> 0x20) + 6);
      fVar31 = extraout_s7_00;
      fVar28 = extraout_s8_00;
      fVar29 = extraout_s9_00;
      if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
        fVar28 = extraout_s0_00;
      }
    }
    fVar30 = fVar30 - fVar28;
    if (fVar30 < 0.0 == NAN(fVar30)) {
      iVar22 = (uint)(0.0 < fVar30 + 0.5) * (int)(fVar30 + 0.5);
    }
    else {
      iVar22 = 0;
    }
    *(int *)(unaff_r10 + 0x18) = iVar22;
    if ((0x33 < uVar15) && ((int)((uint)(fVar30 < 130.459) << 0x1f) < 0)) {
      uVar3 = 0;
      pcVar6 = unaff_r10 + 5;
      iVar22 = 0;
      pcVar25 = unaff_r10 + 0x764;
      do {
        FUN_0c6b1138();
        iVar22 = iVar22 + 1;
        pcVar6 = pcVar6 + 1;
        cVar12 = (char)uVar3;
        *pcVar6 = cVar12;
        *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
        *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        *(undefined4 *)(unaff_r10 + 0x7a4) = uVar3;
        unaff_r10[0x7a0] = cVar12;
        unaff_r10[0x818] = '\0';
        unaff_r10[0x819] = '\0';
        unaff_r10[0x81a] = '\0';
        unaff_r10[0x81b] = '\0';
        unaff_r10[0x81c] = cVar12;
        pcVar25[0] = '\0';
        pcVar25[1] = '\0';
        pcVar25[2] = '\0';
        pcVar25[3] = '\0';
        pcVar25[0xc] = -0x80;
        pcVar25[0xd] = -0x6a;
        pcVar25[0xe] = '\x18';
        pcVar25[0xf] = 'K';
        pcVar25[0x10] = '\0';
        pcVar25[0x11] = '\0';
        pcVar25[0x12] = '\0';
        pcVar25[0x13] = '\0';
        pcVar25[4] = '\0';
        pcVar25[5] = '\0';
        pcVar25[6] = '\0';
        pcVar25[7] = '\0';
        pcVar25[8] = '\0';
        pcVar25[9] = '\0';
        pcVar25[10] = '\0';
        pcVar25[0xb] = '\0';
        pcVar25 = pcVar25 + 0x14;
      } while (iVar22 != 3);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar3;
      unaff_r10[0xc] = cVar12;
      *(undefined4 *)(unaff_r10 + 0x850) = uVar3;
      unaff_r10[0x876] = cVar12;
      *(undefined4 *)(unaff_r10 + 0x854) = uVar3;
      fVar29 = extraout_s9_01;
    }
    pfVar18 = (float *)(unaff_r10 + 0x764);
    if (unaff_r10[5] == '\x01') {
      bVar20 = 0;
      pfVar8 = pfVar18;
LAB_0c6b2b04:
      iVar22 = (uint)(*pfVar8 < 0.0001) << 0x1f;
      fVar31 = *pfVar23;
      pfVar23 = pfVar23 + 1;
      if (iVar22 < 0) {
        *pfVar8 = fVar31;
      }
      fVar28 = (fVar31 - *pfVar8) + pfVar8[1];
      fVar30 = pfVar8[2] - (fVar31 - *pfVar8);
      iVar9 = (uint)(fVar28 < 0.0) << 0x1f;
      if (iVar22 < 0) {
        pfVar8[4] = fVar31;
      }
      if (iVar22 < 0) {
        pfVar8[3] = fVar31;
      }
      iVar22 = (uint)(fVar30 < 0.0) << 0x1f;
      pfVar8[1] = fVar28;
      if (iVar9 < 0) {
        pfVar8[3] = fVar31;
      }
      if (iVar9 < 0) {
        pfVar8[1] = 0.0;
      }
      pfVar8[2] = fVar30;
      if (iVar22 < 0) {
        pfVar8[2] = 0.0;
      }
      fVar28 = pfVar8[2];
      if (iVar22 < 0) {
        pfVar8[4] = fVar31;
      }
      if (((fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) ||
          (fVar28 < pfVar8[4] * 0.6 != (NAN(fVar28) || NAN(pfVar8[4] * 0.6)))) &&
         ((fVar28 = pfVar8[1], fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))
          || (fVar28 < pfVar8[3] * 1.1 != (NAN(fVar28) || NAN(pfVar8[3] * 1.1))))))
      goto LAB_0c6b2fc4;
      bVar20 = bVar20 + 1;
      if (bVar20 < 2) {
        if ((((byte)unaff_r10[4] < 3) &&
            (uVar2 = (uint)(byte)unaff_r10[3], uVar2 != (byte)unaff_r10[4])) && (uVar2 < 3)) {
          fVar28 = *(float *)(unaff_r10 + uVar2 * 0x14 + 0x768);
          if ((fVar28 != fVar29 && fVar28 < fVar29 == (NAN(fVar28) || NAN(fVar29))) &&
             (fVar28 < *(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6 ==
              (NAN(fVar28) || NAN(*(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6))))
          goto LAB_0c6b2c0c;
        }
        goto LAB_0c6b2fc4;
      }
LAB_0c6b2c0c:
      do {
        *pfVar18 = fVar31;
        pfVar18[4] = fVar31;
        pfVar18[3] = fVar31;
        pfVar18[1] = 0.0;
        pfVar18[2] = 0.0;
        pfVar18 = pfVar18 + 5;
      } while (pfVar18 != (float *)(unaff_r10 + 0x7a0));
      FUN_0c6b1138();
      goto FUN_0c6b2c30;
    }
    do {
      *pfVar18 = 0.0;
      pfVar18[4] = 0.0;
      pfVar18[3] = 0.0;
      pfVar18[1] = 0.0;
      pfVar18[2] = 0.0;
      pfVar18 = pfVar18 + 5;
    } while (pfVar18 != (float *)(unaff_r10 + 0x7a0));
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
  uVar3 = FUN_0c6b1510();
  FUN_0c6b1510(uVar3,&stack0x0000004c,unaff_r10 + 0x138,unaff_r10 + 0xb4);
  fVar31 = (float)FUN_0c6b2230((float)(longlong)
                                      (iStack00000014 * iStack00000014 +
                                      iStack00000010 * iStack00000010 +
                                      iStack00000008 * iStack00000008));
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar31 / **(float **)(unaff_r10 + 0x830);
  }
  fVar28 = 30000.0;
  if ((fVar31 == 30000.0 || fVar31 < 30000.0 != NAN(fVar31)) &&
     (fVar28 = fVar31, (int)((uint)(fVar31 < -30000.0) << 0x1f) < 0)) {
    fVar28 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar5 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar28 + 0.5);
  psVar7 = psVar5;
  do {
    psVar7 = psVar7 + 1;
    if (0x800 < *psVar7) {
      iVar22 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar7 != (short *)(unaff_r10 + 0x874));
  iVar22 = 0xf;
LAB_0c6b2d0c:
  iVar9 = 0;
  psVar7 = psVar5 + iVar22;
  do {
    psVar5 = psVar5 + 1;
    iVar9 = iVar9 + *psVar5;
  } while (psVar5 != psVar7);
  FUN_0c6a6ed4(fVar28 - (float)(longlong)iVar9 / (float)(longlong)iVar22,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  fStack0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar22 = *(int *)(unaff_r10 + 0x854);
    uVar2 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar22 != 0) && (iVar22 + 5U <= uVar2)) && (uVar2 <= iVar22 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar24 = (uint)(byte)unaff_r10[0x876];
      uVar15 = uVar24;
      if (uVar24 != 0) {
        uVar15 = 1;
      }
      iVar9 = 2 - uVar24;
      if (uVar15 == 0) {
        iVar9 = 1;
      }
      iVar10 = uVar24 - 1;
      iVar9 = iVar9 + iVar10;
      if (uVar15 == 0) {
        iVar10 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar9 + 0x877,unaff_r10 + iVar9 + 0x876,iVar10);
      unaff_r10[0x877] = (char)uVar2 - (char)iVar22;
      if (9 < uVar24) {
        fVar31 = 0.0;
        pbVar11 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar19 = pbVar11 + (-0x875 - (int)unaff_r10);
          fVar31 = fVar31 + (float)pbVar11[1];
          pbVar11 = pbVar11 + 1;
        } while ((int)pbVar19 < (int)uVar24);
        fVar31 = 1500.0 / (fVar31 / (float)uVar24) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar31) * (int)fVar31;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar2;
  }
  if (*unaff_r10 == '\0') {
    if (*(uint *)(unaff_r10 + 0x850) < 0xaa) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x41afede0,pcStack00000020);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
    cVar12 = '\x01';
  }
  else {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x4196cbe4,pcStack00000020);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar12 = '\0';
  }
  *unaff_r10 = cVar12;
LAB_0c6b2e4a:
  cVar12 = '\0';
  pcVar6 = unaff_r10 + 5;
  pcVar26 = unaff_r10 + 0x2c0;
  pcVar25 = unaff_r10;
  do {
    pcVar6 = pcVar6 + 1;
    switch(*pcVar6) {
    case '\0':
      if (pcVar25[0x148] == '\x02') {
        FUN_0c6b2270();
        cVar13 = '\x01';
code_r0x0c6b30a0:
        *pcVar6 = cVar13;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar13 = pcVar25[0x10c];
      if (cVar13 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (pcVar25[0x148] == '\x02') {
        *pcVar6 = '\x03';
        FUN_0c6b10b6();
        *(undefined4 *)(pcVar26 + 0x78) = *(undefined4 *)pcVar26;
        *(undefined4 *)(pcVar26 + 0x7c) = *(undefined4 *)(pcVar26 + 4);
        *(undefined4 *)(pcVar26 + 0x80) = *(undefined4 *)(pcVar26 + 8);
        *(undefined4 *)(pcVar26 + 0x84) = *(undefined4 *)(pcVar26 + 0xc);
        *(undefined4 *)(pcVar26 + 0x88) = *(undefined4 *)(pcVar26 + 0x10);
        *(undefined4 *)(pcVar26 + 0x8c) = *(undefined4 *)(pcVar26 + 0x14);
        *(undefined4 *)(pcVar26 + 0x90) = *(undefined4 *)(pcVar26 + 0x18);
        *(undefined4 *)(pcVar26 + 0x94) = *(undefined4 *)(pcVar26 + 0x1c);
        *(undefined4 *)(pcVar26 + 0x98) = *(undefined4 *)(pcVar26 + 0x20);
        *(undefined4 *)(pcVar26 + 0x9c) = *(undefined4 *)(pcVar26 + 0x24);
        FUN_0c6b2270();
        if ((unaff_r10[4] == cVar12) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((pcVar25[0x10c] == '\x02') &&
              ((int)((uint)(*(float *)(pcVar26 + 0x10) < *(float *)(pcVar25 + 0x100)) << 0x1f) < 0))
      {
        *(float *)(pcVar26 + 0x10) = *(float *)(pcVar25 + 0x100);
        *(undefined4 *)(pcVar26 + 0x18) = *(undefined4 *)(pcVar25 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (pcVar25[0x148] == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar26,pcVar26 + 0x78);
        FUN_0c6b2270();
      }
      else if (pcVar25[0x10c] == '\x02') {
        *pcVar6 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar12 = cVar12 + '\x01';
    pcVar26 = pcVar26 + 0x28;
    pcVar25 = pcVar25 + 0x14;
    if (cVar12 == '\x03') {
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
        uVar15 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar18 = (float *)(unaff_r10 + 0x89c);
        if (uVar15 == 0) {
          sVar14 = *(short *)(unaff_r10 + 0x824);
          if ((sVar14 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
            *pfVar18 = 0.0;
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
            *pfVar18 = 0.0;
            unaff_r10[0x824] = '\0';
            unaff_r10[0x825] = '\0';
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else {
            if (*(uint *)(unaff_r10 + 0x850) < 0x3d) {
              sVar14 = sVar14 + -2;
            }
            else {
              sVar14 = sVar14 + -1;
            }
            *pfVar18 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar14;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar15;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar18 = (float)uVar15;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar15 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar2 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b2fc4:
  *pfVar8 = fVar31;
  pfVar8 = pfVar8 + 5;
  if (pfVar23 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


