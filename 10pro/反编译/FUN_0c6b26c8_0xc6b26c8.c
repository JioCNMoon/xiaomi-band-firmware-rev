// FUN_0c6b26c8 @ 0xc6b26c8  (thumb)

undefined4 FUN_0c6b26c8(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  short *psVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  char cVar10;
  char cVar11;
  short sVar12;
  undefined4 in_r3;
  uint uVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  short *psVar17;
  byte *pbVar18;
  int unaff_r4;
  byte bVar19;
  undefined2 uVar20;
  float *unaff_r5;
  int iVar21;
  float *pfVar22;
  uint uVar23;
  char *unaff_r7;
  char *pcVar24;
  char *pcVar25;
  char *unaff_r10;
  int iVar26;
  float extraout_s0;
  float extraout_s0_00;
  int extraout_s5;
  int extraout_s6;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s8;
  float fVar27;
  float extraout_s8_00;
  float extraout_s9;
  float fVar28;
  float extraout_s9_00;
  float extraout_s9_01;
  float extraout_s10;
  float fVar29;
  float extraout_s10_00;
  float fVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  int in_stack_00000008;
  int in_stack_00000010;
  int in_stack_00000014;
  int *piStack0000001c;
  undefined4 uStack00000020;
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
  
  psVar17 = (short *)&stack0x0000004c;
  pfVar16 = unaff_r5;
  uStack00000020 = in_r3;
  do {
    pcVar24 = unaff_r7 + 0x14;
    FUN_0c6a6ed4((float)(longlong)(int)*psVar17,0x3d23d70a,unaff_r7,pfVar16);
    pfVar16 = pfVar16 + 1;
    psVar17 = psVar17 + 1;
    unaff_r7 = pcVar24;
  } while (pcVar24 != unaff_r10 + 0xfc);
  pcVar24 = unaff_r10 + 0x172;
  uVar13 = *(int *)(unaff_r10 + 0x10) + 1;
  uVar2 = uVar13;
  if (0x33 < uVar13) {
    uVar2 = 0x34;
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
    pcVar25 = pcVar24 + uVar2 * 6 + -0x172;
    for (iVar21 = uVar2 - 1; 0 < iVar21; iVar21 = iVar21 + -1) {
      *(undefined2 *)(pcVar25 + 0x16e) = *(undefined2 *)(pcVar25 + 0x168);
      pcVar25 = pcVar25 + -6;
    }
    fVar30 = *unaff_r5;
    unaff_r5 = unaff_r5 + 1;
    pcVar24 = pcVar24 + 2;
    *(short *)pcVar24 = (short)(int)fVar30;
  } while (pcVar24 != unaff_r10 + 0x178);
  if (uVar13 % 0xc == 0) {
    pcVar24 = unaff_r10 + 0x1a;
    piVar4 = &stack0x00000034;
    do {
      iVar21 = 0;
      pcVar25 = pcVar24 + -0x1a;
      while( true ) {
        if ((int)uVar2 <= iVar21) break;
        iVar21 = iVar21 + 1;
        *piVar4 = (int)*(short *)(pcVar25 + 0x174) + *piVar4;
        pcVar25 = pcVar25 + 6;
      }
      iVar21 = *piVar4 / (int)uVar2;
      if (iVar21 < -30000) {
        uVar20 = 0x8ad0;
      }
      else if (iVar21 < 0x7531) {
        uVar20 = (undefined2)iVar21;
      }
      else {
        uVar20 = 30000;
      }
      pcVar24 = pcVar24 + 2;
      *(undefined2 *)pcVar24 = uVar20;
      *piVar4 = iVar21;
      piVar4 = piVar4 + 1;
    } while (pcVar24 != unaff_r10 + 0x20);
    uVar31 = (ulonglong)uVar2;
    pfVar22 = (float *)(unaff_r10 + 0x24);
    iVar21 = 0;
    pfVar16 = pfVar22;
    piVar4 = &stack0x00000040;
    do {
      iVar7 = (int)(uVar31 >> 0x20);
      iVar8 = (int)uVar31;
      pfVar6 = pfVar16 + -9;
      do {
        pfVar14 = pfVar6 + 3;
        pfVar6[0xc] = pfVar6[0xf];
        pfVar6 = pfVar14;
      } while (pfVar14 != pfVar16 + 0x12);
      iVar26 = 0;
      pcVar24 = unaff_r10 + iVar21 * 2;
      while( true ) {
        iVar15 = *piVar4;
        if (iVar8 <= iVar26) break;
        iVar26 = iVar26 + 1;
        *piVar4 = ((int)*(short *)(pcVar24 + 0x174) - (&stack0x00000034)[iVar21]) *
                  ((int)*(short *)(pcVar24 + 0x174) - (&stack0x00000034)[iVar21]) + iVar15;
        pcVar24 = pcVar24 + 6;
      }
      if (iVar7 < iVar15) {
        iVar7 = iVar15;
      }
      uVar31 = FUN_0c6b2230((float)(longlong)iVar15 / (float)(longlong)iVar8,iVar8,iVar7);
      iVar8 = (int)(uVar31 >> 0x20);
      iVar7 = (int)uVar31;
      fVar30 = (extraout_s10 + extraout_s0) / extraout_s8;
      *pfVar16 = extraout_s0;
      iVar21 = iVar21 + 1;
      pfVar16[0x21] = fVar30;
      bVar1 = fVar30 < extraout_s9 == (NAN(fVar30) || NAN(extraout_s9));
      pfVar16[0x1e] = extraout_s0;
      pfVar16[0x24] =
           (float)((uint)(fVar30 != extraout_s9 && bVar1) * extraout_s6 +
                  (uint)(fVar30 == extraout_s9 || !bVar1) * extraout_s5);
      piVar4 = piVar4 + 1;
      pfVar16 = pfVar16 + 1;
    } while (iVar21 != 3);
    iVar21 = 0;
    pcVar24 = unaff_r10;
    piVar4 = (int *)&stack0x0000004c;
    do {
      iVar26 = 1;
      pcVar25 = pcVar24;
      while (iVar26 < (int)(uVar2 - 1)) {
        sVar12 = *(short *)(pcVar25 + 0x17a);
        iVar26 = iVar26 + 1;
        if (*(short *)(pcVar25 + 0x174) < sVar12) {
          if (*(short *)(pcVar25 + 0x180) < sVar12) {
LAB_0c6b2e78:
            *piVar4 = *piVar4 + 1;
          }
        }
        else if ((sVar12 < *(short *)(pcVar25 + 0x174)) && (sVar12 < *(short *)(pcVar25 + 0x180)))
        goto LAB_0c6b2e78;
        pcVar25 = pcVar25 + 6;
      }
      pcVar24 = pcVar24 + 2;
      if (iVar21 < *piVar4) {
        iVar21 = *piVar4;
      }
      piVar4 = piVar4 + 1;
    } while (pcVar24 != unaff_r10 + 6);
    if (iVar8 == 0) {
      unaff_r10[3] = '\0';
    }
    else {
      fVar30 = -1e+07;
      iVar26 = 0;
      piStack0000001c = &stack0x00000040;
      do {
        fVar27 = (float)(longlong)*piStack0000001c / (float)(longlong)iVar8;
        if (iVar21 != 0) {
          fVar27 = fVar27 - (float)(longlong)(int)(&stack0x0000004c)[iVar26] /
                            (float)(longlong)iVar21;
        }
        if ((fVar27 != fVar30 && fVar27 < fVar30 == (NAN(fVar27) || NAN(fVar30))) &&
           ((iVar8 << 2) / 5 < *piStack0000001c)) {
          unaff_r10[3] = (char)iVar26;
          fVar30 = fVar27;
        }
        iVar26 = iVar26 + 1;
        piStack0000001c = piStack0000001c + 1;
      } while (iVar26 != 3);
    }
    iVar21 = 0;
    fVar27 = 1e+08;
    fVar29 = 0.0;
    pcVar24 = unaff_r10;
    fVar30 = extraout_s7;
    fVar28 = extraout_s9;
    while (iVar21 < iVar7) {
      iVar21 = iVar21 + 1;
      uVar32 = FUN_0c6b2230((float)(longlong)
                                   ((int)*(short *)(pcVar24 + 0x178) *
                                   (int)*(short *)(pcVar24 + 0x178)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar24 + 0x176) *
                                   (int)*(short *)(pcVar24 + 0x176)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar24 + 0x174) *
                                   (int)*(short *)(pcVar24 + 0x174)) + fVar30);
      iVar7 = (int)uVar32;
      bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
      fVar29 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                      (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
      pcVar24 = (char *)((int)((ulonglong)uVar32 >> 0x20) + 6);
      fVar30 = extraout_s7_00;
      fVar27 = extraout_s8_00;
      fVar28 = extraout_s9_00;
      if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
        fVar27 = extraout_s0_00;
      }
    }
    fVar29 = fVar29 - fVar27;
    if (fVar29 < 0.0 == NAN(fVar29)) {
      iVar21 = (uint)(0.0 < fVar29 + 0.5) * (int)(fVar29 + 0.5);
    }
    else {
      iVar21 = 0;
    }
    *(int *)(unaff_r10 + 0x18) = iVar21;
    if ((0x33 < uVar13) && ((int)((uint)(fVar29 < 130.459) << 0x1f) < 0)) {
      uVar3 = 0;
      pcVar24 = unaff_r10 + 5;
      iVar21 = 0;
      pcVar25 = unaff_r10 + 0x764;
      do {
        FUN_0c6b1138();
        iVar21 = iVar21 + 1;
        pcVar24 = pcVar24 + 1;
        cVar10 = (char)uVar3;
        *pcVar24 = cVar10;
        *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
        *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        *(undefined4 *)(unaff_r10 + 0x7a4) = uVar3;
        unaff_r10[0x7a0] = cVar10;
        unaff_r10[0x818] = '\0';
        unaff_r10[0x819] = '\0';
        unaff_r10[0x81a] = '\0';
        unaff_r10[0x81b] = '\0';
        unaff_r10[0x81c] = cVar10;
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
      } while (iVar21 != 3);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar3;
      unaff_r10[0xc] = cVar10;
      *(undefined4 *)(unaff_r10 + 0x850) = uVar3;
      unaff_r10[0x876] = cVar10;
      *(undefined4 *)(unaff_r10 + 0x854) = uVar3;
      fVar28 = extraout_s9_01;
    }
    pfVar16 = (float *)(unaff_r10 + 0x764);
    if (unaff_r10[5] == '\x01') {
      bVar19 = 0;
      pfVar6 = pfVar16;
LAB_0c6b2b04:
      iVar21 = (uint)(*pfVar6 < 0.0001) << 0x1f;
      fVar30 = *pfVar22;
      pfVar22 = pfVar22 + 1;
      if (iVar21 < 0) {
        *pfVar6 = fVar30;
      }
      fVar27 = (fVar30 - *pfVar6) + pfVar6[1];
      fVar29 = pfVar6[2] - (fVar30 - *pfVar6);
      iVar7 = (uint)(fVar27 < 0.0) << 0x1f;
      if (iVar21 < 0) {
        pfVar6[4] = fVar30;
      }
      if (iVar21 < 0) {
        pfVar6[3] = fVar30;
      }
      iVar21 = (uint)(fVar29 < 0.0) << 0x1f;
      pfVar6[1] = fVar27;
      if (iVar7 < 0) {
        pfVar6[3] = fVar30;
      }
      if (iVar7 < 0) {
        pfVar6[1] = 0.0;
      }
      pfVar6[2] = fVar29;
      if (iVar21 < 0) {
        pfVar6[2] = 0.0;
      }
      fVar27 = pfVar6[2];
      if (iVar21 < 0) {
        pfVar6[4] = fVar30;
      }
      if (((fVar27 == fVar28 || fVar27 < fVar28 != (NAN(fVar27) || NAN(fVar28))) ||
          (fVar27 < pfVar6[4] * 0.6 != (NAN(fVar27) || NAN(pfVar6[4] * 0.6)))) &&
         ((fVar27 = pfVar6[1], fVar27 == fVar28 || fVar27 < fVar28 != (NAN(fVar27) || NAN(fVar28))
          || (fVar27 < pfVar6[3] * 1.1 != (NAN(fVar27) || NAN(pfVar6[3] * 1.1))))))
      goto LAB_0c6b2fc4;
      bVar19 = bVar19 + 1;
      if (bVar19 < 2) {
        if ((((byte)unaff_r10[4] < 3) &&
            (uVar2 = (uint)(byte)unaff_r10[3], uVar2 != (byte)unaff_r10[4])) && (uVar2 < 3)) {
          fVar27 = *(float *)(unaff_r10 + uVar2 * 0x14 + 0x768);
          if ((fVar27 != fVar28 && fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28))) &&
             (fVar27 < *(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6 ==
              (NAN(fVar27) || NAN(*(float *)(unaff_r10 + uVar2 * 0x14 + 0x774) * 0.6))))
          goto LAB_0c6b2c0c;
        }
        goto LAB_0c6b2fc4;
      }
LAB_0c6b2c0c:
      do {
        *pfVar16 = fVar30;
        pfVar16[4] = fVar30;
        pfVar16[3] = fVar30;
        pfVar16[1] = 0.0;
        pfVar16[2] = 0.0;
        pfVar16 = pfVar16 + 5;
      } while (pfVar16 != (float *)(unaff_r10 + 0x7a0));
      FUN_0c6b1138();
      goto FUN_0c6b2c30;
    }
    do {
      *pfVar16 = 0.0;
      pfVar16[4] = 0.0;
      pfVar16[3] = 0.0;
      pfVar16[1] = 0.0;
      pfVar16[2] = 0.0;
      pfVar16 = pfVar16 + 5;
    } while (pfVar16 != (float *)(unaff_r10 + 0x7a0));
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
  uVar3 = FUN_0c6b1510();
  FUN_0c6b1510(uVar3,&stack0x0000004c,unaff_r10 + 0x138,unaff_r10 + 0xb4);
  fVar30 = (float)FUN_0c6b2230((float)(longlong)
                                      (in_stack_00000014 * in_stack_00000014 +
                                      in_stack_00000010 * in_stack_00000010 +
                                      in_stack_00000008 * in_stack_00000008));
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar30 / **(float **)(unaff_r10 + 0x830);
  }
  fVar27 = 30000.0;
  if ((fVar30 == 30000.0 || fVar30 < 30000.0 != NAN(fVar30)) &&
     (fVar27 = fVar30, (int)((uint)(fVar30 < -30000.0) << 0x1f) < 0)) {
    fVar27 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar5 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar27 + 0.5);
  psVar17 = psVar5;
  do {
    psVar17 = psVar17 + 1;
    if (0x800 < *psVar17) {
      iVar21 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar17 != (short *)(unaff_r10 + 0x874));
  iVar21 = 0xf;
LAB_0c6b2d0c:
  iVar7 = 0;
  psVar17 = psVar5 + iVar21;
  do {
    psVar5 = psVar5 + 1;
    iVar7 = iVar7 + *psVar5;
  } while (psVar5 != psVar17);
  FUN_0c6a6ed4(fVar27 - (float)(longlong)iVar7 / (float)(longlong)iVar21,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  in_stack_0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar21 = *(int *)(unaff_r10 + 0x854);
    uVar2 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar21 != 0) && (iVar21 + 5U <= uVar2)) && (uVar2 <= iVar21 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar23 = (uint)(byte)unaff_r10[0x876];
      uVar13 = uVar23;
      if (uVar23 != 0) {
        uVar13 = 1;
      }
      iVar7 = 2 - uVar23;
      if (uVar13 == 0) {
        iVar7 = 1;
      }
      iVar8 = uVar23 - 1;
      iVar7 = iVar7 + iVar8;
      if (uVar13 == 0) {
        iVar8 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar7 + 0x877,unaff_r10 + iVar7 + 0x876,iVar8);
      unaff_r10[0x877] = (char)uVar2 - (char)iVar21;
      if (9 < uVar23) {
        fVar30 = 0.0;
        pbVar9 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar18 = pbVar9 + (-0x875 - (int)unaff_r10);
          fVar30 = fVar30 + (float)pbVar9[1];
          pbVar9 = pbVar9 + 1;
        } while ((int)pbVar18 < (int)uVar23);
        fVar30 = 1500.0 / (fVar30 / (float)uVar23) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar30) * (int)fVar30;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar2;
  }
  if (*unaff_r10 == '\0') {
    if (*(uint *)(unaff_r10 + 0x850) < 0xaa) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x41afede0,uStack00000020);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
    cVar10 = '\x01';
  }
  else {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x4196cbe4,uStack00000020);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar10 = '\0';
  }
  *unaff_r10 = cVar10;
LAB_0c6b2e4a:
  cVar10 = '\0';
  pcVar24 = unaff_r10 + 5;
  pcVar25 = unaff_r10 + 0x2c0;
  do {
    pcVar24 = pcVar24 + 1;
    switch(*pcVar24) {
    case '\0':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b2270();
        cVar11 = '\x01';
code_r0x0c6b30a0:
        *pcVar24 = cVar11;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar11 = *(char *)(unaff_r4 + 0x10c);
      if (cVar11 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        *pcVar24 = '\x03';
        FUN_0c6b10b6();
        *(undefined4 *)(pcVar25 + 0x78) = *(undefined4 *)pcVar25;
        *(undefined4 *)(pcVar25 + 0x7c) = *(undefined4 *)(pcVar25 + 4);
        *(undefined4 *)(pcVar25 + 0x80) = *(undefined4 *)(pcVar25 + 8);
        *(undefined4 *)(pcVar25 + 0x84) = *(undefined4 *)(pcVar25 + 0xc);
        *(undefined4 *)(pcVar25 + 0x88) = *(undefined4 *)(pcVar25 + 0x10);
        *(undefined4 *)(pcVar25 + 0x8c) = *(undefined4 *)(pcVar25 + 0x14);
        *(undefined4 *)(pcVar25 + 0x90) = *(undefined4 *)(pcVar25 + 0x18);
        *(undefined4 *)(pcVar25 + 0x94) = *(undefined4 *)(pcVar25 + 0x1c);
        *(undefined4 *)(pcVar25 + 0x98) = *(undefined4 *)(pcVar25 + 0x20);
        *(undefined4 *)(pcVar25 + 0x9c) = *(undefined4 *)(pcVar25 + 0x24);
        FUN_0c6b2270();
        if ((unaff_r10[4] == cVar10) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((*(char *)(unaff_r4 + 0x10c) == '\x02') &&
              ((int)((uint)(*(float *)(pcVar25 + 0x10) < *(float *)(unaff_r4 + 0x100)) << 0x1f) < 0)
              ) {
        *(float *)(pcVar25 + 0x10) = *(float *)(unaff_r4 + 0x100);
        *(undefined4 *)(pcVar25 + 0x18) = *(undefined4 *)(unaff_r4 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar25,pcVar25 + 0x78);
        FUN_0c6b2270();
      }
      else if (*(char *)(unaff_r4 + 0x10c) == '\x02') {
        *pcVar24 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar10 = cVar10 + '\x01';
    pcVar25 = pcVar25 + 0x28;
    unaff_r4 = unaff_r4 + 0x14;
    if (cVar10 == '\x03') {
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
        pfVar16 = (float *)(unaff_r10 + 0x89c);
        if (uVar13 == 0) {
          sVar12 = *(short *)(unaff_r10 + 0x824);
          if ((sVar12 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
            *pfVar16 = 0.0;
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
            *pfVar16 = 0.0;
            unaff_r10[0x824] = '\0';
            unaff_r10[0x825] = '\0';
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else {
            if (*(uint *)(unaff_r10 + 0x850) < 0x3d) {
              sVar12 = sVar12 + -2;
            }
            else {
              sVar12 = sVar12 + -1;
            }
            *pfVar16 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar12;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar13;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar16 = (float)uVar13;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar13 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar2 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b2fc4:
  *pfVar6 = fVar30;
  pfVar6 = pfVar6 + 5;
  if (pfVar22 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


