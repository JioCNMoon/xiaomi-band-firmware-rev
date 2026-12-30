// FUN_0c6b26f8 @ 0xc6b26f8  (thumb)

undefined4 FUN_0c6b26f8(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  short *psVar5;
  char *pcVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  char cVar11;
  char cVar12;
  short sVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  short *psVar17;
  uint uVar18;
  byte *pbVar19;
  int unaff_r4;
  byte bVar20;
  undefined2 uVar21;
  float *unaff_r5;
  int iVar22;
  float *pfVar23;
  uint uVar24;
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
  uint uStack0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int *piStack0000001c;
  undefined4 in_stack_00000020;
  int iStack00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  int iStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  int iStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  float fStack0000004c;
  float fStack00000050;
  float fStack00000054;
  
  pcVar6 = unaff_r10 + 0x172;
  uStack0000000c = *(int *)(unaff_r10 + 0x10) + 1;
  uVar2 = uStack0000000c;
  if (0x33 < uStack0000000c) {
    uVar2 = 0x34;
  }
  iStack00000034 = 0;
  uStack00000038 = 0;
  uStack0000003c = 0;
  iStack00000040 = 0;
  uStack00000044 = 0;
  uStack00000048 = 0;
  fStack0000004c = 0.0;
  fStack00000050 = 0.0;
  fStack00000054 = 0.0;
  iStack00000024 = uVar2 - 1;
  do {
    pcVar25 = pcVar6 + uVar2 * 6 + -0x172;
    for (iVar22 = iStack00000024; 0 < iVar22; iVar22 = iVar22 + -1) {
      *(undefined2 *)(pcVar25 + 0x16e) = *(undefined2 *)(pcVar25 + 0x168);
      pcVar25 = pcVar25 + -6;
    }
    fVar30 = *unaff_r5;
    unaff_r5 = unaff_r5 + 1;
    pcVar6 = pcVar6 + 2;
    *(short *)pcVar6 = (short)(int)fVar30;
  } while (pcVar6 != unaff_r10 + 0x178);
  if (uStack0000000c % 0xc == 0) {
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
    uVar31 = (ulonglong)uVar2;
    pfVar23 = (float *)(unaff_r10 + 0x24);
    iVar22 = 0;
    pfVar16 = pfVar23;
    piVar4 = &stack0x00000040;
    do {
      iVar8 = (int)(uVar31 >> 0x20);
      iVar9 = (int)uVar31;
      pfVar7 = pfVar16 + -9;
      do {
        pfVar14 = pfVar7 + 3;
        pfVar7[0xc] = pfVar7[0xf];
        pfVar7 = pfVar14;
      } while (pfVar14 != pfVar16 + 0x12);
      iVar26 = 0;
      pcVar6 = unaff_r10 + iVar22 * 2;
      while( true ) {
        iVar15 = *piVar4;
        if (iVar9 <= iVar26) break;
        iVar26 = iVar26 + 1;
        *piVar4 = ((int)*(short *)(pcVar6 + 0x174) - *(int *)((int)&stack0x00000034 + iVar22 * 4)) *
                  ((int)*(short *)(pcVar6 + 0x174) - *(int *)((int)&stack0x00000034 + iVar22 * 4)) +
                  iVar15;
        pcVar6 = pcVar6 + 6;
      }
      if (iVar8 < iVar15) {
        iVar8 = iVar15;
      }
      uVar31 = FUN_0c6b2230((float)(longlong)iVar15 / (float)(longlong)iVar9,iVar9,iVar8);
      iVar9 = (int)(uVar31 >> 0x20);
      iVar8 = (int)uVar31;
      fVar30 = (extraout_s10 + extraout_s0) / extraout_s8;
      *pfVar16 = extraout_s0;
      iVar22 = iVar22 + 1;
      pfVar16[0x21] = fVar30;
      bVar1 = fVar30 < extraout_s9 == (NAN(fVar30) || NAN(extraout_s9));
      pfVar16[0x1e] = extraout_s0;
      pfVar16[0x24] =
           (float)((uint)(fVar30 != extraout_s9 && bVar1) * extraout_s6 +
                  (uint)(fVar30 == extraout_s9 || !bVar1) * extraout_s5);
      piVar4 = piVar4 + 1;
      pfVar16 = pfVar16 + 1;
    } while (iVar22 != 3);
    iVar22 = 0;
    pcVar6 = unaff_r10;
    piVar4 = (int *)&stack0x0000004c;
    do {
      iVar26 = 1;
      pcVar25 = pcVar6;
      while (iVar26 < iStack00000024) {
        sVar13 = *(short *)(pcVar25 + 0x17a);
        iVar26 = iVar26 + 1;
        if (*(short *)(pcVar25 + 0x174) < sVar13) {
          if (*(short *)(pcVar25 + 0x180) < sVar13) {
LAB_0c6b2e78:
            *piVar4 = *piVar4 + 1;
          }
        }
        else if ((sVar13 < *(short *)(pcVar25 + 0x174)) && (sVar13 < *(short *)(pcVar25 + 0x180)))
        goto LAB_0c6b2e78;
        pcVar25 = pcVar25 + 6;
      }
      pcVar6 = pcVar6 + 2;
      if (iVar22 < *piVar4) {
        iVar22 = *piVar4;
      }
      piVar4 = piVar4 + 1;
    } while (pcVar6 != unaff_r10 + 6);
    if (iVar9 == 0) {
      unaff_r10[3] = '\0';
    }
    else {
      fVar30 = -1e+07;
      iVar26 = 0;
      piStack0000001c = &stack0x00000040;
      do {
        fVar27 = (float)(longlong)*piStack0000001c / (float)(longlong)iVar9;
        if (iVar22 != 0) {
          fVar27 = fVar27 - (float)(longlong)*(int *)((int)&stack0x0000004c + iVar26 * 4) /
                            (float)(longlong)iVar22;
        }
        if ((fVar27 != fVar30 && fVar27 < fVar30 == (NAN(fVar27) || NAN(fVar30))) &&
           ((iVar9 << 2) / 5 < *piStack0000001c)) {
          unaff_r10[3] = (char)iVar26;
          fVar30 = fVar27;
        }
        iVar26 = iVar26 + 1;
        piStack0000001c = piStack0000001c + 1;
      } while (iVar26 != 3);
    }
    iVar22 = 0;
    fVar27 = 1e+08;
    fVar29 = 0.0;
    pcVar6 = unaff_r10;
    fVar30 = extraout_s7;
    fVar28 = extraout_s9;
    while (iVar22 < iVar8) {
      iVar22 = iVar22 + 1;
      uVar32 = FUN_0c6b2230((float)(longlong)
                                   ((int)*(short *)(pcVar6 + 0x178) *
                                   (int)*(short *)(pcVar6 + 0x178)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar6 + 0x176) *
                                   (int)*(short *)(pcVar6 + 0x176)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar6 + 0x174) *
                                   (int)*(short *)(pcVar6 + 0x174)) + fVar30);
      iVar8 = (int)uVar32;
      bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
      fVar29 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                      (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
      pcVar6 = (char *)((int)((ulonglong)uVar32 >> 0x20) + 6);
      fVar30 = extraout_s7_00;
      fVar27 = extraout_s8_00;
      fVar28 = extraout_s9_00;
      if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
        fVar27 = extraout_s0_00;
      }
    }
    fVar29 = fVar29 - fVar27;
    if (fVar29 < 0.0 == NAN(fVar29)) {
      iVar22 = (uint)(0.0 < fVar29 + 0.5) * (int)(fVar29 + 0.5);
    }
    else {
      iVar22 = 0;
    }
    *(int *)(unaff_r10 + 0x18) = iVar22;
    if ((0x33 < uStack0000000c) && ((int)((uint)(fVar29 < 130.459) << 0x1f) < 0)) {
      uVar3 = 0;
      pcVar6 = unaff_r10 + 5;
      iVar22 = 0;
      pcVar25 = unaff_r10 + 0x764;
      do {
        FUN_0c6b1138();
        iVar22 = iVar22 + 1;
        pcVar6 = pcVar6 + 1;
        cVar11 = (char)uVar3;
        *pcVar6 = cVar11;
        *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
        *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        *(undefined4 *)(unaff_r10 + 0x7a4) = uVar3;
        unaff_r10[0x7a0] = cVar11;
        unaff_r10[0x818] = '\0';
        unaff_r10[0x819] = '\0';
        unaff_r10[0x81a] = '\0';
        unaff_r10[0x81b] = '\0';
        unaff_r10[0x81c] = cVar11;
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
      unaff_r10[0xc] = cVar11;
      *(undefined4 *)(unaff_r10 + 0x850) = uVar3;
      unaff_r10[0x876] = cVar11;
      *(undefined4 *)(unaff_r10 + 0x854) = uVar3;
      fVar28 = extraout_s9_01;
    }
    pfVar16 = (float *)(unaff_r10 + 0x764);
    if (unaff_r10[5] == '\x01') {
      bVar20 = 0;
      pfVar7 = pfVar16;
LAB_0c6b2b04:
      iVar22 = (uint)(*pfVar7 < 0.0001) << 0x1f;
      fVar30 = *pfVar23;
      pfVar23 = pfVar23 + 1;
      if (iVar22 < 0) {
        *pfVar7 = fVar30;
      }
      fVar27 = (fVar30 - *pfVar7) + pfVar7[1];
      fVar29 = pfVar7[2] - (fVar30 - *pfVar7);
      iVar8 = (uint)(fVar27 < 0.0) << 0x1f;
      if (iVar22 < 0) {
        pfVar7[4] = fVar30;
      }
      if (iVar22 < 0) {
        pfVar7[3] = fVar30;
      }
      iVar22 = (uint)(fVar29 < 0.0) << 0x1f;
      pfVar7[1] = fVar27;
      if (iVar8 < 0) {
        pfVar7[3] = fVar30;
      }
      if (iVar8 < 0) {
        pfVar7[1] = 0.0;
      }
      pfVar7[2] = fVar29;
      if (iVar22 < 0) {
        pfVar7[2] = 0.0;
      }
      fVar27 = pfVar7[2];
      if (iVar22 < 0) {
        pfVar7[4] = fVar30;
      }
      if (((fVar27 == fVar28 || fVar27 < fVar28 != (NAN(fVar27) || NAN(fVar28))) ||
          (fVar27 < pfVar7[4] * 0.6 != (NAN(fVar27) || NAN(pfVar7[4] * 0.6)))) &&
         ((fVar27 = pfVar7[1], fVar27 == fVar28 || fVar27 < fVar28 != (NAN(fVar27) || NAN(fVar28))
          || (fVar27 < pfVar7[3] * 1.1 != (NAN(fVar27) || NAN(pfVar7[3] * 1.1))))))
      goto LAB_0c6b2fc4;
      bVar20 = bVar20 + 1;
      if (bVar20 < 2) {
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
  fStack0000004c = -in_stack_00000028;
  fStack00000050 = -in_stack_0000002c;
  fStack00000054 = -in_stack_00000030;
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    *(float *)(unaff_r10 + 0x104) = in_stack_00000028;
    *(float *)(unaff_r10 + 0x140) = fStack0000004c;
    *(float *)(unaff_r10 + 0x118) = in_stack_0000002c;
    *(float *)(unaff_r10 + 0x154) = fStack00000050;
    *(float *)(unaff_r10 + 300) = in_stack_00000030;
    *(float *)(unaff_r10 + 0x168) = fStack00000054;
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
      iVar22 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar17 != (short *)(unaff_r10 + 0x874));
  iVar22 = 0xf;
LAB_0c6b2d0c:
  iVar8 = 0;
  psVar17 = psVar5 + iVar22;
  do {
    psVar5 = psVar5 + 1;
    iVar8 = iVar8 + *psVar5;
  } while (psVar5 != psVar17);
  FUN_0c6a6ed4(fVar27 - (float)(longlong)iVar8 / (float)(longlong)iVar22,0x3d23d70a,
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
      uVar18 = uVar24;
      if (uVar24 != 0) {
        uVar18 = 1;
      }
      iVar8 = 2 - uVar24;
      if (uVar18 == 0) {
        iVar8 = 1;
      }
      iVar9 = uVar24 - 1;
      iVar8 = iVar8 + iVar9;
      if (uVar18 == 0) {
        iVar9 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar8 + 0x877,unaff_r10 + iVar8 + 0x876,iVar9);
      unaff_r10[0x877] = (char)uVar2 - (char)iVar22;
      if (9 < uVar24) {
        fVar30 = 0.0;
        pbVar10 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar19 = pbVar10 + (-0x875 - (int)unaff_r10);
          fVar30 = fVar30 + (float)pbVar10[1];
          pbVar10 = pbVar10 + 1;
        } while ((int)pbVar19 < (int)uVar24);
        fVar30 = 1500.0 / (fVar30 / (float)uVar24) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar30) * (int)fVar30;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar2;
  }
  if (*unaff_r10 == '\0') {
    if (*(uint *)(unaff_r10 + 0x850) < 0xaa) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x41afede0,in_stack_00000020);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
    cVar11 = '\x01';
  }
  else {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x4196cbe4,in_stack_00000020);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar11 = '\0';
  }
  *unaff_r10 = cVar11;
LAB_0c6b2e4a:
  cVar11 = '\0';
  pcVar6 = unaff_r10 + 5;
  pcVar25 = unaff_r10 + 0x2c0;
  do {
    pcVar6 = pcVar6 + 1;
    switch(*pcVar6) {
    case '\0':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        FUN_0c6b2270();
        cVar12 = '\x01';
code_r0x0c6b30a0:
        *pcVar6 = cVar12;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar12 = *(char *)(unaff_r4 + 0x10c);
      if (cVar12 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (*(char *)(unaff_r4 + 0x148) == '\x02') {
        *pcVar6 = '\x03';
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
        if ((unaff_r10[4] == cVar11) && (unaff_r10[0xc] == '\0')) {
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
        *pcVar6 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar11 = cVar11 + '\x01';
    pcVar25 = pcVar25 + 0x28;
    unaff_r4 = unaff_r4 + 0x14;
    if (cVar11 == '\x03') {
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
        uVar18 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar16 = (float *)(unaff_r10 + 0x89c);
        if (uVar18 == 0) {
          sVar13 = *(short *)(unaff_r10 + 0x824);
          if ((sVar13 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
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
              sVar13 = sVar13 + -2;
            }
            else {
              sVar13 = sVar13 + -1;
            }
            *pfVar16 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar13;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar18;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar16 = (float)uVar18;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar18 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar2 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b2fc4:
  *pfVar7 = fVar30;
  pfVar7 = pfVar7 + 5;
  if (pfVar23 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


