// FUN_0c6b2790 @ 0xc6b2790  (thumb)

undefined4 FUN_0c6b2790(int param_1,undefined4 param_2,int param_3)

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
  short *psVar12;
  float *pfVar13;
  char cVar14;
  char cVar15;
  short sVar16;
  char *pcVar17;
  uint uVar18;
  int iVar19;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
  uint unaff_r4;
  ushort *puVar23;
  byte bVar24;
  undefined2 uVar25;
  int unaff_r5;
  uint uVar26;
  int iVar27;
  float *pfVar28;
  char *pcVar29;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar30;
  char *unaff_r10;
  int unaff_r11;
  int iVar31;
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
  
  uVar26 = unaff_r5 + param_3;
  *(uint *)(param_1 + 0x8b4) = uVar26;
  *(uint *)(param_1 + 0x8b8) = unaff_r4;
  if (999 < unaff_r4) {
    if ((((unaff_r4 < 10000) && (uVar26 < 200)) &&
        (fVar35 = (float)(longlong)(int)(uVar26 * 1000) / (float)(longlong)(int)unaff_r4,
        fVar35 < 22.5 == NAN(fVar35))) && (fVar35 <= 27.5)) {
      if (*(byte *)(param_1 + 0x916) < 0x1e) {
        *(byte *)(param_1 + 0x916) = *(byte *)(param_1 + 0x916) + 1;
      }
      uVar30 = (uint)*(byte *)(param_1 + 0x916);
      uVar18 = uVar30;
      if (uVar30 != 0) {
        uVar18 = 1;
      }
      iVar27 = 2 - uVar30;
      if (uVar18 == 0) {
        iVar27 = 1;
      }
      iVar19 = uVar30 - 1;
      iVar5 = iVar19;
      if (uVar18 == 0) {
        iVar5 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar27 + iVar19 + 0x8f8,unaff_r10 + iVar27 + iVar19 + 0x8f7,iVar5)
      ;
      iVar27 = (2 - uVar30) * 2;
      if (uVar18 == 0) {
        iVar27 = 2;
      }
      iVar5 = (uVar30 + 0x45d) * 2;
      iVar19 = iVar19 * 2;
      if (uVar18 == 0) {
        iVar19 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar5 + iVar27,unaff_r10 + iVar5 + -2 + iVar27,iVar19);
      unaff_r10[0x8f8] = (char)uVar26;
      *(short *)(unaff_r10 + 0x8bc) = (short)unaff_r4;
      if (9 < uVar30) {
        uVar26 = 0;
        iVar27 = 0;
        puVar23 = (ushort *)(unaff_r10 + 0x8ba);
        pbVar6 = (byte *)(unaff_r10 + 0x8f7);
        do {
          iVar27 = iVar27 + (uint)pbVar6[1];
          pbVar9 = pbVar6 + (-0x8f6 - (int)unaff_r10);
          puVar23 = puVar23 + 1;
          uVar26 = uVar26 + *puVar23;
          pbVar6 = pbVar6 + 1;
        } while ((int)pbVar9 < (int)uVar30);
        *(float *)(unaff_r10 + 0x918) = (float)(uint)(iVar27 * 1000) / (float)uVar26;
      }
    }
    unaff_r10[0x8b4] = '\0';
    unaff_r10[0x8b5] = '\0';
    unaff_r10[0x8b6] = '\0';
    unaff_r10[0x8b7] = '\0';
    unaff_r10[0x8b8] = '\0';
    unaff_r10[0x8b9] = '\0';
    unaff_r10[0x8ba] = '\0';
    unaff_r10[0x8bb] = '\0';
  }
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
  uVar18 = (uint)(byte)unaff_r10[0xb];
  uVar26 = uVar18;
  if (uVar18 != 0) {
    uVar26 = 1;
  }
  iVar27 = (2 - uVar18) * 2;
  if (uVar26 == 0) {
    iVar27 = 2;
  }
  iVar5 = (uVar18 - 1) * 2;
  if (uVar26 == 0) {
    iVar5 = 0;
  }
  iVar19 = (uVar18 + 0x155) * 2;
  func_0x0c4c7d80(unaff_r10 + iVar27 + iVar19,unaff_r10 + iVar19 + -2 + iVar27,iVar5);
  func_0x0c4c7d80(unaff_r10 + iVar19 + 6 + iVar27,unaff_r10 + iVar19 + 4 + iVar27,iVar5);
  func_0x0c4c7d80(unaff_r10 + iVar19 + 0xc + iVar27,unaff_r10 + iVar19 + 10 + iVar27,iVar5);
  sVar16 = (short)(int)((unaff_s18 * 1024.0) / 9.8);
  sVar3 = (short)(int)(((float)((ulonglong)unaff_d8 >> 0x20) * 1024.0) / 9.8);
  sVar4 = (short)(int)(((float)unaff_d8 * 1024.0) / 9.8);
  *(short *)(unaff_r10 + 0x2ac) = sVar16;
  *(short *)(unaff_r10 + 0x2b2) = sVar3;
  *(short *)(unaff_r10 + 0x2b8) = sVar4;
  in_stack_0000004c = (float)CONCAT22(sVar3,sVar16);
  in_stack_00000050 = (float)CONCAT22(in_stack_00000050._2_2_,sVar4);
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    psVar12 = (short *)&stack0x0000004c;
    pcVar11 = unaff_r10;
    do {
      pcVar17 = pcVar11 + 200;
      pcVar29 = pcVar11 + 0xcc;
      pcVar11 = pcVar11 + 0x14;
      **(float **)pcVar29 = (float)(longlong)(int)*psVar12 / **(float **)pcVar17;
      psVar12 = psVar12 + 1;
    } while (pcVar11 != unaff_r10 + 0x3c);
  }
  pcVar17 = unaff_r10 + 0xc0;
  pfVar22 = &stack0x00000028;
  psVar12 = (short *)&stack0x0000004c;
  pcVar11 = pcVar17;
  pfVar28 = pfVar22;
  do {
    pcVar29 = pcVar11 + 0x14;
    FUN_0c6a6ed4((float)(longlong)(int)*psVar12,0x3d23d70a,pcVar11,pfVar28);
    pfVar28 = pfVar28 + 1;
    psVar12 = psVar12 + 1;
    pcVar11 = pcVar29;
  } while (pcVar29 != unaff_r10 + 0xfc);
  pcVar11 = unaff_r10 + 0x172;
  uVar18 = *(int *)(unaff_r10 + 0x10) + 1;
  uVar26 = uVar18;
  if (0x33 < uVar18) {
    uVar26 = 0x34;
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
    pcVar29 = pcVar11 + uVar26 * 6 + -0x172;
    for (iVar27 = uVar26 - 1; 0 < iVar27; iVar27 = iVar27 + -1) {
      *(undefined2 *)(pcVar29 + 0x16e) = *(undefined2 *)(pcVar29 + 0x168);
      pcVar29 = pcVar29 + -6;
    }
    fVar35 = *pfVar22;
    pfVar22 = pfVar22 + 1;
    pcVar11 = pcVar11 + 2;
    *(short *)pcVar11 = (short)(int)fVar35;
  } while (pcVar11 != unaff_r10 + 0x178);
  if (uVar18 % 0xc == 0) {
    pcVar11 = unaff_r10 + 0x1a;
    piVar8 = &stack0x00000034;
    do {
      iVar27 = 0;
      pcVar29 = pcVar11 + -0x1a;
      while( true ) {
        if ((int)uVar26 <= iVar27) break;
        iVar27 = iVar27 + 1;
        *piVar8 = (int)*(short *)(pcVar29 + 0x174) + *piVar8;
        pcVar29 = pcVar29 + 6;
      }
      iVar27 = *piVar8 / (int)uVar26;
      if (iVar27 < -30000) {
        uVar25 = 0x8ad0;
      }
      else if (iVar27 < 0x7531) {
        uVar25 = (undefined2)iVar27;
      }
      else {
        uVar25 = 30000;
      }
      pcVar11 = pcVar11 + 2;
      *(undefined2 *)pcVar11 = uVar25;
      *piVar8 = iVar27;
      piVar8 = piVar8 + 1;
    } while (pcVar11 != unaff_r10 + 0x20);
    uVar36 = (ulonglong)uVar26;
    pfVar28 = (float *)(unaff_r10 + 0x24);
    iVar27 = 0;
    pfVar22 = pfVar28;
    piVar8 = &stack0x00000040;
    do {
      iVar5 = (int)(uVar36 >> 0x20);
      iVar19 = (int)uVar36;
      pfVar13 = pfVar22 + -9;
      do {
        pfVar20 = pfVar13 + 3;
        pfVar13[0xc] = pfVar13[0xf];
        pfVar13 = pfVar20;
      } while (pfVar20 != pfVar22 + 0x12);
      iVar31 = 0;
      pcVar11 = unaff_r10 + iVar27 * 2;
      while( true ) {
        iVar21 = *piVar8;
        if (iVar19 <= iVar31) break;
        iVar31 = iVar31 + 1;
        *piVar8 = ((int)*(short *)(pcVar11 + 0x174) - (&stack0x00000034)[iVar27]) *
                  ((int)*(short *)(pcVar11 + 0x174) - (&stack0x00000034)[iVar27]) + iVar21;
        pcVar11 = pcVar11 + 6;
      }
      if (iVar5 < iVar21) {
        iVar5 = iVar21;
      }
      uVar36 = FUN_0c6b2230((float)(longlong)iVar21 / (float)(longlong)iVar19,iVar19,iVar5);
      iVar19 = (int)(uVar36 >> 0x20);
      iVar5 = (int)uVar36;
      fVar35 = (extraout_s10 + extraout_s0) / extraout_s8;
      *pfVar22 = extraout_s0;
      iVar27 = iVar27 + 1;
      pfVar22[0x21] = fVar35;
      bVar1 = fVar35 < extraout_s9 == (NAN(fVar35) || NAN(extraout_s9));
      pfVar22[0x1e] = extraout_s0;
      pfVar22[0x24] =
           (float)((uint)(fVar35 != extraout_s9 && bVar1) * extraout_s6 +
                  (uint)(fVar35 == extraout_s9 || !bVar1) * extraout_s5);
      piVar8 = piVar8 + 1;
      pfVar22 = pfVar22 + 1;
    } while (iVar27 != 3);
    iVar27 = 0;
    pcVar11 = unaff_r10;
    piVar8 = (int *)&stack0x0000004c;
    do {
      iVar31 = 1;
      pcVar29 = pcVar11;
      while (iVar31 < (int)(uVar26 - 1)) {
        sVar2 = *(short *)(pcVar29 + 0x17a);
        iVar31 = iVar31 + 1;
        if (*(short *)(pcVar29 + 0x174) < sVar2) {
          if (*(short *)(pcVar29 + 0x180) < sVar2) {
LAB_0c6b2e78:
            *piVar8 = *piVar8 + 1;
          }
        }
        else if ((sVar2 < *(short *)(pcVar29 + 0x174)) && (sVar2 < *(short *)(pcVar29 + 0x180)))
        goto LAB_0c6b2e78;
        pcVar29 = pcVar29 + 6;
      }
      pcVar11 = pcVar11 + 2;
      if (iVar27 < *piVar8) {
        iVar27 = *piVar8;
      }
      piVar8 = piVar8 + 1;
    } while (pcVar11 != unaff_r10 + 6);
    if (iVar19 == 0) {
      unaff_r10[3] = '\0';
    }
    else {
      fVar35 = -1e+07;
      iVar31 = 0;
      piStack0000001c = &stack0x00000040;
      do {
        fVar32 = (float)(longlong)*piStack0000001c / (float)(longlong)iVar19;
        if (iVar27 != 0) {
          fVar32 = fVar32 - (float)(longlong)(int)(&stack0x0000004c)[iVar31] /
                            (float)(longlong)iVar27;
        }
        if ((fVar32 != fVar35 && fVar32 < fVar35 == (NAN(fVar32) || NAN(fVar35))) &&
           ((iVar19 << 2) / 5 < *piStack0000001c)) {
          unaff_r10[3] = (char)iVar31;
          fVar35 = fVar32;
        }
        iVar31 = iVar31 + 1;
        piStack0000001c = piStack0000001c + 1;
      } while (iVar31 != 3);
    }
    iVar27 = 0;
    fVar32 = 1e+08;
    fVar34 = 0.0;
    pcVar11 = unaff_r10;
    fVar35 = extraout_s7;
    fVar33 = extraout_s9;
    while (iVar27 < iVar5) {
      iVar27 = iVar27 + 1;
      uVar37 = FUN_0c6b2230((float)(longlong)
                                   ((int)*(short *)(pcVar11 + 0x178) *
                                   (int)*(short *)(pcVar11 + 0x178)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar11 + 0x176) *
                                   (int)*(short *)(pcVar11 + 0x176)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar11 + 0x174) *
                                   (int)*(short *)(pcVar11 + 0x174)) + fVar35);
      iVar5 = (int)uVar37;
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
      iVar27 = (uint)(0.0 < fVar34 + 0.5) * (int)(fVar34 + 0.5);
    }
    else {
      iVar27 = 0;
    }
    *(int *)(unaff_r10 + 0x18) = iVar27;
    if ((0x33 < uVar18) && ((int)((uint)(fVar34 < 130.459) << 0x1f) < 0)) {
      uVar7 = 0;
      pcVar11 = unaff_r10 + 5;
      iVar27 = 0;
      pcVar29 = unaff_r10 + 0x764;
      do {
        FUN_0c6b1138();
        iVar27 = iVar27 + 1;
        pcVar11 = pcVar11 + 1;
        cVar14 = (char)uVar7;
        *pcVar11 = cVar14;
        *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
        *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        *(undefined4 *)(unaff_r10 + 0x7a4) = uVar7;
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
      } while (iVar27 != 3);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar7;
      unaff_r10[0xc] = cVar14;
      *(undefined4 *)(unaff_r10 + 0x850) = uVar7;
      unaff_r10[0x876] = cVar14;
      *(undefined4 *)(unaff_r10 + 0x854) = uVar7;
      fVar33 = extraout_s9_01;
    }
    pfVar22 = (float *)(unaff_r10 + 0x764);
    if (unaff_r10[5] == '\x01') {
      bVar24 = 0;
      pfVar13 = pfVar22;
LAB_0c6b2b04:
      iVar27 = (uint)(*pfVar13 < 0.0001) << 0x1f;
      fVar35 = *pfVar28;
      pfVar28 = pfVar28 + 1;
      if (iVar27 < 0) {
        *pfVar13 = fVar35;
      }
      fVar32 = (fVar35 - *pfVar13) + pfVar13[1];
      fVar34 = pfVar13[2] - (fVar35 - *pfVar13);
      iVar5 = (uint)(fVar32 < 0.0) << 0x1f;
      if (iVar27 < 0) {
        pfVar13[4] = fVar35;
      }
      if (iVar27 < 0) {
        pfVar13[3] = fVar35;
      }
      iVar27 = (uint)(fVar34 < 0.0) << 0x1f;
      pfVar13[1] = fVar32;
      if (iVar5 < 0) {
        pfVar13[3] = fVar35;
      }
      if (iVar5 < 0) {
        pfVar13[1] = 0.0;
      }
      pfVar13[2] = fVar34;
      if (iVar27 < 0) {
        pfVar13[2] = 0.0;
      }
      fVar32 = pfVar13[2];
      if (iVar27 < 0) {
        pfVar13[4] = fVar35;
      }
      if (((fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) ||
          (fVar32 < pfVar13[4] * 0.6 != (NAN(fVar32) || NAN(pfVar13[4] * 0.6)))) &&
         ((fVar32 = pfVar13[1], fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))
          || (fVar32 < pfVar13[3] * 1.1 != (NAN(fVar32) || NAN(pfVar13[3] * 1.1))))))
      goto LAB_0c6b2fc4;
      bVar24 = bVar24 + 1;
      if (bVar24 < 2) {
        if ((((byte)unaff_r10[4] < 3) &&
            (uVar26 = (uint)(byte)unaff_r10[3], uVar26 != (byte)unaff_r10[4])) && (uVar26 < 3)) {
          fVar32 = *(float *)(unaff_r10 + uVar26 * 0x14 + 0x768);
          if ((fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33))) &&
             (fVar32 < *(float *)(unaff_r10 + uVar26 * 0x14 + 0x774) * 0.6 ==
              (NAN(fVar32) || NAN(*(float *)(unaff_r10 + uVar26 * 0x14 + 0x774) * 0.6))))
          goto LAB_0c6b2c0c;
        }
        goto LAB_0c6b2fc4;
      }
LAB_0c6b2c0c:
      do {
        *pfVar22 = fVar35;
        pfVar22[4] = fVar35;
        pfVar22[3] = fVar35;
        pfVar22[1] = 0.0;
        pfVar22[2] = 0.0;
        pfVar22 = pfVar22 + 5;
      } while (pfVar22 != (float *)(unaff_r10 + 0x7a0));
      FUN_0c6b1138();
      goto FUN_0c6b2c30;
    }
    do {
      *pfVar22 = 0.0;
      pfVar22[4] = 0.0;
      pfVar22[3] = 0.0;
      pfVar22[1] = 0.0;
      pfVar22[2] = 0.0;
      pfVar22 = pfVar22 + 5;
    } while (pfVar22 != (float *)(unaff_r10 + 0x7a0));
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
                                      (int)sVar16 * (int)sVar16 + (int)sVar3 * (int)sVar3));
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
  psVar12 = psVar10;
  do {
    psVar12 = psVar12 + 1;
    if (0x800 < *psVar12) {
      iVar27 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar12 != (short *)(unaff_r10 + 0x874));
  iVar27 = 0xf;
LAB_0c6b2d0c:
  iVar5 = 0;
  psVar12 = psVar10 + iVar27;
  do {
    psVar10 = psVar10 + 1;
    iVar5 = iVar5 + *psVar10;
  } while (psVar10 != psVar12);
  FUN_0c6a6ed4(fVar32 - (float)(longlong)iVar5 / (float)(longlong)iVar27,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  in_stack_0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar27 = *(int *)(unaff_r10 + 0x854);
    uVar26 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar27 != 0) && (iVar27 + 5U <= uVar26)) && (uVar26 <= iVar27 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar30 = (uint)(byte)unaff_r10[0x876];
      uVar18 = uVar30;
      if (uVar30 != 0) {
        uVar18 = 1;
      }
      iVar5 = 2 - uVar30;
      if (uVar18 == 0) {
        iVar5 = 1;
      }
      iVar19 = uVar30 - 1;
      iVar5 = iVar5 + iVar19;
      if (uVar18 == 0) {
        iVar19 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar5 + 0x877,unaff_r10 + iVar5 + 0x876,iVar19);
      unaff_r10[0x877] = (char)uVar26 - (char)iVar27;
      if (9 < uVar30) {
        fVar35 = 0.0;
        pbVar6 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar9 = pbVar6 + (-0x875 - (int)unaff_r10);
          fVar35 = fVar35 + (float)pbVar6[1];
          pbVar6 = pbVar6 + 1;
        } while ((int)pbVar9 < (int)uVar30);
        fVar35 = 1500.0 / (fVar35 / (float)uVar30) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar35) * (int)fVar35;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar26;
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
  pcVar11 = unaff_r10 + 5;
  pcVar29 = unaff_r10 + 0x2c0;
  pcVar17 = unaff_r10;
  do {
    pcVar11 = pcVar11 + 1;
    switch(*pcVar11) {
    case '\0':
      if (pcVar17[0x148] == '\x02') {
        FUN_0c6b2270();
        cVar15 = '\x01';
code_r0x0c6b30a0:
        *pcVar11 = cVar15;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar15 = pcVar17[0x10c];
      if (cVar15 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (pcVar17[0x148] == '\x02') {
        *pcVar11 = '\x03';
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
        *pcVar11 = '\x02';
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
      uVar26 = *(uint *)(unaff_r10 + 0x10);
      if (uVar26 == (uVar26 / 0x19) * 0x19) {
        if (*(int *)(unaff_r10 + 0x890) == 0 && *(int *)(unaff_r10 + 0x894) == 0) {
          *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
          *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        }
        uVar18 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar22 = (float *)(unaff_r10 + 0x89c);
        if (uVar18 == 0) {
          sVar16 = *(short *)(unaff_r10 + 0x824);
          if ((sVar16 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
            *pfVar22 = 0.0;
            unaff_r10[0x820] = '\0';
            unaff_r10[0x821] = '\0';
            unaff_r10[0x822] = '\0';
            unaff_r10[0x823] = '\0';
          }
          else if (*(uint *)(unaff_r10 + 0x18) < 0x51) {
            *pfVar22 = 0.0;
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
            *pfVar22 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar16;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar18;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar22 = (float)uVar18;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar18 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar26 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b2fc4:
  *pfVar13 = fVar35;
  pfVar13 = pfVar13 + 5;
  if (pfVar28 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


