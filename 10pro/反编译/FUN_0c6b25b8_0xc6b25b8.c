// FUN_0c6b25b8 @ 0xc6b25b8  (thumb)

undefined4 FUN_0c6b25b8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int *piVar7;
  short *psVar8;
  char *pcVar9;
  short *psVar10;
  float *pfVar11;
  char cVar12;
  char cVar13;
  short sVar14;
  uint uVar15;
  char *pcVar16;
  float *pfVar17;
  int iVar18;
  float *pfVar19;
  byte *pbVar20;
  uint uVar21;
  int iVar22;
  ushort *puVar23;
  byte bVar24;
  undefined2 uVar25;
  int iVar26;
  int iVar27;
  float *pfVar28;
  uint uVar29;
  int unaff_r7;
  char *pcVar30;
  int unaff_r8;
  uint uVar31;
  char *unaff_r10;
  int unaff_r11;
  int iVar32;
  char in_ZR;
  float extraout_s0;
  float extraout_s0_00;
  int extraout_s5;
  int extraout_s6;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s8;
  float fVar33;
  float extraout_s8_00;
  float extraout_s9;
  float fVar34;
  float extraout_s9_00;
  float extraout_s9_01;
  float extraout_s10;
  float fVar35;
  float extraout_s10_00;
  float fVar36;
  undefined8 unaff_d8;
  float unaff_s18;
  ulonglong uVar37;
  undefined8 uVar38;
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
  
  if (in_ZR == '\0') {
    if (param_3 == unaff_r8 && param_4 == unaff_r7) {
      *(ushort *)(param_1 + 0x8b0) = *(ushort *)(param_1 + 0x8b0) + 1;
    }
    else {
      uVar15 = (*(int *)(param_1 + 0x8b8) + unaff_r7) - param_4;
      uVar21 = (uint)*(ushort *)(param_1 + 0x8b0) + *(int *)(param_1 + 0x8b4);
      *(uint *)(param_1 + 0x8b4) = uVar21;
      *(uint *)(param_1 + 0x8b8) = uVar15;
      if (999 < uVar15) {
        if ((((uVar15 < 10000) && (uVar21 < 200)) &&
            (fVar36 = (float)(longlong)(int)(uVar21 * 1000) / (float)(longlong)(int)uVar15,
            fVar36 < 22.5 == NAN(fVar36))) && (fVar36 <= 27.5)) {
          if (*(byte *)(param_1 + 0x916) < 0x1e) {
            *(byte *)(param_1 + 0x916) = *(byte *)(param_1 + 0x916) + 1;
          }
          uVar31 = (uint)*(byte *)(param_1 + 0x916);
          uVar29 = uVar31;
          if (uVar31 != 0) {
            uVar29 = 1;
          }
          iVar22 = 2 - uVar31;
          if (uVar29 == 0) {
            iVar22 = 1;
          }
          iVar26 = uVar31 - 1;
          iVar27 = iVar26;
          if (uVar29 == 0) {
            iVar27 = 0;
          }
          func_0x0c4c7d80(unaff_r10 + iVar22 + iVar26 + 0x8f8,unaff_r10 + iVar22 + iVar26 + 0x8f7,
                          iVar27);
          iVar22 = (2 - uVar31) * 2;
          if (uVar29 == 0) {
            iVar22 = 2;
          }
          iVar27 = (uVar31 + 0x45d) * 2;
          iVar26 = iVar26 * 2;
          if (uVar29 == 0) {
            iVar26 = 0;
          }
          func_0x0c4c7d80(unaff_r10 + iVar27 + iVar22,unaff_r10 + iVar27 + -2 + iVar22,iVar26);
          unaff_r10[0x8f8] = (char)uVar21;
          *(short *)(unaff_r10 + 0x8bc) = (short)uVar15;
          if (9 < uVar31) {
            uVar15 = 0;
            iVar22 = 0;
            puVar23 = (ushort *)(unaff_r10 + 0x8ba);
            pbVar5 = (byte *)(unaff_r10 + 0x8f7);
            do {
              iVar22 = iVar22 + (uint)pbVar5[1];
              pbVar20 = pbVar5 + (-0x8f6 - (int)unaff_r10);
              puVar23 = puVar23 + 1;
              uVar15 = uVar15 + *puVar23;
              pbVar5 = pbVar5 + 1;
            } while ((int)pbVar20 < (int)uVar31);
            *(float *)(unaff_r10 + 0x918) = (float)(uint)(iVar22 * 1000) / (float)uVar15;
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
    }
  }
  *(int *)(unaff_r11 + -8) = unaff_r7;
  *(int *)(unaff_r11 + -4) = unaff_r8;
  in_stack_00000028 = 0.0;
  in_stack_0000002c = 0.0;
  in_stack_00000030 = 0.0;
  in_stack_0000004c = 0.0;
  in_stack_00000050 = (float)((uint)in_stack_00000050 & 0xffff0000);
  if ((byte)unaff_r10[0xb] < 3) {
    unaff_r10[0xb] = unaff_r10[0xb] + 1;
  }
  uVar21 = (uint)(byte)unaff_r10[0xb];
  uVar15 = uVar21;
  if (uVar21 != 0) {
    uVar15 = 1;
  }
  iVar22 = (2 - uVar21) * 2;
  if (uVar15 == 0) {
    iVar22 = 2;
  }
  iVar27 = (uVar21 - 1) * 2;
  if (uVar15 == 0) {
    iVar27 = 0;
  }
  iVar26 = (uVar21 + 0x155) * 2;
  func_0x0c4c7d80(unaff_r10 + iVar22 + iVar26,unaff_r10 + iVar26 + -2 + iVar22,iVar27);
  func_0x0c4c7d80(unaff_r10 + iVar26 + 6 + iVar22,unaff_r10 + iVar26 + 4 + iVar22,iVar27);
  func_0x0c4c7d80(unaff_r10 + iVar26 + 0xc + iVar22,unaff_r10 + iVar26 + 10 + iVar22,iVar27);
  sVar14 = (short)(int)((unaff_s18 * 1024.0) / 9.8);
  sVar3 = (short)(int)(((float)((ulonglong)unaff_d8 >> 0x20) * 1024.0) / 9.8);
  sVar4 = (short)(int)(((float)unaff_d8 * 1024.0) / 9.8);
  *(short *)(unaff_r10 + 0x2ac) = sVar14;
  *(short *)(unaff_r10 + 0x2b2) = sVar3;
  *(short *)(unaff_r10 + 0x2b8) = sVar4;
  in_stack_0000004c = (float)CONCAT22(sVar3,sVar14);
  in_stack_00000050 = (float)CONCAT22(in_stack_00000050._2_2_,sVar4);
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    psVar10 = (short *)&stack0x0000004c;
    pcVar9 = unaff_r10;
    do {
      pcVar16 = pcVar9 + 200;
      pcVar30 = pcVar9 + 0xcc;
      pcVar9 = pcVar9 + 0x14;
      **(float **)pcVar30 = (float)(longlong)(int)*psVar10 / **(float **)pcVar16;
      psVar10 = psVar10 + 1;
    } while (pcVar9 != unaff_r10 + 0x3c);
  }
  pcVar16 = unaff_r10 + 0xc0;
  pfVar19 = &stack0x00000028;
  psVar10 = (short *)&stack0x0000004c;
  pcVar9 = pcVar16;
  pfVar28 = pfVar19;
  do {
    pcVar30 = pcVar9 + 0x14;
    FUN_0c6a6ed4((float)(longlong)(int)*psVar10,0x3d23d70a,pcVar9,pfVar28);
    pfVar28 = pfVar28 + 1;
    psVar10 = psVar10 + 1;
    pcVar9 = pcVar30;
  } while (pcVar30 != unaff_r10 + 0xfc);
  pcVar9 = unaff_r10 + 0x172;
  uVar21 = *(int *)(unaff_r10 + 0x10) + 1;
  uVar15 = uVar21;
  if (0x33 < uVar21) {
    uVar15 = 0x34;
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
    pcVar30 = pcVar9 + uVar15 * 6 + -0x172;
    for (iVar22 = uVar15 - 1; 0 < iVar22; iVar22 = iVar22 + -1) {
      *(undefined2 *)(pcVar30 + 0x16e) = *(undefined2 *)(pcVar30 + 0x168);
      pcVar30 = pcVar30 + -6;
    }
    fVar36 = *pfVar19;
    pfVar19 = pfVar19 + 1;
    pcVar9 = pcVar9 + 2;
    *(short *)pcVar9 = (short)(int)fVar36;
  } while (pcVar9 != unaff_r10 + 0x178);
  if (uVar21 % 0xc == 0) {
    pcVar9 = unaff_r10 + 0x1a;
    piVar7 = &stack0x00000034;
    do {
      iVar22 = 0;
      pcVar30 = pcVar9 + -0x1a;
      while( true ) {
        if ((int)uVar15 <= iVar22) break;
        iVar22 = iVar22 + 1;
        *piVar7 = (int)*(short *)(pcVar30 + 0x174) + *piVar7;
        pcVar30 = pcVar30 + 6;
      }
      iVar22 = *piVar7 / (int)uVar15;
      if (iVar22 < -30000) {
        uVar25 = 0x8ad0;
      }
      else if (iVar22 < 0x7531) {
        uVar25 = (undefined2)iVar22;
      }
      else {
        uVar25 = 30000;
      }
      pcVar9 = pcVar9 + 2;
      *(undefined2 *)pcVar9 = uVar25;
      *piVar7 = iVar22;
      piVar7 = piVar7 + 1;
    } while (pcVar9 != unaff_r10 + 0x20);
    uVar37 = (ulonglong)uVar15;
    pfVar28 = (float *)(unaff_r10 + 0x24);
    iVar22 = 0;
    pfVar19 = pfVar28;
    piVar7 = &stack0x00000040;
    do {
      iVar27 = (int)(uVar37 >> 0x20);
      iVar26 = (int)uVar37;
      pfVar11 = pfVar19 + -9;
      do {
        pfVar17 = pfVar11 + 3;
        pfVar11[0xc] = pfVar11[0xf];
        pfVar11 = pfVar17;
      } while (pfVar17 != pfVar19 + 0x12);
      iVar32 = 0;
      pcVar9 = unaff_r10 + iVar22 * 2;
      while( true ) {
        iVar18 = *piVar7;
        if (iVar26 <= iVar32) break;
        iVar32 = iVar32 + 1;
        *piVar7 = ((int)*(short *)(pcVar9 + 0x174) - (&stack0x00000034)[iVar22]) *
                  ((int)*(short *)(pcVar9 + 0x174) - (&stack0x00000034)[iVar22]) + iVar18;
        pcVar9 = pcVar9 + 6;
      }
      if (iVar27 < iVar18) {
        iVar27 = iVar18;
      }
      uVar37 = FUN_0c6b2230((float)(longlong)iVar18 / (float)(longlong)iVar26,iVar26,iVar27);
      iVar26 = (int)(uVar37 >> 0x20);
      iVar27 = (int)uVar37;
      fVar36 = (extraout_s10 + extraout_s0) / extraout_s8;
      *pfVar19 = extraout_s0;
      iVar22 = iVar22 + 1;
      pfVar19[0x21] = fVar36;
      bVar1 = fVar36 < extraout_s9 == (NAN(fVar36) || NAN(extraout_s9));
      pfVar19[0x1e] = extraout_s0;
      pfVar19[0x24] =
           (float)((uint)(fVar36 != extraout_s9 && bVar1) * extraout_s6 +
                  (uint)(fVar36 == extraout_s9 || !bVar1) * extraout_s5);
      piVar7 = piVar7 + 1;
      pfVar19 = pfVar19 + 1;
    } while (iVar22 != 3);
    iVar22 = 0;
    pcVar9 = unaff_r10;
    piVar7 = (int *)&stack0x0000004c;
    do {
      iVar32 = 1;
      pcVar30 = pcVar9;
      while (iVar32 < (int)(uVar15 - 1)) {
        sVar2 = *(short *)(pcVar30 + 0x17a);
        iVar32 = iVar32 + 1;
        if (*(short *)(pcVar30 + 0x174) < sVar2) {
          if (*(short *)(pcVar30 + 0x180) < sVar2) {
LAB_0c6b2e78:
            *piVar7 = *piVar7 + 1;
          }
        }
        else if ((sVar2 < *(short *)(pcVar30 + 0x174)) && (sVar2 < *(short *)(pcVar30 + 0x180)))
        goto LAB_0c6b2e78;
        pcVar30 = pcVar30 + 6;
      }
      pcVar9 = pcVar9 + 2;
      if (iVar22 < *piVar7) {
        iVar22 = *piVar7;
      }
      piVar7 = piVar7 + 1;
    } while (pcVar9 != unaff_r10 + 6);
    if (iVar26 == 0) {
      unaff_r10[3] = '\0';
    }
    else {
      fVar36 = -1e+07;
      iVar32 = 0;
      piStack0000001c = &stack0x00000040;
      do {
        fVar33 = (float)(longlong)*piStack0000001c / (float)(longlong)iVar26;
        if (iVar22 != 0) {
          fVar33 = fVar33 - (float)(longlong)(int)(&stack0x0000004c)[iVar32] /
                            (float)(longlong)iVar22;
        }
        if ((fVar33 != fVar36 && fVar33 < fVar36 == (NAN(fVar33) || NAN(fVar36))) &&
           ((iVar26 << 2) / 5 < *piStack0000001c)) {
          unaff_r10[3] = (char)iVar32;
          fVar36 = fVar33;
        }
        iVar32 = iVar32 + 1;
        piStack0000001c = piStack0000001c + 1;
      } while (iVar32 != 3);
    }
    iVar22 = 0;
    fVar33 = 1e+08;
    fVar35 = 0.0;
    pcVar9 = unaff_r10;
    fVar36 = extraout_s7;
    fVar34 = extraout_s9;
    while (iVar22 < iVar27) {
      iVar22 = iVar22 + 1;
      uVar38 = FUN_0c6b2230((float)(longlong)
                                   ((int)*(short *)(pcVar9 + 0x178) *
                                   (int)*(short *)(pcVar9 + 0x178)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar9 + 0x176) *
                                   (int)*(short *)(pcVar9 + 0x176)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar9 + 0x174) *
                                   (int)*(short *)(pcVar9 + 0x174)) + fVar36);
      iVar27 = (int)uVar38;
      bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
      fVar35 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                      (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
      pcVar9 = (char *)((int)((ulonglong)uVar38 >> 0x20) + 6);
      fVar36 = extraout_s7_00;
      fVar33 = extraout_s8_00;
      fVar34 = extraout_s9_00;
      if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
        fVar33 = extraout_s0_00;
      }
    }
    fVar35 = fVar35 - fVar33;
    if (fVar35 < 0.0 == NAN(fVar35)) {
      iVar22 = (uint)(0.0 < fVar35 + 0.5) * (int)(fVar35 + 0.5);
    }
    else {
      iVar22 = 0;
    }
    *(int *)(unaff_r10 + 0x18) = iVar22;
    if ((0x33 < uVar21) && ((int)((uint)(fVar35 < 130.459) << 0x1f) < 0)) {
      uVar6 = 0;
      pcVar9 = unaff_r10 + 5;
      iVar22 = 0;
      pcVar30 = unaff_r10 + 0x764;
      do {
        FUN_0c6b1138();
        iVar22 = iVar22 + 1;
        pcVar9 = pcVar9 + 1;
        cVar12 = (char)uVar6;
        *pcVar9 = cVar12;
        *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
        *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        *(undefined4 *)(unaff_r10 + 0x7a4) = uVar6;
        unaff_r10[0x7a0] = cVar12;
        unaff_r10[0x818] = '\0';
        unaff_r10[0x819] = '\0';
        unaff_r10[0x81a] = '\0';
        unaff_r10[0x81b] = '\0';
        unaff_r10[0x81c] = cVar12;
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
      } while (iVar22 != 3);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar6;
      unaff_r10[0xc] = cVar12;
      *(undefined4 *)(unaff_r10 + 0x850) = uVar6;
      unaff_r10[0x876] = cVar12;
      *(undefined4 *)(unaff_r10 + 0x854) = uVar6;
      fVar34 = extraout_s9_01;
    }
    pfVar19 = (float *)(unaff_r10 + 0x764);
    if (unaff_r10[5] == '\x01') {
      bVar24 = 0;
      pfVar11 = pfVar19;
LAB_0c6b2b04:
      iVar22 = (uint)(*pfVar11 < 0.0001) << 0x1f;
      fVar36 = *pfVar28;
      pfVar28 = pfVar28 + 1;
      if (iVar22 < 0) {
        *pfVar11 = fVar36;
      }
      fVar33 = (fVar36 - *pfVar11) + pfVar11[1];
      fVar35 = pfVar11[2] - (fVar36 - *pfVar11);
      iVar27 = (uint)(fVar33 < 0.0) << 0x1f;
      if (iVar22 < 0) {
        pfVar11[4] = fVar36;
      }
      if (iVar22 < 0) {
        pfVar11[3] = fVar36;
      }
      iVar22 = (uint)(fVar35 < 0.0) << 0x1f;
      pfVar11[1] = fVar33;
      if (iVar27 < 0) {
        pfVar11[3] = fVar36;
      }
      if (iVar27 < 0) {
        pfVar11[1] = 0.0;
      }
      pfVar11[2] = fVar35;
      if (iVar22 < 0) {
        pfVar11[2] = 0.0;
      }
      fVar33 = pfVar11[2];
      if (iVar22 < 0) {
        pfVar11[4] = fVar36;
      }
      if (((fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) ||
          (fVar33 < pfVar11[4] * 0.6 != (NAN(fVar33) || NAN(pfVar11[4] * 0.6)))) &&
         ((fVar33 = pfVar11[1], fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))
          || (fVar33 < pfVar11[3] * 1.1 != (NAN(fVar33) || NAN(pfVar11[3] * 1.1))))))
      goto LAB_0c6b2fc4;
      bVar24 = bVar24 + 1;
      if (bVar24 < 2) {
        if ((((byte)unaff_r10[4] < 3) &&
            (uVar15 = (uint)(byte)unaff_r10[3], uVar15 != (byte)unaff_r10[4])) && (uVar15 < 3)) {
          fVar33 = *(float *)(unaff_r10 + uVar15 * 0x14 + 0x768);
          if ((fVar33 != fVar34 && fVar33 < fVar34 == (NAN(fVar33) || NAN(fVar34))) &&
             (fVar33 < *(float *)(unaff_r10 + uVar15 * 0x14 + 0x774) * 0.6 ==
              (NAN(fVar33) || NAN(*(float *)(unaff_r10 + uVar15 * 0x14 + 0x774) * 0.6))))
          goto LAB_0c6b2c0c;
        }
        goto LAB_0c6b2fc4;
      }
LAB_0c6b2c0c:
      do {
        *pfVar19 = fVar36;
        pfVar19[4] = fVar36;
        pfVar19[3] = fVar36;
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
  fVar36 = (float)FUN_0c6b2230((float)(longlong)
                                      ((int)sVar4 * (int)sVar4 +
                                      (int)sVar14 * (int)sVar14 + (int)sVar3 * (int)sVar3));
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar36 / **(float **)(unaff_r10 + 0x830);
  }
  fVar33 = 30000.0;
  if ((fVar36 == 30000.0 || fVar36 < 30000.0 != NAN(fVar36)) &&
     (fVar33 = fVar36, (int)((uint)(fVar36 < -30000.0) << 0x1f) < 0)) {
    fVar33 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar8 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar33 + 0.5);
  psVar10 = psVar8;
  do {
    psVar10 = psVar10 + 1;
    if (0x800 < *psVar10) {
      iVar22 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar10 != (short *)(unaff_r10 + 0x874));
  iVar22 = 0xf;
LAB_0c6b2d0c:
  iVar27 = 0;
  psVar10 = psVar8 + iVar22;
  do {
    psVar8 = psVar8 + 1;
    iVar27 = iVar27 + *psVar8;
  } while (psVar8 != psVar10);
  FUN_0c6a6ed4(fVar33 - (float)(longlong)iVar27 / (float)(longlong)iVar22,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  in_stack_0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar22 = *(int *)(unaff_r10 + 0x854);
    uVar15 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar22 != 0) && (iVar22 + 5U <= uVar15)) && (uVar15 <= iVar22 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar29 = (uint)(byte)unaff_r10[0x876];
      uVar21 = uVar29;
      if (uVar29 != 0) {
        uVar21 = 1;
      }
      iVar27 = 2 - uVar29;
      if (uVar21 == 0) {
        iVar27 = 1;
      }
      iVar26 = uVar29 - 1;
      iVar27 = iVar27 + iVar26;
      if (uVar21 == 0) {
        iVar26 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar27 + 0x877,unaff_r10 + iVar27 + 0x876,iVar26);
      unaff_r10[0x877] = (char)uVar15 - (char)iVar22;
      if (9 < uVar29) {
        fVar36 = 0.0;
        pbVar5 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar20 = pbVar5 + (-0x875 - (int)unaff_r10);
          fVar36 = fVar36 + (float)pbVar5[1];
          pbVar5 = pbVar5 + 1;
        } while ((int)pbVar20 < (int)uVar29);
        fVar36 = 1500.0 / (fVar36 / (float)uVar29) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar36) * (int)fVar36;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar15;
  }
  if (*unaff_r10 == '\0') {
    if (*(uint *)(unaff_r10 + 0x850) < 0xaa) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x41afede0,pcVar16);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x41afede0,unaff_r10 + 0xe8);
    cVar12 = '\x01';
  }
  else {
    if (0xa9 < *(uint *)(unaff_r10 + 0x850)) goto LAB_0c6b2e4a;
    FUN_0c6a6bc0(0x4196cbe4,pcVar16);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xd4);
    FUN_0c6a6bc0(0x4196cbe4,unaff_r10 + 0xe8);
    cVar12 = '\0';
  }
  *unaff_r10 = cVar12;
LAB_0c6b2e4a:
  cVar12 = '\0';
  pcVar9 = unaff_r10 + 5;
  pcVar30 = unaff_r10 + 0x2c0;
  pcVar16 = unaff_r10;
  do {
    pcVar9 = pcVar9 + 1;
    switch(*pcVar9) {
    case '\0':
      if (pcVar16[0x148] == '\x02') {
        FUN_0c6b2270();
        cVar13 = '\x01';
code_r0x0c6b30a0:
        *pcVar9 = cVar13;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar13 = pcVar16[0x10c];
      if (cVar13 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (pcVar16[0x148] == '\x02') {
        *pcVar9 = '\x03';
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
        if ((unaff_r10[4] == cVar12) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((pcVar16[0x10c] == '\x02') &&
              ((int)((uint)(*(float *)(pcVar30 + 0x10) < *(float *)(pcVar16 + 0x100)) << 0x1f) < 0))
      {
        *(float *)(pcVar30 + 0x10) = *(float *)(pcVar16 + 0x100);
        *(undefined4 *)(pcVar30 + 0x18) = *(undefined4 *)(pcVar16 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (pcVar16[0x148] == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar30,pcVar30 + 0x78);
        FUN_0c6b2270();
      }
      else if (pcVar16[0x10c] == '\x02') {
        *pcVar9 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar12 = cVar12 + '\x01';
    pcVar30 = pcVar30 + 0x28;
    pcVar16 = pcVar16 + 0x14;
    if (cVar12 == '\x03') {
      if ((unaff_r10[5] == '\x01') &&
         (0x3f < (uint)(*(int *)(unaff_r10 + 0x10) - *(int *)(unaff_r10 + 0x14)))) {
        if (unaff_r10[(byte)unaff_r10[4] + 6] == '\x03') {
          FUN_0c6b1614();
        }
        FUN_0c6b1138();
      }
      uVar15 = *(uint *)(unaff_r10 + 0x10);
      if (uVar15 == (uVar15 / 0x19) * 0x19) {
        if (*(int *)(unaff_r10 + 0x890) == 0 && *(int *)(unaff_r10 + 0x894) == 0) {
          *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
          *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        }
        uVar21 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar19 = (float *)(unaff_r10 + 0x89c);
        if (uVar21 == 0) {
          sVar14 = *(short *)(unaff_r10 + 0x824);
          if ((sVar14 < 1) || (*(uint *)(unaff_r10 + 0x820) == 0)) {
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
              sVar14 = sVar14 + -2;
            }
            else {
              sVar14 = sVar14 + -1;
            }
            *pfVar19 = (float)*(uint *)(unaff_r10 + 0x820);
            *(short *)(unaff_r10 + 0x824) = sVar14;
          }
        }
        else {
          *(uint *)(unaff_r10 + 0x820) = uVar21;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar19 = (float)uVar21;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar21 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar15 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b2fc4:
  *pfVar11 = fVar36;
  pfVar11 = pfVar11 + 5;
  if (pfVar28 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


