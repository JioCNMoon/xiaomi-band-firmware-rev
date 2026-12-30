// FUN_0c6b2884 @ 0xc6b2884  (thumb)

undefined4 FUN_0c6b2884(byte *param_1,byte *param_2,uint param_3,int param_4)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  int *piVar6;
  short *psVar7;
  char *pcVar8;
  short *psVar9;
  float *pfVar10;
  byte *pbVar11;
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
  ushort *unaff_r4;
  byte bVar23;
  undefined2 uVar24;
  int iVar25;
  int iVar26;
  float *pfVar27;
  uint uVar28;
  char *pcVar29;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  char *unaff_r10;
  int unaff_r11;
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
  float fStack00000028;
  float fStack0000002c;
  float fStack00000030;
  int in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  int in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  float fStack0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  
  while( true ) {
    unaff_r4 = unaff_r4 + 1;
    param_3 = param_3 + *unaff_r4;
    if (unaff_r9 <= (int)param_2) break;
    param_4 = param_4 + (uint)param_1[1];
    param_2 = param_1 + (-0x8f6 - (int)unaff_r10);
    param_1 = param_1 + 1;
  }
  *(float *)(unaff_r10 + 0x918) = (float)(uint)(param_4 * 1000) / (float)param_3;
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
  fStack00000028 = 0.0;
  fStack0000002c = 0.0;
  fStack00000030 = 0.0;
  fStack0000004c = 0.0;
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
  iVar26 = (uVar21 - 1) * 2;
  if (uVar15 == 0) {
    iVar26 = 0;
  }
  iVar25 = (uVar21 + 0x155) * 2;
  func_0x0c4c7d80(unaff_r10 + iVar22 + iVar25,unaff_r10 + iVar25 + -2 + iVar22,iVar26);
  func_0x0c4c7d80(unaff_r10 + iVar25 + 6 + iVar22,unaff_r10 + iVar25 + 4 + iVar22,iVar26);
  func_0x0c4c7d80(unaff_r10 + iVar25 + 0xc + iVar22,unaff_r10 + iVar25 + 10 + iVar22,iVar26);
  sVar14 = (short)(int)((unaff_s18 * 1024.0) / 9.8);
  sVar3 = (short)(int)(((float)((ulonglong)unaff_d8 >> 0x20) * 1024.0) / 9.8);
  sVar4 = (short)(int)(((float)unaff_d8 * 1024.0) / 9.8);
  *(short *)(unaff_r10 + 0x2ac) = sVar14;
  *(short *)(unaff_r10 + 0x2b2) = sVar3;
  *(short *)(unaff_r10 + 0x2b8) = sVar4;
  fStack0000004c = (float)CONCAT22(sVar3,sVar14);
  in_stack_00000050 = (float)CONCAT22(in_stack_00000050._2_2_,sVar4);
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    psVar9 = (short *)&stack0x0000004c;
    pcVar8 = unaff_r10;
    do {
      pcVar16 = pcVar8 + 200;
      pcVar29 = pcVar8 + 0xcc;
      pcVar8 = pcVar8 + 0x14;
      **(float **)pcVar29 = (float)(longlong)(int)*psVar9 / **(float **)pcVar16;
      psVar9 = psVar9 + 1;
    } while (pcVar8 != unaff_r10 + 0x3c);
  }
  pcVar16 = unaff_r10 + 0xc0;
  pfVar19 = &stack0x00000028;
  psVar9 = (short *)&stack0x0000004c;
  pcVar8 = pcVar16;
  pfVar27 = pfVar19;
  do {
    pcVar29 = pcVar8 + 0x14;
    FUN_0c6a6ed4((float)(longlong)(int)*psVar9,0x3d23d70a,pcVar8,pfVar27);
    pfVar27 = pfVar27 + 1;
    psVar9 = psVar9 + 1;
    pcVar8 = pcVar29;
  } while (pcVar29 != unaff_r10 + 0xfc);
  pcVar8 = unaff_r10 + 0x172;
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
  fStack0000004c = 0.0;
  in_stack_00000050 = 0.0;
  in_stack_00000054 = 0.0;
  do {
    pcVar29 = pcVar8 + uVar15 * 6 + -0x172;
    for (iVar22 = uVar15 - 1; 0 < iVar22; iVar22 = iVar22 + -1) {
      *(undefined2 *)(pcVar29 + 0x16e) = *(undefined2 *)(pcVar29 + 0x168);
      pcVar29 = pcVar29 + -6;
    }
    fVar34 = *pfVar19;
    pfVar19 = pfVar19 + 1;
    pcVar8 = pcVar8 + 2;
    *(short *)pcVar8 = (short)(int)fVar34;
  } while (pcVar8 != unaff_r10 + 0x178);
  if (uVar21 % 0xc == 0) {
    pcVar8 = unaff_r10 + 0x1a;
    piVar6 = &stack0x00000034;
    do {
      iVar22 = 0;
      pcVar29 = pcVar8 + -0x1a;
      while( true ) {
        if ((int)uVar15 <= iVar22) break;
        iVar22 = iVar22 + 1;
        *piVar6 = (int)*(short *)(pcVar29 + 0x174) + *piVar6;
        pcVar29 = pcVar29 + 6;
      }
      iVar22 = *piVar6 / (int)uVar15;
      if (iVar22 < -30000) {
        uVar24 = 0x8ad0;
      }
      else if (iVar22 < 0x7531) {
        uVar24 = (undefined2)iVar22;
      }
      else {
        uVar24 = 30000;
      }
      pcVar8 = pcVar8 + 2;
      *(undefined2 *)pcVar8 = uVar24;
      *piVar6 = iVar22;
      piVar6 = piVar6 + 1;
    } while (pcVar8 != unaff_r10 + 0x20);
    uVar35 = (ulonglong)uVar15;
    pfVar27 = (float *)(unaff_r10 + 0x24);
    iVar22 = 0;
    pfVar19 = pfVar27;
    piVar6 = &stack0x00000040;
    do {
      iVar26 = (int)(uVar35 >> 0x20);
      iVar25 = (int)uVar35;
      pfVar10 = pfVar19 + -9;
      do {
        pfVar17 = pfVar10 + 3;
        pfVar10[0xc] = pfVar10[0xf];
        pfVar10 = pfVar17;
      } while (pfVar17 != pfVar19 + 0x12);
      iVar30 = 0;
      pcVar8 = unaff_r10 + iVar22 * 2;
      while( true ) {
        iVar18 = *piVar6;
        if (iVar25 <= iVar30) break;
        iVar30 = iVar30 + 1;
        *piVar6 = ((int)*(short *)(pcVar8 + 0x174) - (&stack0x00000034)[iVar22]) *
                  ((int)*(short *)(pcVar8 + 0x174) - (&stack0x00000034)[iVar22]) + iVar18;
        pcVar8 = pcVar8 + 6;
      }
      if (iVar26 < iVar18) {
        iVar26 = iVar18;
      }
      uVar35 = FUN_0c6b2230((float)(longlong)iVar18 / (float)(longlong)iVar25,iVar25,iVar26);
      iVar25 = (int)(uVar35 >> 0x20);
      iVar26 = (int)uVar35;
      fVar34 = (extraout_s10 + extraout_s0) / extraout_s8;
      *pfVar19 = extraout_s0;
      iVar22 = iVar22 + 1;
      pfVar19[0x21] = fVar34;
      bVar1 = fVar34 < extraout_s9 == (NAN(fVar34) || NAN(extraout_s9));
      pfVar19[0x1e] = extraout_s0;
      pfVar19[0x24] =
           (float)((uint)(fVar34 != extraout_s9 && bVar1) * extraout_s6 +
                  (uint)(fVar34 == extraout_s9 || !bVar1) * extraout_s5);
      piVar6 = piVar6 + 1;
      pfVar19 = pfVar19 + 1;
    } while (iVar22 != 3);
    iVar22 = 0;
    pcVar8 = unaff_r10;
    piVar6 = (int *)&stack0x0000004c;
    do {
      iVar30 = 1;
      pcVar29 = pcVar8;
      while (iVar30 < (int)(uVar15 - 1)) {
        sVar2 = *(short *)(pcVar29 + 0x17a);
        iVar30 = iVar30 + 1;
        if (*(short *)(pcVar29 + 0x174) < sVar2) {
          if (*(short *)(pcVar29 + 0x180) < sVar2) {
LAB_0c6b2e78:
            *piVar6 = *piVar6 + 1;
          }
        }
        else if ((sVar2 < *(short *)(pcVar29 + 0x174)) && (sVar2 < *(short *)(pcVar29 + 0x180)))
        goto LAB_0c6b2e78;
        pcVar29 = pcVar29 + 6;
      }
      pcVar8 = pcVar8 + 2;
      if (iVar22 < *piVar6) {
        iVar22 = *piVar6;
      }
      piVar6 = piVar6 + 1;
    } while (pcVar8 != unaff_r10 + 6);
    if (iVar25 == 0) {
      unaff_r10[3] = '\0';
    }
    else {
      fVar34 = -1e+07;
      iVar30 = 0;
      piStack0000001c = &stack0x00000040;
      do {
        fVar31 = (float)(longlong)*piStack0000001c / (float)(longlong)iVar25;
        if (iVar22 != 0) {
          fVar31 = fVar31 - (float)(longlong)*(int *)((int)&stack0x0000004c + iVar30 * 4) /
                            (float)(longlong)iVar22;
        }
        if ((fVar31 != fVar34 && fVar31 < fVar34 == (NAN(fVar31) || NAN(fVar34))) &&
           ((iVar25 << 2) / 5 < *piStack0000001c)) {
          unaff_r10[3] = (char)iVar30;
          fVar34 = fVar31;
        }
        iVar30 = iVar30 + 1;
        piStack0000001c = piStack0000001c + 1;
      } while (iVar30 != 3);
    }
    iVar22 = 0;
    fVar31 = 1e+08;
    fVar33 = 0.0;
    pcVar8 = unaff_r10;
    fVar34 = extraout_s7;
    fVar32 = extraout_s9;
    while (iVar22 < iVar26) {
      iVar22 = iVar22 + 1;
      uVar36 = FUN_0c6b2230((float)(longlong)
                                   ((int)*(short *)(pcVar8 + 0x178) *
                                   (int)*(short *)(pcVar8 + 0x178)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar8 + 0x176) *
                                   (int)*(short *)(pcVar8 + 0x176)) +
                            (float)(longlong)
                                   ((int)*(short *)(pcVar8 + 0x174) *
                                   (int)*(short *)(pcVar8 + 0x174)) + fVar34);
      iVar26 = (int)uVar36;
      bVar1 = extraout_s0_00 < extraout_s10_00 == (NAN(extraout_s0_00) || NAN(extraout_s10_00));
      fVar33 = (float)((uint)(extraout_s0_00 != extraout_s10_00 && bVar1) * (int)extraout_s0_00 +
                      (uint)(extraout_s0_00 == extraout_s10_00 || !bVar1) * (int)extraout_s10_00);
      pcVar8 = (char *)((int)((ulonglong)uVar36 >> 0x20) + 6);
      fVar34 = extraout_s7_00;
      fVar31 = extraout_s8_00;
      fVar32 = extraout_s9_00;
      if ((int)((uint)(extraout_s0_00 < extraout_s8_00) << 0x1f) < 0) {
        fVar31 = extraout_s0_00;
      }
    }
    fVar33 = fVar33 - fVar31;
    if (fVar33 < 0.0 == NAN(fVar33)) {
      iVar22 = (uint)(0.0 < fVar33 + 0.5) * (int)(fVar33 + 0.5);
    }
    else {
      iVar22 = 0;
    }
    *(int *)(unaff_r10 + 0x18) = iVar22;
    if ((0x33 < uVar21) && ((int)((uint)(fVar33 < 130.459) << 0x1f) < 0)) {
      uVar5 = 0;
      pcVar8 = unaff_r10 + 5;
      iVar22 = 0;
      pcVar29 = unaff_r10 + 0x764;
      do {
        FUN_0c6b1138();
        iVar22 = iVar22 + 1;
        pcVar8 = pcVar8 + 1;
        cVar12 = (char)uVar5;
        *pcVar8 = cVar12;
        *(undefined4 *)(unaff_r10 + 0x890) = *(undefined4 *)(unaff_r10 + 0x8a8);
        *(undefined4 *)(unaff_r10 + 0x894) = *(undefined4 *)(unaff_r10 + 0x8ac);
        *(undefined4 *)(unaff_r10 + 0x7a4) = uVar5;
        unaff_r10[0x7a0] = cVar12;
        unaff_r10[0x818] = '\0';
        unaff_r10[0x819] = '\0';
        unaff_r10[0x81a] = '\0';
        unaff_r10[0x81b] = '\0';
        unaff_r10[0x81c] = cVar12;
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
      } while (iVar22 != 3);
      *(undefined4 *)(unaff_r10 + 0x14) = uVar5;
      unaff_r10[0xc] = cVar12;
      *(undefined4 *)(unaff_r10 + 0x850) = uVar5;
      unaff_r10[0x876] = cVar12;
      *(undefined4 *)(unaff_r10 + 0x854) = uVar5;
      fVar32 = extraout_s9_01;
    }
    pfVar19 = (float *)(unaff_r10 + 0x764);
    if (unaff_r10[5] == '\x01') {
      bVar23 = 0;
      pfVar10 = pfVar19;
LAB_0c6b2b04:
      iVar22 = (uint)(*pfVar10 < 0.0001) << 0x1f;
      fVar34 = *pfVar27;
      pfVar27 = pfVar27 + 1;
      if (iVar22 < 0) {
        *pfVar10 = fVar34;
      }
      fVar31 = (fVar34 - *pfVar10) + pfVar10[1];
      fVar33 = pfVar10[2] - (fVar34 - *pfVar10);
      iVar26 = (uint)(fVar31 < 0.0) << 0x1f;
      if (iVar22 < 0) {
        pfVar10[4] = fVar34;
      }
      if (iVar22 < 0) {
        pfVar10[3] = fVar34;
      }
      iVar22 = (uint)(fVar33 < 0.0) << 0x1f;
      pfVar10[1] = fVar31;
      if (iVar26 < 0) {
        pfVar10[3] = fVar34;
      }
      if (iVar26 < 0) {
        pfVar10[1] = 0.0;
      }
      pfVar10[2] = fVar33;
      if (iVar22 < 0) {
        pfVar10[2] = 0.0;
      }
      fVar31 = pfVar10[2];
      if (iVar22 < 0) {
        pfVar10[4] = fVar34;
      }
      if (((fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) ||
          (fVar31 < pfVar10[4] * 0.6 != (NAN(fVar31) || NAN(pfVar10[4] * 0.6)))) &&
         ((fVar31 = pfVar10[1], fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))
          || (fVar31 < pfVar10[3] * 1.1 != (NAN(fVar31) || NAN(pfVar10[3] * 1.1))))))
      goto LAB_0c6b2fc4;
      bVar23 = bVar23 + 1;
      if (bVar23 < 2) {
        if ((((byte)unaff_r10[4] < 3) &&
            (uVar15 = (uint)(byte)unaff_r10[3], uVar15 != (byte)unaff_r10[4])) && (uVar15 < 3)) {
          fVar31 = *(float *)(unaff_r10 + uVar15 * 0x14 + 0x768);
          if ((fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32))) &&
             (fVar31 < *(float *)(unaff_r10 + uVar15 * 0x14 + 0x774) * 0.6 ==
              (NAN(fVar31) || NAN(*(float *)(unaff_r10 + uVar15 * 0x14 + 0x774) * 0.6))))
          goto LAB_0c6b2c0c;
        }
        goto LAB_0c6b2fc4;
      }
LAB_0c6b2c0c:
      do {
        *pfVar19 = fVar34;
        pfVar19[4] = fVar34;
        pfVar19[3] = fVar34;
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
  fStack0000004c = -fStack00000028;
  in_stack_00000050 = -fStack0000002c;
  in_stack_00000054 = -fStack00000030;
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    *(float *)(unaff_r10 + 0x104) = fStack00000028;
    *(float *)(unaff_r10 + 0x140) = fStack0000004c;
    *(float *)(unaff_r10 + 0x118) = fStack0000002c;
    *(float *)(unaff_r10 + 0x154) = in_stack_00000050;
    *(float *)(unaff_r10 + 300) = fStack00000030;
    *(float *)(unaff_r10 + 0x168) = in_stack_00000054;
  }
  uVar5 = FUN_0c6b1510();
  FUN_0c6b1510(uVar5,&stack0x0000004c,unaff_r10 + 0x138,unaff_r10 + 0xb4);
  fVar34 = (float)FUN_0c6b2230((float)(longlong)
                                      ((int)sVar4 * (int)sVar4 +
                                      (int)sVar14 * (int)sVar14 + (int)sVar3 * (int)sVar3));
  if (*(int *)(unaff_r10 + 0x10) == 0) {
    **(float **)(unaff_r10 + 0x834) = fVar34 / **(float **)(unaff_r10 + 0x830);
  }
  fVar31 = 30000.0;
  if ((fVar34 == 30000.0 || fVar34 < 30000.0 != NAN(fVar34)) &&
     (fVar31 = fVar34, (int)((uint)(fVar34 < -30000.0) << 0x1f) < 0)) {
    fVar31 = -30000.0;
  }
  func_0x0c4c7d80(unaff_r10 + 0x85a,unaff_r10 + 0x858,0x1c);
  psVar7 = (short *)(unaff_r10 + 0x856);
  *(short *)(unaff_r10 + 0x858) = (short)(int)(fVar31 + 0.5);
  psVar9 = psVar7;
  do {
    psVar9 = psVar9 + 1;
    if (0x800 < *psVar9) {
      iVar22 = 5;
      goto LAB_0c6b2d0c;
    }
  } while (psVar9 != (short *)(unaff_r10 + 0x874));
  iVar22 = 0xf;
LAB_0c6b2d0c:
  iVar26 = 0;
  psVar9 = psVar7 + iVar22;
  do {
    psVar7 = psVar7 + 1;
    iVar26 = iVar26 + *psVar7;
  } while (psVar7 != psVar9);
  FUN_0c6a6ed4(fVar31 - (float)(longlong)iVar26 / (float)(longlong)iVar22,0x3d23d70a,
               unaff_r10 + 0x828,&stack0x00000040);
  fStack0000004c = 100.0;
  FUN_0c6b1510();
  if (unaff_r10[0x84c] == '\x02') {
    iVar22 = *(int *)(unaff_r10 + 0x854);
    uVar15 = *(uint *)(unaff_r10 + 0x848);
    if (((iVar22 != 0) && (iVar22 + 5U <= uVar15)) && (uVar15 <= iVar22 + 0x32U)) {
      if ((byte)unaff_r10[0x876] < 0x19) {
        unaff_r10[0x876] = unaff_r10[0x876] + 1;
      }
      uVar28 = (uint)(byte)unaff_r10[0x876];
      uVar21 = uVar28;
      if (uVar28 != 0) {
        uVar21 = 1;
      }
      iVar26 = 2 - uVar28;
      if (uVar21 == 0) {
        iVar26 = 1;
      }
      iVar25 = uVar28 - 1;
      iVar26 = iVar26 + iVar25;
      if (uVar21 == 0) {
        iVar25 = 0;
      }
      func_0x0c4c7d80(unaff_r10 + iVar26 + 0x877,unaff_r10 + iVar26 + 0x876,iVar25);
      unaff_r10[0x877] = (char)uVar15 - (char)iVar22;
      if (9 < uVar28) {
        fVar34 = 0.0;
        pbVar11 = (byte *)(unaff_r10 + 0x876);
        do {
          pbVar20 = pbVar11 + (-0x875 - (int)unaff_r10);
          fVar34 = fVar34 + (float)pbVar11[1];
          pbVar11 = pbVar11 + 1;
        } while ((int)pbVar20 < (int)uVar28);
        fVar34 = 1500.0 / (fVar34 / (float)uVar28) + 0.5;
        *(uint *)(unaff_r10 + 0x850) = (uint)(0.0 < fVar34) * (int)fVar34;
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
  pcVar8 = unaff_r10 + 5;
  pcVar29 = unaff_r10 + 0x2c0;
  pcVar16 = unaff_r10;
  do {
    pcVar8 = pcVar8 + 1;
    switch(*pcVar8) {
    case '\0':
      if (pcVar16[0x148] == '\x02') {
        FUN_0c6b2270();
        cVar13 = '\x01';
code_r0x0c6b30a0:
        *pcVar8 = cVar13;
      }
      break;
    case '\x01':
      FUN_0c6b22ce();
      cVar13 = pcVar16[0x10c];
      if (cVar13 == '\x02') goto code_r0x0c6b30a0;
      break;
    case '\x02':
      if (pcVar16[0x148] == '\x02') {
        *pcVar8 = '\x03';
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
        if ((unaff_r10[4] == cVar12) && (unaff_r10[0xc] == '\0')) {
          unaff_r10[0xc] = '\x01';
          *(int *)(unaff_r10 + 0x898) = *(int *)(unaff_r10 + 0x898) + 1;
        }
      }
      else if ((pcVar16[0x10c] == '\x02') &&
              ((int)((uint)(*(float *)(pcVar29 + 0x10) < *(float *)(pcVar16 + 0x100)) << 0x1f) < 0))
      {
        *(float *)(pcVar29 + 0x10) = *(float *)(pcVar16 + 0x100);
        *(undefined4 *)(pcVar29 + 0x18) = *(undefined4 *)(pcVar16 + 0x108);
      }
      break;
    case '\x03':
      FUN_0c6b22ce();
      if (pcVar16[0x148] == '\x02') {
        FUN_0c6b10b6();
        FUN_0c6b101c(pcVar29,pcVar29 + 0x78);
        FUN_0c6b2270();
      }
      else if (pcVar16[0x10c] == '\x02') {
        *pcVar8 = '\x02';
        FUN_0c6b1614();
      }
    }
    cVar12 = cVar12 + '\x01';
    pcVar29 = pcVar29 + 0x28;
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
  *pfVar10 = fVar34;
  pfVar10 = pfVar10 + 5;
  if (pfVar27 == (float *)(unaff_r10 + 0x30)) goto FUN_0c6b2c30;
  goto LAB_0c6b2b04;
}


