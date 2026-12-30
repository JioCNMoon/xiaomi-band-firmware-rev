// FUN_0c6b2668 @ 0xc6b2668  (thumb)

undefined4 FUN_0c6b2668(void)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  short *psVar6;
  char *pcVar7;
  short *psVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  char cVar13;
  char cVar14;
  short in_r3;
  short sVar15;
  uint uVar16;
  float *pfVar17;
  int iVar18;
  float *pfVar19;
  byte *pbVar20;
  byte bVar21;
  undefined2 uVar22;
  int iVar23;
  float *pfVar24;
  uint uVar25;
  char *pcVar26;
  char *pcVar27;
  char *unaff_r10;
  int iVar28;
  float extraout_s0;
  float extraout_s0_00;
  int extraout_s5;
  int extraout_s6;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s8;
  float fVar29;
  float extraout_s8_00;
  float extraout_s9;
  float fVar30;
  float extraout_s9_00;
  float extraout_s9_01;
  float extraout_s10;
  float fVar31;
  float extraout_s10_00;
  float in_s14;
  float in_s15;
  float fVar32;
  undefined8 unaff_d8;
  ulonglong uVar33;
  undefined8 uVar34;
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
  sVar15 = (short)(int)((float)((ulonglong)unaff_d8 >> 0x20) / in_s14);
  iStack00000008 = (int)sVar15;
  sVar2 = (short)(int)(((float)unaff_d8 * in_s15) / in_s14);
  iStack00000014 = (int)sVar2;
  *(short *)(unaff_r10 + 0x2ac) = in_r3;
  *(short *)(unaff_r10 + 0x2b2) = sVar15;
  *(short *)(unaff_r10 + 0x2b8) = sVar2;
  fStack0000004c = (float)CONCAT22(sVar15,in_r3);
  in_stack_00000050 = (float)CONCAT22(in_stack_00000050._2_2_,sVar2);
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    psVar8 = (short *)&stack0x0000004c;
    pcVar7 = unaff_r10;
    do {
      pcVar26 = pcVar7 + 200;
      pcVar27 = pcVar7 + 0xcc;
      pcVar7 = pcVar7 + 0x14;
      **(float **)pcVar27 = (float)(longlong)(int)*psVar8 / **(float **)pcVar26;
      psVar8 = psVar8 + 1;
    } while (pcVar7 != unaff_r10 + 0x3c);
  }
  pcStack00000020 = unaff_r10 + 0xc0;
  pfVar19 = &stack0x00000028;
  psVar8 = (short *)&stack0x0000004c;
  pcVar7 = pcStack00000020;
  pfVar24 = pfVar19;
  do {
    pcVar26 = pcVar7 + 0x14;
    FUN_0c6a6ed4((float)(longlong)(int)*psVar8,0x3d23d70a,pcVar7,pfVar24);
    pfVar24 = pfVar24 + 1;
    psVar8 = psVar8 + 1;
    pcVar7 = pcVar26;
  } while (pcVar26 != unaff_r10 + 0xfc);
  pcVar7 = unaff_r10 + 0x172;
  uVar16 = *(int *)(unaff_r10 + 0x10) + 1;
  uVar3 = uVar16;
  if (0x33 < uVar16) {
    uVar3 = 0x34;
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
    pcVar26 = pcVar7 + uVar3 * 6 + -0x172;
    for (iVar23 = uVar3 - 1; 0 < iVar23; iVar23 = iVar23 + -1) {
      *(undefined2 *)(pcVar26 + 0x16e) = *(undefined2 *)(pcVar26 + 0x168);
      pcVar26 = pcVar26 + -6;
    }
    fVar32 = *pfVar19;
    pfVar19 = pfVar19 + 1;
    pcVar7 = pcVar7 + 2;
    *(short *)pcVar7 = (short)(int)fVar32;
  } while (pcVar7 != unaff_r10 + 0x178);
  if (uVar16 % 0xc == 0) {
    pcVar7 = unaff_r10 + 0x1a;
    piVar5 = &stack0x00000034;
    do {
      iVar23 = 0;
      pcVar26 = pcVar7 + -0x1a;
      while( true ) {
        if ((int)uVar3 <= iVar23) break;
        iVar23 = iVar23 + 1;
        *piVar5 = (int)*(short *)(pcVar26 + 0x174) + *piVar5;
        pcVar26 = pcVar26 + 6;
      }
      iVar23 = *piVar5 / (int)uVar3;
      if (iVar23 < -30000) {
        uVar22 = 0x8ad0;
      }
      else if (iVar23 < 0x7531) {
        uVar22 = (undefined2)iVar23;
      }
      else {
        uVar22 = 30000;
      }
      pcVar7 = pcVar7 + 2;
      *(undefined2 *)pcVar7 = uVar22;
      *piVar5 = iVar23;
      piVar5 = piVar5 + 1;
    } while (pcVar7 != unaff_r10 + 0x20);
    uVar33 = (ulonglong)uVar3;
    pfVar24 = (float *)(unaff_r10 + 0x24);
    iVar23 = 0;
    pfVar19 = pfVar24;
    piVar5 = &stack0x00000040;
    do {
      iVar10 = (int)(uVar33 >> 0x20);
      iVar11 = (int)uVar33;
      pfVar9 = pfVar19 + -9;
      do {
        pfVar17 = pfVar9 + 3;
        pfVar9[0xc] = pfVar9[0xf];
        pfVar9 = pfVar17;
      } while (pfVar17 != pfVar19 + 0x12);
      iVar28 = 0;
      pcVar7 = unaff_r10 + iVar23 * 2;
      while( true ) {
        iVar18 = *piVar5;
        if (iVar11 <= iVar28) break;
        iVar28 = iVar28 + 1;
        *piVar5 = ((int)*(short *)(pcVar7 + 0x174) - (&stack0x00000034)[iVar23]) *
                  ((int)*(short *)(pcVar7 + 0x174) - (&stack0x00000034)[iVar23]) + iVar18;
        pcVar7 = pcVar7 + 6;
      }
      if (iVar10 < iVar18) {
        iVar10 = iVar18;
      }
      uVar33 = FUN_0c6b2230((float)(longlong)iVar18 / (float)(longlong)iVar11,iVar11,iVar10);
      iVar11 = (int)(uVar33 >> 0x20);
      iVar10 = (int)uVar33;
      fVar32 = (extraout_s10 + extraout_s0) / extraout_s8;
      *pfVar19 = extraout_s0;
      iVar23 = iVar23 + 1;
      pfVar19[0x21] = fVar32;
      bVar1 = fVar32 < extraout_s9 == (NAN(fVar32) || NAN(extraout_s9));
      pfVar19[0x1e] = extraout_s0;
      pfVar19[0x24] =
           (float)((uint)(fVar32 != extraout_s9 && bVar1) * extraout_s6 +
                  (uint)(fVar32 == extraout_s9 || !bVar1) * extraout_s5);
      piVar5 = piVar5 + 1;
      pfVar19 = pfVar19 + 1;
    } while (iVar23 != 3);
    iVar23 = 0;
    pcVar7 = unaff_r10;
    piVar5 = (int *)&stack0x0000004c;
    do {
      iVar28 = 1;
      pcVar26 = pcVar7;
      while (iVar28 < (int)(uVar3 - 1)) {
        sVar15 = *(short *)(pcVar26 + 0x17a);
        iVar28 = iVar28 + 1;
        if (*(short *)(pcVar26 + 0x174) < sVar15) {
          if (*(short *)(pcVar26 + 0x180) < sVar15) {
LAB_0c6b2e78:
            *piVar5 = *piVar5 + 1;
          }
        }
        else if ((sVar15 < *(short *)(pcVar26 + 0x174)) && (sVar15 < *(short *)(pcVar26 + 0x180)))
        goto LAB_0c6b2e78;
        pcVar26 = pcVar26 + 6;
      }
      pcVar7 = pcVar7 + 2;
      if (iVar23 < *piVar5) {
        iVar23 = *piVar5;
      }
      piVar5 = piVar5 + 1;
    } while (pcVar7 != unaff_r10 + 6);
    if (iVar11 == 0) {
      unaff_r10[3] = '\0';
    }
    else {
      fVar32 = -1e+07;
      iVar28 = 0;
      piStack0000001c = &stack0x00000040;
      do {
        fVar29 = (float)(longlong)*piStack0000001c / (float)(longlong)iVar11;
        if (iVar23 != 0) {
          fVar29 = fVar29 - (float)(longlong)*(int *)((int)&stack0x0000004c + iVar28 * 4) /
                            (float)(longlong)iVar23;
        }
        if ((fVar29 != fVar32 && fVar29 < fVar32 == (NAN(fVar29) || NAN(fVar32))) &&
           ((iVar11 << 2) / 5 < *piStack0000001c)) {
          unaff_r10[3] = (char)iVar28;
          fVar32 = fVar29;
        }
        iVar28 = iVar28 + 1;
        piStack0000001c = piStack0000001c + 1;
      } while (iVar28 != 3);
    }
    iVar23 = 0;
    fVar29 = 1e+08;
    fVar31 = 0.0;
    pcVar7 = unaff_r10;
    fVar32 = extraout_s7;
    fVar30 = extraout_s9;
    while (iVar23 < iVar10) {
      iVar23 = iVar23 + 1;
      uVar34 = FUN_0c6b2230((float)(longlong)
                                   ((int)*(short *)(pcVar7 + 0x178) *
                                   (int)*(short *)(pcVar7 + 0x178)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar7 + 0x176) *
                                   (int)*(short *)(pcVar7 + 0x176)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar7 + 0x174) *
                                   (int)*(short *)(pcVar7 + 0x174)) + fVar32);
      iVar10 = (int)uVar34;
      bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
      fVar31 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                      (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
      pcVar7 = (char *)((int)((ulonglong)uVar34 >> 0x20) + 6);
      fVar32 = extraout_s7_00;
      fVar29 = extraout_s8_00;
      fVar30 = extraout_s9_00;
      if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
        fVar29 = extraout_s0_00;
      }
    }
    fVar31 = fVar31 - fVar29;
    if (fVar31 < 0.0 == NAN(fVar31)) {
      iVar23 = (uint)(0.0 < fVar31 + 0.5) * (int)(fVar31 + 0.5);
    }
    else {
      iVar23 = 0;
    }
    *(int *)(unaff_r10 + 0x18) = iVar23;
    if ((0x33 < uVar16) && ((int)((uint)(fVar31 < 130.459) << 0x1f) < 0)) {
      uVar4 = 0;
      pcVar7 = unaff_r10 + 5;
      iVar23 = 0;
      pcVar26 = unaff_r10 + 0x764;
      do {
        FUN_0c6b1138();
        iVar23 = iVar23 + 1;
        pcVar7 = pcVar7 + 1;
        cVar13 = (char)uVar4;
        *pcVar7 = cVar13;
        *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
        *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        *(undefined4 *)(unaff_r10 + 0x7a4) = uVar4;
        unaff_r10[0x7a0] = cVar13;
        unaff_r10[0x818] = '\0';
        unaff_r10[0x819] = '\0';
        unaff_r10[0x81a] = '\0';
        unaff_r10[0x81b] = '\0';
        unaff_r10[0x81c] = cVar13;
        pcVar26[0] = '\0';
        pcVar26[1] = '\0';
        pcVar26[2] = '\0';
        pcVar26[3] = '\0';
        pcVar26[0xc] = -0x80;
        pcVar26[0xd] = -0x6a;
        pcVar26[0xe] = '\x18';
        pcVar26[0xf] = 'K';
        pcVar26[0x10] = '\0';
        pcVar26[0x11] = '\0';
        pcVar26[0x12] = '\0';
        pcVar26[0x13] = '\0';
        pcVar26[4] = '\0';
        pcVar26[5] = '\0';
        pcVar26[6] = '\0';
        pcVar26[7] = '\0';
        pcVar26[8] = '\0';
        pcVar26[9] = '\0';
        pcVar26[10] = '\0';
        pcVar26[0xb] = '\0';
        pcVar26 = pcVar26 + 0x14;
      } while (iVar23 != 3);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar4;
      unaff_r10[0xc] = cVar13;
      *(undefined4 *)(unaff_r10 + 0x850) = uVar4;
      unaff_r10[0x876] = cVar13;
      *(undefined4 *)(unaff_r10 + 0x854) = uVar4;
      fVar30 = extraout_s9_01;
    }
    pfVar19 = (float *)(unaff_r10 + 0x764);
    if (unaff_r10[5] == '\x01') {
      bVar21 = 0;
      pfVar9 = pfVar19;
LAB_0c6b2b04:
      iVar23 = (uint)(*pfVar9 < 0.0001) << 0x1f;
      fVar32 = *pfVar24;
      pfVar24 = pfVar24 + 1;
      if (iVar23 < 0) {
        *pfVar9 = fVar32;
      }
      fVar29 = (fVar32 - *pfVar9) + pfVar9[1];
      fVar31 = pfVar9[2] - (fVar32 - *pfVar9);
      iVar10 = (uint)(fVar29 < 0.0) << 0x1f;
      if (iVar23 < 0) {
        pfVar9[4] = fVar32;
      }
      if (iVar23 < 0) {
        pfVar9[3] = fVar32;
      }
      iVar23 = (uint)(fVar31 < 0.0) << 0x1f;
      pfVar9[1] = fVar29;
      if (iVar10 < 0) {
        pfVar9[3] = fVar32;
      }
      if (iVar10 < 0) {
        pfVar9[1] = 0.0;
      }
      pfVar9[2] = fVar31;
      if (iVar23 < 0) {
        pfVar9[2] = 0.0;
      }
      fVar29 = pfVar9[2];
      if (iVar23 < 0) {
        pfVar9[4] = fVar32;
      }
      if (((fVar29 == fVar30 || fVar29 < fVar30 != (NAN(fVar29) || NAN(fVar30))) ||
          (fVar29 < pfVar9[4] * 0.6 != (NAN(fVar29) || NAN(pfVar9[4] * 0.6)))) &&
         ((fVar29 = pfVar9[1], fVar29 == fVar30 || fVar29 < fVar30 != (NAN(fVar29) || NAN(fVar30))
          || (fVar29 < pfVar9[3] * 1.1 != (NAN(fVar29) || NAN(pfVar9[3] * 1.1))))))
      goto LAB_0c6b2fc4;
      bVar21 = bVar21 + 1;
      if (bVar21 < 2) {
        if ((((byte)unaff_r10[4] < 3) &&
            (uVar3 = (uint)(byte)unaff_r10[3], uVar3 != (byte)unaff_r10[4])) && (uVar3 < 3)) {
          fVar29 = *(float *)(unaff_r10 + uVar3 * 0x14 + 0x768);
          if ((fVar29 != fVar30 && fVar29 < fVar30 == (NAN(fVar29) || NAN(fVar30))) &&
             (fVar29 < *(float *)(unaff_r10 + uVar3 * 0x14 + 0x774) * 0.6 ==
              (NAN(fVar29) || NAN(*(float *)(unaff_r10 + uVar3 * 0x14 + 0x774) * 0.6))))
          goto LAB_0c6b2c0c;
        }
        goto LAB_0c6b2fc4;
      }
LAB_0c6b2c0c:
      do {
        *pfVar19 = fVar32;
        pfVar19[4] = fVar32;
        pfVar19[3] = fVar32;
        pfVar19[1] = 0.0;
        pfVar19[2] = 0.0;
        pfVar19 = pfVar19 + 5;
      } while (pfVar19 != (float *)(unaff_r10 + 0x7a0));
      FUN_0c6b1138();
      goto FUN_0c6b2c30;
    }
    do {
      *pfVar19 = 0.0;
      pfVar19[4] = 0.0;
      pfVar19[3] = 0.0;
      pfVar19[1] = 0.0;
      pfVar19[2] = 0.0;
      pfVar19 = pfVar19 + 5;
    } while (pfVar19 != (float *)(unaff_r10 + 0x7a0));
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
  uVar4 = FUN_0c6b1510();
  FUN_0c6b1510(uVar4,&stack0x0000004c,unaff_r10 + 0x138,unaff_r10 + 0xb4);
  fVar32 = (float)FUN_0c6b2230((float)(longlong)
                                      (iStack00000014 * iStack00000014 +
                                      iStack00000010 * iStack00000010 +
                                      iStack00000008 * iStack00000008));
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar32 / **(float **)(unaff_r10 + 0x830);
  }
  fVar29 = 30000.0;
  if ((fVar32 == 30000.0 || fVar32 < 30000.0 != NAN(fVar32)) &&
     (fVar29 = fVar32, (int)((uint)(fVar32 < -30000.0) << 0x1f) < 0)) {
    fVar29 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar6 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar29 + 0.5);
  psVar8 = psVar6;
  do {
    psVar8 = psVar8 + 1;
    if (0x800 < *psVar8) {
      iVar23 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar8 != (short *)(unaff_r10 + 0x874));
  iVar23 = 0xf;
LAB_0c6b2d0c:
  iVar10 = 0;
  psVar8 = psVar6 + iVar23;
  do {
    psVar6 = psVar6 + 1;
    iVar10 = iVar10 + *psVar6;
  } while (psVar6 != psVar8);
  FUN_0c6a6ed4(fVar29 - (float)(longlong)iVar10 / (float)(longlong)iVar23,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  fStack0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar23 = *(int *)(unaff_r10 + 0x854);
    uVar3 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar23 != 0) && (iVar23 + 5U <= uVar3)) && (uVar3 <= iVar23 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar25 = (uint)(byte)unaff_r10[0x876];
      uVar16 = uVar25;
      if (uVar25 != 0) {
        uVar16 = 1;
      }
      iVar10 = 2 - uVar25;
      if (uVar16 == 0) {
        iVar10 = 1;
      }
      iVar11 = uVar25 - 1;
      iVar10 = iVar10 + iVar11;
      if (uVar16 == 0) {
        iVar11 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar10 + 0x877,unaff_r10 + iVar10 + 0x876,iVar11);
      unaff_r10[0x877] = (char)uVar3 - (char)iVar23;
      if (9 < uVar25) {
        fVar32 = 0.0;
        pbVar12 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar20 = pbVar12 + (-0x875 - (int)unaff_r10);
          fVar32 = fVar32 + (float)pbVar12[1];
          pbVar12 = pbVar12 + 1;
        } while ((int)pbVar20 < (int)uVar25);
        fVar32 = 1500.0 / (fVar32 / (float)uVar25) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar32) * (int)fVar32;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar3;
  }
  if (*unaff_r10 == '\0') {
    if (*(uint *)(unaff_r10 + 0x850) < 0xaa) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x41afede0,pcStack00000020);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
    cVar13 = '\x01';
  }
  else {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x4196cbe4,pcStack00000020);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar13 = '\0';
  }
  *unaff_r10 = cVar13;
LAB_0c6b2e4a:
  cVar13 = '\0';
  pcVar7 = unaff_r10 + 5;
  pcVar27 = unaff_r10 + 0x2c0;
  pcVar26 = unaff_r10;
  do {
    pcVar7 = pcVar7 + 1;
    switch(*pcVar7) {
    case '\0':
      if (pcVar26[0x148] == '\x02') {
        FUN_0c6b2270();
        cVar14 = '\x01';
code_r0x0c6b30a0:
        *pcVar7 = cVar14;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar14 = pcVar26[0x10c];
      if (cVar14 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (pcVar26[0x148] == '\x02') {
        *pcVar7 = '\x03';
        FUN_0c6b10b6();
        *(undefined4 *)(pcVar27 + 0x78) = *(undefined4 *)pcVar27;
        *(undefined4 *)(pcVar27 + 0x7c) = *(undefined4 *)(pcVar27 + 4);
        *(undefined4 *)(pcVar27 + 0x80) = *(undefined4 *)(pcVar27 + 8);
        *(undefined4 *)(pcVar27 + 0x84) = *(undefined4 *)(pcVar27 + 0xc);
        *(undefined4 *)(pcVar27 + 0x88) = *(undefined4 *)(pcVar27 + 0x10);
        *(undefined4 *)(pcVar27 + 0x8c) = *(undefined4 *)(pcVar27 + 0x14);
        *(undefined4 *)(pcVar27 + 0x90) = *(undefined4 *)(pcVar27 + 0x18);
        *(undefined4 *)(pcVar27 + 0x94) = *(undefined4 *)(pcVar27 + 0x1c);
        *(undefined4 *)(pcVar27 + 0x98) = *(undefined4 *)(pcVar27 + 0x20);
        *(undefined4 *)(pcVar27 + 0x9c) = *(undefined4 *)(pcVar27 + 0x24);
        FUN_0c6b2270();
        if ((unaff_r10[4] == cVar13) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((pcVar26[0x10c] == '\x02') &&
              ((int)((uint)(*(float *)(pcVar27 + 0x10) < *(float *)(pcVar26 + 0x100)) << 0x1f) < 0))
      {
        *(float *)(pcVar27 + 0x10) = *(float *)(pcVar26 + 0x100);
        *(undefined4 *)(pcVar27 + 0x18) = *(undefined4 *)(pcVar26 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (pcVar26[0x148] == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar27,pcVar27 + 0x78);
        FUN_0c6b2270();
      }
      else if (pcVar26[0x10c] == '\x02') {
        *pcVar7 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar13 = cVar13 + '\x01';
    pcVar27 = pcVar27 + 0x28;
    pcVar26 = pcVar26 + 0x14;
    if (cVar13 == '\x03') {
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
        uVar16 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar19 = (float *)(unaff_r10 + 0x89c);
        if (uVar16 == 0) {
          sVar15 = *(short *)(unaff_r10 + 0x824);
          if ((sVar15 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
            *pfVar19 = 0.0;
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
            *pfVar19 = 0.0;
            unaff_r10[0x824] = '\0';
            unaff_r10[0x825] = '\0';
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else {
            if (*(uint *)(unaff_r10 + 0x850) < 0x3d) {
              sVar15 = sVar15 + -2;
            }
            else {
              sVar15 = sVar15 + -1;
            }
            *pfVar19 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar15;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar16;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar19 = (float)uVar16;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar16 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar3 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b2fc4:
  *pfVar9 = fVar32;
  pfVar9 = pfVar9 + 5;
  if (pfVar24 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


