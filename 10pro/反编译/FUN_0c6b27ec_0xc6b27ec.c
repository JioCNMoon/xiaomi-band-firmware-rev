// FUN_0c6b27ec @ 0xc6b27ec  (thumb)

undefined4 FUN_0c6b27ec(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int *piVar7;
  byte *pbVar8;
  short *psVar9;
  char *pcVar10;
  int iVar11;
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
  ushort *puVar22;
  char unaff_r5;
  byte bVar23;
  undefined2 uVar24;
  int iVar25;
  float *pfVar26;
  uint uVar27;
  char *pcVar28;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar29;
  char *unaff_r10;
  int unaff_r11;
  int iVar30;
  bool in_ZR;
  bool in_CY;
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
  uint uStack00000008;
  uint uStack0000000c;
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
  
  if (!in_CY || in_ZR) {
    *(char *)(param_1 + 0x916) = param_4 + '\x01';
  }
  uVar29 = (uint)*(byte *)(param_1 + 0x916);
  uStack00000008 = uVar29;
  if (uVar29 != 0) {
    uStack00000008 = 1;
  }
  iVar25 = 2 - uVar29;
  if (uStack00000008 == 0) {
    iVar25 = 1;
  }
  uStack0000000c = uVar29 - 1;
  iVar4 = uStack0000000c;
  if (uStack00000008 == 0) {
    iVar4 = 0;
  }
  func_0x0c4c7d80(unaff_r10 + iVar25 + uStack0000000c + 0x8f8,
                  unaff_r10 + iVar25 + uStack0000000c + 0x8f7,iVar4);
  iVar25 = (2 - uVar29) * 2;
  if (uStack00000008 == 0) {
    iVar25 = 2;
  }
  iVar4 = (uVar29 + 0x45d) * 2;
  iVar11 = uStack0000000c << 1;
  if (uStack00000008 == 0) {
    iVar11 = 0;
  }
  func_0x0c4c7d80(unaff_r10 + iVar4 + iVar25,unaff_r10 + iVar4 + -2 + iVar25,iVar11);
  unaff_r10[0x8f8] = unaff_r5;
  *(undefined2 *)(unaff_r10 + 0x8bc) = unaff_r4;
  if (9 < uVar29) {
    uVar12 = 0;
    iVar25 = 0;
    puVar22 = (ushort *)(unaff_r10 + 0x8ba);
    pbVar5 = (byte *)(unaff_r10 + 0x8f7);
    do {
      iVar25 = iVar25 + (uint)pbVar5[1];
      pbVar8 = pbVar5 + (-0x8f6 - (int)unaff_r10);
      puVar22 = puVar22 + 1;
      uVar12 = uVar12 + *puVar22;
      pbVar5 = pbVar5 + 1;
    } while ((int)pbVar8 < (int)uVar29);
    *(float *)(unaff_r10 + 0x918) = (float)(uint)(iVar25 * 1000) / (float)uVar12;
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
  uVar12 = (uint)(byte)unaff_r10[0xb];
  uVar29 = uVar12;
  if (uVar12 != 0) {
    uVar29 = 1;
  }
  iVar25 = (2 - uVar12) * 2;
  if (uVar29 == 0) {
    iVar25 = 2;
  }
  iVar4 = (uVar12 - 1) * 2;
  if (uVar29 == 0) {
    iVar4 = 0;
  }
  iVar11 = (uVar12 + 0x155) * 2;
  func_0x0c4c7d80(unaff_r10 + iVar25 + iVar11,unaff_r10 + iVar11 + -2 + iVar25,iVar4);
  func_0x0c4c7d80(unaff_r10 + iVar11 + 6 + iVar25,unaff_r10 + iVar11 + 4 + iVar25,iVar4);
  func_0x0c4c7d80(unaff_r10 + iVar11 + 0xc + iVar25,unaff_r10 + iVar11 + 10 + iVar25,iVar4);
  sVar17 = (short)(int)((unaff_s18 * 1024.0) / 9.8);
  sVar2 = (short)(int)(((float)((ulonglong)unaff_d8 >> 0x20) * 1024.0) / 9.8);
  uStack00000008 = (uint)sVar2;
  sVar3 = (short)(int)(((float)unaff_d8 * 1024.0) / 9.8);
  *(short *)(unaff_r10 + 0x2ac) = sVar17;
  *(short *)(unaff_r10 + 0x2b2) = sVar2;
  *(short *)(unaff_r10 + 0x2b8) = sVar3;
  in_stack_0000004c = (float)CONCAT22(sVar2,sVar17);
  in_stack_00000050 = (float)CONCAT22(in_stack_00000050._2_2_,sVar3);
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    psVar13 = (short *)&stack0x0000004c;
    pcVar10 = unaff_r10;
    do {
      pcVar18 = pcVar10 + 200;
      pcVar28 = pcVar10 + 0xcc;
      pcVar10 = pcVar10 + 0x14;
      **(float **)pcVar28 = (float)(longlong)(int)*psVar13 / **(float **)pcVar18;
      psVar13 = psVar13 + 1;
    } while (pcVar10 != unaff_r10 + 0x3c);
  }
  pcVar18 = unaff_r10 + 0xc0;
  pfVar21 = &stack0x00000028;
  psVar13 = (short *)&stack0x0000004c;
  pcVar10 = pcVar18;
  pfVar26 = pfVar21;
  do {
    pcVar28 = pcVar10 + 0x14;
    FUN_0c6a6ed4((float)(longlong)(int)*psVar13,0x3d23d70a,pcVar10,pfVar26);
    pfVar26 = pfVar26 + 1;
    psVar13 = psVar13 + 1;
    pcVar10 = pcVar28;
  } while (pcVar28 != unaff_r10 + 0xfc);
  pcVar10 = unaff_r10 + 0x172;
  uStack0000000c = *(int *)(unaff_r10 + 0x10) + 1;
  uVar29 = uStack0000000c;
  if (0x33 < uStack0000000c) {
    uVar29 = 0x34;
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
    pcVar28 = pcVar10 + uVar29 * 6 + -0x172;
    for (iVar25 = uVar29 - 1; 0 < iVar25; iVar25 = iVar25 + -1) {
      *(undefined2 *)(pcVar28 + 0x16e) = *(undefined2 *)(pcVar28 + 0x168);
      pcVar28 = pcVar28 + -6;
    }
    fVar34 = *pfVar21;
    pfVar21 = pfVar21 + 1;
    pcVar10 = pcVar10 + 2;
    *(short *)pcVar10 = (short)(int)fVar34;
  } while (pcVar10 != unaff_r10 + 0x178);
  if (uStack0000000c % 0xc == 0) {
    pcVar10 = unaff_r10 + 0x1a;
    piVar7 = &stack0x00000034;
    do {
      iVar25 = 0;
      pcVar28 = pcVar10 + -0x1a;
      while( true ) {
        if ((int)uVar29 <= iVar25) break;
        iVar25 = iVar25 + 1;
        *piVar7 = (int)*(short *)(pcVar28 + 0x174) + *piVar7;
        pcVar28 = pcVar28 + 6;
      }
      iVar25 = *piVar7 / (int)uVar29;
      if (iVar25 < -30000) {
        uVar24 = 0x8ad0;
      }
      else if (iVar25 < 0x7531) {
        uVar24 = (undefined2)iVar25;
      }
      else {
        uVar24 = 30000;
      }
      pcVar10 = pcVar10 + 2;
      *(undefined2 *)pcVar10 = uVar24;
      *piVar7 = iVar25;
      piVar7 = piVar7 + 1;
    } while (pcVar10 != unaff_r10 + 0x20);
    uVar35 = (ulonglong)uVar29;
    pfVar26 = (float *)(unaff_r10 + 0x24);
    iVar25 = 0;
    pfVar21 = pfVar26;
    piVar7 = &stack0x00000040;
    do {
      iVar4 = (int)(uVar35 >> 0x20);
      iVar11 = (int)uVar35;
      pfVar14 = pfVar21 + -9;
      do {
        pfVar19 = pfVar14 + 3;
        pfVar14[0xc] = pfVar14[0xf];
        pfVar14 = pfVar19;
      } while (pfVar19 != pfVar21 + 0x12);
      iVar30 = 0;
      pcVar10 = unaff_r10 + iVar25 * 2;
      while( true ) {
        iVar20 = *piVar7;
        if (iVar11 <= iVar30) break;
        iVar30 = iVar30 + 1;
        *piVar7 = ((int)*(short *)(pcVar10 + 0x174) - (&stack0x00000034)[iVar25]) *
                  ((int)*(short *)(pcVar10 + 0x174) - (&stack0x00000034)[iVar25]) + iVar20;
        pcVar10 = pcVar10 + 6;
      }
      if (iVar4 < iVar20) {
        iVar4 = iVar20;
      }
      uVar35 = FUN_0c6b2230((float)(longlong)iVar20 / (float)(longlong)iVar11,iVar11,iVar4);
      iVar11 = (int)(uVar35 >> 0x20);
      iVar4 = (int)uVar35;
      fVar34 = (extraout_s10 + extraout_s0) / extraout_s8;
      *pfVar21 = extraout_s0;
      iVar25 = iVar25 + 1;
      pfVar21[0x21] = fVar34;
      bVar1 = fVar34 < extraout_s9 == (NAN(fVar34) || NAN(extraout_s9));
      pfVar21[0x1e] = extraout_s0;
      pfVar21[0x24] =
           (float)((uint)(fVar34 != extraout_s9 && bVar1) * extraout_s6 +
                  (uint)(fVar34 == extraout_s9 || !bVar1) * extraout_s5);
      piVar7 = piVar7 + 1;
      pfVar21 = pfVar21 + 1;
    } while (iVar25 != 3);
    iVar25 = 0;
    pcVar10 = unaff_r10;
    piVar7 = (int *)&stack0x0000004c;
    do {
      iVar30 = 1;
      pcVar28 = pcVar10;
      while (iVar30 < (int)(uVar29 - 1)) {
        sVar2 = *(short *)(pcVar28 + 0x17a);
        iVar30 = iVar30 + 1;
        if (*(short *)(pcVar28 + 0x174) < sVar2) {
          if (*(short *)(pcVar28 + 0x180) < sVar2) {
LAB_0c6b2e78:
            *piVar7 = *piVar7 + 1;
          }
        }
        else if ((sVar2 < *(short *)(pcVar28 + 0x174)) && (sVar2 < *(short *)(pcVar28 + 0x180)))
        goto LAB_0c6b2e78;
        pcVar28 = pcVar28 + 6;
      }
      pcVar10 = pcVar10 + 2;
      if (iVar25 < *piVar7) {
        iVar25 = *piVar7;
      }
      piVar7 = piVar7 + 1;
    } while (pcVar10 != unaff_r10 + 6);
    if (iVar11 == 0) {
      unaff_r10[3] = '\0';
    }
    else {
      fVar34 = -1e+07;
      iVar30 = 0;
      piStack0000001c = &stack0x00000040;
      do {
        fVar31 = (float)(longlong)*piStack0000001c / (float)(longlong)iVar11;
        if (iVar25 != 0) {
          fVar31 = fVar31 - (float)(longlong)(int)(&stack0x0000004c)[iVar30] /
                            (float)(longlong)iVar25;
        }
        if ((fVar31 != fVar34 && fVar31 < fVar34 == (NAN(fVar31) || NAN(fVar34))) &&
           ((iVar11 << 2) / 5 < *piStack0000001c)) {
          unaff_r10[3] = (char)iVar30;
          fVar34 = fVar31;
        }
        iVar30 = iVar30 + 1;
        piStack0000001c = piStack0000001c + 1;
      } while (iVar30 != 3);
    }
    iVar25 = 0;
    fVar31 = 1e+08;
    fVar33 = 0.0;
    pcVar10 = unaff_r10;
    fVar34 = extraout_s7;
    fVar32 = extraout_s9;
    while (iVar25 < iVar4) {
      iVar25 = iVar25 + 1;
      uVar36 = FUN_0c6b2230((float)(longlong)
                                   ((int)*(short *)(pcVar10 + 0x178) *
                                   (int)*(short *)(pcVar10 + 0x178)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar10 + 0x176) *
                                   (int)*(short *)(pcVar10 + 0x176)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar10 + 0x174) *
                                   (int)*(short *)(pcVar10 + 0x174)) + fVar34);
      iVar4 = (int)uVar36;
      bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
      fVar33 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                      (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
      pcVar10 = (char *)((int)((ulonglong)uVar36 >> 0x20) + 6);
      fVar34 = extraout_s7_00;
      fVar31 = extraout_s8_00;
      fVar32 = extraout_s9_00;
      if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
        fVar31 = extraout_s0_00;
      }
    }
    fVar33 = fVar33 - fVar31;
    if (fVar33 < 0.0 == NAN(fVar33)) {
      iVar25 = (uint)(0.0 < fVar33 + 0.5) * (int)(fVar33 + 0.5);
    }
    else {
      iVar25 = 0;
    }
    *(int *)(unaff_r10 + 0x18) = iVar25;
    if ((0x33 < uStack0000000c) && ((int)((uint)(fVar33 < 130.459) << 0x1f) < 0)) {
      uVar6 = 0;
      pcVar10 = unaff_r10 + 5;
      iVar25 = 0;
      pcVar28 = unaff_r10 + 0x764;
      do {
        FUN_0c6b1138();
        iVar25 = iVar25 + 1;
        pcVar10 = pcVar10 + 1;
        cVar15 = (char)uVar6;
        *pcVar10 = cVar15;
        *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
        *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        *(undefined4 *)(unaff_r10 + 0x7a4) = uVar6;
        unaff_r10[0x7a0] = cVar15;
        unaff_r10[0x818] = '\0';
        unaff_r10[0x819] = '\0';
        unaff_r10[0x81a] = '\0';
        unaff_r10[0x81b] = '\0';
        unaff_r10[0x81c] = cVar15;
        pcVar28[0] = '\0';
        pcVar28[1] = '\0';
        pcVar28[2] = '\0';
        pcVar28[3] = '\0';
        pcVar28[0xc] = -0x80;
        pcVar28[0xd] = -0x6a;
        pcVar28[0xe] = '\x18';
        pcVar28[0xf] = 'K';
        pcVar28[0x10] = '\0';
        pcVar28[0x11] = '\0';
        pcVar28[0x12] = '\0';
        pcVar28[0x13] = '\0';
        pcVar28[4] = '\0';
        pcVar28[5] = '\0';
        pcVar28[6] = '\0';
        pcVar28[7] = '\0';
        pcVar28[8] = '\0';
        pcVar28[9] = '\0';
        pcVar28[10] = '\0';
        pcVar28[0xb] = '\0';
        pcVar28 = pcVar28 + 0x14;
      } while (iVar25 != 3);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar6;
      unaff_r10[0xc] = cVar15;
      *(undefined4 *)(unaff_r10 + 0x850) = uVar6;
      unaff_r10[0x876] = cVar15;
      *(undefined4 *)(unaff_r10 + 0x854) = uVar6;
      fVar32 = extraout_s9_01;
    }
    pfVar21 = (float *)(unaff_r10 + 0x764);
    if (unaff_r10[5] == '\x01') {
      bVar23 = 0;
      pfVar14 = pfVar21;
LAB_0c6b2b04:
      iVar25 = (uint)(*pfVar14 < 0.0001) << 0x1f;
      fVar34 = *pfVar26;
      pfVar26 = pfVar26 + 1;
      if (iVar25 < 0) {
        *pfVar14 = fVar34;
      }
      fVar31 = (fVar34 - *pfVar14) + pfVar14[1];
      fVar33 = pfVar14[2] - (fVar34 - *pfVar14);
      iVar4 = (uint)(fVar31 < 0.0) << 0x1f;
      if (iVar25 < 0) {
        pfVar14[4] = fVar34;
      }
      if (iVar25 < 0) {
        pfVar14[3] = fVar34;
      }
      iVar25 = (uint)(fVar33 < 0.0) << 0x1f;
      pfVar14[1] = fVar31;
      if (iVar4 < 0) {
        pfVar14[3] = fVar34;
      }
      if (iVar4 < 0) {
        pfVar14[1] = 0.0;
      }
      pfVar14[2] = fVar33;
      if (iVar25 < 0) {
        pfVar14[2] = 0.0;
      }
      fVar31 = pfVar14[2];
      if (iVar25 < 0) {
        pfVar14[4] = fVar34;
      }
      if (((fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) ||
          (fVar31 < pfVar14[4] * 0.6 != (NAN(fVar31) || NAN(pfVar14[4] * 0.6)))) &&
         ((fVar31 = pfVar14[1], fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))
          || (fVar31 < pfVar14[3] * 1.1 != (NAN(fVar31) || NAN(pfVar14[3] * 1.1))))))
      goto LAB_0c6b2fc4;
      bVar23 = bVar23 + 1;
      if (bVar23 < 2) {
        if ((((byte)unaff_r10[4] < 3) &&
            (uVar29 = (uint)(byte)unaff_r10[3], uVar29 != (byte)unaff_r10[4])) && (uVar29 < 3)) {
          fVar31 = *(float *)(unaff_r10 + uVar29 * 0x14 + 0x768);
          if ((fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32))) &&
             (fVar31 < *(float *)(unaff_r10 + uVar29 * 0x14 + 0x774) * 0.6 ==
              (NAN(fVar31) || NAN(*(float *)(unaff_r10 + uVar29 * 0x14 + 0x774) * 0.6))))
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
                                      (int)((int)sVar3 * (int)sVar3 +
                                           (int)sVar17 * (int)sVar17 +
                                           uStack00000008 * uStack00000008));
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar34 / **(float **)(unaff_r10 + 0x830);
  }
  fVar31 = 30000.0;
  if ((fVar34 == 30000.0 || fVar34 < 30000.0 != NAN(fVar34)) &&
     (fVar31 = fVar34, (int)((uint)(fVar34 < -30000.0) << 0x1f) < 0)) {
    fVar31 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar9 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar31 + 0.5);
  psVar13 = psVar9;
  do {
    psVar13 = psVar13 + 1;
    if (0x800 < *psVar13) {
      iVar25 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar13 != (short *)(unaff_r10 + 0x874));
  iVar25 = 0xf;
LAB_0c6b2d0c:
  iVar4 = 0;
  psVar13 = psVar9 + iVar25;
  do {
    psVar9 = psVar9 + 1;
    iVar4 = iVar4 + *psVar9;
  } while (psVar9 != psVar13);
  FUN_0c6a6ed4(fVar31 - (float)(longlong)iVar4 / (float)(longlong)iVar25,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  in_stack_0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar25 = *(int *)(unaff_r10 + 0x854);
    uVar29 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar25 != 0) && (iVar25 + 5U <= uVar29)) && (uVar29 <= iVar25 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar27 = (uint)(byte)unaff_r10[0x876];
      uVar12 = uVar27;
      if (uVar27 != 0) {
        uVar12 = 1;
      }
      iVar4 = 2 - uVar27;
      if (uVar12 == 0) {
        iVar4 = 1;
      }
      iVar11 = uVar27 - 1;
      iVar4 = iVar4 + iVar11;
      if (uVar12 == 0) {
        iVar11 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar4 + 0x877,unaff_r10 + iVar4 + 0x876,iVar11);
      unaff_r10[0x877] = (char)uVar29 - (char)iVar25;
      if (9 < uVar27) {
        fVar34 = 0.0;
        pbVar5 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar8 = pbVar5 + (-0x875 - (int)unaff_r10);
          fVar34 = fVar34 + (float)pbVar5[1];
          pbVar5 = pbVar5 + 1;
        } while ((int)pbVar8 < (int)uVar27);
        fVar34 = 1500.0 / (fVar34 / (float)uVar27) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar34) * (int)fVar34;
      }
    }
    *(uint *)(unaff_r10 + 0x854) = uVar29;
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
  pcVar10 = unaff_r10 + 5;
  pcVar28 = unaff_r10 + 0x2c0;
  pcVar18 = unaff_r10;
  do {
    pcVar10 = pcVar10 + 1;
    switch(*pcVar10) {
    case '\0':
      if (pcVar18[0x148] == '\x02') {
        FUN_0c6b2270();
        cVar16 = '\x01';
code_r0x0c6b30a0:
        *pcVar10 = cVar16;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar16 = pcVar18[0x10c];
      if (cVar16 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (pcVar18[0x148] == '\x02') {
        *pcVar10 = '\x03';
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
        if ((unaff_r10[4] == cVar15) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((pcVar18[0x10c] == '\x02') &&
              ((int)((uint)(*(float *)(pcVar28 + 0x10) < *(float *)(pcVar18 + 0x100)) << 0x1f) < 0))
      {
        *(float *)(pcVar28 + 0x10) = *(float *)(pcVar18 + 0x100);
        *(undefined4 *)(pcVar28 + 0x18) = *(undefined4 *)(pcVar18 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (pcVar18[0x148] == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar28,pcVar28 + 0x78);
        FUN_0c6b2270();
      }
      else if (pcVar18[0x10c] == '\x02') {
        *pcVar10 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar15 = cVar15 + '\x01';
    pcVar28 = pcVar28 + 0x28;
    pcVar18 = pcVar18 + 0x14;
    if (cVar15 == '\x03') {
      if ((unaff_r10[5] == '\x01') &&
         (0x3f < (uint)(*(int *)(unaff_r10 + 0x10) - *(int *)(unaff_r10 + 0x14)))) {
        if (unaff_r10[(byte)unaff_r10[4] + 6] == '\x03') {
          FUN_0c6b1614();
        }
        FUN_0c6b1138();
      }
      uVar29 = *(uint *)(unaff_r10 + 0x10);
      if (uVar29 == (uVar29 / 0x19) * 0x19) {
        if (*(int *)(unaff_r10 + 0x890) == 0 && *(int *)(unaff_r10 + 0x894) == 0) {
          *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
          *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        }
        uVar12 = *(uint *)(unaff_r10 + 0x7a4);
        pfVar21 = (float *)(unaff_r10 + 0x89c);
        if (uVar12 == 0) {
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
          *(uint *)(unaff_r10 + 0x820) = uVar12;
          unaff_r10[0x824] = 'd';
          unaff_r10[0x825] = '\0';
          *pfVar21 = (float)uVar12;
          *(float *)(unaff_r10 + 0x8a0) =
               (float)(byte)unaff_r10[0x91c] * ((float)uVar12 * 0.0030924 + 0.0463867);
        }
      }
      *(uint *)(unaff_r10 + 0x10) = uVar29 + 1;
      return 0;
    }
  } while( true );
LAB_0c6b2fc4:
  *pfVar14 = fVar34;
  pfVar14 = pfVar14 + 5;
  if (pfVar26 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


