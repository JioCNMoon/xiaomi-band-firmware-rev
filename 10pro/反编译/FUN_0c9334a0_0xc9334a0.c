// FUN_0c9334a0 @ 0xc9334a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9334a0(byte *param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  byte *extraout_r1;
  byte *pbVar17;
  int *piVar18;
  int iVar19;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  byte *unaff_r4;
  uint uVar23;
  byte *unaff_r5;
  byte *pbVar24;
  uint uVar25;
  int *piVar26;
  byte *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  byte *pbVar27;
  byte *pbVar28;
  bool in_ZR;
  bool in_CY;
  bool bVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int iStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  if (in_CY && !in_ZR) goto LAB_0c9334bc;
  if (in_CY) goto LAB_0c933528;
  pbVar9 = (byte *)0x13;
  if (in_CY) goto LAB_0c933504;
  if (in_CY) goto FUN_0c9334e0;
  param_1 = (byte *)0x13;
LAB_0c9334b0:
  param_3 = (byte *)((uint)param_3 & (uint)param_1);
  if (param_2 != param_3) goto LAB_0c9333fc;
  do {
    param_4 = (undefined4 *)*param_4;
    if (param_4 == (undefined4 *)0x0) goto LAB_0c9333fc;
LAB_0c9334bc:
    param_3 = (byte *)param_4[1];
    if (unaff_r5 != param_3) goto LAB_0c9334b0;
    param_3 = (byte *)param_4[2];
  } while (unaff_r5 != param_3);
  bVar29 = unaff_r10 != (int *)unaff_r7[4];
  unaff_r10 = unaff_r11 + 7;
  if (bVar29) {
LAB_0c9333ec:
    unaff_r4 = *(byte **)(unaff_r9 + 4);
    unaff_r5 = (byte *)unaff_r10[-7];
    unaff_r11 = unaff_r10;
    if (unaff_r4 == (byte *)0x0) {
      unaff_r8 = 0;
      goto LAB_0c9333fc;
    }
    param_1 = unaff_r4 + -1;
    param_3 = (byte *)((uint)unaff_r4 & (uint)param_1);
    if (param_3 == (byte *)0x0) {
      param_2 = (byte *)((uint)unaff_r5 & (uint)param_1);
    }
    else {
      param_2 = unaff_r5;
      if (unaff_r4 <= unaff_r5) {
        param_2 = unaff_r5 + -((int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
      }
    }
    unaff_r8 = (int)param_2 << 2;
    param_4 = *(undefined4 **)(*(int *)unaff_r9 + (int)param_2 * 4);
    if ((param_4 == (undefined4 *)0x0) ||
       (param_4 = (undefined4 *)*param_4, param_4 == (undefined4 *)0x0)) goto LAB_0c9333fc;
    if (param_3 != (byte *)0x0) goto LAB_0c9333d4;
    goto LAB_0c9334bc;
  }
LAB_0c932b98:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x16],unaff_r7[0x14] & 0xfffffffe);
  }
  pbVar17 = (byte *)0x0;
  unaff_r7[0x33] = 0xec;
  unaff_r7[0x34] = (int)&UNK_0c9efb49;
  unaff_r7[0x35] = (int)&UNK_0c9efc15;
  unaff_r7[0x36] = 0;
  unaff_r7[0x48] = 0xca;
  unaff_r7[0x3a] = 0xb6;
  unaff_r7[0x2c] = 0xeb;
  unaff_r7[0x2d] = (int)&UNK_0c9efb35;
  unaff_r7[0x3b] = (int)&UNK_0c9efdb9;
  unaff_r7[0x4f] = 0xee;
  unaff_r7[0x3c] = (int)&UNK_0c9efde1;
  unaff_r7[0x50] = (int)&UNK_0c9efb85;
  unaff_r7[0x56] = 0xd4;
  unaff_r7[0x51] = (int)&UNK_0c9efd11;
  unaff_r7[0x57] = (int)&UNK_0c9efb99;
  unaff_r7[0x41] = 0xc9;
  unaff_r7[0x2e] = (int)&UNK_0c9efbc1;
  unaff_r7[0x42] = (int)&UNK_0c9efb5d;
  unaff_r7[0x49] = (int)&UNK_0c9efb71;
  unaff_r7[0x43] = (int)&UNK_0c9efc69;
  *(undefined1 *)(unaff_r7 + 0x32) = 2;
  *(undefined1 *)(unaff_r7 + 0x39) = 2;
  *(undefined1 *)(unaff_r7 + 0x40) = 2;
  *(undefined1 *)(unaff_r7 + 0x47) = 2;
  *(undefined1 *)(unaff_r7 + 0x4e) = 2;
  *(undefined1 *)(unaff_r7 + 0x55) = 2;
  unaff_r7[0x2f] = 0;
  unaff_r7[0x3d] = 0;
  unaff_r7[0x44] = 0;
  unaff_r7[0x4b] = 0;
  unaff_r7[0x52] = 0;
  unaff_r7[0x4a] = (int)&UNK_0c9efcbd;
  unaff_r7[0x58] = (int)&UNK_0c9efd65;
  unaff_r7[0x59] = 0;
  unaff_r7[0x5d] = 0xe5;
  unaff_r7[0x6b] = 0x112;
  unaff_r7[0x5e] = (int)&UNK_0c9efdcd;
  unaff_r7[0x5f] = (int)&UNK_0c9efe35;
  unaff_r4 = (byte *)0x2013d82c;
  *(undefined1 *)(unaff_r7 + 0x5c) = 2;
  *(undefined1 *)(unaff_r7 + 99) = 2;
  unaff_r7[100] = 0xf1;
  *(undefined1 *)(unaff_r7 + 0x6a) = 2;
  unaff_r7[0x6c] = (int)&UNK_0c9efedd;
  *(undefined1 *)(unaff_r7 + 0x71) = 2;
  pbVar9 = pbRam2013d830;
  param_3 = &UNK_0c9efe89;
  unaff_r7[0x6d] = (int)&UNK_0c9efefd;
  unaff_r7[0x6e] = 0;
  unaff_r7[0x60] = 0;
  unaff_r7[0x65] = (int)&UNK_0c9efbad;
  unaff_r7[0x67] = 0;
  unaff_r7[0x66] = (int)&UNK_0c9efe89;
  if (pbVar9 == (byte *)0x0) goto LAB_0c9334d6;
  do {
    param_3 = pbRam2013d82c;
    pbVar24 = pbRam2013d82c + (int)pbVar17 * 4;
    pbVar24[0] = 0;
    pbVar22 = pbRam2013d834;
    pbVar24[1] = 0;
    pbVar24[2] = 0;
    pbVar24[3] = 0;
    pbVar17 = pbVar17 + 1;
  } while (pbVar9 != pbVar17);
  pbRam2013d834 = (byte *)0x0;
  uRam2013d838 = 0;
  if (pbVar22 == (byte *)0x0) {
LAB_0c9334d6:
    unaff_r7[7] = (int)(unaff_r7 + 0x2c);
  }
  else {
    piVar10 = unaff_r7 + 0x33;
    do {
      pbVar24 = pbVar22 + 8;
      *(int *)(pbVar22 + 8) = piVar10[-7];
      *(int *)(pbVar22 + 0xc) = piVar10[-6];
      *(int *)(pbVar22 + 0x10) = piVar10[-5];
      unaff_r7[7] = (int)piVar10;
      FUN_0c15daf8(pbVar22 + 0x14,piVar10 + -4);
      pbVar9 = *(byte **)pbVar24;
      pbVar22[0x20] = *(byte *)(piVar10 + -1);
      unaff_r5 = *(byte **)pbVar22;
      *(byte **)(pbVar22 + 4) = pbVar9;
      pbVar17 = pbRam2013d830;
      if (pbRam2013d830 == (byte *)0x0) {
        fVar31 = (float)FPRoundInt((float)(uRam2013d838 + 1) / fRam2013d83c,0x20,1,0);
        pbVar24 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (pbVar24 < (byte *)0x2) {
          pbVar9 = (byte *)FUN_0c689664(8);
          if (pbRam2013d82c != (byte *)0x0) {
            pbVar24 = (byte *)0x2;
            pbVar17 = pbRam2013d82c;
            pbRam2013d82c = pbVar9;
            goto LAB_0c93498a;
          }
          pbVar24 = (byte *)0x2;
          pbRam2013d82c = pbVar9;
          pbVar9[0] = 0;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          pbRam2013d830 = (byte *)0x2;
LAB_0c9349a0:
          iVar14 = 4;
          do {
            pbVar9 = pbRam2013d82c + iVar14;
            pbVar9[0] = 0;
            pbVar27 = pbRam2013d834;
            pbVar9[1] = 0;
            pbVar9[2] = 0;
            pbVar9[3] = 0;
            iVar14 = iVar14 + 4;
          } while (iVar14 != (int)pbVar24 * 4);
          pbVar17 = pbRam2013d830;
          if (pbRam2013d834 != (byte *)0x0) {
            pbVar28 = pbVar24 + -1;
            pbVar9 = *(byte **)(pbRam2013d834 + 4);
            if (((uint)pbVar28 & (uint)pbVar24) == 0) goto LAB_0c935066;
            if (pbVar24 <= pbVar9) {
              pbVar9 = pbVar9 + -((int)pbVar24 * ((uint)pbVar9 / (uint)pbVar24));
            }
            pbVar17 = pbRam2013d82c + (int)pbVar9 * 4;
            pbVar17[0] = 0x34;
            pbVar17[1] = 0xd8;
            pbVar17[2] = 0x13;
            pbVar17[3] = 0x20;
            pbVar17 = *(byte **)pbVar27;
            while (pbVar28 = pbVar17, pbVar17 = pbRam2013d830, pbVar28 != (byte *)0x0) {
              pbVar20 = *(byte **)(pbVar28 + 4);
              if (pbVar24 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)pbVar24 * ((uint)pbVar20 / (uint)pbVar24));
              }
              if (pbVar20 == pbVar9) {
LAB_0c934a2c:
                pbVar17 = *(byte **)pbVar28;
                pbVar9 = pbVar20;
                pbVar27 = pbVar28;
              }
              else {
                if (*(int *)(pbRam2013d82c + (int)pbVar20 * 4) == 0) {
                  *(byte **)(pbRam2013d82c + (int)pbVar20 * 4) = pbVar27;
                  goto LAB_0c934a2c;
                }
                *(undefined4 *)pbVar27 = *(undefined4 *)pbVar28;
                *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d82c + (int)pbVar20 * 4);
                **(undefined4 **)(pbRam2013d82c + (int)pbVar20 * 4) = pbVar28;
                pbVar17 = *(byte **)pbVar27;
              }
            }
          }
        }
        else {
          if (pbVar24 == (byte *)0x0) {
            pbVar24 = (byte *)0x1;
          }
          pbVar9 = pbVar24 + -1;
          if (((uint)pbVar9 & (uint)pbVar24) != 0) goto LAB_0c934df8;
LAB_0c934974:
          bVar30 = (byte *)0x3fffffff < pbVar24;
          bVar29 = pbVar24 == (byte *)0x40000000;
          if (bVar30) goto LAB_0c9357bc;
          pbVar9 = (byte *)FUN_0c689664((int)pbVar24 << 2);
          bVar29 = pbRam2013d82c != (byte *)0x0;
          pbVar17 = pbRam2013d82c;
          pbRam2013d82c = pbVar9;
          if (bVar29) {
LAB_0c93498a:
            FUN_0c688864(pbVar17,(int)pbRam2013d830 << 2);
          }
          pbVar9 = pbRam2013d82c;
          pbRam2013d830 = pbVar24;
          pbVar9[0] = 0;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          if (pbVar24 != (byte *)0x1) goto LAB_0c9349a0;
          pbVar17 = pbRam2013d830;
          if (pbRam2013d834 == (byte *)0x0) goto LAB_0c934a38;
          pbVar28 = (byte *)0x0;
          pbVar9 = *(byte **)(pbRam2013d834 + 4);
LAB_0c935066:
          pbVar24 = pbRam2013d834;
          pbVar17 = pbRam2013d82c + ((uint)pbVar9 & (uint)pbVar28) * 4;
          pbVar17[0] = 0x34;
          pbVar17[1] = 0xd8;
          pbVar17[2] = 0x13;
          pbVar17[3] = 0x20;
          uVar13 = (uint)pbVar9 & (uint)pbVar28;
          pbVar9 = *(byte **)pbVar24;
          while (pbVar27 = pbVar9, pbVar17 = pbRam2013d830, pbVar27 != (byte *)0x0) {
            uVar25 = *(uint *)(pbVar27 + 4) & (uint)pbVar28;
            if (uVar25 != uVar13) {
              if (*(int *)(pbRam2013d82c + uVar25 * 4) == 0) {
                *(byte **)(pbRam2013d82c + uVar25 * 4) = pbVar24;
              }
              else {
                *(undefined4 *)pbVar24 = *(undefined4 *)pbVar27;
                *(undefined4 *)pbVar27 = **(undefined4 **)(pbRam2013d82c + uVar25 * 4);
                **(undefined4 **)(pbRam2013d82c + uVar25 * 4) = pbVar27;
                pbVar27 = pbVar24;
                uVar25 = uVar13;
              }
            }
            uVar13 = uVar25;
            pbVar24 = pbVar27;
            pbVar9 = *(byte **)pbVar27;
          }
        }
LAB_0c934a38:
        pbVar27 = pbVar17 + -1;
        pbVar9 = *(byte **)(pbVar22 + 4);
        uVar13 = (uint)pbVar17 & (uint)pbVar27;
LAB_0c934a48:
        pbVar28 = pbRam2013d82c;
        if (uVar13 == 0) goto LAB_0c934c8a;
        if (pbVar17 <= pbVar9) {
          pbVar9 = pbVar9 + -((int)pbVar17 * ((uint)pbVar9 / (uint)pbVar17));
        }
        puVar7 = *(undefined4 **)(pbRam2013d82c + (int)pbVar9 * 4);
        if (puVar7 == (undefined4 *)0x0) goto LAB_0c934c98;
LAB_0c934a64:
        param_3 = (byte *)*puVar7;
        *(byte **)pbVar22 = param_3;
        *puVar7 = pbVar22;
      }
      else {
        pbVar27 = pbRam2013d830 + -1;
        uVar13 = (uint)pbRam2013d830 & (uint)pbVar27;
        if (uVar13 != 0) {
          pbVar28 = pbVar9;
          if (pbRam2013d830 <= pbVar9) {
            pbVar28 = pbVar9 + -((int)pbRam2013d830 * ((uint)pbVar9 / (uint)pbRam2013d830));
          }
          piVar18 = *(int **)(pbRam2013d82c + (int)pbVar28 * 4);
          if (piVar18 == (int *)0x0) goto LAB_0c934d2e;
LAB_0c932d2c:
          piVar18 = (int *)*piVar18;
          if (piVar18 == (int *)0x0) goto LAB_0c934d2e;
          if (uVar13 == 0) {
            do {
              while (pbVar9 != (byte *)piVar18[1]) {
                param_3 = (byte *)((uint)pbVar27 & (uint)piVar18[1]);
                if ((pbVar28 != param_3) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                goto LAB_0c934bb6;
              }
              param_3 = *(byte **)pbVar24;
              if ((byte *)piVar18[2] == param_3) goto LAB_0c932dce;
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
          }
          else {
            unaff_r7[6] = uVar13;
            do {
              param_3 = (byte *)piVar18[1];
              if (pbVar9 == param_3) {
                param_3 = (byte *)piVar18[2];
                if (*(byte **)pbVar24 == param_3) goto LAB_0c932dce;
              }
              else {
                if (pbVar17 <= param_3) {
                  param_3 = param_3 + -((int)pbVar17 * ((uint)param_3 / (uint)pbVar17));
                }
                if (pbVar28 != param_3) break;
              }
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
            uVar13 = unaff_r7[6];
          }
LAB_0c934bb6:
          fVar33 = (float)(uRam2013d838 + 1);
          fVar31 = (float)pbVar17 * fRam2013d83c;
          if (fVar33 != fVar31 && fVar33 < fVar31 == (NAN(fVar33) || NAN(fVar31)))
          goto LAB_0c934bde;
          uVar13 = (uint)pbVar17 & (uint)pbVar27;
          goto LAB_0c934a48;
        }
        pbVar28 = (byte *)((uint)pbVar9 & (uint)pbVar27);
        piVar18 = *(int **)(pbRam2013d82c + (int)pbVar28 * 4);
        if (piVar18 != (int *)0x0) goto LAB_0c932d2c;
LAB_0c934d2e:
        fVar33 = (float)(uRam2013d838 + 1);
        param_3 = pbVar27;
        if (-1 < (int)((uint)((float)pbRam2013d830 * fRam2013d83c < fVar33) << 0x1f))
        goto LAB_0c934a48;
LAB_0c934bde:
        pbVar27 = (byte *)((int)pbVar17 * 2);
        if (pbVar17 < (byte *)0x3) {
          fVar31 = (float)FPRoundInt(fVar33 / fRam2013d83c,0x20,1,0);
          pbVar24 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (pbVar24 < pbVar27 + 1) {
            pbVar24 = pbVar27 + 1;
          }
          pbVar9 = pbVar24 + -1;
          if (((uint)pbVar9 & (uint)pbVar24) == 0) goto LAB_0c934974;
LAB_0c934df8:
          pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
          pbVar17 = pbRam2013d830;
LAB_0c934c14:
          if (pbVar17 < pbVar24) goto LAB_0c934974;
          if (pbVar24 < pbVar17) goto LAB_0c934c1e;
          goto LAB_0c934a38;
        }
        fVar31 = (float)FPRoundInt(fVar33 / fRam2013d83c,0x20,1,0);
        pbVar9 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (uVar13 != 0) {
          pbVar27 = pbVar27 + 1;
        }
        pbVar24 = pbVar27;
        if (pbVar27 < pbVar9) {
          pbVar24 = pbVar9;
        }
        if (pbVar24 != (byte *)0x1) {
          pbVar9 = pbVar24 + -1;
          if (((uint)pbVar9 & (uint)pbVar24) != 0) goto LAB_0c934df8;
          goto LAB_0c934c14;
        }
        pbVar24 = (byte *)0x2;
LAB_0c934c1e:
        fVar31 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
        pbVar27 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (((byte *)0x2 < pbVar17) && (pbVar9 = pbVar17 + -1, ((uint)pbVar9 & (uint)pbVar17) == 0))
        {
          if ((byte *)0x1 < pbVar27) {
            pbVar9 = (byte *)(0x20 - LZCOUNT(pbVar27 + -1));
            pbVar27 = (byte *)(1 << ((uint)pbVar9 & 0xff));
            if (pbVar24 < pbVar27) goto LAB_0c934f38;
            goto LAB_0c934f3e;
          }
          pbVar9 = pbVar27;
          if (pbVar27 <= pbVar24) goto LAB_0c934c5a;
          pbVar24 = (byte *)0x1;
LAB_0c934f46:
          pbVar17 = (byte *)FUN_0c689664((int)pbVar24 * 4);
          pbVar9 = pbRam2013d82c;
          bVar29 = pbRam2013d82c != (byte *)0x0;
          pbRam2013d82c = pbVar17;
          if (bVar29) {
            FUN_0c688864(pbVar9,(int)pbRam2013d830 << 2);
          }
          pbVar27 = (byte *)0x0;
          pbVar9 = pbRam2013d82c;
          pbRam2013d830 = pbVar24;
          pbVar9[0] = 0;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          if (pbVar24 == (byte *)0x1) {
            pbVar17 = pbRam2013d830;
            if (pbRam2013d834 != (byte *)0x0) {
              pbVar9 = *(byte **)(pbRam2013d834 + 4);
LAB_0c935622:
              pbVar24 = pbRam2013d834;
              pbVar17 = pbRam2013d82c + ((uint)pbVar9 & (uint)pbVar27) * 4;
              pbVar17[0] = 0x34;
              pbVar17[1] = 0xd8;
              pbVar17[2] = 0x13;
              pbVar17[3] = 0x20;
              uVar13 = (uint)pbVar9 & (uint)pbVar27;
              pbVar9 = *(byte **)pbVar24;
              while (pbVar28 = pbVar9, pbVar17 = pbRam2013d830, pbVar28 != (byte *)0x0) {
                uVar25 = *(uint *)(pbVar28 + 4) & (uint)pbVar27;
                if (uVar25 != uVar13) {
                  if (*(int *)(pbRam2013d82c + uVar25 * 4) == 0) {
                    *(byte **)(pbRam2013d82c + uVar25 * 4) = pbVar24;
                  }
                  else {
                    *(undefined4 *)pbVar24 = *(undefined4 *)pbVar28;
                    *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d82c + uVar25 * 4);
                    **(undefined4 **)(pbRam2013d82c + uVar25 * 4) = pbVar28;
                    pbVar28 = pbVar24;
                    uVar25 = uVar13;
                  }
                }
                uVar13 = uVar25;
                pbVar24 = pbVar28;
                pbVar9 = *(byte **)pbVar28;
              }
            }
          }
          else {
            iVar14 = 4;
            do {
              pbVar9 = pbRam2013d82c + iVar14;
              pbVar9[0] = 0;
              pbVar28 = pbRam2013d834;
              pbVar9[1] = 0;
              pbVar9[2] = 0;
              pbVar9[3] = 0;
              iVar14 = iVar14 + 4;
            } while ((int)pbVar24 * 4 != iVar14);
            pbVar17 = pbRam2013d830;
            if (pbRam2013d834 != (byte *)0x0) {
              pbVar27 = pbVar24 + -1;
              pbVar9 = *(byte **)(pbRam2013d834 + 4);
              if (((uint)pbVar27 & (uint)pbVar24) == 0) goto LAB_0c935622;
              if (pbVar24 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar24 * ((uint)pbVar9 / (uint)pbVar24));
              }
              pbVar17 = pbRam2013d82c + (int)pbVar9 * 4;
              pbVar17[0] = 0x34;
              pbVar17[1] = 0xd8;
              pbVar17[2] = 0x13;
              pbVar17[3] = 0x20;
              pbVar27 = *(byte **)pbVar28;
              pbVar17 = pbRam2013d830;
              while (pbVar20 = pbVar27, pbRam2013d830 = pbVar17, pbVar20 != (byte *)0x0) {
                pbVar17 = *(byte **)(pbVar20 + 4);
                if (pbVar24 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar24 * ((uint)pbVar17 / (uint)pbVar24));
                }
                if (pbVar17 != pbVar9) {
                  if (*(int *)(pbRam2013d82c + (int)pbVar17 * 4) == 0) {
                    *(byte **)(pbRam2013d82c + (int)pbVar17 * 4) = pbVar28;
                  }
                  else {
                    *(undefined4 *)pbVar28 = *(undefined4 *)pbVar20;
                    *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d82c + (int)pbVar17 * 4);
                    **(undefined4 **)(pbRam2013d82c + (int)pbVar17 * 4) = pbVar20;
                    pbVar17 = pbVar9;
                    pbVar20 = pbVar28;
                  }
                }
                pbVar9 = pbVar17;
                pbVar17 = pbRam2013d830;
                pbVar28 = pbVar20;
                pbVar27 = *(byte **)pbVar20;
              }
            }
          }
          goto LAB_0c934a38;
        }
        pbVar27 = (byte *)FUN_0c14b6ec(pbVar27);
        if (pbVar24 < pbVar27) {
LAB_0c934f38:
          bVar29 = pbVar17 <= pbVar27;
          pbVar17 = pbRam2013d830;
          pbVar24 = pbVar27;
          if (bVar29) goto LAB_0c934a38;
LAB_0c934f3e:
          bVar30 = (byte *)0x3fffffff < pbVar24;
          bVar29 = pbVar24 == (byte *)0x40000000;
          if (!bVar30) goto LAB_0c934f46;
          goto LAB_0c9357bc;
        }
LAB_0c934c5a:
        pbVar17 = pbRam2013d82c;
        if (pbVar24 != (byte *)0x0) goto LAB_0c934f3e;
        if (pbRam2013d82c == (byte *)0x0) {
          pbVar28 = (byte *)0x0;
          pbRam2013d82c = pbVar24;
        }
        else {
          pbRam2013d82c = pbVar24;
          FUN_0c688864(pbVar17,(int)pbRam2013d830 << 2);
          pbVar28 = pbRam2013d82c;
        }
        pbVar17 = (byte *)0x0;
        pbVar27 = (byte *)0xffffffff;
        pbVar9 = *(byte **)(pbVar22 + 4);
        pbRam2013d830 = pbVar24;
LAB_0c934c8a:
        pbVar9 = (byte *)((uint)pbVar9 & (uint)pbVar27);
        puVar7 = *(undefined4 **)(pbVar28 + (int)pbVar9 * 4);
        uVar13 = 0;
        if (puVar7 != (undefined4 *)0x0) goto LAB_0c934a64;
LAB_0c934c98:
        *(byte **)pbVar22 = pbRam2013d834;
        pbVar9 = pbRam2013d82c + (int)pbVar9 * 4;
        pbRam2013d834 = pbVar22;
        pbVar9[0] = 0x34;
        pbVar24 = pbRam2013d82c;
        pbVar9[1] = 0xd8;
        pbVar9[2] = 0x13;
        pbVar9[3] = 0x20;
        param_3 = pbVar27;
        if (*(int *)pbVar22 != 0) {
          pbVar9 = *(byte **)(*(int *)pbVar22 + 4);
          if (uVar13 == 0) {
            pbVar9 = (byte *)((uint)pbVar9 & (uint)pbVar27);
          }
          else if (pbVar17 <= pbVar9) {
            pbVar9 = pbVar9 + -((int)pbVar17 * ((uint)pbVar9 / (uint)pbVar17));
          }
          *(byte **)(pbRam2013d82c + (int)pbVar9 * 4) = pbVar22;
          param_3 = pbVar24;
        }
      }
      uRam2013d838 = uRam2013d838 + 1;
LAB_0c932dce:
      if (unaff_r5 == (byte *)0x0) goto LAB_0c932dfa;
      piVar10 = piVar10 + 7;
      pbVar22 = unaff_r5;
    } while (piVar10 != unaff_r7 + 0x79);
    do {
      while (pbVar9 = *(byte **)unaff_r5, -1 < (int)((uint)unaff_r5[0x14] << 0x1f)) {
        FUN_0c688864(unaff_r5,0x24);
        unaff_r5 = pbVar9;
        if (pbVar9 == (byte *)0x0) goto LAB_0c932dfa;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x1c),*(uint *)(unaff_r5 + 0x14) & 0xfffffffe);
      FUN_0c688864(unaff_r5,0x24);
      unaff_r5 = pbVar9;
    } while (pbVar9 != (byte *)0x0);
    param_3 = (byte *)(unaff_r7 + 0x72);
    if ((byte *)unaff_r7[7] == param_3) goto LAB_0c932e06;
  }
LAB_0c9334dc:
  param_4 = (undefined4 *)unaff_r7[7];
  unaff_r5 = pbRam2013d830;
FUN_0c9334e0:
  unaff_r6 = (byte *)*param_4;
  unaff_r10 = param_4 + 7;
  do {
    unaff_r9 = unaff_r5;
    unaff_r11 = unaff_r10;
    if (unaff_r5 != (byte *)0x0) {
      pbVar9 = unaff_r5 + -1;
      param_3 = (byte *)((uint)unaff_r5 & (uint)pbVar9);
      if (param_3 == (byte *)0x0) {
        param_2 = (byte *)((uint)unaff_r6 & (uint)pbVar9);
      }
      else {
        param_2 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          param_2 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (byte *)((int)param_2 << 2);
      param_4 = *(undefined4 **)(*(int *)unaff_r4 + (int)param_2 * 4);
LAB_0c933504:
      if ((param_4 != (undefined4 *)0x0) &&
         (param_4 = (undefined4 *)*param_4, param_4 != (undefined4 *)0x0)) {
        if (param_3 == (byte *)0x0) {
          do {
            if (unaff_r6 == (byte *)param_4[1]) {
              param_3 = (byte *)param_4[2];
              if (unaff_r6 == param_3) {
                piVar10 = unaff_r11 + 7;
                if (unaff_r10 != unaff_r7 + 0x72) goto LAB_0c933540;
                goto LAB_0c932e06;
              }
            }
            else {
              param_3 = (byte *)((uint)param_4[1] & (uint)pbVar9);
              if (param_2 != param_3) break;
            }
            param_4 = (undefined4 *)*param_4;
          } while (param_4 != (undefined4 *)0x0);
        }
        else {
          do {
            param_3 = (byte *)param_4[1];
LAB_0c933528:
            if (unaff_r6 == param_3) {
              param_3 = (byte *)param_4[2];
              if (unaff_r6 == param_3) {
                piVar10 = unaff_r11 + 7;
                if (unaff_r10 != unaff_r7 + 0x72) goto LAB_0c933540;
                goto LAB_0c932e06;
              }
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (param_2 != param_3) break;
            }
            param_4 = (undefined4 *)*param_4;
          } while (param_4 != (undefined4 *)0x0);
        }
      }
    }
    piVar10 = (int *)FUN_0c689664(0x24);
    pbVar9 = (byte *)(piVar10 + 2);
    if (pbVar9 != (byte *)0x0) {
      iVar14 = unaff_r11[-6];
      piVar10[2] = unaff_r11[-7];
      iVar19 = unaff_r11[-5];
      piVar10[3] = iVar14;
      piVar10[4] = iVar19;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        param_3 = (byte *)unaff_r11[-3];
        unaff_r7[7] = unaff_r11[-2];
        if (param_3 < (byte *)0xb) {
          *(char *)(piVar10 + 5) = (char)((int)param_3 << 1);
          iVar14 = (int)piVar10 + 0x15;
        }
        else {
          bVar30 = (byte *)0xffffffee < param_3;
          bVar29 = param_3 == (byte *)0xffffffef;
          unaff_r7[4] = (int)pbVar9;
          if ((byte *)0xffffffef < param_3) goto LAB_0c9357bc;
          unaff_r7[5] = (int)param_3;
          unaff_r7[6] = (uint)(param_3 + 0x10) & 0xfffffff0;
          iVar14 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
          uVar13 = unaff_r7[6];
          pbVar9 = (byte *)unaff_r7[4];
          param_3 = (byte *)unaff_r7[5];
          *(byte **)(pbVar9 + 0x10) = param_3;
          *(int *)(pbVar9 + 0x14) = iVar14;
          *(uint *)(pbVar9 + 0xc) = uVar13 | 1;
        }
        unaff_r7[6] = (int)pbVar9;
        func_0x0ca00680(iVar14,unaff_r7[7],param_3 + 1);
        pbVar9 = (byte *)unaff_r7[6];
      }
      else {
        iVar14 = unaff_r11[-3];
        iVar19 = unaff_r11[-2];
        piVar10[5] = unaff_r11[-4];
        piVar10[6] = iVar14;
        piVar10[7] = iVar19;
      }
      param_3 = (byte *)(uint)*(byte *)(unaff_r11 + -1);
      pbVar9[0x18] = *(byte *)(unaff_r11 + -1);
    }
    fVar31 = *(float *)(unaff_r4 + 0x10);
    fVar32 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar33 = (float)unaff_r5 * fVar31;
    piVar10[1] = (int)unaff_r6;
    *piVar10 = 0;
    if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) {
      if (unaff_r5 == (byte *)0x0) {
        pbVar9 = (byte *)0x1;
        goto LAB_0c933996;
      }
      iVar14 = *(int *)unaff_r4;
LAB_0c9335c6:
      puVar7 = *(undefined4 **)(unaff_r9 + iVar14);
      if (puVar7 == (undefined4 *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
      param_3 = (byte *)*puVar7;
      *piVar10 = (int)param_3;
      *puVar7 = piVar10;
    }
    else {
      pbVar9 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar9 = pbVar9 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar9 = pbVar9 + 1;
      }
LAB_0c933996:
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      pbVar17 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar17 < pbVar9) {
        pbVar17 = pbVar9;
      }
      if (pbVar17 == (byte *)0x1) {
        unaff_r5 = *(byte **)(unaff_r4 + 4);
        if ((byte *)0x1 < unaff_r5) {
          pbVar17 = (byte *)0x2;
          goto LAB_0c933ef4;
        }
        puVar7 = (undefined4 *)FUN_0c689664(8);
        iVar14 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar7;
        if (iVar14 != 0) {
          pbVar17 = (byte *)0x2;
          goto LAB_0c9339de;
        }
        *puVar7 = 0;
        pbVar17 = (byte *)0x2;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
LAB_0c9339f8:
        iVar14 = 4;
        do {
          param_3 = *(byte **)unaff_r4;
          pbVar9 = param_3 + iVar14;
          pbVar9[0] = 0;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          iVar14 = iVar14 + 4;
        } while (iVar14 != (int)pbVar17 * 4);
        piVar18 = *(int **)(unaff_r4 + 8);
        if (piVar18 != (int *)0x0) {
          param_3 = pbVar17 + -1;
          pbVar9 = (byte *)piVar18[1];
          if (((uint)param_3 & (uint)pbVar17) != 0) {
            if (pbVar17 <= pbVar9) {
              pbVar9 = pbVar9 + -((int)pbVar17 * ((uint)pbVar9 / (uint)pbVar17));
            }
            param_3 = (byte *)0x2013d834;
            *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar9 * 4) = 0x2013d834;
            piVar26 = (int *)*piVar18;
joined_r0x0c933a30:
            if (piVar26 != (int *)0x0) {
              do {
                pbVar24 = (byte *)piVar26[1];
                if (pbVar17 <= pbVar24) {
                  param_3 = (byte *)((uint)pbVar24 / (uint)pbVar17);
                  pbVar24 = pbVar24 + -((int)pbVar17 * (int)param_3);
                }
                if (pbVar24 != pbVar9) {
                  param_3 = *(byte **)unaff_r4;
                  if (*(int *)(param_3 + (int)pbVar24 * 4) != 0) goto code_r0x0c933a40;
                  *(int **)(param_3 + (int)pbVar24 * 4) = piVar18;
                }
                piVar11 = (int *)*piVar26;
                pbVar9 = pbVar24;
                piVar18 = piVar26;
                piVar26 = piVar11;
                if (piVar11 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c933a78;
          }
LAB_0c9344fa:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar9 & (uint)param_3) * 4) = 0x2013d834;
          uVar13 = (uint)pbVar9 & (uint)param_3;
          piVar26 = (int *)*piVar18;
          while (piVar11 = piVar26, piVar11 != (int *)0x0) {
            uVar25 = piVar11[1] & (uint)param_3;
            if (uVar25 != uVar13) {
              if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar18;
              }
              else {
                *piVar18 = *piVar11;
                *piVar11 = **(int **)(*(int *)unaff_r4 + uVar25 * 4);
                **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4) = piVar11;
                uVar25 = uVar13;
                piVar11 = piVar18;
              }
            }
            uVar13 = uVar25;
            piVar18 = piVar11;
            piVar26 = (int *)*piVar11;
          }
        }
LAB_0c933a78:
        unaff_r5 = *(byte **)(unaff_r4 + 4);
      }
      else {
        pbVar9 = pbVar17 + -1;
        if (((uint)pbVar9 & (uint)pbVar17) != 0) {
          pbVar17 = (byte *)FUN_0c14b6ec(pbVar17);
        }
        unaff_r5 = *(byte **)(unaff_r4 + 4);
        if (unaff_r5 < pbVar17) {
          bVar30 = (byte *)0x3fffffff < pbVar17;
          bVar29 = pbVar17 == (byte *)0x40000000;
          if (!bVar30) {
            puVar7 = (undefined4 *)FUN_0c689664((int)pbVar17 << 2);
            iVar14 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar7;
            if (iVar14 != 0) {
LAB_0c9339de:
              FUN_0c688864(iVar14,*(int *)(unaff_r4 + 4) << 2);
              puVar7 = *(undefined4 **)unaff_r4;
            }
            param_3 = (byte *)0x0;
            *(byte **)(unaff_r4 + 4) = pbVar17;
            *puVar7 = 0;
            if (pbVar17 != (byte *)0x1) goto LAB_0c9339f8;
            piVar18 = *(int **)(unaff_r4 + 8);
            if (piVar18 != (int *)0x0) {
              param_3 = (byte *)0x0;
              pbVar9 = (byte *)piVar18[1];
              goto LAB_0c9344fa;
            }
            goto LAB_0c933a78;
          }
          goto LAB_0c9357bc;
        }
LAB_0c933ef4:
        pbVar9 = pbVar17;
        if (pbVar9 < unaff_r5) {
          fVar31 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                     0x20,1,0);
          pbVar17 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
            pbVar17 = (byte *)FUN_0c14b6ec();
            if (pbVar9 < pbVar17) {
LAB_0c93400e:
              pbVar9 = pbVar17;
              if (unaff_r5 <= pbVar17) goto LAB_0c933a78;
            }
            else {
LAB_0c9346e0:
              if (pbVar9 == (byte *)0x0) {
                unaff_r4[0] = 0;
                unaff_r4[1] = 0;
                unaff_r4[2] = 0;
                unaff_r4[3] = 0;
                if (*(int *)unaff_r4 == 0) {
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                  iVar14 = 0;
                }
                else {
                  FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                  iVar14 = *(int *)unaff_r4;
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                }
                unaff_r5 = (byte *)0x0;
                unaff_r9 = (byte *)((int)unaff_r6 << 2);
                goto LAB_0c9335c6;
              }
            }
LAB_0c933f3a:
            bVar30 = (byte *)0x3fffffff < pbVar9;
            bVar29 = pbVar9 == (byte *)0x40000000;
            if (bVar30) goto LAB_0c9357bc;
          }
          else {
            if ((byte *)0x1 < pbVar17) {
              param_3 = (byte *)(0x20 - LZCOUNT(pbVar17 + -1));
              pbVar17 = (byte *)(1 << ((uint)param_3 & 0xff));
              if (pbVar9 < pbVar17) goto LAB_0c93400e;
              goto LAB_0c933f3a;
            }
            if (pbVar17 <= pbVar9) goto LAB_0c9346e0;
            pbVar9 = (byte *)0x1;
          }
          unaff_r7[7] = (int)pbVar9;
          puVar7 = (undefined4 *)FUN_0c689664((int)pbVar9 * 4);
          iVar14 = *(int *)unaff_r4;
          pbVar17 = (byte *)unaff_r7[7];
          *(undefined4 **)unaff_r4 = puVar7;
          if (iVar14 == 0) {
            *(byte **)(unaff_r4 + 4) = pbVar17;
          }
          else {
            iVar19 = *(int *)(unaff_r4 + 4);
            unaff_r7[7] = (int)pbVar17;
            FUN_0c688864(iVar14,iVar19 << 2);
            pbVar17 = (byte *)unaff_r7[7];
            puVar7 = *(undefined4 **)unaff_r4;
            *(byte **)(unaff_r4 + 4) = pbVar17;
          }
          param_3 = (byte *)0x0;
          *puVar7 = 0;
          if (pbVar17 == (byte *)0x1) {
            piVar18 = *(int **)(unaff_r4 + 8);
            if (piVar18 != (int *)0x0) {
              pbVar9 = (byte *)piVar18[1];
              goto LAB_0c93549c;
            }
          }
          else {
            iVar14 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar14) = 0;
              iVar14 = iVar14 + 4;
            } while ((int)pbVar9 * 4 - iVar14 != 0);
            piVar18 = *(int **)(unaff_r4 + 8);
            if (piVar18 != (int *)0x0) {
              param_3 = pbVar17 + -1;
              pbVar9 = (byte *)piVar18[1];
              if (((uint)param_3 & (uint)pbVar17) != 0) {
                if (pbVar17 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)pbVar17 * ((uint)pbVar9 / (uint)pbVar17));
                }
                param_3 = *(byte **)unaff_r4;
                pbVar24 = param_3 + (int)pbVar9 * 4;
                pbVar24[0] = 0x34;
                pbVar24[1] = 0xd8;
                pbVar24[2] = 0x13;
                pbVar24[3] = 0x20;
                piVar26 = (int *)*piVar18;
joined_r0x0c933fae:
                if (piVar26 != (int *)0x0) {
                  do {
                    param_3 = (byte *)piVar26[1];
                    if (pbVar17 <= param_3) {
                      param_3 = param_3 + -((int)pbVar17 * ((uint)param_3 / (uint)pbVar17));
                    }
                    if (param_3 != pbVar9) {
                      if (*(int *)(*(int *)unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c933fc6;
                      *(int **)(*(int *)unaff_r4 + (int)param_3 * 4) = piVar18;
                    }
                    piVar11 = (int *)*piVar26;
                    piVar18 = piVar26;
                    piVar26 = piVar11;
                    pbVar9 = param_3;
                    if (piVar11 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c933a78;
              }
LAB_0c93549c:
              *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar9 & (uint)param_3) * 4) = 0x2013d834;
              uVar13 = (uint)pbVar9 & (uint)param_3;
              piVar26 = (int *)*piVar18;
              while (piVar11 = piVar26, piVar11 != (int *)0x0) {
                uVar25 = piVar11[1] & (uint)param_3;
                if (uVar25 != uVar13) {
                  if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
                    *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar18;
                  }
                  else {
                    *piVar18 = *piVar11;
                    *piVar11 = **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4);
                    **(int **)(*(int *)unaff_r4 + uVar25 * 4) = (int)piVar11;
                    piVar11 = piVar18;
                    uVar25 = uVar13;
                  }
                }
                uVar13 = uVar25;
                piVar18 = piVar11;
                piVar26 = (int *)*piVar11;
              }
            }
          }
          goto LAB_0c933a78;
        }
      }
      iVar14 = *(int *)unaff_r4;
      if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
        unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(unaff_r5 + -1));
LAB_0c933c68:
        unaff_r9 = (byte *)((int)unaff_r6 << 2);
        goto LAB_0c9335c6;
      }
      if (unaff_r6 < unaff_r5) goto LAB_0c933c68;
      unaff_r9 = (byte *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
      puVar7 = *(undefined4 **)(unaff_r9 + iVar14);
      if (puVar7 != (undefined4 *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
      iVar19 = *(int *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = piVar10;
      *piVar10 = iVar19;
      pbVar9 = unaff_r9 + iVar14;
      pbVar9[0] = 0x34;
      pbVar9[1] = 0xd8;
      pbVar9[2] = 0x13;
      pbVar9[3] = 0x20;
      if (*piVar10 != 0) {
        pbVar9 = *(byte **)(*piVar10 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar9 = (byte *)((uint)pbVar9 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar9) {
          pbVar9 = pbVar9 + -((int)unaff_r5 * ((uint)pbVar9 / (uint)unaff_r5));
        }
        param_3 = *(byte **)unaff_r4;
        *(int **)(param_3 + (int)pbVar9 * 4) = piVar10;
      }
    }
    piVar10 = unaff_r11 + 7;
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    if (unaff_r10 == unaff_r7 + 0x72) goto LAB_0c932e06;
LAB_0c933540:
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    unaff_r6 = (byte *)piVar10[-7];
    unaff_r10 = piVar10;
  } while( true );
LAB_0c9333d4:
  do {
    param_3 = (byte *)param_4[1];
    if (unaff_r5 == param_3) {
      param_3 = (byte *)param_4[2];
      if (unaff_r5 == param_3) {
        bVar29 = unaff_r10 == (int *)unaff_r7[4];
        unaff_r10 = unaff_r10 + 7;
        if (bVar29) goto LAB_0c932b98;
        goto LAB_0c9333ec;
      }
    }
    else {
      if (unaff_r4 <= param_3) {
        param_3 = param_3 + -((int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
      }
      if (param_2 != param_3) break;
    }
    param_4 = (undefined4 *)*param_4;
  } while (param_4 != (undefined4 *)0x0);
LAB_0c9333fc:
  piVar10 = (int *)FUN_0c689664(0x24);
  pbVar9 = (byte *)(piVar10 + 2);
  if (pbVar9 != (byte *)0x0) {
    piVar10[2] = unaff_r11[-7];
    piVar10[4] = unaff_r11[-5];
    piVar10[3] = unaff_r11[-6];
    if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
      param_3 = (byte *)unaff_r11[-3];
      unaff_r7[7] = unaff_r11[-2];
      if (param_3 < (byte *)0xb) {
        *(char *)(piVar10 + 5) = (char)((int)param_3 << 1);
        iVar14 = (int)piVar10 + 0x15;
      }
      else {
        bVar30 = (byte *)0xffffffee < param_3;
        bVar29 = param_3 == (byte *)0xffffffef;
        unaff_r7[3] = (int)pbVar9;
        if ((byte *)0xffffffef < param_3) goto LAB_0c9357bc;
        unaff_r7[5] = (int)param_3;
        unaff_r7[6] = (uint)(param_3 + 0x10) & 0xfffffff0;
        iVar14 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
        uVar13 = unaff_r7[6];
        pbVar9 = (byte *)unaff_r7[3];
        param_3 = (byte *)unaff_r7[5];
        *(byte **)(pbVar9 + 0x10) = param_3;
        *(int *)(pbVar9 + 0x14) = iVar14;
        *(uint *)(pbVar9 + 0xc) = uVar13 | 1;
      }
      unaff_r7[6] = (int)pbVar9;
      func_0x0ca00680(iVar14,unaff_r7[7],param_3 + 1);
      pbVar9 = (byte *)unaff_r7[6];
    }
    else {
      iVar14 = unaff_r11[-3];
      iVar19 = unaff_r11[-2];
      piVar10[5] = unaff_r11[-4];
      piVar10[6] = iVar14;
      piVar10[7] = iVar19;
    }
    param_3 = (byte *)(uint)*(byte *)(unaff_r11 + -1);
    pbVar9[0x18] = *(byte *)(unaff_r11 + -1);
  }
  fVar31 = *(float *)(unaff_r9 + 0x10);
  fVar32 = (float)(*(int *)(unaff_r9 + 0xc) + 1);
  fVar33 = (float)unaff_r4 * fVar31;
  piVar10[1] = (int)unaff_r5;
  *piVar10 = 0;
  if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) {
    if (unaff_r4 == (byte *)0x0) {
      pbVar9 = (byte *)0x1;
      goto LAB_0c933adc;
    }
    iVar14 = *(int *)unaff_r9;
  }
  else {
    pbVar9 = (byte *)((int)unaff_r4 * 2);
    if (unaff_r4 < (byte *)0x3) {
      pbVar9 = pbVar9 + 1;
    }
    else if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0) {
      pbVar9 = pbVar9 + 1;
    }
LAB_0c933adc:
    fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
    pbVar17 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (pbVar17 < pbVar9) {
      pbVar17 = pbVar9;
    }
    if (pbVar17 == (byte *)0x1) {
      unaff_r4 = *(byte **)(unaff_r9 + 4);
      if ((byte *)0x1 < unaff_r4) {
        pbVar17 = (byte *)0x2;
        goto LAB_0c933dac;
      }
      puVar7 = (undefined4 *)FUN_0c689664(8);
      iVar14 = *(int *)unaff_r9;
      *(undefined4 **)unaff_r9 = puVar7;
      if (iVar14 != 0) {
        pbVar17 = (byte *)0x2;
        goto LAB_0c933b2a;
      }
      *puVar7 = 0;
      pbVar17 = (byte *)0x2;
      unaff_r9[4] = 2;
      unaff_r9[5] = 0;
      unaff_r9[6] = 0;
      unaff_r9[7] = 0;
LAB_0c933b48:
      iVar14 = 4;
      do {
        *(undefined4 *)(*(int *)unaff_r9 + iVar14) = 0;
        iVar14 = iVar14 + 4;
      } while (iVar14 != (int)pbVar17 * 4);
      param_3 = *(byte **)(unaff_r9 + 8);
      if (param_3 != (byte *)0x0) {
        pbVar24 = pbVar17 + -1;
        pbVar9 = *(byte **)(param_3 + 4);
        if (((uint)pbVar24 & (uint)pbVar17) != 0) {
          if (pbVar17 <= pbVar9) {
            pbVar9 = pbVar9 + -((int)pbVar17 * ((uint)pbVar9 / (uint)pbVar17));
          }
          *(undefined4 *)(*(int *)unaff_r9 + (int)pbVar9 * 4) = 0x2013d848;
          pbVar24 = *(byte **)param_3;
joined_r0x0c933b86:
          pbVar22 = param_3;
          if (pbVar24 != (byte *)0x0) {
            do {
              param_3 = pbVar24;
              pbVar27 = *(byte **)(param_3 + 4);
              if (pbVar17 <= pbVar27) {
                pbVar27 = pbVar27 + -((int)pbVar17 * ((uint)pbVar27 / (uint)pbVar17));
              }
              if (pbVar27 != pbVar9) {
                if (*(int *)(*(int *)unaff_r9 + (int)pbVar27 * 4) != 0) goto code_r0x0c933baa;
                *(byte **)(*(int *)unaff_r9 + (int)pbVar27 * 4) = pbVar22;
              }
              pbVar24 = *(byte **)param_3;
              pbVar22 = param_3;
              pbVar9 = pbVar27;
              if (*(byte **)param_3 == (byte *)0x0) break;
            } while( true );
          }
          goto LAB_0c933be6;
        }
LAB_0c93448a:
        *(undefined4 *)(*(int *)unaff_r9 + ((uint)pbVar9 & (uint)pbVar24) * 4) = 0x2013d848;
        uVar13 = (uint)pbVar9 & (uint)pbVar24;
        pbVar9 = *(byte **)param_3;
        while (pbVar17 = pbVar9, pbVar17 != (byte *)0x0) {
          uVar25 = *(uint *)(pbVar17 + 4) & (uint)pbVar24;
          if (uVar25 != uVar13) {
            if (*(int *)(*(int *)unaff_r9 + uVar25 * 4) == 0) {
              *(byte **)(*(int *)unaff_r9 + uVar25 * 4) = param_3;
            }
            else {
              *(undefined4 *)param_3 = *(undefined4 *)pbVar17;
              *(undefined4 *)pbVar17 = **(undefined4 **)(*(int *)unaff_r9 + uVar25 * 4);
              **(undefined4 **)(*(int *)unaff_r9 + uVar25 * 4) = pbVar17;
              pbVar17 = param_3;
              uVar25 = uVar13;
            }
          }
          uVar13 = uVar25;
          param_3 = pbVar17;
          pbVar9 = *(byte **)pbVar17;
        }
      }
LAB_0c933be6:
      unaff_r4 = *(byte **)(unaff_r9 + 4);
    }
    else {
      pbVar9 = pbVar17 + -1;
      if (((uint)pbVar9 & (uint)pbVar17) != 0) {
        pbVar17 = (byte *)FUN_0c14b6ec(pbVar17);
      }
      unaff_r4 = *(byte **)(unaff_r9 + 4);
      if (unaff_r4 < pbVar17) {
        bVar30 = (byte *)0x3fffffff < pbVar17;
        bVar29 = pbVar17 == (byte *)0x40000000;
        if (bVar30) goto LAB_0c9357bc;
        puVar7 = (undefined4 *)FUN_0c689664((int)pbVar17 << 2);
        iVar14 = *(int *)unaff_r9;
        *(undefined4 **)unaff_r9 = puVar7;
        if (iVar14 != 0) {
LAB_0c933b2a:
          FUN_0c688864(iVar14,*(int *)(unaff_r9 + 4) << 2);
          puVar7 = *(undefined4 **)unaff_r9;
        }
        *(byte **)(unaff_r9 + 4) = pbVar17;
        *puVar7 = 0;
        if (pbVar17 != (byte *)0x1) goto LAB_0c933b48;
        param_3 = *(byte **)(unaff_r9 + 8);
        if (param_3 != (byte *)0x0) {
          pbVar24 = (byte *)0x0;
          pbVar9 = *(byte **)(param_3 + 4);
          goto LAB_0c93448a;
        }
        goto LAB_0c933be6;
      }
LAB_0c933dac:
      pbVar9 = pbVar17;
      if (pbVar9 < unaff_r4) {
        fVar31 = (float)FPRoundInt((float)*(uint *)(unaff_r9 + 0xc) / *(float *)(unaff_r9 + 0x10),
                                   0x20,1,0);
        pbVar17 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if ((unaff_r4 < (byte *)0x3) || (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
          pbVar17 = (byte *)FUN_0c14b6ec();
          if (pbVar9 < pbVar17) {
LAB_0c933eda:
            pbVar9 = pbVar17;
            if (unaff_r4 <= pbVar17) goto LAB_0c933be6;
          }
          else {
LAB_0c9346ae:
            if (pbVar9 == (byte *)0x0) {
              unaff_r9[0] = 0;
              unaff_r9[1] = 0;
              unaff_r9[2] = 0;
              unaff_r9[3] = 0;
              if (*(int *)unaff_r9 == 0) {
                unaff_r9[4] = 0;
                unaff_r9[5] = 0;
                unaff_r9[6] = 0;
                unaff_r9[7] = 0;
                iVar14 = 0;
              }
              else {
                FUN_0c688864(*(int *)unaff_r9,*(int *)(unaff_r9 + 4) << 2);
                iVar14 = *(int *)unaff_r9;
                unaff_r9[4] = 0;
                unaff_r9[5] = 0;
                unaff_r9[6] = 0;
                unaff_r9[7] = 0;
              }
              unaff_r4 = (byte *)0x0;
              unaff_r8 = (int)unaff_r5 << 2;
              goto LAB_0c933474;
            }
          }
LAB_0c933df2:
          bVar30 = (byte *)0x3fffffff < pbVar9;
          bVar29 = pbVar9 == (byte *)0x40000000;
          if (bVar30) goto LAB_0c9357bc;
        }
        else {
          if ((byte *)0x1 < pbVar17) {
            param_3 = (byte *)(0x20 - LZCOUNT(pbVar17 + -1));
            pbVar17 = (byte *)(1 << ((uint)param_3 & 0xff));
            if (pbVar9 < pbVar17) goto LAB_0c933eda;
            goto LAB_0c933df2;
          }
          if (pbVar17 <= pbVar9) goto LAB_0c9346ae;
          pbVar9 = (byte *)0x1;
        }
        unaff_r7[7] = (int)pbVar9;
        puVar7 = (undefined4 *)FUN_0c689664((int)pbVar9 * 4);
        iVar14 = *(int *)unaff_r9;
        uVar13 = unaff_r7[7];
        *(undefined4 **)unaff_r9 = puVar7;
        if (iVar14 == 0) {
          *(uint *)(unaff_r9 + 4) = uVar13;
        }
        else {
          iVar19 = *(int *)(unaff_r9 + 4);
          unaff_r7[7] = uVar13;
          FUN_0c688864(iVar14,iVar19 << 2);
          uVar13 = unaff_r7[7];
          puVar7 = *(undefined4 **)unaff_r9;
          *(uint *)(unaff_r9 + 4) = uVar13;
        }
        uVar25 = 0;
        *puVar7 = 0;
        if (uVar13 == 1) {
          param_3 = *(byte **)(unaff_r9 + 8);
          if (param_3 != (byte *)0x0) {
            uVar21 = *(uint *)(param_3 + 4);
            goto LAB_0c935506;
          }
        }
        else {
          iVar14 = 4;
          do {
            *(undefined4 *)(*(int *)unaff_r9 + iVar14) = 0;
            iVar14 = iVar14 + 4;
          } while ((int)pbVar9 * 4 - iVar14 != 0);
          param_3 = *(byte **)(unaff_r9 + 8);
          if (param_3 != (byte *)0x0) {
            uVar25 = uVar13 - 1;
            uVar21 = *(uint *)(param_3 + 4);
            if ((uVar25 & uVar13) != 0) {
              if (uVar13 <= uVar21) {
                uVar21 = uVar21 - uVar13 * (uVar21 / uVar13);
              }
              *(undefined4 *)(*(int *)unaff_r9 + uVar21 * 4) = 0x2013d848;
              pbVar17 = *(byte **)param_3;
              pbVar9 = param_3;
joined_r0x0c933e76:
              param_3 = pbVar9;
              if (pbVar17 != (byte *)0x0) {
                do {
                  param_3 = pbVar17;
                  uVar25 = *(uint *)(param_3 + 4);
                  if (uVar13 <= uVar25) {
                    uVar25 = uVar25 - uVar13 * (uVar25 / uVar13);
                  }
                  if (uVar25 != uVar21) {
                    if (*(int *)(*(int *)unaff_r9 + uVar25 * 4) != 0) goto code_r0x0c933e8e;
                    *(byte **)(*(int *)unaff_r9 + uVar25 * 4) = pbVar9;
                  }
                  pbVar17 = *(byte **)param_3;
                  pbVar9 = param_3;
                  uVar21 = uVar25;
                  if (*(byte **)param_3 == (byte *)0x0) break;
                } while( true );
              }
              goto LAB_0c933be6;
            }
LAB_0c935506:
            *(undefined4 *)(*(int *)unaff_r9 + (uVar21 & uVar25) * 4) = 0x2013d848;
            uVar13 = uVar21 & uVar25;
            pbVar9 = *(byte **)param_3;
            while (pbVar17 = pbVar9, pbVar17 != (byte *)0x0) {
              uVar21 = *(uint *)(pbVar17 + 4) & uVar25;
              if (uVar13 != uVar21) {
                if (*(int *)(*(int *)unaff_r9 + uVar21 * 4) == 0) {
                  *(byte **)(*(int *)unaff_r9 + uVar21 * 4) = param_3;
                }
                else {
                  *(undefined4 *)param_3 = *(undefined4 *)pbVar17;
                  *(undefined4 *)pbVar17 = **(undefined4 **)(*(int *)unaff_r9 + uVar21 * 4);
                  **(undefined4 **)(*(int *)unaff_r9 + uVar21 * 4) = pbVar17;
                  pbVar17 = param_3;
                  uVar21 = uVar13;
                }
              }
              uVar13 = uVar21;
              param_3 = pbVar17;
              pbVar9 = *(byte **)pbVar17;
            }
          }
        }
        goto LAB_0c933be6;
      }
    }
    iVar14 = *(int *)unaff_r9;
    if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) == 0) {
      unaff_r5 = (byte *)((uint)unaff_r5 & (uint)(unaff_r4 + -1));
    }
    else if (unaff_r4 <= unaff_r5) {
      unaff_r8 = ((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4;
      puVar7 = *(undefined4 **)(iVar14 + unaff_r8);
      goto joined_r0x0c933c0a;
    }
    unaff_r8 = (int)unaff_r5 << 2;
  }
LAB_0c933474:
  puVar7 = *(undefined4 **)(iVar14 + unaff_r8);
joined_r0x0c933c0a:
  if (puVar7 == (undefined4 *)0x0) {
    iVar19 = *(int *)(unaff_r9 + 8);
    *(int **)(unaff_r9 + 8) = piVar10;
    *piVar10 = iVar19;
    *(undefined4 *)(iVar14 + unaff_r8) = 0x2013d848;
    if (*piVar10 != 0) {
      pbVar9 = *(byte **)(*piVar10 + 4);
      if (((uint)unaff_r4 & (uint)(unaff_r4 + -1)) == 0) {
        pbVar9 = (byte *)((uint)pbVar9 & (uint)(unaff_r4 + -1));
      }
      else if (unaff_r4 <= pbVar9) {
        pbVar9 = pbVar9 + -((int)unaff_r4 * ((uint)pbVar9 / (uint)unaff_r4));
      }
      param_3 = *(byte **)unaff_r9;
      *(int **)(param_3 + (int)pbVar9 * 4) = piVar10;
    }
  }
  else {
    param_3 = (byte *)*puVar7;
    *piVar10 = (int)param_3;
    *puVar7 = piVar10;
  }
  *(int *)(unaff_r9 + 0xc) = *(int *)(unaff_r9 + 0xc) + 1;
  bVar29 = unaff_r10 == (int *)unaff_r7[4];
  unaff_r10 = unaff_r11 + 7;
  if (bVar29) goto LAB_0c932b98;
  goto LAB_0c9333ec;
code_r0x0c933baa:
  *(undefined4 *)pbVar22 = *(undefined4 *)param_3;
  *(undefined4 *)param_3 = **(undefined4 **)(*(int *)unaff_r9 + (int)pbVar27 * 4);
  **(undefined4 **)(*(int *)unaff_r9 + (int)pbVar27 * 4) = param_3;
  pbVar24 = *(byte **)pbVar22;
  param_3 = pbVar22;
  goto joined_r0x0c933b86;
code_r0x0c933e8e:
  *(undefined4 *)pbVar9 = *(undefined4 *)param_3;
  *(undefined4 *)param_3 = **(undefined4 **)(*(int *)unaff_r9 + uVar25 * 4);
  **(undefined4 **)(*(int *)unaff_r9 + uVar25 * 4) = param_3;
  pbVar17 = *(byte **)pbVar9;
  goto joined_r0x0c933e76;
LAB_0c932dfa:
  param_3 = (byte *)(unaff_r7 + 0x72);
  if ((byte *)unaff_r7[7] == param_3) {
LAB_0c932e06:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x6e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x70],unaff_r7[0x6e] & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x67) << 0x1f)) goto LAB_0c932e1a;
LAB_0c935182:
      FUN_0c688864(unaff_r7[0x69],unaff_r7[0x67] & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f)) goto LAB_0c932e24;
LAB_0c93519c:
      FUN_0c688864(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f)) goto LAB_0c932e2e;
LAB_0c9351b6:
      FUN_0c688864(unaff_r7[0x5b],unaff_r7[0x59] & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c932e38;
LAB_0c9351d0:
      FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f)) goto LAB_0c932e42;
LAB_0c9351ea:
      FUN_0c688864(unaff_r7[0x4d],unaff_r7[0x4b] & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) goto LAB_0c932e4c;
LAB_0c935204:
      FUN_0c688864(unaff_r7[0x46],unaff_r7[0x44] & 0xfffffffe);
      bVar1 = *(byte *)(unaff_r7 + 0x3d);
    }
    else {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x67) << 0x1f) < 0) goto LAB_0c935182;
LAB_0c932e1a:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) goto LAB_0c93519c;
LAB_0c932e24:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f) < 0) goto LAB_0c9351b6;
LAB_0c932e2e:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c9351d0;
LAB_0c932e38:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f) < 0) goto LAB_0c9351ea;
LAB_0c932e42:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) goto LAB_0c935204;
LAB_0c932e4c:
      bVar1 = *(byte *)(unaff_r7 + 0x3d);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
      bVar1 = *(byte *)(unaff_r7 + 0x36);
    }
    else {
      bVar1 = *(byte *)(unaff_r7 + 0x36);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x38],unaff_r7[0x36] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x31],unaff_r7[0x2f] & 0xfffffffe);
    }
    puVar7 = (undefined4 *)FUN_0c689664(0x20);
    iVar14 = FUN_0c933168;
    *(undefined1 *)(puVar7 + 5) = 0;
    unaff_r7[0x1b] = iVar14;
    unaff_r7[0x19] = 0x14;
    unaff_r7[4] = (int)(unaff_r7 + 0x18);
    unaff_r7[0x1a] = (int)puVar7;
    uVar3 = uRam2cc991f0;
    uVar2 = uRam2cc991ec;
    uVar8 = uRam2cc991e8;
    *puVar7 = uRam2cc991e4;
    uVar6 = uRam2cc991f4;
    puVar7[1] = uVar8;
    puVar7[2] = uVar2;
    puVar7[3] = uVar3;
    puVar7[4] = uVar6;
    unaff_r7[0x18] = 0x21;
    *(undefined1 *)(unaff_r7 + 0x1c) = 2;
    puVar7 = (undefined4 *)FUN_0c689664(0x20);
    iVar14 = unaff_r7[4];
    *(undefined4 *)(iVar14 + 0x18) = 0x13;
    *(undefined1 *)((int)puVar7 + 0x13) = 0;
    *(undefined4 *)(iVar14 + 0x14) = 0x21;
    *(undefined4 **)(iVar14 + 0x1c) = puVar7;
    *(undefined **)(iVar14 + 0x20) = &UNK_0c9ef909;
    *(undefined1 *)(iVar14 + 0x24) = 2;
    uVar3 = uRam2cc991d8;
    uVar2 = uRam2cc991d4;
    uVar8 = uRam2cc991d0;
    puVar7[3] = uRam2cc991dc;
    uVar5 = uRam2cc991e0;
    *puVar7 = uVar8;
    *(undefined2 *)(puVar7 + 4) = uVar5;
    uVar4 = uRam2cc991e2;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    *(undefined1 *)((int)puVar7 + 0x12) = uVar4;
    puVar7 = (undefined4 *)FUN_0c689664(0x20);
    iVar14 = unaff_r7[4];
    *(undefined4 *)(iVar14 + 0x2c) = 0x12;
    *(undefined1 *)((int)puVar7 + 0x12) = 0;
    *(undefined4 *)(iVar14 + 0x28) = 0x21;
    *(undefined4 **)(iVar14 + 0x30) = puVar7;
    *(undefined **)(iVar14 + 0x34) = &UNK_0c9f05b5;
    *(undefined1 *)(iVar14 + 0x38) = 2;
    uVar3 = uRam2cc991c4;
    uVar2 = uRam2cc991c0;
    uVar8 = uRam2cc991bc;
    puVar7[3] = uRam2cc991c8;
    uVar5 = uRam2cc991cc;
    *puVar7 = uVar8;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    *(undefined2 *)(puVar7 + 4) = uVar5;
    puVar7 = (undefined4 *)FUN_0c689664(0x20);
    iVar14 = unaff_r7[4];
    *(undefined4 *)(iVar14 + 0x3c) = 0x21;
    piVar10 = _FUN_0c933190;
    *(undefined1 *)((int)puVar7 + 0x11) = 0;
    *(undefined1 *)(iVar14 + 0x4c) = 2;
    *(undefined **)(iVar14 + 0x48) = &UNK_0c9ef925;
    *(undefined4 **)(iVar14 + 0x44) = puVar7;
    *(undefined4 *)(iVar14 + 0x40) = 0x11;
    uVar3 = uRam2cc991b0;
    uVar2 = uRam2cc991ac;
    uVar8 = uRam2cc991a8;
    iVar14 = piVar10[1];
    puVar7[3] = uRam2cc991b4;
    uVar4 = uRam2cc991b8;
    *puVar7 = uVar8;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    *(undefined1 *)(puVar7 + 4) = uVar4;
    if (iVar14 == 0) {
LAB_0c933616:
      unaff_r7[5] = unaff_r7[4];
LAB_0c93361a:
      unaff_r7[7] = unaff_r7[5] + 1;
      pbVar9 = (byte *)unaff_r7[7];
      if (-1 < (int)((uint)pbVar9[-1] << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
      uVar25 = *(uint *)(pbVar9 + 3);
      pbVar9 = *(byte **)(pbVar9 + 7);
      uVar13 = uVar25;
      if (uVar25 < 4) goto LAB_0c9337da;
LAB_0c933640:
      pbVar17 = pbVar9 + (uVar25 - 4 & 0xfffffffc) + 4;
      pbVar24 = pbVar9;
      uVar21 = uVar25;
      do {
        pbVar22 = pbVar24 + 4;
        uVar21 = uVar21 * 0x5bd1e995 ^
                 (*(int *)pbVar24 * 0x5bd1e995 ^ (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar24 = pbVar22;
      } while (pbVar22 != pbVar17);
      uVar13 = uVar25 & 3;
      if (uVar13 == 2) goto LAB_0c9337e6;
LAB_0c933676:
      if (uVar13 == 3) {
        uVar21 = uVar21 ^ (uint)pbVar17[2] << 0x10 ^ (uint)pbVar17[1] << 8;
      }
      else if (uVar13 != 1) goto LAB_0c933688;
      do {
        uVar21 = (*pbVar17 ^ uVar21) * 0x5bd1e995;
LAB_0c933688:
        uVar13 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
        pbVar17 = (byte *)piVar10[1];
        unaff_r4 = (byte *)(uVar13 ^ uVar13 >> 0xf);
        if (pbVar17 == (byte *)0x0) {
          unaff_r7[6] = 0;
        }
        else {
          pbVar24 = pbVar17 + -1;
          unaff_r7[3] = (uint)pbVar17 & (uint)pbVar24;
          if (((uint)pbVar17 & (uint)pbVar24) == 0) {
            pbVar22 = (byte *)((uint)unaff_r4 & (uint)pbVar24);
          }
          else {
            pbVar22 = unaff_r4;
            if (pbVar17 <= unaff_r4) {
              pbVar22 = unaff_r4 + -((int)pbVar17 * ((uint)unaff_r4 / (uint)pbVar17));
            }
          }
          piVar18 = *(int **)(*piVar10 + (int)pbVar22 * 4);
          unaff_r7[6] = (int)pbVar22 << 2;
          if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
            unaff_r7[1] = (int)pbVar24;
            unaff_r7[2] = (int)pbVar9;
            do {
              pbVar9 = (byte *)piVar18[1];
              if (unaff_r4 != pbVar9) {
                if (unaff_r7[3] == 0) {
                  do {
                    if ((pbVar22 != (byte *)((uint)pbVar9 & unaff_r7[1])) ||
                       (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c933718;
                    pbVar9 = (byte *)piVar18[1];
                  } while (unaff_r4 != pbVar9);
                }
                else {
                  do {
                    if (pbVar17 <= pbVar9) {
                      pbVar9 = pbVar9 + -((int)pbVar17 * ((uint)pbVar9 / (uint)pbVar17));
                    }
                    if ((pbVar22 != pbVar9) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                    goto LAB_0c933718;
                    pbVar9 = (byte *)piVar18[1];
                  } while (unaff_r4 != pbVar9);
                }
              }
              bVar1 = *(byte *)(piVar18 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                if ((piVar18[3] == uVar25) &&
                   (iVar14 = FUN_0c130b48(piVar18[4],unaff_r7[2],uVar25), iVar14 == 0))
                goto LAB_0c9337a4;
              }
              else if (uVar25 == bVar1 >> 1) {
                if (uVar25 == 0) goto LAB_0c9337a4;
                pcVar16 = (char *)(unaff_r7[2] + -1);
                piVar26 = piVar18 + 2;
                while( true ) {
                  piVar26 = (int *)((int)piVar26 + 1);
                  pcVar16 = pcVar16 + 1;
                  if (*(char *)piVar26 != *pcVar16) break;
                  if ((char *)((int)(piVar18 + 2) + ((uint)(bVar1 >> 1) - (int)piVar26)) ==
                      (char *)0x0) goto LAB_0c9337a4;
                }
              }
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
          }
        }
LAB_0c933718:
        piVar18 = (int *)FUN_0c689664(0x1c);
        unaff_r5 = (byte *)(piVar18 + 2);
        if (unaff_r5 != (byte *)0x0) {
          param_3 = (byte *)unaff_r7[7];
          pbVar9 = (byte *)((uint)param_3[-1] << 0x1f);
          if ((int)pbVar9 < 0) {
            uVar13 = *(uint *)(param_3 + 3);
            iVar14 = *(int *)(param_3 + 7);
            if (uVar13 < 0xb) {
              *(char *)(piVar18 + 2) = (char)(uVar13 << 1);
              iVar19 = (int)piVar18 + 9;
            }
            else {
              bVar30 = 0xffffffee < uVar13;
              bVar29 = uVar13 == 0xffffffef;
              unaff_r7[2] = iVar14;
              if (0xffffffef < uVar13) goto LAB_0c9357bc;
              uVar25 = uVar13 + 0x10 & 0xfffffff0;
              unaff_r7[3] = uVar25;
              iVar19 = FUN_0c689664(uVar25);
              uVar25 = unaff_r7[3];
              piVar18[4] = iVar19;
              piVar18[2] = uVar25 | 1;
              iVar14 = unaff_r7[2];
              piVar18[3] = uVar13;
            }
            func_0x0ca00680(iVar19,iVar14,uVar13 + 1);
          }
          else {
            iVar14 = *(int *)(param_3 + 3);
            iVar19 = *(int *)(param_3 + 7);
            *(undefined4 *)unaff_r5 = *(undefined4 *)(param_3 + -1);
            piVar18[3] = iVar14;
            piVar18[4] = iVar19;
          }
          iVar14 = *(int *)(unaff_r7[7] + 0xf);
          piVar18[5] = *(int *)(unaff_r7[7] + 0xb);
          piVar18[6] = iVar14;
        }
        fVar31 = (float)piVar10[4];
        fVar32 = (float)(piVar10[3] + 1);
        fVar33 = (float)pbVar17 * fVar31;
        param_3 = (byte *)0x0;
        piVar18[1] = (int)unaff_r4;
        *piVar18 = 0;
        if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) {
          if (pbVar17 == (byte *)0x0) {
            pbVar9 = (byte *)0x1;
            goto LAB_0c93383a;
          }
          iVar14 = *piVar10;
          iVar19 = unaff_r7[6];
LAB_0c933788:
          piVar26 = *(int **)(iVar14 + iVar19);
          if (piVar26 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
          *piVar18 = *piVar26;
          *piVar26 = (int)piVar18;
        }
        else {
          pbVar9 = (byte *)((int)pbVar17 * 2);
          if (pbVar17 < (byte *)0x3) {
            pbVar9 = pbVar9 + 1;
          }
          else if (((uint)(pbVar17 + -1) & (uint)pbVar17) != 0) {
            pbVar9 = pbVar9 + 1;
          }
LAB_0c93383a:
          fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
          unaff_r5 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (unaff_r5 < pbVar9) {
            unaff_r5 = pbVar9;
          }
          if (unaff_r5 == (byte *)0x1) {
            pbVar17 = (byte *)piVar10[1];
            if ((byte *)0x1 < pbVar17) {
              unaff_r5 = (byte *)0x2;
              pbVar9 = (byte *)0x1;
              goto LAB_0c933c7a;
            }
            puVar7 = (undefined4 *)FUN_0c689664(8);
            iVar14 = *piVar10;
            *piVar10 = (int)puVar7;
            if (iVar14 != 0) {
              unaff_r5 = (byte *)0x2;
              goto FUN_0c933884;
            }
            unaff_r5 = (byte *)0x2;
            *puVar7 = 0;
            piVar10[1] = 2;
LAB_0c9338a0:
            iVar14 = 4;
            do {
              *(undefined4 *)(*piVar10 + iVar14) = 0;
              iVar14 = iVar14 + 4;
            } while ((int)unaff_r5 * 4 - iVar14 != 0);
            piVar26 = (int *)piVar10[2];
            if (piVar26 != (int *)0x0) {
              pbVar9 = unaff_r5 + -1;
              pbVar17 = (byte *)piVar26[1];
              if (((uint)pbVar9 & (uint)unaff_r5) != 0) {
                if (unaff_r5 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
                }
                *(undefined4 *)(*piVar10 + (int)pbVar17 * 4) = 0x2013d820;
                piVar11 = (int *)*piVar26;
joined_r0x0c9338de:
                if (piVar11 != (int *)0x0) {
                  do {
                    piVar12 = piVar11;
                    pbVar9 = (byte *)piVar12[1];
                    if (unaff_r5 <= pbVar9) {
                      pbVar9 = pbVar9 + -((int)unaff_r5 * ((uint)pbVar9 / (uint)unaff_r5));
                    }
                    if (pbVar9 != pbVar17) {
                      if (*(int *)(*piVar10 + (int)pbVar9 * 4) != 0) goto code_r0x0c9338f0;
                      *(int **)(*piVar10 + (int)pbVar9 * 4) = piVar26;
                    }
                    piVar11 = (int *)*piVar12;
                    piVar26 = piVar12;
                    pbVar17 = pbVar9;
                    if ((int *)*piVar12 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c93392c;
              }
LAB_0c934406:
              *(undefined4 *)(*piVar10 + ((uint)pbVar17 & (uint)pbVar9) * 4) = 0x2013d820;
              uVar13 = (uint)pbVar17 & (uint)pbVar9;
              piVar11 = (int *)*piVar26;
              while (piVar12 = piVar11, piVar12 != (int *)0x0) {
                uVar25 = piVar12[1] & (uint)pbVar9;
                if (uVar25 != uVar13) {
                  if (*(int *)(*piVar10 + uVar25 * 4) == 0) {
                    *(int **)(*piVar10 + uVar25 * 4) = piVar26;
                  }
                  else {
                    *piVar26 = *piVar12;
                    *piVar12 = **(int **)(*piVar10 + uVar25 * 4);
                    **(undefined4 **)(*piVar10 + uVar25 * 4) = piVar12;
                    piVar12 = piVar26;
                    uVar25 = uVar13;
                  }
                }
                uVar13 = uVar25;
                piVar26 = piVar12;
                piVar11 = (int *)*piVar12;
              }
            }
LAB_0c93392c:
            pbVar17 = (byte *)piVar10[1];
          }
          else {
            pbVar9 = unaff_r5 + -1;
            if (((uint)pbVar9 & (uint)unaff_r5) != 0) {
              unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
            }
            pbVar17 = (byte *)piVar10[1];
            if (pbVar17 < unaff_r5) {
              bVar30 = (byte *)0x3fffffff < unaff_r5;
              bVar29 = unaff_r5 == (byte *)0x40000000;
              if (!bVar30) {
                puVar7 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
                iVar14 = *piVar10;
                *piVar10 = (int)puVar7;
                if (iVar14 != 0) {
FUN_0c933884:
                  FUN_0c688864(iVar14,piVar10[1] << 2);
                  puVar7 = (undefined4 *)*piVar10;
                }
                pbVar9 = (byte *)0x0;
                piVar10[1] = (int)unaff_r5;
                *puVar7 = 0;
                if (unaff_r5 != (byte *)0x1) goto LAB_0c9338a0;
                piVar26 = (int *)piVar10[2];
                if (piVar26 != (int *)0x0) {
                  pbVar17 = (byte *)piVar26[1];
                  goto LAB_0c934406;
                }
                goto LAB_0c93392c;
              }
              goto LAB_0c9357bc;
            }
LAB_0c933c7a:
            if (unaff_r5 < pbVar17) {
              fVar31 = (float)FPRoundInt((float)(uint)piVar10[3] / (float)piVar10[4],0x20,1,0);
              pbVar22 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
              pbVar24 = unaff_r5;
              if ((pbVar17 < (byte *)0x3) ||
                 (pbVar9 = pbVar17 + -1, ((uint)pbVar9 & (uint)pbVar17) != 0)) {
                pbVar22 = (byte *)FUN_0c14b6ec();
                if (unaff_r5 < pbVar22) {
LAB_0c933d98:
                  pbVar24 = pbVar22;
                  if (pbVar17 <= pbVar22) goto LAB_0c93392c;
                }
                else {
LAB_0c93467e:
                  if (unaff_r5 == (byte *)0x0) {
                    iVar14 = *piVar10;
                    *piVar10 = 0;
                    if (iVar14 == 0) {
                      piVar10[1] = 0;
                      iVar14 = 0;
                    }
                    else {
                      FUN_0c688864(iVar14,piVar10[1] << 2);
                      iVar14 = *piVar10;
                      piVar10[1] = 0;
                    }
                    iVar19 = (int)unaff_r4 << 2;
                    pbVar17 = (byte *)0x0;
                    unaff_r7[6] = iVar19;
                    goto LAB_0c933788;
                  }
                }
LAB_0c933cc4:
                bVar30 = (byte *)0x3fffffff < pbVar24;
                bVar29 = pbVar24 == (byte *)0x40000000;
                if (bVar30) goto LAB_0c9357bc;
              }
              else {
                if ((byte *)0x1 < pbVar22) {
                  pbVar9 = (byte *)(0x20 - LZCOUNT(pbVar22 + -1));
                  pbVar22 = (byte *)(1 << ((uint)pbVar9 & 0xff));
                  if (unaff_r5 < pbVar22) goto LAB_0c933d98;
                  goto LAB_0c933cc4;
                }
                if (pbVar22 <= unaff_r5) goto LAB_0c93467e;
                pbVar24 = (byte *)0x1;
              }
              puVar7 = (undefined4 *)FUN_0c689664((int)pbVar24 * 4);
              iVar14 = *piVar10;
              *piVar10 = (int)puVar7;
              if (iVar14 == 0) {
                piVar10[1] = (int)pbVar24;
              }
              else {
                FUN_0c688864(iVar14,piVar10[1] << 2);
                puVar7 = (undefined4 *)*piVar10;
                piVar10[1] = (int)pbVar24;
              }
              pbVar9 = (byte *)0x0;
              *puVar7 = 0;
              if (pbVar24 == (byte *)0x1) {
                piVar26 = (int *)piVar10[2];
                if (piVar26 != (int *)0x0) {
                  pbVar17 = (byte *)piVar26[1];
LAB_0c935576:
                  *(undefined4 *)(*piVar10 + ((uint)pbVar17 & (uint)pbVar9) * 4) = 0x2013d820;
                  uVar13 = (uint)pbVar17 & (uint)pbVar9;
                  piVar11 = (int *)*piVar26;
                  while (piVar12 = piVar11, piVar12 != (int *)0x0) {
                    uVar25 = piVar12[1] & (uint)pbVar9;
                    if (uVar25 != uVar13) {
                      if (*(int *)(*piVar10 + uVar25 * 4) == 0) {
                        *(int **)(*piVar10 + uVar25 * 4) = piVar26;
                      }
                      else {
                        *piVar26 = *piVar12;
                        *piVar12 = **(undefined4 **)(*piVar10 + uVar25 * 4);
                        **(int **)(*piVar10 + uVar25 * 4) = (int)piVar12;
                        piVar12 = piVar26;
                        uVar25 = uVar13;
                      }
                    }
                    uVar13 = uVar25;
                    piVar26 = piVar12;
                    piVar11 = (int *)*piVar12;
                  }
                }
              }
              else {
                iVar14 = 4;
                do {
                  *(undefined4 *)(*piVar10 + iVar14) = 0;
                  iVar14 = iVar14 + 4;
                } while ((int)pbVar24 * 4 != iVar14);
                piVar26 = (int *)piVar10[2];
                if (piVar26 != (int *)0x0) {
                  pbVar9 = pbVar24 + -1;
                  pbVar17 = (byte *)piVar26[1];
                  if (((uint)pbVar9 & (uint)pbVar24) == 0) goto LAB_0c935576;
                  if (pbVar24 <= pbVar17) {
                    pbVar17 = pbVar17 + -((int)pbVar24 * ((uint)pbVar17 / (uint)pbVar24));
                  }
                  *(undefined4 *)(*piVar10 + (int)pbVar17 * 4) = 0x2013d820;
LAB_0c933d40:
                  pbVar9 = pbVar17;
                  piVar11 = piVar26;
                  piVar26 = (int *)*piVar11;
                  if (piVar26 != (int *)0x0) {
                    while( true ) {
                      pbVar17 = (byte *)piVar26[1];
                      if (pbVar24 <= pbVar17) {
                        pbVar17 = pbVar17 + -((int)pbVar24 * ((uint)pbVar17 / (uint)pbVar24));
                      }
                      if (pbVar17 == pbVar9) goto LAB_0c933d40;
                      if (*(int *)(*piVar10 + (int)pbVar17 * 4) == 0) break;
                      *piVar11 = *piVar26;
                      *piVar26 = **(int **)(*piVar10 + (int)pbVar17 * 4);
                      **(undefined4 **)(*piVar10 + (int)pbVar17 * 4) = piVar26;
                      piVar26 = (int *)*piVar11;
                      if (piVar26 == (int *)0x0) goto LAB_0c93392c;
                    }
                    *(int **)(*piVar10 + (int)pbVar17 * 4) = piVar11;
                    goto LAB_0c933d40;
                  }
                }
              }
              goto LAB_0c93392c;
            }
          }
          iVar14 = *piVar10;
          if (((uint)(pbVar17 + -1) & (uint)pbVar17) == 0) {
            unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbVar17 + -1));
LAB_0c933c3e:
            iVar19 = (int)unaff_r4 << 2;
            unaff_r7[6] = iVar19;
            goto LAB_0c933788;
          }
          if (unaff_r4 < pbVar17) goto LAB_0c933c3e;
          iVar19 = ((int)unaff_r4 - (int)pbVar17 * ((uint)unaff_r4 / (uint)pbVar17)) * 4;
          unaff_r7[6] = iVar19;
          piVar26 = *(int **)(iVar14 + iVar19);
          if (piVar26 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
          *piVar18 = piVar10[2];
          iVar19 = unaff_r7[6];
          piVar10[2] = (int)piVar18;
          *(undefined4 *)(iVar14 + iVar19) = 0x2013d820;
          if (*piVar18 != 0) {
            pbVar9 = *(byte **)(*piVar18 + 4);
            if (((uint)pbVar17 & (uint)(pbVar17 + -1)) == 0) {
              pbVar9 = (byte *)((uint)pbVar9 & (uint)(pbVar17 + -1));
            }
            else if (pbVar17 <= pbVar9) {
              pbVar9 = pbVar9 + -((int)pbVar17 * ((uint)pbVar9 / (uint)pbVar17));
            }
            *(int **)(*piVar10 + (int)pbVar9 * 4) = piVar18;
          }
        }
        piVar10[3] = piVar10[3] + 1;
LAB_0c9337a4:
        iVar14 = unaff_r7[5];
        unaff_r7[7] = unaff_r7[7] + 0x14;
        unaff_r7[5] = iVar14 + 0x14;
        if ((int *)(iVar14 + 0x14) == unaff_r7 + 0x2c) goto LAB_0c9332bc;
        pbVar9 = (byte *)unaff_r7[7];
        if ((int)((uint)pbVar9[-1] << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
        uVar25 = (uint)(*(byte *)unaff_r7[5] >> 1);
        uVar13 = uVar25;
        if (3 < uVar25) goto LAB_0c933640;
LAB_0c9337da:
        pbVar17 = pbVar9;
        uVar21 = uVar13;
        uVar25 = uVar13;
        if (uVar13 != 2) goto LAB_0c933676;
LAB_0c9337e6:
        uVar21 = uVar21 ^ (uint)pbVar17[1] << 8;
      } while( true );
    }
    iVar19 = 0;
    do {
      *(undefined4 *)(*piVar10 + iVar19 * 4) = 0;
      iVar19 = iVar19 + 1;
    } while (iVar14 != iVar19);
    param_3 = (byte *)piVar10[2];
    piVar10[2] = 0;
    piVar10[3] = 0;
    iVar14 = iRam0c933194;
    if (param_3 == (byte *)0x0) goto LAB_0c933616;
    pbVar9 = (byte *)unaff_r7[4];
    do {
      pbVar17 = param_3 + 8;
      unaff_r7[7] = (int)pbVar9;
      FUN_0c15daf8(pbVar17,pbVar9);
      pbVar9 = (byte *)unaff_r7[7];
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(pbVar9 + 0xc);
      param_3[0x18] = pbVar9[0x10];
      pbVar24 = *(byte **)param_3;
      if ((int)((uint)*pbVar17 << 0x1f) < 0) {
        uVar13 = *(uint *)(param_3 + 0xc);
        unaff_r5 = *(byte **)(param_3 + 0x10);
      }
      else {
        uVar13 = (uint)(*pbVar17 >> 1);
        unaff_r5 = param_3 + 9;
      }
      uVar25 = uVar13;
      if (3 < uVar13) {
        uVar23 = uVar13 - 4;
        pbVar22 = unaff_r5;
        uVar21 = uVar13;
        do {
          pbVar27 = pbVar22 + 4;
          uVar21 = iVar14 * uVar21 ^
                   iVar14 * (iVar14 * *(int *)pbVar22 ^ (uint)(iVar14 * *(int *)pbVar22) >> 0x18);
          pbVar22 = pbVar27;
        } while (unaff_r5 + (uVar23 & 0xfffffffc) + 4 != pbVar27);
        uVar25 = uVar13 & 3;
        uVar13 = uVar21;
        unaff_r5 = unaff_r5 + (uVar23 & 0xfffffffc) + 4;
      }
      if (uVar25 == 2) {
LAB_0c934ae8:
        uVar13 = uVar13 ^ (uint)unaff_r5[1] << 8;
LAB_0c932ff0:
        uVar13 = iVar14 * (uVar13 ^ *unaff_r5);
      }
      else {
        if (uVar25 == 3) {
          uVar13 = uVar13 ^ (uint)unaff_r5[2] << 0x10;
          goto LAB_0c934ae8;
        }
        if (uVar25 == 1) goto LAB_0c932ff0;
      }
      uVar13 = iVar14 * (uVar13 ^ uVar13 >> 0xd);
      pbVar22 = (byte *)(uVar13 ^ uVar13 >> 0xf);
      *(byte **)(param_3 + 4) = pbVar22;
      pbVar27 = (byte *)piVar10[1];
      if (pbVar27 == (byte *)0x0) {
        fVar31 = (float)piVar10[4];
        fVar33 = (float)(piVar10[3] + 1);
        if ((int)((uint)(fVar31 * 0.0 < fVar33) << 0x1f) < 0) {
          unaff_r4 = (byte *)0x0;
LAB_0c934d0e:
          pbVar17 = unaff_r4 + 1;
        }
        else {
          pbVar17 = (byte *)0x1;
        }
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (unaff_r4 < pbVar17) {
          unaff_r4 = pbVar17;
        }
        if (unaff_r4 == (byte *)0x1) {
          if ((byte *)0x1 < pbVar27) {
            unaff_r4 = (byte *)0x2;
            goto LAB_0c934af4;
          }
          unaff_r7[6] = (int)pbVar9;
          unaff_r7[7] = (int)param_3;
          puVar7 = (undefined4 *)FUN_0c689664(8);
          pbVar9 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          iVar19 = *piVar10;
          *piVar10 = (int)puVar7;
          if (iVar19 != 0) {
            unaff_r4 = (byte *)0x2;
            goto LAB_0c933144;
          }
          unaff_r4 = (byte *)0x2;
          *puVar7 = 0;
          piVar10[1] = 2;
LAB_0c933198:
          iVar19 = 4;
          do {
            *(undefined4 *)(*piVar10 + iVar19) = 0;
            iVar19 = iVar19 + 4;
          } while ((int)unaff_r4 * 4 - iVar19 != 0);
          piVar18 = (int *)piVar10[2];
          if (piVar18 != (int *)0x0) {
            pbVar17 = unaff_r4 + -1;
            pbVar22 = (byte *)piVar18[1];
            if (((uint)pbVar17 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= pbVar22) {
                pbVar22 = pbVar22 + -((int)unaff_r4 * ((uint)pbVar22 / (uint)unaff_r4));
              }
              *(undefined4 *)(*piVar10 + (int)pbVar22 * 4) = 0x2013d820;
              piVar26 = (int *)*piVar18;
joined_r0x0c9331d8:
              if (piVar26 != (int *)0x0) {
                do {
                  pbVar17 = (byte *)piVar26[1];
                  if (unaff_r4 <= pbVar17) {
                    pbVar17 = pbVar17 + -((int)unaff_r4 * ((uint)pbVar17 / (uint)unaff_r4));
                  }
                  if (pbVar17 != pbVar22) {
                    if (*(int *)(*piVar10 + (int)pbVar17 * 4) != 0) goto code_r0x0c9331ea;
                    *(int **)(*piVar10 + (int)pbVar17 * 4) = piVar18;
                  }
                  piVar11 = (int *)*piVar26;
                  piVar18 = piVar26;
                  piVar26 = piVar11;
                  pbVar22 = pbVar17;
                  if (piVar11 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c933226;
            }
LAB_0c934ffe:
            *(undefined4 *)(*piVar10 + ((uint)pbVar22 & (uint)pbVar17) * 4) = 0x2013d820;
            uVar13 = (uint)pbVar22 & (uint)pbVar17;
            piVar26 = (int *)*piVar18;
            while (piVar11 = piVar26, piVar11 != (int *)0x0) {
              uVar25 = piVar11[1] & (uint)pbVar17;
              if (uVar25 != uVar13) {
                if (*(int *)(*piVar10 + uVar25 * 4) == 0) {
                  *(int **)(*piVar10 + uVar25 * 4) = piVar18;
                }
                else {
                  *piVar18 = *piVar11;
                  *piVar11 = **(int **)(*piVar10 + uVar25 * 4);
                  **(undefined4 **)(*piVar10 + uVar25 * 4) = piVar11;
                  piVar11 = piVar18;
                  uVar25 = uVar13;
                }
              }
              uVar13 = uVar25;
              piVar18 = piVar11;
              piVar26 = (int *)*piVar11;
            }
          }
LAB_0c933226:
          pbVar27 = (byte *)piVar10[1];
        }
        else {
LAB_0c933114:
          if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0) {
            unaff_r7[6] = (int)pbVar9;
            unaff_r7[7] = (int)param_3;
            unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
            pbVar9 = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            pbVar27 = (byte *)piVar10[1];
          }
          if (pbVar27 < unaff_r4) {
            bVar30 = (byte *)0x3fffffff < unaff_r4;
            bVar29 = unaff_r4 == (byte *)0x40000000;
            unaff_r7[6] = (int)pbVar9;
            unaff_r7[7] = (int)param_3;
            if (!bVar30) {
              puVar7 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
              pbVar9 = (byte *)unaff_r7[6];
              param_3 = (byte *)unaff_r7[7];
              iVar19 = *piVar10;
              *piVar10 = (int)puVar7;
              if (iVar19 != 0) {
LAB_0c933144:
                iVar15 = piVar10[1];
                unaff_r7[6] = (int)pbVar9;
                unaff_r7[7] = (int)param_3;
                FUN_0c688864(iVar19,iVar15 << 2);
                pbVar9 = (byte *)unaff_r7[6];
                param_3 = (byte *)unaff_r7[7];
                puVar7 = (undefined4 *)*piVar10;
              }
              pbVar17 = (byte *)0x0;
              piVar10[1] = (int)unaff_r4;
              *puVar7 = 0;
              if (unaff_r4 != (byte *)0x1) goto LAB_0c933198;
              piVar18 = (int *)piVar10[2];
              if (piVar18 != (int *)0x0) {
                pbVar22 = (byte *)piVar18[1];
                goto LAB_0c934ffe;
              }
              goto LAB_0c933226;
            }
            goto LAB_0c9357bc;
          }
LAB_0c934af4:
          if (unaff_r4 < pbVar27) goto LAB_0c934afa;
        }
        pbVar28 = pbVar27 + -1;
        pbVar22 = *(byte **)(param_3 + 4);
        iVar19 = *piVar10;
        uVar13 = (uint)pbVar27 & (uint)pbVar28;
LAB_0c933238:
        if (uVar13 == 0) goto LAB_0c934b66;
        if (pbVar27 <= pbVar22) {
          pbVar22 = pbVar22 + -((int)pbVar27 * ((uint)pbVar22 / (uint)pbVar27));
        }
        puVar7 = *(undefined4 **)(iVar19 + (int)pbVar22 * 4);
        if (puVar7 != (undefined4 *)0x0) goto LAB_0c933256;
LAB_0c934b78:
        *(int *)param_3 = piVar10[2];
        piVar10[2] = (int)param_3;
        *(undefined4 *)(*piVar10 + (int)pbVar22 * 4) = 0x2013d820;
        if (*(int *)param_3 != 0) {
          pbVar17 = *(byte **)(*(int *)param_3 + 4);
          if (uVar13 == 0) {
            pbVar17 = (byte *)((uint)pbVar17 & (uint)pbVar28);
          }
          else if (pbVar27 <= pbVar17) {
            pbVar17 = pbVar17 + -((int)pbVar27 * ((uint)pbVar17 / (uint)pbVar27));
          }
          *(byte **)(*piVar10 + (int)pbVar17 * 4) = param_3;
        }
      }
      else {
        pbVar28 = pbVar27 + -1;
        uVar13 = (uint)pbVar27 & (uint)pbVar28;
        unaff_r7[6] = (int)pbVar28;
        if (uVar13 == 0) {
          unaff_r7[7] = (int)((uint)pbVar28 & (uint)pbVar22);
          pbVar20 = (byte *)((uint)pbVar28 & (uint)pbVar22);
LAB_0c933022:
          iVar19 = *piVar10;
          puVar7 = *(undefined4 **)(iVar19 + (int)pbVar20 * 4);
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
          unaff_r5 = (byte *)*puVar7;
          if (unaff_r5 == (byte *)0x0) goto LAB_0c934d76;
          unaff_r7[2] = (int)pbVar28;
          unaff_r7[3] = (int)pbVar9;
          unaff_r7[5] = (int)pbVar24;
          unaff_r7[1] = (int)param_3;
          pbVar9 = (byte *)unaff_r7[7];
          *unaff_r7 = iVar19;
          unaff_r7[7] = uVar13;
          do {
            pbVar24 = *(byte **)(unaff_r5 + 4);
            if (pbVar22 != pbVar24) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((pbVar9 != (byte *)((uint)pbVar24 & unaff_r7[6])) ||
                     (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c9330aa;
                  pbVar24 = *(byte **)(unaff_r5 + 4);
                } while (pbVar22 != pbVar24);
              }
              else {
                do {
                  if (pbVar27 <= pbVar24) {
                    pbVar24 = pbVar24 + -((int)pbVar27 * ((uint)pbVar24 / (uint)pbVar27));
                  }
                  if ((pbVar9 != pbVar24) ||
                     (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c9330aa;
                  pbVar24 = *(byte **)(unaff_r5 + 4);
                } while (pbVar22 != pbVar24);
              }
            }
            bVar1 = unaff_r5[8];
            if ((bVar1 & 1) == 0) {
              uVar13 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar17 << 0x1f) < 0) goto LAB_0c9348c8;
              if (uVar13 != *pbVar17 >> 1) goto LAB_0c9330a4;
              pbVar24 = param_3 + 9;
LAB_0c9348fe:
              if (uVar13 != 0) {
                pbVar24 = pbVar24 + -1;
                pbVar28 = unaff_r5 + 8;
                while( true ) {
                  pbVar28 = pbVar28 + 1;
                  pbVar24 = pbVar24 + 1;
                  if (*pbVar28 != *pbVar24) break;
                  if (unaff_r5 + (uVar13 - (int)pbVar28) + 8 == (byte *)0x0) goto LAB_0c934920;
                }
                goto LAB_0c9330a4;
              }
LAB_0c934920:
              pbVar9 = (byte *)unaff_r7[3];
              param_3 = (byte *)unaff_r7[5];
              goto joined_r0x0c93492c;
            }
            uVar13 = *(uint *)(unaff_r5 + 0xc);
            if ((int)((uint)*pbVar17 << 0x1f) < 0) {
LAB_0c9348c8:
              if (*(uint *)(param_3 + 0xc) == uVar13) {
                pbVar24 = *(byte **)(param_3 + 0x10);
                if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
                uVar8 = *(undefined4 *)(unaff_r5 + 0x10);
                goto LAB_0c93309a;
              }
            }
            else if (uVar13 == *pbVar17 >> 1) {
              uVar8 = *(undefined4 *)(unaff_r5 + 0x10);
              pbVar24 = param_3 + 9;
LAB_0c93309a:
              iVar19 = FUN_0c130b48(uVar8,pbVar24);
              if (iVar19 == 0) goto LAB_0c934920;
            }
LAB_0c9330a4:
            unaff_r5 = *(byte **)unaff_r5;
          } while (unaff_r5 != (byte *)0x0);
LAB_0c9330aa:
          pbVar28 = (byte *)unaff_r7[2];
          pbVar9 = (byte *)unaff_r7[3];
          fVar31 = (float)piVar10[4];
          fVar33 = (float)(piVar10[3] + 1);
          fVar32 = (float)pbVar27 * fVar31;
          pbVar24 = (byte *)unaff_r7[5];
          param_3 = (byte *)unaff_r7[1];
          uVar13 = unaff_r7[7];
          iVar19 = *unaff_r7;
          if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
          goto LAB_0c9330e4;
          goto LAB_0c933238;
        }
        if (pbVar22 < pbVar27) {
          unaff_r7[7] = (int)pbVar22;
          pbVar20 = pbVar22;
          goto LAB_0c933022;
        }
        iVar15 = (int)pbVar22 - (int)pbVar27 * ((uint)pbVar22 / (uint)pbVar27);
        iVar19 = *piVar10;
        unaff_r7[7] = iVar15;
        puVar7 = *(undefined4 **)(iVar19 + iVar15 * 4);
        if (puVar7 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
        fVar31 = (float)piVar10[4];
        fVar33 = (float)(piVar10[3] + 1);
        if (-1 < (int)((uint)((float)pbVar27 * fVar31 < fVar33) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
        unaff_r4 = (byte *)((int)pbVar27 * 2);
        if (pbVar27 < (byte *)0x3) goto LAB_0c934d0e;
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        pbVar17 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if ((unaff_r7[6] & (uint)pbVar27) != 0) {
          unaff_r4 = unaff_r4 + 1;
        }
        if (unaff_r4 < pbVar17) {
          unaff_r4 = pbVar17;
        }
        if (unaff_r4 != (byte *)0x1) goto LAB_0c933114;
        unaff_r4 = (byte *)0x2;
LAB_0c934afa:
        fVar31 = (float)FPRoundInt((float)(uint)piVar10[3] / (float)piVar10[4],0x20,1,0);
        pbVar17 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        unaff_r5 = unaff_r4;
        if (((byte *)0x2 < pbVar27) && (((uint)(pbVar27 + -1) & (uint)pbVar27) == 0)) {
          if ((byte *)0x1 < pbVar17) {
            pbVar17 = (byte *)(1 << (0x20U - LZCOUNT(pbVar17 + -1) & 0xff));
            if (unaff_r4 < pbVar17) goto LAB_0c934e50;
            goto LAB_0c934e56;
          }
          if (pbVar17 <= unaff_r4) goto LAB_0c934b30;
          unaff_r5 = (byte *)0x1;
LAB_0c934e5e:
          unaff_r7[6] = (int)pbVar9;
          unaff_r7[7] = (int)param_3;
          puVar7 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
          pbVar9 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          iVar19 = *piVar10;
          *piVar10 = (int)puVar7;
          if (iVar19 == 0) {
            piVar10[1] = (int)unaff_r5;
          }
          else {
            iVar15 = piVar10[1];
            unaff_r7[6] = (int)pbVar9;
            unaff_r7[7] = (int)param_3;
            FUN_0c688864(iVar19,iVar15 << 2);
            pbVar9 = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            puVar7 = (undefined4 *)*piVar10;
            piVar10[1] = (int)unaff_r5;
          }
          pbVar17 = (byte *)0x0;
          *puVar7 = 0;
          if (unaff_r5 == (byte *)0x1) {
            piVar18 = (int *)piVar10[2];
            if (piVar18 != (int *)0x0) {
              pbVar22 = (byte *)piVar18[1];
LAB_0c935690:
              *(undefined4 *)(*piVar10 + ((uint)pbVar22 & (uint)pbVar17) * 4) = 0x2013d820;
              uVar13 = (uint)pbVar22 & (uint)pbVar17;
              piVar26 = (int *)*piVar18;
              while (piVar11 = piVar26, piVar11 != (int *)0x0) {
                uVar25 = piVar11[1] & (uint)pbVar17;
                if (uVar25 != uVar13) {
                  if (*(int *)(*piVar10 + uVar25 * 4) == 0) {
                    *(int **)(*piVar10 + uVar25 * 4) = piVar18;
                  }
                  else {
                    *piVar18 = *piVar11;
                    *piVar11 = **(undefined4 **)(*piVar10 + uVar25 * 4);
                    **(int **)(*piVar10 + uVar25 * 4) = (int)piVar11;
                    piVar11 = piVar18;
                    uVar25 = uVar13;
                  }
                }
                uVar13 = uVar25;
                piVar18 = piVar11;
                piVar26 = (int *)*piVar11;
              }
            }
          }
          else {
            iVar19 = 4;
            do {
              *(undefined4 *)(*piVar10 + iVar19) = 0;
              iVar19 = iVar19 + 4;
            } while ((int)unaff_r5 * 4 - iVar19 != 0);
            piVar18 = (int *)piVar10[2];
            if (piVar18 != (int *)0x0) {
              pbVar17 = unaff_r5 + -1;
              pbVar22 = (byte *)piVar18[1];
              if (((uint)pbVar17 & (uint)unaff_r5) == 0) goto LAB_0c935690;
              if (unaff_r5 <= pbVar22) {
                pbVar22 = pbVar22 + -((int)unaff_r5 * ((uint)pbVar22 / (uint)unaff_r5));
              }
              *(undefined4 *)(*piVar10 + (int)pbVar22 * 4) = 0x2013d820;
              for (piVar26 = (int *)*piVar18; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
                pbVar17 = (byte *)piVar26[1];
                if (unaff_r5 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
                }
                if (pbVar17 != pbVar22) {
                  if (*(int *)(*piVar10 + (int)pbVar17 * 4) == 0) {
                    *(int **)(*piVar10 + (int)pbVar17 * 4) = piVar18;
                  }
                  else {
                    *piVar18 = *piVar26;
                    *piVar26 = **(int **)(*piVar10 + (int)pbVar17 * 4);
                    **(undefined4 **)(*piVar10 + (int)pbVar17 * 4) = piVar26;
                    piVar26 = piVar18;
                    pbVar17 = pbVar22;
                  }
                }
                piVar18 = piVar26;
                pbVar22 = pbVar17;
              }
            }
          }
          goto LAB_0c933226;
        }
        unaff_r7[6] = (int)pbVar9;
        unaff_r7[7] = (int)param_3;
        pbVar17 = (byte *)FUN_0c14b6ec(pbVar17);
        pbVar9 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        if (unaff_r4 < pbVar17) {
LAB_0c934e50:
          unaff_r5 = pbVar17;
          if (pbVar27 <= pbVar17) goto LAB_0c933226;
LAB_0c934e56:
          bVar30 = (byte *)0x3fffffff < unaff_r5;
          bVar29 = unaff_r5 == (byte *)0x40000000;
          if (!bVar30) goto LAB_0c934e5e;
          goto LAB_0c9357bc;
        }
LAB_0c934b30:
        if (unaff_r4 != (byte *)0x0) goto LAB_0c934e56;
        iVar19 = *piVar10;
        *piVar10 = 0;
        if (iVar19 == 0) {
          piVar10[1] = 0;
          iVar19 = 0;
        }
        else {
          iVar15 = piVar10[1];
          unaff_r7[6] = (int)pbVar9;
          unaff_r7[7] = (int)param_3;
          FUN_0c688864(iVar19,iVar15 << 2);
          pbVar9 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          iVar19 = *piVar10;
          piVar10[1] = 0;
        }
        pbVar27 = (byte *)0x0;
        pbVar28 = (byte *)0xffffffff;
        pbVar22 = *(byte **)(param_3 + 4);
LAB_0c934b66:
        pbVar22 = (byte *)((uint)pbVar22 & (uint)pbVar28);
        puVar7 = *(undefined4 **)(iVar19 + (int)pbVar22 * 4);
        uVar13 = 0;
        if (puVar7 == (undefined4 *)0x0) goto LAB_0c934b78;
LAB_0c933256:
        *(undefined4 *)param_3 = *puVar7;
        *puVar7 = param_3;
      }
      piVar10[3] = piVar10[3] + 1;
      param_3 = pbVar24;
joined_r0x0c93492c:
      pbVar9 = pbVar9 + 0x14;
      if (param_3 == (byte *)0x0) {
        unaff_r7[5] = (int)pbVar9;
        if (pbVar9 != (byte *)(unaff_r7 + 0x2c)) goto LAB_0c93361a;
        goto LAB_0c9332bc;
      }
    } while (pbVar9 != (byte *)(unaff_r7 + 0x2c));
    bVar1 = param_3[8];
    pbVar9 = *(byte **)param_3;
    while( true ) {
      pbVar17 = pbVar9;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(param_3 + 0x10),*(uint *)(param_3 + 8) & 0xfffffffe);
        FUN_0c688864(param_3,0x1c);
      }
      else {
        FUN_0c688864(param_3,0x1c);
      }
      if (pbVar17 == (byte *)0x0) break;
      bVar1 = pbVar17[8];
      pbVar9 = *(byte **)pbVar17;
      param_3 = pbVar17;
    }
LAB_0c9332bc:
    if ((int)((uint)*(byte *)(unaff_r7[4] + 0x3c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x44),*(uint *)(unaff_r7[4] + 0x3c) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7[4] + 0x28) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x30),*(uint *)(unaff_r7[4] + 0x28) & 0xfffffffe);
    }
    param_3 = (byte *)((uint)*(byte *)(unaff_r7[4] + 0x14) << 0x1f);
    if ((int)param_3 < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x1c),*(uint *)(unaff_r7[4] + 0x14) & 0xfffffffe);
    }
    if (-1 < (int)((uint)*(byte *)unaff_r7[4] << 0x1f)) {
      pbVar9 = (byte *)(uint)*_FUN_0c9334a0;
      unaff_r4 = _FUN_0c9334a0;
      if ((int)pbVar9 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
      iVar14 = *(int *)(unaff_r4 + 4);
      iVar19 = *(int *)(unaff_r4 + 8);
      unaff_r7[0x2c] = *(int *)unaff_r4;
      unaff_r7[0x2d] = iVar14;
      unaff_r7[0x2e] = iVar19;
LAB_0c9332fe:
      param_3 = (byte *)FUN_0c8cb898();
      FUN_0c9305d8(unaff_r7 + 0x2c,0x2013d840);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
      }
      pbVar9 = (byte *)(uint)*unaff_r4;
      if ((int)pbVar9 << 0x1f < 0) {
        unaff_r5 = *(byte **)(unaff_r4 + 4);
        uVar8 = *(undefined4 *)(unaff_r4 + 8);
        if (unaff_r5 < (byte *)0xb) {
          *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
          iVar14 = (int)unaff_r7 + 0xb1;
        }
        else {
          bVar30 = (byte *)0xffffffee < unaff_r5;
          bVar29 = unaff_r5 == (byte *)0xffffffef;
          if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
          iVar14 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
          unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
          unaff_r7[0x2d] = (int)unaff_r5;
          unaff_r7[0x2e] = iVar14;
        }
        func_0x0ca00680(iVar14,uVar8,unaff_r5 + 1);
      }
      else {
        iVar14 = *(int *)(unaff_r4 + 4);
        iVar19 = *(int *)(unaff_r4 + 8);
        unaff_r7[0x2c] = *(int *)unaff_r4;
        unaff_r7[0x2d] = iVar14;
        unaff_r7[0x2e] = iVar19;
      }
      uVar8 = FUN_0c8cb898();
      FUN_0c93119c(unaff_r7 + 0x2c,0x2013d82c,uVar8);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
      }
      pbVar9 = (byte *)(uint)*unaff_r4;
      param_3 = (byte *)((int)pbVar9 << 0x1f);
      if (-1 < (int)param_3) {
        iVar14 = *(int *)(unaff_r4 + 4);
        iVar19 = *(int *)(unaff_r4 + 8);
        unaff_r7[0x2c] = *(int *)unaff_r4;
        unaff_r7[0x2d] = iVar14;
        unaff_r7[0x2e] = iVar19;
        goto LAB_0c93335a;
      }
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      uVar8 = *(undefined4 *)(unaff_r4 + 8);
      if (unaff_r5 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
        iVar14 = (int)unaff_r7 + 0xb1;
      }
      else {
        bVar30 = (byte *)0xffffffee < unaff_r5;
        bVar29 = unaff_r5 == (byte *)0xffffffef;
        if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
        iVar14 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
        unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
        unaff_r7[0x2d] = (int)unaff_r5;
        unaff_r7[0x2e] = iVar14;
      }
      func_0x0ca00680(iVar14,uVar8,unaff_r5 + 1);
LAB_0c93335a:
      uVar8 = FUN_0c8cb8ac();
      FUN_0c931d60(unaff_r7 + 0x2c,0x2013d818,uVar8);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
        return;
      }
      return;
    }
    unaff_r4 = (byte *)0x2013d80c;
    FUN_0c688864(((uint *)unaff_r7[4])[2],*(uint *)unaff_r7[4] & 0xfffffffe);
    pbVar9 = (byte *)(uint)bRam2013d80c;
    if (-1 < (int)pbVar9 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    uVar8 = *(undefined4 *)(unaff_r4 + 8);
    if (unaff_r5 < (byte *)0xb) {
      *(char *)(unaff_r7 + 0x2c) = (char)((int)unaff_r5 << 1);
      iVar14 = (int)unaff_r7 + 0xb1;
LAB_0c935290:
      func_0x0ca00680(iVar14,uVar8,unaff_r5 + 1);
      goto LAB_0c9332fe;
    }
    bVar30 = (byte *)0xffffffee < unaff_r5;
    bVar29 = unaff_r5 == (byte *)0xffffffef;
    if (unaff_r5 < (byte *)0xfffffff0) {
      iVar14 = FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
      unaff_r7[0x2c] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
      unaff_r7[0x2d] = (int)unaff_r5;
      unaff_r7[0x2e] = iVar14;
      goto LAB_0c935290;
    }
LAB_0c9357bc:
    heapcheck();
    iVar14 = iRam0000001f;
    pbVar22 = pbRam0000001b;
    pbVar24 = pbRam00000017;
    pbVar17 = pbRam00000013;
    if (bVar30 && !bVar29) {
LAB_0c93582c:
      *(byte **)(param_3 + (int)pbVar9 * 4) = unaff_r4;
    }
    else {
      bVar29 = false;
      pbVar27 = extraout_r1;
      piVar10 = unaff_r7;
      if (bVar30) {
LAB_0c935808:
        pbVar17 = unaff_r5;
        if (!bVar30 || bVar29) {
          pbVar9 = pbVar9 + -((int)param_3 * (int)pbVar27);
        }
      }
      else {
        uVar8 = 0x13;
        pbVar9 = extraout_r1;
        if (bVar30) goto LAB_0c93585c;
        pbStack_c = unaff_r5;
        pbStack_10 = unaff_r4;
        piVar10 = &iStack_28;
        unaff_r7 = &iStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        pbRam00000013 = (byte *)0x0;
        iRam0000001f = 0;
        pbStack_24 = pbVar17;
        pbStack_20 = pbRam00000017;
        pbRam00000017 = (byte *)0x0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar14;
        if (iVar14 == 0) goto LAB_0c935832;
        pbVar27 = pbVar24 + -1;
        pbVar9 = *(byte **)(pbVar22 + 4);
        if (((uint)pbVar24 & (uint)pbVar27) != 0) {
          bVar30 = pbVar9 <= pbVar24;
          bVar29 = pbVar24 == pbVar9;
          param_3 = pbVar24;
          unaff_r5 = pbVar17;
          piVar10 = &iStack_28;
          if (!bVar30 || bVar29) {
            pbVar27 = (byte *)((uint)pbVar9 / (uint)pbVar24);
            piVar10 = &iStack_28;
          }
          goto LAB_0c935808;
        }
        pbVar9 = (byte *)((uint)pbVar9 & (uint)pbVar27);
      }
      *(int **)(pbVar17 + (int)pbVar9 * 4) = piVar10 + 3;
      unaff_r7 = piVar10;
      if (iRam0000001f != 0) {
        pbVar9 = *(byte **)(pbRam0000001b + 4);
        unaff_r4 = (byte *)0x1b;
        param_3 = pbRam00000013;
        if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
          pbVar9 = (byte *)((uint)pbVar9 & (uint)(pbRam00000017 + -1));
        }
        else if (pbRam00000017 <= pbVar9) {
          pbVar9 = pbVar9 + -((int)pbRam00000017 * ((uint)pbVar9 / (uint)pbRam00000017));
        }
        goto LAB_0c93582c;
      }
    }
    pbVar22 = (byte *)unaff_r7[3];
LAB_0c935832:
    if (pbVar22 != (byte *)0x0) {
      unaff_r5 = *(byte **)pbVar22;
      bVar1 = pbVar22[0x14];
      unaff_r4 = pbVar22;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          pbVar9 = *(byte **)(unaff_r4 + 0x14);
          uVar8 = *(undefined4 *)(unaff_r4 + 0x1c);
LAB_0c93585c:
          FUN_0c688864(uVar8,(uint)pbVar9 & 0xfffffffe);
          FUN_0c688864(unaff_r4,0x24);
          unaff_r4 = unaff_r5;
        }
        else {
          FUN_0c688864(unaff_r4,0x24);
          unaff_r4 = unaff_r5;
        }
        if (unaff_r4 == (byte *)0x0) break;
        unaff_r5 = *(byte **)unaff_r4;
        bVar1 = unaff_r4[0x14];
      }
    }
    iVar14 = unaff_r7[1];
    unaff_r7[1] = 0;
    if (iVar14 != 0) {
      FUN_0c688864(iVar14,unaff_r7[2] << 2);
    }
    return;
  }
  goto LAB_0c9334dc;
code_r0x0c933a40:
  *piVar18 = *piVar26;
  *piVar26 = **(int **)(*(int *)unaff_r4 + (int)pbVar24 * 4);
  param_3 = *(byte **)unaff_r4;
  **(undefined4 **)(param_3 + (int)pbVar24 * 4) = piVar26;
  piVar26 = (int *)*piVar18;
  goto joined_r0x0c933a30;
code_r0x0c933fc6:
  *piVar18 = *piVar26;
  *piVar26 = **(int **)(*(int *)unaff_r4 + (int)param_3 * 4);
  param_3 = *(byte **)(*(int *)unaff_r4 + (int)param_3 * 4);
  *(int **)param_3 = piVar26;
  piVar26 = (int *)*piVar18;
  goto joined_r0x0c933fae;
code_r0x0c9331ea:
  *piVar18 = *piVar26;
  *piVar26 = **(int **)(*piVar10 + (int)pbVar17 * 4);
  **(undefined4 **)(*piVar10 + (int)pbVar17 * 4) = piVar26;
  piVar26 = (int *)*piVar18;
  goto joined_r0x0c9331d8;
code_r0x0c9338f0:
  *piVar26 = *piVar12;
  *piVar12 = **(int **)(*piVar10 + (int)pbVar9 * 4);
  **(undefined4 **)(*piVar10 + (int)pbVar9 * 4) = piVar12;
  piVar11 = (int *)*piVar26;
  goto joined_r0x0c9338de;
}


