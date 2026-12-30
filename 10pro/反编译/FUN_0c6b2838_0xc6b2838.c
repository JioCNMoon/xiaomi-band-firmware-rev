// FUN_0c6b2838 @ 0xc6b2838  (thumb)

undefined4 FUN_0c6b2838(void)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int *piVar8;
  byte *pbVar9;
  short *psVar10;
  char *pcVar11;
  uint uVar12;
  short *psVar13;
  float *pfVar14;
  char cVar15;
  char cVar16;
  short sVar17;
  char *pcVar18;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  undefined2 unaff_r4;
  uint uVar22;
  ushort *puVar23;
  char unaff_r5;
  byte bVar24;
  undefined2 uVar25;
  int iVar26;
  int iVar27;
  int unaff_r6;
  float *pfVar28;
  uint uVar29;
  char *pcVar30;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  char *unaff_r10;
  int unaff_r11;
  int iVar31;
  char in_ZR;
  float extraout_s0;
  float extraout_s0_00;
  int extraout_s5;
  int extraout_s6;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s8;
  float fVar32;
  float extraout_s8_00;
  float extraout_s9;
  float fVar33;
  float extraout_s9_00;
  float extraout_s9_01;
  float extraout_s10;
  float fVar34;
  float extraout_s10_00;
  float fVar35;
  undefined8 unaff_d8;
  float unaff_s18;
  ulonglong uVar36;
  undefined8 uVar37;
  int in_stack_0000000c;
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
  
  iVar5 = (unaff_r9 + 0x45d) * 2;
  in_stack_0000000c = in_stack_0000000c << 1;
  if (in_ZR != '\0') {
    in_stack_0000000c = 0;
  }
  func_0x0c4c7d80(unaff_r10 + iVar5 + unaff_r6,unaff_r10 + iVar5 + -2 + unaff_r6,in_stack_0000000c);
  unaff_r10[0x8f8] = unaff_r5;
  *(undefined2 *)(unaff_r10 + 0x8bc) = unaff_r4;
  if (9 < unaff_r9) {
    uVar12 = 0;
    iVar5 = 0;
    puVar23 = (ushort *)(unaff_r10 + 0x8ba);
    pbVar6 = (byte *)(unaff_r10 + 0x8f7);
    do {
      iVar5 = iVar5 + (uint)pbVar6[1];
      pbVar9 = pbVar6 + (-0x8f6 - (int)unaff_r10);
      puVar23 = puVar23 + 1;
      uVar12 = uVar12 + *puVar23;
      pbVar6 = pbVar6 + 1;
    } while ((int)pbVar9 < (int)unaff_r9);
    *(float *)(unaff_r10 + 0x918) = (float)(uint)(iVar5 * 1000) / (float)uVar12;
  }
  unaff_r10[0x8b4] = '\0';
  unaff_r10[0x8b5] = '\0';
  unaff_r10[0x8b6] = '\0';
  unaff_r10[0x8b7] = '\0';
  unaff_r10[0x8b8] = '\0';
  unaff_r10[0x8b9] = '\0';
  unaff_r10[0x8ba] = '\0';
  unaff_r10[0x8bb] = '\0';
  unaff_r10[0x8b0] = '\x01';
  unaff_r10[0x8b1] = '\0';
  *(undefined4 *)(unaff_r11 + -8) = unaff_r7;
  *(undefined4 *)(unaff_r11 + -4) = unaff_r8;
  in_stack_00000028 = 0.0;
  in_stack_0000002c = 0.0;
  in_stack_00000030 = 0.0;
  in_stack_0000004c = 0.0;
  in_stack_00000050 = (float)((uint)in_stack_00000050 & 0xffff0000);
  if ((byte)unaff_r10[0xb] < 3) {
    unaff_r10[0xb] = unaff_r10[0xb] + 1;
  }
  uVar22 = (uint)(byte)unaff_r10[0xb];
  uVar12 = uVar22;
  if (uVar22 != 0) {
    uVar12 = 1;
  }
  iVar5 = (2 - uVar22) * 2;
  if (uVar12 == 0) {
    iVar5 = 2;
  }
  iVar27 = (uVar22 - 1) * 2;
  if (uVar12 == 0) {
    iVar27 = 0;
  }
  iVar26 = (uVar22 + 0x155) * 2;
  func_0x0c4c7d80(unaff_r10 + iVar5 + iVar26,unaff_r10 + iVar26 + -2 + iVar5,iVar27);
  func_0x0c4c7d80(unaff_r10 + iVar26 + 6 + iVar5,unaff_r10 + iVar26 + 4 + iVar5,iVar27);
  func_0x0c4c7d80(unaff_r10 + iVar26 + 0xc + iVar5,unaff_r10 + iVar26 + 10 + iVar5,iVar27);
  sVar17 = (short)(int)((unaff_s18 * 1024.0) / 9.8);
  sVar3 = (short)(int)(((float)((ulonglong)unaff_d8 >> 0x20) * 1024.0) / 9.8);
  sVar4 = (short)(int)(((float)unaff_d8 * 1024.0) / 9.8);
  *(short *)(unaff_r10 + 0x2ac) = sVar17;
  *(short *)(unaff_r10 + 0x2b2) = sVar3;
  *(short *)(unaff_r10 + 0x2b8) = sVar4;
  in_stack_0000004c = (float)CONCAT22(sVar3,sVar17);
  in_stack_00000050 = (float)CONCAT22(in_stack_00000050._2_2_,sVar4);
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    psVar13 = (short *)&stack0x0000004c;
    pcVar11 = unaff_r10;
    do {
      pcVar18 = pcVar11 + 200;
      pcVar30 = pcVar11 + 0xcc;
      pcVar11 = pcVar11 + 0x14;
      **(float **)pcVar30 = (float)(longlong)(int)*psVar13 / **(float **)pcVar18;
      psVar13 = psVar13 + 1;
    } while (pcVar11 != unaff_r10 + 0x3c);
  }
  pcVar18 = unaff_r10 + 0xc0;
  pfVar21 = &stack0x00000028;
  psVar13 = (short *)&stack0x0000004c;
  pcVar11 = pcVar18;
  pfVar28 = pfVar21;
  do {
    pcVar30 = pcVar11 + 0x14;
    FUN_0c6a6ed4((float)(longlong)(int)*psVar13,0x3d23d70a,pcVar11,pfVar28);
    pfVar28 = pfVar28 + 1;
    psVar13 = psVar13 + 1;
    pcVar11 = pcVar30;
  } while (pcVar30 != unaff_r10 + 0xfc);
  pcVar11 = unaff_r10 + 0x172;
  uVar22 = *(int *)(unaff_r10 + 0x10) + 1;
  uVar12 = uVar22;
  if (0x33 < uVar22) {
    uVar12 = 0x34;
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
    pcVar30 = pcVar11 + uVar12 * 6 + -0x172;
    for (iVar5 = uVar12 - 1; 0 < iVar5; iVar5 = iVar5 + -1) {
      *(undefined2 *)(pcVar30 + 0x16e) = *(undefined2 *)(pcVar30 + 0x168);
      pcVar30 = pcVar30 + -6;
    }
    fVar35 = *pfVar21;
    pfVar21 = pfVar21 + 1;
    pcVar11 = pcVar11 + 2;
    *(short *)pcVar11 = (short)(int)fVar35;
  } while (pcVar11 != unaff_r10 + 0x178);
  if (uVar22 % 0xc == 0) {
    pcVar11 = unaff_r10 + 0x1a;
    piVar8 = &stack0x00000034;
    do {
      iVar5 = 0;
      pcVar30 = pcVar11 + -0x1a;
      while( true ) {
        if ((int)uVar12 <= iVar5) break;
        iVar5 = iVar5 + 1;
        *piVar8 = (int)*(short *)(pcVar30 + 0x174) + *piVar8;
        pcVar30 = pcVar30 + 6;
      }
      iVar5 = *piVar8 / (int)uVar12;
      if (iVar5 < -30000) {
        uVar25 = 0x8ad0;
      }
      else if (iVar5 < 0x7531) {
        uVar25 = (undefined2)iVar5;
      }
      else {
        uVar25 = 30000;
      }
      pcVar11 = pcVar11 + 2;
      *(undefined2 *)pcVar11 = uVar25;
      *piVar8 = iVar5;
      piVar8 = piVar8 + 1;
    } while (pcVar11 != unaff_r10 + 0x20);
    uVar36 = (ulonglong)uVar12;
    pfVar28 = (float *)(unaff_r10 + 0x24);
    iVar5 = 0;
    pfVar21 = pfVar28;
    piVar8 = &stack0x00000040;
    do {
      iVar27 = (int)(uVar36 >> 0x20);
      iVar26 = (int)uVar36;
      pfVar14 = pfVar21 + -9;
      do {
        pfVar19 = pfVar14 + 3;
        pfVar14[0xc] = pfVar14[0xf];
        pfVar14 = pfVar19;
      } while (pfVar19 != pfVar21 + 0x12);
      iVar31 = 0;
      pcVar11 = unaff_r10 + iVar5 * 2;
      while( true ) {
        iVar20 = *piVar8;
        if (iVar26 <= iVar31) break;
        iVar31 = iVar31 + 1;
        *piVar8 = ((int)*(short *)(pcVar11 + 0x174) - (&stack0x00000034)[iVar5]) *
                  ((int)*(short *)(pcVar11 + 0x174) - (&stack0x00000034)[iVar5]) + iVar20;
        pcVar11 = pcVar11 + 6;
      }
      if (iVar27 < iVar20) {
        iVar27 = iVar20;
      }
      uVar36 = FUN_0c6b2230((float)(longlong)iVar20 / (float)(longlong)iVar26,iVar26,iVar27);
      iVar26 = (int)(uVar36 >> 0x20);
      iVar27 = (int)uVar36;
      fVar35 = (extraout_s10 + extraout_s0) / extraout_s8;
      *pfVar21 = extraout_s0;
      iVar5 = iVar5 + 1;
      pfVar21[0x21] = fVar35;
      bVar1 = fVar35 < extraout_s9 == (NAN(fVar35) || NAN(extraout_s9));
      pfVar21[0x1e] = extraout_s0;
      pfVar21[0x24] =
           (float)((uint)(fVar35 != extraout_s9 && bVar1) * extraout_s6 +
                  (uint)(fVar35 == extraout_s9 || !bVar1) * extraout_s5);
      piVar8 = piVar8 + 1;
      pfVar21 = pfVar21 + 1;
    } while (iVar5 != 3);
    iVar5 = 0;
    pcVar11 = unaff_r10;
    piVar8 = (int *)&stack0x0000004c;
    do {
      iVar31 = 1;
      pcVar30 = pcVar11;
      while (iVar31 < (int)(uVar12 - 1)) {
        sVar2 = *(short *)(pcVar30 + 0x17a);
        iVar31 = iVar31 + 1;
        if (*(short *)(pcVar30 + 0x174) < sVar2) {
          if (*(short *)(pcVar30 + 0x180) < sVar2) {
LAB_0c6b2e78:
            *piVar8 = *piVar8 + 1;
          }
        }
        else if ((sVar2 < *(short *)(pcVar30 + 0x174)) && (sVar2 < *(short *)(pcVar30 + 0x180)))
        goto LAB_0c6b2e78;
        pcVar30 = pcVar30 + 6;
      }
      pcVar11 = pcVar11 + 2;
      if (iVar5 < *piVar8) {
        iVar5 = *piVar8;
      }
      piVar8 = piVar8 + 1;
    } while (pcVar11 != unaff_r10 + 6);
    if (iVar26 == 0) {
      unaff_r10[3] = '\0';
    }
    else {
      fVar35 = -1e+07;
      iVar31 = 0;
      piStack0000001c = &stack0x00000040;
      do {
        fVar32 = (float)(longlong)*piStack0000001c / (float)(longlong)iVar26;
        if (iVar5 != 0) {
          fVar32 = fVar32 - (float)(longlong)(int)(&stack0x0000004c)[iVar31] /
                            (float)(longlong)iVar5;
        }
        if ((fVar32 != fVar35 && fVar32 < fVar35 == (NAN(fVar32) || NAN(fVar35))) &&
           ((iVar26 << 2) / 5 < *piStack0000001c)) {
          unaff_r10[3] = (char)iVar31;
          fVar35 = fVar32;
        }
        iVar31 = iVar31 + 1;
        piStack0000001c = piStack0000001c + 1;
      } while (iVar31 != 3);
    }
    iVar5 = 0;
    fVar32 = 1e+08;
    fVar34 = 0.0;
    pcVar11 = unaff_r10;
    fVar35 = extraout_s7;
    fVar33 = extraout_s9;
    while (iVar5 < iVar27) {
      iVar5 = iVar5 + 1;
      uVar37 = FUN_0c6b2230((float)(longlong)
                                   ((int)*(short *)(pcVar11 + 0x178) *
                                   (int)*(short *)(pcVar11 + 0x178)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar11 + 0x176) *
                                   (int)*(short *)(pcVar11 + 0x176)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar11 + 0x174) *
                                   (int)*(short *)(pcVar11 + 0x174)) + fVar35);
      iVar27 = (int)uVar37;
      bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
      fVar34 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                      (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
      pcVar11 = (char *)((int)((ulonglong)uVar37 >> 0x20) + 6);
      fVar35 = extraout_s7_00;
      fVar32 = extraout_s8_00;
      fVar33 = extraout_s9_00;
      if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
        fVar32 = extraout_s0_00;
      }
    }
    fVar34 = fVar34 - fVar32;
    if (fVar34 < 0.0 == NAN(fVar34)) {
      iVar5 = (uint)(0.0 < fVar34 + 0.5) * (int)(fVar34 + 0.5);
    }
    else {
      iVar5 = 0;
    }
    *(int *)(unaff_r10 + 0x18) = iVar5;
    if ((0x33 < uVar22) && ((int)((uint)(fVar34 < 130.459) << 0x1f) < 0)) {
      uVar7 = 0;
      pcVar11 = unaff_r10 + 5;
      iVar5 = 0;
      pcVar30 = unaff_r10 + 0x764;
      do {
        FUN_0c6b1138();
        iVar5 = iVar5 + 1;
        pcVar11 = pcVar11 + 1;
        cVar15 = (char)uVar7;
        *pcVar11 = cVar15;
        *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
        *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        *(undefined4 *)(unaff_r10 + 0x7a4) = uVar7;
        unaff_r10[0x7a0] = cVar15;
        unaff_r10[0x818] = '\0';
        unaff_r10[0x819] = '\0';
        unaff_r10[0x81a] = '\0';
        unaff_r10[0x81b] = '\0';
        unaff_r10[0x81c] = cVar15;
        pcVar30[0] = '\0';
        pcVar30[1] = '\0';
        pcVar30[2] = '\0';
        pcVar30[3] = '\0';
        pcVar30[0xc] = -0x80;
        pcVar30[0xd] = -0x6a;
        pcVar30[0xe] = '\x18';
        pcVar30[0xf] = 'K';
        pcVar30[0x10] = '\0';
        pcVar30[0x11] = '\0';
        pcVar30[0x12] = '\0';
        pcVar30[0x13] = '\0';
        pcVar30[4] = '\0';
        pcVar30[5] = '\0';
        pcVar30[6] = '\0';
        pcVar30[7] = '\0';
        pcVar30[8] = '\0';
        pcVar30[9] = '\0';
        pcVar30[10] = '\0';
        pcVar30[0xb] = '\0';
        pcVar30 = pcVar30 + 0x14;
      } while (iVar5 != 3);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar7;
      unaff_r10[0xc] = cVar15;
      *(undefined4 *)(unaff_r10 + 0x850) = uVar7;
      unaff_r10[0x876] = cVar15;
      *(undefined4 *)(unaff_r10 + 0x854) = uVar7;
      fVar33 = extraout_s9_01;
    }
    pfVar21 = (float *)(unaff_r10 + 0x764);
    if (unaff_r10[5] == '\x01') {
      bVar24 = 0;
      pfVar14 = pfVar21;
LAB_0c6b2b04:
      iVar5 = (uint)(*pfVar14 < 0.0001) << 0x1f;
      fVar35 = *pfVar28;
      pfVar28 = pfVar28 + 1;
      if (iVar5 < 0) {
        *pfVar14 = fVar35;
      }
      fVar32 = (fVar35 - *pfVar14) + pfVar14[1];
      fVar34 = pfVar14[2] - (fVar35 - *pfVar14);
      iVar27 = (uint)(fVar32 < 0.0) << 0x1f;
      if (iVar5 < 0) {
        pfVar14[4] = fVar35;
      }
      if (iVar5 < 0) {
        pfVar14[3] = fVar35;
      }
      iVar5 = (uint)(fVar34 < 0.0) << 0x1f;
      pfVar14[1] = fVar32;
      if (iVar27 < 0) {
        pfVar14[3] = fVar35;
      }
      if (iVar27 < 0) {
        pfVar14[1] = 0.0;
      }
      pfVar14[2] = fVar34;
      if (iVar5 < 0) {
        pfVar14[2] = 0.0;
      }
      fVar32 = pfVar14[2];
      if (iVar5 < 0) {
        pfVar14[4] = fVar35;
      }
      if (((fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) ||
          (fVar32 < pfVar14[4] * 0.6 != (NAN(fVar32) || NAN(pfVar14[4] * 0.6)))) &&
         ((fVar32 = pfVar14[1], fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))
          || (fVar32 < pfVar14[3] * 1.1 != (NAN(fVar32) || NAN(pfVar14[3] * 1.1))))))
      goto LAB_0c6b2fc4;
      bVar24 = bVar24 + 1;
      if (bVar24 < 2) {
        if ((((byte)unaff_r10[4] < 3) &&
            (uVar12 = (uint)(byte)unaff_r10[3], uVar12 != (byte)unaff_r10[4])) && (uVar12 < 3)) {
          fVar32 = *(float *)(unaff_r10 + uVar12 * 0x14 + 0x768);
          if ((fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33))) &&
             (fVar32 < *(float *)(unaff_r10 + uVar12 * 0x14 + 0x774) * 0.6 ==
              (NAN(fVar32) || NAN(*(float *)(unaff_r10 + uVar12 * 0x14 + 0x774) * 0.6))))
          goto LAB_0c6b2c0c;
        }
        goto LAB_0c6b2fc4;
      }
LAB_0c6b2c0c:
      do {
        *pfVar21 = fVar35;
        pfVar21[4] = fVar35;
        pfVar21[3] = fVar35;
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
  uVar7 = FUN_0c6b1510();
  FUN_0c6b1510(uVar7,&stack0x0000004c,unaff_r10 + 0x138,unaff_r10 + 0xb4);
  fVar35 = (float)FUN_0c6b2230((float)(longlong)
                                      ((int)sVar4 * (int)sVar4 +
                                      (int)sVar17 * (int)sVar17 + (int)sVar3 * (int)sVar3));
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar35 / **(float **)(unaff_r10 + 0x830);
  }
  fVar32 = 30000.0;
  if ((fVar35 == 30000.0 || fVar35 < 30000.0 != NAN(fVar35)) &&
     (fVar32 = fVar35, (int)((uint)(fVar35 < -30000.0) << 0x1f) < 0)) {
    fVar32 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar10 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar32 + 0.5);
  psVar13 = psVar10;
  do {
    psVar13 = psVar13 + 1;
    if (0x800 < *psVar13) {
      iVar5 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar13 != (short *)(unaff_r10 + 0x874));
  iVar5 = 0xf;
LAB_0c6b2d0c:
  iVar27 = 0;
  psVar13 = psVar10 + iVar5;
  do {
    psVar10 = psVar10 + 1;
    iVar27 = iVar27 + *psVar10;
  } while (psVar10 != psVar13);
  FUN_0c6a6ed4(fVar32 - (float)(longlong)iVar27 / (float)(longlong)iVar5,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  in_stack_0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar5 = *(int *)(unaff_r10 + 0x854);
    uVar12 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar5 != 0) && (iVar5 + 5U <= uVar12)) && (uVar12 <= iVar5 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar29 = (uint)(byte)unaff_r10[0x876];
      uVar22 = uVar29;
      if (uVar29 != 0) {
        uVar22 = 1;
      }
      iVar27 = 2 - uVar29;
      if (uVar22 == 0) {
        iVar27 = 1;
      }
      iVar26 = uVar29 - 1;
      iVar27 = iVar27 + iVar26;
      if (uVar22 == 0) {
        iVar26 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar27 + 0x877,unaff_r10 + iVar27 + 0x876,iVar26);
      unaff_r10[0x877] = (char)uVar12 - (char)iVar5;
      if (9 < uVar29) {
        fVar35 = 0.0;
        pbVar6 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar9 = pbVar6 + (-0x875 - (int)unaff_r10);
          fVar35 = fVar35 + (float)pbVar6[1];
          pbVar6 = pbVar6 + 1;
        } while ((int)pbVar9 < (int)uVar29);
        fVar35 = 1500.0 / (fVar35 / (float)uVar29) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar35) * (int)fVar35;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar12;
  }
  if (*unaff_r10 == '\0') {
    if (*(uint *)(unaff_r10 + 0x850) < 0xaa) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x41afede0,pcVar18);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
    cVar15 = '\x01';
  }
  else {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x4196cbe4,pcVar18);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar15 = '\0';
  }
  *unaff_r10 = cVar15;
LAB_0c6b2e4a:
  cVar15 = '\0';
  pcVar11 = unaff_r10 + 5;
  pcVar30 = unaff_r10 + 0x2c0;
  pcVar18 = unaff_r10;
  do {
    pcVar11 = pcVar11 + 1;
    switch(*pcVar11) {
    case '\0':
      if (pcVar18[0x148] == '\x02') {
        FUN_0c6b2270();
        cVar16 = '\x01';
code_r0x0c6b30a0:
        *pcVar11 = cVar16;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar16 = pcVar18[0x10c];
      if (cVar16 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (pcVar18[0x148] == '\x02') {
        *pcVar11 = '\x03';
        FUN_0c6b10b6();
        *(undefined4 *)(pcVar30 + 0x78) = *(undefined4 *)pcVar30;
        *(undefined4 *)(pcVar30 + 0x7c) = *(undefined4 *)(pcVar30 + 4);
        *(undefined4 *)(pcVar30 + 0x80) = *(undefined4 *)(pcVar30 + 8);
        *(undefined4 *)(pcVar30 + 0x84) = *(undefined4 *)(pcVar30 + 0xc);
        *(undefined4 *)(pcVar30 + 0x88) = *(undefined4 *)(pcVar30 + 0x10);
        *(undefined4 *)(pcVar30 + 0x8c) = *(undefined4 *)(pcVar30 + 0x14);
        *(undefined4 *)(pcVar30 + 0x90) = *(undefined4 *)(pcVar30 + 0x18);
        *(undefined4 *)(pcVar30 + 0x94) = *(undefined4 *)(pcVar30 + 0x1c);
        *(undefined4 *)(pcVar30 + 0x98) = *(undefined4 *)(pcVar30 + 0x20);
        *(undefined4 *)(pcVar30 + 0x9c) = *(undefined4 *)(pcVar30 + 0x24);
        FUN_0c6b2270();
        if ((unaff_r10[4] == cVar15) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((pcVar18[0x10c] == '\x02') &&
              ((int)((uint)(*(float *)(pcVar30 + 0x10) < *(float *)(pcVar18 + 0x100)) << 0x1f) < 0))
      {
        *(float *)(pcVar30 + 0x10) = *(float *)(pcVar18 + 0x100);
        *(undefined4 *)(pcVar30 + 0x18) = *(undefined4 *)(pcVar18 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (pcVar18[0x148] == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar30,pcVar30 + 0x78);
        FUN_0c6b2270();
      }
      else if (pcVar18[0x10c] == '\x02') {
        *pcVar11 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar15 = cVar15 + '\x01';
    pcVar30 = pcVar30 + 0x28;
    pcVar18 = pcVar18 + 0x14;
    if (cVar15 == '\x03') {
      if ((unaff_r10[5] == '\x01') &&
         (0x3f < (uint)(*(int *)(unaff_r10 + 0x10) - *(int *)(unaff_r10 + 0x14)))) {
        if (unaff_r10[(byte)unaff_r10[4] + 6] == '\x03') {
          FUN_0c6b1614();
        }
        FUN_0c6b1138();
      }
      uVar12 = *(uint *)(unaff_r10 + 0x10);
      if (uVar12 == (uVar12 / 0x19) * 0x19) {
        if (*(int *)(unaff_r10 + 0x890) == 0 && *(int *)(unaff_r10 + 0x894) == 0) {
          *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
          *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        }
        uVar22 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar21 = (float *)(unaff_r10 + 0x89c);
        if (uVar22 == 0) {
          sVar17 = *(short *)(unaff_r10 + 0x824);
          if ((sVar17 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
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
              sVar17 = sVar17 + -2;
            }
            else {
              sVar17 = sVar17 + -1;
            }
            *pfVar21 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar17;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar22;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar21 = (float)uVar22;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar22 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar12 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b2fc4:
  *pfVar14 = fVar35;
  pfVar14 = pfVar14 + 5;
  if (pfVar28 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


