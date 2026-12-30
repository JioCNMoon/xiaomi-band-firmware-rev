// FUN_0c933ba4 @ 0xc933ba4  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c933ba4(byte *param_1,int param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  char *pcVar13;
  byte *extraout_r1;
  byte *pbVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  int iVar20;
  byte *pbVar21;
  uint uVar22;
  byte *unaff_r4;
  byte *pbVar23;
  uint uVar24;
  byte *pbVar25;
  int unaff_r5;
  byte *pbVar26;
  uint uVar27;
  int *unaff_r6;
  int *unaff_r7;
  byte *unaff_r8;
  int iVar28;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  byte *pbVar29;
  byte *in_r12;
  byte *pbVar30;
  bool bVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int iStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  do {
    if (unaff_r5 == 0) {
      *(byte **)(param_2 + (int)param_4 * 4) = param_3;
      goto LAB_0c933bde;
    }
    *(undefined4 *)param_3 = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = **(undefined4 **)(*unaff_r9 + (int)param_4 * 4);
    **(undefined4 **)(*unaff_r9 + (int)param_4 * 4) = param_1;
    pbVar23 = *(byte **)param_3;
joined_r0x0c933bc6:
    while (param_1 = pbVar23, param_1 == (byte *)0x0) {
LAB_0c933be6:
      pbVar23 = (byte *)unaff_r9[1];
LAB_0c933bea:
      iVar9 = *unaff_r9;
      if (((uint)(pbVar23 + -1) & (uint)pbVar23) == 0) {
        in_r12 = (byte *)((uint)in_r12 & (uint)(pbVar23 + -1));
      }
      else if (pbVar23 <= in_r12) {
        iVar28 = ((int)in_r12 - (int)pbVar23 * ((uint)in_r12 / (uint)pbVar23)) * 4;
        puVar19 = *(undefined4 **)(iVar9 + iVar28);
        if (puVar19 != (undefined4 *)0x0) goto LAB_0c93347e;
        goto LAB_0c933c0e;
      }
      iVar28 = (int)in_r12 << 2;
LAB_0c933474:
      puVar19 = *(undefined4 **)(iVar9 + iVar28);
      if (puVar19 == (undefined4 *)0x0) {
LAB_0c933c0e:
        iVar20 = unaff_r9[2];
        unaff_r9[2] = (int)unaff_r6;
        *unaff_r6 = iVar20;
        *(undefined4 *)(iVar9 + iVar28) = 0x2013d848;
        if (*unaff_r6 != 0) {
          pbVar21 = *(byte **)(*unaff_r6 + 4);
          if (((uint)pbVar23 & (uint)(pbVar23 + -1)) == 0) {
            pbVar21 = (byte *)((uint)pbVar21 & (uint)(pbVar23 + -1));
          }
          else if (pbVar23 <= pbVar21) {
            pbVar21 = pbVar21 + -((int)pbVar23 * ((uint)pbVar21 / (uint)pbVar23));
          }
          param_3 = (byte *)*unaff_r9;
          *(int **)(param_3 + (int)pbVar21 * 4) = unaff_r6;
        }
      }
      else {
LAB_0c93347e:
        param_3 = (byte *)*puVar19;
        *unaff_r6 = (int)param_3;
        *puVar19 = unaff_r6;
      }
      unaff_r9[3] = unaff_r9[3] + 1;
      if (unaff_r10 == (int *)unaff_r7[4]) {
LAB_0c932b98:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x16],unaff_r7[0x14] & 0xfffffffe);
        }
        pbVar14 = (byte *)0x0;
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
        pbVar23 = (byte *)0x2013d82c;
        *(undefined1 *)(unaff_r7 + 0x5c) = 2;
        *(undefined1 *)(unaff_r7 + 99) = 2;
        unaff_r7[100] = 0xf1;
        *(undefined1 *)(unaff_r7 + 0x6a) = 2;
        unaff_r7[0x6c] = (int)&UNK_0c9efedd;
        *(undefined1 *)(unaff_r7 + 0x71) = 2;
        pbVar21 = pbRam2013d830;
        param_3 = &UNK_0c9efe89;
        unaff_r7[0x6d] = (int)&UNK_0c9efefd;
        unaff_r7[0x6e] = 0;
        unaff_r7[0x60] = 0;
        unaff_r7[0x65] = (int)&UNK_0c9efbad;
        unaff_r7[0x67] = 0;
        unaff_r7[0x66] = (int)&UNK_0c9efe89;
        if (pbVar21 != (byte *)0x0) goto LAB_0c932ca8;
        goto LAB_0c9334d6;
      }
LAB_0c9333ec:
      unaff_r10 = unaff_r11 + 7;
      pbVar23 = (byte *)unaff_r9[1];
      in_r12 = (byte *)*unaff_r11;
      if (pbVar23 == (byte *)0x0) {
        iVar28 = 0;
      }
      else {
        pbVar21 = pbVar23 + -1;
        param_3 = (byte *)((uint)pbVar23 & (uint)pbVar21);
        if (param_3 == (byte *)0x0) {
          pbVar14 = (byte *)((uint)in_r12 & (uint)pbVar21);
        }
        else {
          pbVar14 = in_r12;
          if (pbVar23 <= in_r12) {
            pbVar14 = in_r12 + -((int)pbVar23 * ((uint)in_r12 / (uint)pbVar23));
          }
        }
        iVar28 = (int)pbVar14 << 2;
        piVar16 = *(int **)(*unaff_r9 + (int)pbVar14 * 4);
        if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
          if (param_3 == (byte *)0x0) {
            do {
              if (in_r12 == (byte *)piVar16[1]) {
                param_3 = (byte *)piVar16[2];
                if (in_r12 == param_3) goto code_r0x0c9334c8;
              }
              else {
                param_3 = (byte *)((uint)piVar16[1] & (uint)pbVar21);
                if (pbVar14 != param_3) goto LAB_0c9333fc;
              }
              piVar16 = (int *)*piVar16;
              if (piVar16 == (int *)0x0) goto LAB_0c9333fc;
            } while( true );
          }
          do {
            param_3 = (byte *)piVar16[1];
            if (in_r12 == param_3) {
              param_3 = (byte *)piVar16[2];
              if (in_r12 == param_3) goto code_r0x0c9333e0;
            }
            else {
              if (pbVar23 <= param_3) {
                param_3 = param_3 + -((int)pbVar23 * ((uint)param_3 / (uint)pbVar23));
              }
              if (pbVar14 != param_3) break;
            }
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c9333fc:
      unaff_r6 = (int *)FUN_0c689664(0x24);
      pbVar21 = (byte *)(unaff_r6 + 2);
      if (pbVar21 != (byte *)0x0) {
        unaff_r6[2] = *unaff_r11;
        unaff_r6[4] = unaff_r11[2];
        unaff_r6[3] = unaff_r11[1];
        if (-1 < (int)((uint)*(byte *)(unaff_r11 + 3) << 0x1f)) {
          iVar9 = unaff_r11[4];
          iVar20 = unaff_r11[5];
          unaff_r6[5] = unaff_r11[3];
          unaff_r6[6] = iVar9;
          unaff_r6[7] = iVar20;
LAB_0c933434:
          param_3 = (byte *)(uint)*(byte *)(unaff_r11 + 6);
          pbVar21[0x18] = *(byte *)(unaff_r11 + 6);
          goto LAB_0c93343a;
        }
        param_3 = (byte *)unaff_r11[4];
        unaff_r7[7] = unaff_r11[5];
        if (param_3 < (byte *)0xb) {
          *(char *)(unaff_r6 + 5) = (char)((int)param_3 << 1);
          iVar9 = (int)unaff_r6 + 0x15;
LAB_0c934392:
          unaff_r7[6] = (int)pbVar21;
          func_0x0ca00680(iVar9,unaff_r7[7],param_3 + 1);
          pbVar21 = (byte *)unaff_r7[6];
          goto LAB_0c933434;
        }
        bVar32 = (byte *)0xffffffee < param_3;
        bVar31 = param_3 == (byte *)0xffffffef;
        unaff_r7[3] = (int)pbVar21;
        if (param_3 < (byte *)0xfffffff0) {
          unaff_r7[5] = (int)param_3;
          unaff_r7[6] = (uint)(param_3 + 0x10) & 0xfffffff0;
          iVar9 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
          uVar12 = unaff_r7[6];
          pbVar21 = (byte *)unaff_r7[3];
          param_3 = (byte *)unaff_r7[5];
          *(byte **)(pbVar21 + 0x10) = param_3;
          *(int *)(pbVar21 + 0x14) = iVar9;
          *(uint *)(pbVar21 + 0xc) = uVar12 | 1;
          goto LAB_0c934392;
        }
        goto LAB_0c9357bc;
      }
LAB_0c93343a:
      fVar33 = (float)unaff_r9[4];
      fVar34 = (float)(unaff_r9[3] + 1);
      fVar35 = (float)pbVar23 * fVar33;
      unaff_r6[1] = (int)in_r12;
      *unaff_r6 = 0;
      if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
        if (pbVar23 == (byte *)0x0) {
          pbVar21 = (byte *)0x1;
          goto LAB_0c933adc;
        }
        iVar9 = *unaff_r9;
        unaff_r11 = unaff_r10;
        goto LAB_0c933474;
      }
      pbVar21 = (byte *)((int)pbVar23 * 2);
      if (pbVar23 < (byte *)0x3) {
        pbVar21 = pbVar21 + 1;
      }
      else if (((uint)(pbVar23 + -1) & (uint)pbVar23) != 0) {
        pbVar21 = pbVar21 + 1;
      }
LAB_0c933adc:
      fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
      unaff_r8 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (unaff_r8 < pbVar21) {
        unaff_r8 = pbVar21;
      }
      if (unaff_r8 != (byte *)0x1) {
        pbVar21 = unaff_r8 + -1;
        if (((uint)pbVar21 & (uint)unaff_r8) != 0) {
          unaff_r8 = (byte *)FUN_0c14b6ec(unaff_r8);
        }
        pbVar23 = (byte *)unaff_r9[1];
        if (unaff_r8 <= pbVar23) goto LAB_0c933dac;
        bVar32 = (byte *)0x3fffffff < unaff_r8;
        bVar31 = unaff_r8 == (byte *)0x40000000;
        if (!bVar32) {
          puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r8 << 2);
          iVar9 = *unaff_r9;
          *unaff_r9 = (int)puVar19;
          if (iVar9 != 0) goto LAB_0c933b2a;
          goto LAB_0c933b38;
        }
        goto LAB_0c9357bc;
      }
      pbVar23 = (byte *)unaff_r9[1];
      if ((byte *)0x1 < pbVar23) {
        unaff_r8 = (byte *)0x2;
LAB_0c933dac:
        pbVar21 = unaff_r8;
        unaff_r11 = unaff_r10;
        if (pbVar23 <= pbVar21) goto LAB_0c933bea;
        fVar33 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
        pbVar14 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
        if ((pbVar23 < (byte *)0x3) || (((uint)(pbVar23 + -1) & (uint)pbVar23) != 0)) {
          pbVar14 = (byte *)FUN_0c14b6ec();
          if (pbVar21 < pbVar14) {
LAB_0c933eda:
            pbVar21 = pbVar14;
            if (pbVar23 <= pbVar14) goto LAB_0c933be6;
          }
          else {
LAB_0c9346ae:
            if (pbVar21 == (byte *)0x0) {
              iVar9 = *unaff_r9;
              *unaff_r9 = 0;
              if (iVar9 == 0) {
                unaff_r9[1] = 0;
                iVar9 = 0;
              }
              else {
                FUN_0c688864(iVar9,unaff_r9[1] << 2);
                iVar9 = *unaff_r9;
                unaff_r9[1] = 0;
              }
              pbVar23 = (byte *)0x0;
              iVar28 = (int)in_r12 << 2;
              goto LAB_0c933474;
            }
          }
LAB_0c933df2:
          bVar32 = (byte *)0x3fffffff < pbVar21;
          bVar31 = pbVar21 == (byte *)0x40000000;
          if (bVar32) goto LAB_0c9357bc;
        }
        else {
          if ((byte *)0x1 < pbVar14) {
            param_3 = (byte *)(0x20 - LZCOUNT(pbVar14 + -1));
            pbVar14 = (byte *)(1 << ((uint)param_3 & 0xff));
            if (pbVar21 < pbVar14) goto LAB_0c933eda;
            goto LAB_0c933df2;
          }
          if (pbVar14 <= pbVar21) goto LAB_0c9346ae;
          pbVar21 = (byte *)0x1;
        }
        unaff_r7[7] = (int)pbVar21;
        puVar19 = (undefined4 *)FUN_0c689664((int)pbVar21 * 4);
        iVar9 = *unaff_r9;
        uVar12 = unaff_r7[7];
        *unaff_r9 = (int)puVar19;
        if (iVar9 == 0) {
          unaff_r9[1] = uVar12;
        }
        else {
          iVar28 = unaff_r9[1];
          unaff_r7[7] = uVar12;
          FUN_0c688864(iVar9,iVar28 << 2);
          uVar12 = unaff_r7[7];
          puVar19 = (undefined4 *)*unaff_r9;
          unaff_r9[1] = uVar12;
        }
        uVar27 = 0;
        *puVar19 = 0;
        if (uVar12 == 1) {
          param_3 = (byte *)unaff_r9[2];
          if (param_3 == (byte *)0x0) goto LAB_0c933be6;
          uVar22 = *(uint *)(param_3 + 4);
          goto LAB_0c935506;
        }
        iVar9 = 4;
        do {
          *(undefined4 *)(*unaff_r9 + iVar9) = 0;
          iVar9 = iVar9 + 4;
        } while ((int)pbVar21 * 4 - iVar9 != 0);
        param_3 = (byte *)unaff_r9[2];
        if (param_3 == (byte *)0x0) goto LAB_0c933be6;
        uVar27 = uVar12 - 1;
        uVar22 = *(uint *)(param_3 + 4);
        if ((uVar27 & uVar12) != 0) {
          if (uVar12 <= uVar22) {
            uVar22 = uVar22 - uVar12 * (uVar22 / uVar12);
          }
          *(undefined4 *)(*unaff_r9 + uVar22 * 4) = 0x2013d848;
          pbVar21 = *(byte **)param_3;
          pbVar23 = param_3;
joined_r0x0c933e76:
          param_3 = pbVar23;
          if (pbVar21 != (byte *)0x0) {
            do {
              param_3 = pbVar21;
              uVar27 = *(uint *)(param_3 + 4);
              if (uVar12 <= uVar27) {
                uVar27 = uVar27 - uVar12 * (uVar27 / uVar12);
              }
              if (uVar27 != uVar22) {
                if (*(int *)(*unaff_r9 + uVar27 * 4) != 0) goto code_r0x0c933e8e;
                *(byte **)(*unaff_r9 + uVar27 * 4) = pbVar23;
              }
              pbVar21 = *(byte **)param_3;
              pbVar23 = param_3;
              uVar22 = uVar27;
              if (*(byte **)param_3 == (byte *)0x0) break;
            } while( true );
          }
          goto LAB_0c933be6;
        }
LAB_0c935506:
        *(undefined4 *)(*unaff_r9 + (uVar22 & uVar27) * 4) = 0x2013d848;
        uVar12 = uVar22 & uVar27;
        pbVar23 = *(byte **)param_3;
        while (pbVar21 = pbVar23, pbVar21 != (byte *)0x0) {
          uVar22 = *(uint *)(pbVar21 + 4) & uVar27;
          if (uVar12 != uVar22) {
            if (*(int *)(*unaff_r9 + uVar22 * 4) == 0) {
              *(byte **)(*unaff_r9 + uVar22 * 4) = param_3;
            }
            else {
              *(undefined4 *)param_3 = *(undefined4 *)pbVar21;
              *(undefined4 *)pbVar21 = **(undefined4 **)(*unaff_r9 + uVar22 * 4);
              **(undefined4 **)(*unaff_r9 + uVar22 * 4) = pbVar21;
              pbVar21 = param_3;
              uVar22 = uVar12;
            }
          }
          uVar12 = uVar22;
          param_3 = pbVar21;
          pbVar23 = *(byte **)pbVar21;
        }
        goto LAB_0c933be6;
      }
      puVar19 = (undefined4 *)FUN_0c689664(8);
      iVar9 = *unaff_r9;
      *unaff_r9 = (int)puVar19;
      if (iVar9 != 0) {
        unaff_r8 = (byte *)0x2;
LAB_0c933b2a:
        FUN_0c688864(iVar9,unaff_r9[1] << 2);
        puVar19 = (undefined4 *)*unaff_r9;
LAB_0c933b38:
        unaff_r9[1] = (int)unaff_r8;
        *puVar19 = 0;
        if (unaff_r8 != (byte *)0x1) goto LAB_0c933b48;
        param_3 = (byte *)unaff_r9[2];
        unaff_r11 = unaff_r10;
        if (param_3 == (byte *)0x0) goto LAB_0c933be6;
        pbVar23 = (byte *)0x0;
        unaff_r4 = *(byte **)(param_3 + 4);
        goto LAB_0c93448a;
      }
      *puVar19 = 0;
      unaff_r8 = (byte *)0x2;
      unaff_r9[1] = 2;
LAB_0c933b48:
      iVar9 = 4;
      do {
        *(undefined4 *)(*unaff_r9 + iVar9) = 0;
        iVar9 = iVar9 + 4;
      } while (iVar9 != (int)unaff_r8 * 4);
      param_3 = (byte *)unaff_r9[2];
      unaff_r11 = unaff_r10;
      if (param_3 == (byte *)0x0) goto LAB_0c933be6;
      pbVar23 = unaff_r8 + -1;
      unaff_r4 = *(byte **)(param_3 + 4);
      if (((uint)pbVar23 & (uint)unaff_r8) == 0) {
LAB_0c93448a:
        *(undefined4 *)(*unaff_r9 + ((uint)unaff_r4 & (uint)pbVar23) * 4) = 0x2013d848;
        uVar12 = (uint)unaff_r4 & (uint)pbVar23;
        pbVar21 = *(byte **)param_3;
        while (pbVar14 = pbVar21, unaff_r11 = unaff_r10, pbVar14 != (byte *)0x0) {
          uVar27 = *(uint *)(pbVar14 + 4) & (uint)pbVar23;
          if (uVar27 != uVar12) {
            if (*(int *)(*unaff_r9 + uVar27 * 4) == 0) {
              *(byte **)(*unaff_r9 + uVar27 * 4) = param_3;
            }
            else {
              *(undefined4 *)param_3 = *(undefined4 *)pbVar14;
              *(undefined4 *)pbVar14 = **(undefined4 **)(*unaff_r9 + uVar27 * 4);
              **(undefined4 **)(*unaff_r9 + uVar27 * 4) = pbVar14;
              pbVar14 = param_3;
              uVar27 = uVar12;
            }
          }
          uVar12 = uVar27;
          param_3 = pbVar14;
          pbVar21 = *(byte **)pbVar14;
        }
        goto LAB_0c933be6;
      }
      if (unaff_r8 <= unaff_r4) {
        unaff_r4 = unaff_r4 + -((int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8));
      }
      *(undefined4 *)(*unaff_r9 + (int)unaff_r4 * 4) = 0x2013d848;
      pbVar23 = *(byte **)param_3;
    }
    param_4 = *(byte **)(param_1 + 4);
    if (unaff_r8 <= param_4) {
      param_4 = param_4 + -((int)unaff_r8 * ((uint)param_4 / (uint)unaff_r8));
    }
    if (param_4 == unaff_r4) {
LAB_0c933bde:
      pbVar23 = *(byte **)param_1;
      param_3 = param_1;
      unaff_r4 = param_4;
      goto joined_r0x0c933bc6;
    }
    param_2 = *unaff_r9;
    unaff_r5 = *(int *)(param_2 + (int)param_4 * 4);
  } while( true );
code_r0x0c9334c8:
  piVar16 = (int *)unaff_r7[4];
  goto joined_r0x0c9334d0;
code_r0x0c9333e0:
  piVar16 = (int *)unaff_r7[4];
joined_r0x0c9334d0:
  unaff_r11 = unaff_r10;
  if (unaff_r10 == piVar16) goto LAB_0c932b98;
  goto LAB_0c9333ec;
code_r0x0c933e8e:
  *(undefined4 *)pbVar23 = *(undefined4 *)param_3;
  *(undefined4 *)param_3 = **(undefined4 **)(*unaff_r9 + uVar27 * 4);
  **(undefined4 **)(*unaff_r9 + uVar27 * 4) = param_3;
  pbVar21 = *(byte **)pbVar23;
  goto joined_r0x0c933e76;
code_r0x0c933a40:
  *(undefined4 *)pbVar29 = *(undefined4 *)pbVar30;
  *(undefined4 *)pbVar30 = **(undefined4 **)(pbRam2013d82c + (int)pbVar18 * 4);
  param_3 = pbRam2013d82c;
  **(undefined4 **)(pbRam2013d82c + (int)pbVar18 * 4) = pbVar30;
  pbVar30 = *(byte **)pbVar29;
  goto joined_r0x0c933a30;
LAB_0c932ca8:
  do {
    param_3 = pbRam2013d82c;
    pbVar26 = pbRam2013d82c + (int)pbVar14 * 4;
    pbVar26[0] = 0;
    pbVar7 = pbRam2013d834;
    pbVar26[1] = 0;
    pbVar26[2] = 0;
    pbVar26[3] = 0;
    pbVar14 = pbVar14 + 1;
  } while (pbVar21 != pbVar14);
  pbRam2013d834 = (byte *)0x0;
  uRam2013d838 = 0;
  if (pbVar7 == (byte *)0x0) {
LAB_0c9334d6:
    unaff_r7[7] = (int)(unaff_r7 + 0x2c);
LAB_0c9334dc:
    piVar16 = (undefined4 *)unaff_r7[7] + 7;
    pbVar14 = *(byte **)unaff_r7[7];
    in_r12 = pbRam2013d830;
    do {
      pbVar26 = in_r12;
      pbRam2013d830 = in_r12;
      if (in_r12 != (byte *)0x0) {
        pbVar21 = in_r12 + -1;
        param_3 = (byte *)((uint)in_r12 & (uint)pbVar21);
        if (param_3 == (byte *)0x0) {
          pbVar7 = (byte *)((uint)pbVar14 & (uint)pbVar21);
        }
        else {
          pbVar7 = pbVar14;
          if (in_r12 <= pbVar14) {
            pbVar7 = pbVar14 + -((int)in_r12 * ((uint)pbVar14 / (uint)in_r12));
          }
        }
        pbVar26 = (byte *)((int)pbVar7 << 2);
        if ((*(int **)(pbRam2013d82c + (int)pbVar7 * 4) != (int *)0x0) &&
           (piVar15 = (int *)**(int **)(pbRam2013d82c + (int)pbVar7 * 4), piVar15 != (int *)0x0)) {
          if (param_3 == (byte *)0x0) {
            do {
              if (pbVar14 == (byte *)piVar15[1]) {
                param_3 = (byte *)piVar15[2];
                if (pbVar14 == param_3) goto joined_r0x0c933610;
              }
              else {
                param_3 = (byte *)((uint)piVar15[1] & (uint)pbVar21);
                if (pbVar7 != param_3) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
          else {
            do {
              param_3 = (byte *)piVar15[1];
              if (pbVar14 == param_3) {
                param_3 = (byte *)piVar15[2];
                if (pbVar14 == param_3) goto joined_r0x0c933610;
              }
              else {
                if (in_r12 <= param_3) {
                  param_3 = param_3 + -((int)in_r12 * ((uint)param_3 / (uint)in_r12));
                }
                if (pbVar7 != param_3) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
        }
      }
      pbVar7 = (byte *)FUN_0c689664(0x24);
      pbVar21 = pbVar7 + 8;
      if (pbVar21 != (byte *)0x0) {
        iVar9 = piVar16[-6];
        *(int *)(pbVar7 + 8) = piVar16[-7];
        iVar28 = piVar16[-5];
        *(int *)(pbVar7 + 0xc) = iVar9;
        *(int *)(pbVar7 + 0x10) = iVar28;
        if ((int)((uint)*(byte *)(piVar16 + -4) << 0x1f) < 0) {
          param_3 = (byte *)piVar16[-3];
          unaff_r7[7] = piVar16[-2];
          if (param_3 < (byte *)0xb) {
            pbVar7[0x14] = (byte)((int)param_3 << 1);
            pbVar29 = pbVar7 + 0x15;
          }
          else {
            bVar32 = (byte *)0xffffffee < param_3;
            bVar31 = param_3 == (byte *)0xffffffef;
            unaff_r7[4] = (int)pbVar21;
            if ((byte *)0xffffffef < param_3) goto LAB_0c9357bc;
            unaff_r7[5] = (int)param_3;
            unaff_r7[6] = (uint)(param_3 + 0x10) & 0xfffffff0;
            pbVar29 = (byte *)FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
            uVar12 = unaff_r7[6];
            pbVar21 = (byte *)unaff_r7[4];
            param_3 = (byte *)unaff_r7[5];
            *(byte **)(pbVar21 + 0x10) = param_3;
            *(byte **)(pbVar21 + 0x14) = pbVar29;
            *(uint *)(pbVar21 + 0xc) = uVar12 | 1;
          }
          unaff_r7[6] = (int)pbVar21;
          func_0x0ca00680(pbVar29,unaff_r7[7],param_3 + 1);
          pbVar21 = (byte *)unaff_r7[6];
        }
        else {
          iVar9 = piVar16[-3];
          iVar28 = piVar16[-2];
          *(int *)(pbVar7 + 0x14) = piVar16[-4];
          *(int *)(pbVar7 + 0x18) = iVar9;
          *(int *)(pbVar7 + 0x1c) = iVar28;
        }
        param_3 = (byte *)(uint)*(byte *)(piVar16 + -1);
        pbVar21[0x18] = *(byte *)(piVar16 + -1);
      }
      fVar33 = fRam2013d83c;
      fVar34 = (float)(uRam2013d838 + 1);
      fVar35 = (float)in_r12 * fRam2013d83c;
      *(byte **)(pbVar7 + 4) = pbVar14;
      pbVar7[0] = 0;
      pbVar7[1] = 0;
      pbVar7[2] = 0;
      pbVar7[3] = 0;
      if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
        pbVar29 = pbRam2013d82c;
        if (in_r12 == (byte *)0x0) {
          pbVar21 = (byte *)0x1;
          goto LAB_0c933996;
        }
LAB_0c9335c6:
        puVar19 = *(undefined4 **)(pbVar29 + (int)pbVar26);
        if (puVar19 == (undefined4 *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
        param_3 = (byte *)*puVar19;
        *(byte **)pbVar7 = param_3;
        *puVar19 = pbVar7;
      }
      else {
        pbVar21 = (byte *)((int)in_r12 * 2);
        if (in_r12 < (byte *)0x3) {
          pbVar21 = pbVar21 + 1;
        }
        else if (((uint)(in_r12 + -1) & (uint)in_r12) != 0) {
          pbVar21 = pbVar21 + 1;
        }
LAB_0c933996:
        fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
        pbVar26 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (pbVar26 < pbVar21) {
          pbVar26 = pbVar21;
        }
        if (pbVar26 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d830) {
            pbVar26 = (byte *)0x2;
            goto LAB_0c933ef4;
          }
          pbVar21 = (byte *)FUN_0c689664(8);
          if (pbRam2013d82c != (byte *)0x0) {
            pbVar26 = (byte *)0x2;
            pbVar29 = pbRam2013d82c;
            pbRam2013d82c = pbVar21;
            goto LAB_0c9339de;
          }
          pbRam2013d82c = pbVar21;
          pbVar21[0] = 0;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          pbVar26 = (byte *)0x2;
          pbRam2013d830 = (byte *)0x2;
LAB_0c9339f8:
          iVar9 = 4;
          do {
            param_3 = pbRam2013d82c;
            pbVar21 = pbRam2013d82c + iVar9;
            pbVar21[0] = 0;
            pbVar29 = pbRam2013d834;
            pbVar21[1] = 0;
            pbVar21[2] = 0;
            pbVar21[3] = 0;
            iVar9 = iVar9 + 4;
          } while (iVar9 != (int)pbVar26 * 4);
          if (pbRam2013d834 != (byte *)0x0) {
            param_3 = pbVar26 + -1;
            pbVar21 = *(byte **)(pbRam2013d834 + 4);
            if (((uint)param_3 & (uint)pbVar26) != 0) {
              if (pbVar26 <= pbVar21) {
                pbVar21 = pbVar21 + -((int)pbVar26 * ((uint)pbVar21 / (uint)pbVar26));
              }
              param_3 = (byte *)0x2013d834;
              pbVar30 = pbRam2013d82c + (int)pbVar21 * 4;
              pbVar30[0] = 0x34;
              pbVar30[1] = 0xd8;
              pbVar30[2] = 0x13;
              pbVar30[3] = 0x20;
              pbVar30 = *(byte **)pbVar29;
joined_r0x0c933a30:
              if (pbVar30 != (byte *)0x0) {
                do {
                  pbVar25 = pbRam2013d82c;
                  pbVar18 = *(byte **)(pbVar30 + 4);
                  if (pbVar26 <= pbVar18) {
                    param_3 = (byte *)((uint)pbVar18 / (uint)pbVar26);
                    pbVar18 = pbVar18 + -((int)pbVar26 * (int)param_3);
                  }
                  if (pbVar18 != pbVar21) {
                    if (*(int *)(pbRam2013d82c + (int)pbVar18 * 4) != 0) goto code_r0x0c933a40;
                    *(byte **)(pbRam2013d82c + (int)pbVar18 * 4) = pbVar29;
                    param_3 = pbVar25;
                  }
                  pbVar25 = *(byte **)pbVar30;
                  pbVar21 = pbVar18;
                  pbVar29 = pbVar30;
                  pbVar30 = pbVar25;
                  if (pbVar25 == (byte *)0x0) break;
                } while( true );
              }
              goto LAB_0c933a7a;
            }
LAB_0c9344fa:
            pbVar29 = pbRam2013d834;
            pbVar26 = pbRam2013d82c + ((uint)pbVar21 & (uint)param_3) * 4;
            pbVar26[0] = 0x34;
            pbVar26[1] = 0xd8;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            uVar12 = (uint)pbVar21 & (uint)param_3;
            pbVar21 = *(byte **)pbVar29;
            while (pbVar26 = pbVar21, pbVar26 != (byte *)0x0) {
              uVar27 = *(uint *)(pbVar26 + 4) & (uint)param_3;
              if (uVar27 != uVar12) {
                if (*(int *)(pbRam2013d82c + uVar27 * 4) == 0) {
                  *(byte **)(pbRam2013d82c + uVar27 * 4) = pbVar29;
                }
                else {
                  *(undefined4 *)pbVar29 = *(undefined4 *)pbVar26;
                  *(undefined4 *)pbVar26 = **(undefined4 **)(pbRam2013d82c + uVar27 * 4);
                  **(undefined4 **)(pbRam2013d82c + uVar27 * 4) = pbVar26;
                  uVar27 = uVar12;
                  pbVar26 = pbVar29;
                }
              }
              uVar12 = uVar27;
              pbVar29 = pbVar26;
              pbVar21 = *(byte **)pbVar26;
            }
          }
        }
        else {
          pbVar21 = pbVar26 + -1;
          if (((uint)pbVar21 & (uint)pbVar26) != 0) {
            pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
          }
          if (pbRam2013d830 < pbVar26) {
            bVar32 = (byte *)0x3fffffff < pbVar26;
            bVar31 = pbVar26 == (byte *)0x40000000;
            in_r12 = pbRam2013d830;
            if (bVar32) goto LAB_0c9357bc;
            pbVar21 = (byte *)FUN_0c689664((int)pbVar26 << 2);
            bVar31 = pbRam2013d82c != (byte *)0x0;
            pbVar29 = pbRam2013d82c;
            pbRam2013d82c = pbVar21;
            if (bVar31) {
LAB_0c9339de:
              FUN_0c688864(pbVar29,(int)pbRam2013d830 << 2);
            }
            param_3 = (byte *)0x0;
            pbVar21 = pbRam2013d82c;
            pbRam2013d830 = pbVar26;
            pbVar21[0] = 0;
            pbVar21[1] = 0;
            pbVar21[2] = 0;
            pbVar21[3] = 0;
            if (pbVar26 != (byte *)0x1) goto LAB_0c9339f8;
            if (pbRam2013d834 != (byte *)0x0) {
              param_3 = (byte *)0x0;
              pbVar21 = *(byte **)(pbRam2013d834 + 4);
              goto LAB_0c9344fa;
            }
          }
          else {
LAB_0c933ef4:
            pbVar21 = pbVar26;
            in_r12 = pbRam2013d830;
            if (pbVar21 < pbRam2013d830) {
              fVar33 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
              pbVar26 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
              if ((pbRam2013d830 < (byte *)0x3) ||
                 (((uint)(pbRam2013d830 + -1) & (uint)pbRam2013d830) != 0)) {
                pbVar26 = (byte *)FUN_0c14b6ec();
                if (pbVar21 < pbVar26) {
LAB_0c93400e:
                  pbVar21 = pbVar26;
                  if (in_r12 <= pbVar26) goto LAB_0c933a7a;
                }
                else {
LAB_0c9346e0:
                  pbVar26 = pbRam2013d82c;
                  if (pbVar21 == (byte *)0x0) {
                    if (pbRam2013d82c == (byte *)0x0) {
                      pbVar29 = (byte *)0x0;
                      pbRam2013d82c = pbVar21;
                    }
                    else {
                      pbRam2013d82c = pbVar21;
                      FUN_0c688864(pbVar26,(int)pbRam2013d830 << 2);
                      pbVar29 = pbRam2013d82c;
                    }
                    in_r12 = (byte *)0x0;
                    pbVar26 = (byte *)((int)pbVar14 << 2);
                    pbRam2013d830 = (byte *)0x0;
                    goto LAB_0c9335c6;
                  }
                }
LAB_0c933f3a:
                bVar32 = (byte *)0x3fffffff < pbVar21;
                bVar31 = pbVar21 == (byte *)0x40000000;
                if (bVar32) goto LAB_0c9357bc;
              }
              else {
                if ((byte *)0x1 < pbVar26) {
                  param_3 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
                  pbVar26 = (byte *)(1 << ((uint)param_3 & 0xff));
                  if (pbVar21 < pbVar26) goto LAB_0c93400e;
                  goto LAB_0c933f3a;
                }
                if (pbVar26 <= pbVar21) goto LAB_0c9346e0;
                pbVar21 = (byte *)0x1;
              }
              unaff_r7[7] = (int)pbVar21;
              pbVar30 = (byte *)FUN_0c689664((int)pbVar21 * 4);
              pbVar29 = pbRam2013d830;
              pbVar26 = pbRam2013d82c;
              pbVar25 = (byte *)unaff_r7[7];
              bVar31 = pbRam2013d82c != (byte *)0x0;
              pbRam2013d82c = pbVar30;
              if (bVar31) {
                unaff_r7[7] = (int)pbVar25;
                FUN_0c688864(pbVar26,(int)pbVar29 << 2);
                pbVar25 = (byte *)unaff_r7[7];
              }
              param_3 = (byte *)0x0;
              pbVar26 = pbRam2013d82c;
              pbRam2013d830 = pbVar25;
              pbVar26[0] = 0;
              pbVar26[1] = 0;
              pbVar26[2] = 0;
              pbVar26[3] = 0;
              if (pbVar25 == (byte *)0x1) {
                if (pbRam2013d834 != (byte *)0x0) {
                  pbVar21 = *(byte **)(pbRam2013d834 + 4);
LAB_0c93549c:
                  pbVar29 = pbRam2013d834;
                  pbVar26 = pbRam2013d82c + ((uint)pbVar21 & (uint)param_3) * 4;
                  pbVar26[0] = 0x34;
                  pbVar26[1] = 0xd8;
                  pbVar26[2] = 0x13;
                  pbVar26[3] = 0x20;
                  uVar12 = (uint)pbVar21 & (uint)param_3;
                  pbVar21 = *(byte **)pbVar29;
                  while (pbVar26 = pbVar21, pbVar26 != (byte *)0x0) {
                    uVar27 = *(uint *)(pbVar26 + 4) & (uint)param_3;
                    if (uVar27 != uVar12) {
                      if (*(int *)(pbRam2013d82c + uVar27 * 4) == 0) {
                        *(byte **)(pbRam2013d82c + uVar27 * 4) = pbVar29;
                      }
                      else {
                        *(undefined4 *)pbVar29 = *(undefined4 *)pbVar26;
                        *(undefined4 *)pbVar26 = **(undefined4 **)(pbRam2013d82c + uVar27 * 4);
                        **(undefined4 **)(pbRam2013d82c + uVar27 * 4) = pbVar26;
                        pbVar26 = pbVar29;
                        uVar27 = uVar12;
                      }
                    }
                    uVar12 = uVar27;
                    pbVar29 = pbVar26;
                    pbVar21 = *(byte **)pbVar26;
                  }
                }
              }
              else {
                iVar9 = 4;
                do {
                  pbVar26 = pbRam2013d82c + iVar9;
                  pbVar26[0] = 0;
                  pbVar29 = pbRam2013d834;
                  pbVar30 = pbRam2013d82c;
                  pbVar26[1] = 0;
                  pbVar26[2] = 0;
                  pbVar26[3] = 0;
                  iVar9 = iVar9 + 4;
                } while ((int)pbVar21 * 4 - iVar9 != 0);
                if (pbRam2013d834 != (byte *)0x0) {
                  param_3 = pbVar25 + -1;
                  pbVar21 = *(byte **)(pbRam2013d834 + 4);
                  if (((uint)param_3 & (uint)pbVar25) == 0) goto LAB_0c93549c;
                  if (pbVar25 <= pbVar21) {
                    pbVar21 = pbVar21 + -((int)pbVar25 * ((uint)pbVar21 / (uint)pbVar25));
                  }
                  pbVar26 = pbRam2013d82c + (int)pbVar21 * 4;
                  pbVar26[0] = 0x34;
                  pbVar26[1] = 0xd8;
                  pbVar26[2] = 0x13;
                  pbVar26[3] = 0x20;
                  pbVar26 = *(byte **)pbVar29;
                  param_3 = pbVar30;
                  while (pbVar30 = pbVar26, pbVar30 != (byte *)0x0) {
                    param_3 = *(byte **)(pbVar30 + 4);
                    if (pbVar25 <= param_3) {
                      param_3 = param_3 + -((int)pbVar25 * ((uint)param_3 / (uint)pbVar25));
                    }
                    if (param_3 == pbVar21) {
LAB_0c933ff8:
                      pbVar26 = *(byte **)pbVar30;
                      pbVar21 = param_3;
                      pbVar29 = pbVar30;
                    }
                    else {
                      if (*(int *)(pbRam2013d82c + (int)param_3 * 4) == 0) {
                        *(byte **)(pbRam2013d82c + (int)param_3 * 4) = pbVar29;
                        goto LAB_0c933ff8;
                      }
                      *(undefined4 *)pbVar29 = *(undefined4 *)pbVar30;
                      *(undefined4 *)pbVar30 = **(undefined4 **)(pbRam2013d82c + (int)param_3 * 4);
                      param_3 = *(byte **)(pbRam2013d82c + (int)param_3 * 4);
                      *(byte **)param_3 = pbVar30;
                      pbVar26 = *(byte **)pbVar29;
                    }
                  }
                }
              }
            }
          }
        }
LAB_0c933a7a:
        in_r12 = pbRam2013d830;
        pbVar29 = pbRam2013d82c;
        if (((uint)(pbRam2013d830 + -1) & (uint)pbRam2013d830) == 0) {
          pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbRam2013d830 + -1));
LAB_0c933c68:
          pbVar26 = (byte *)((int)pbVar14 << 2);
          goto LAB_0c9335c6;
        }
        if (pbVar14 < pbRam2013d830) goto LAB_0c933c68;
        pbVar26 = (byte *)(((int)pbVar14 -
                           (int)pbRam2013d830 * ((uint)pbVar14 / (uint)pbRam2013d830)) * 4);
        puVar19 = *(undefined4 **)(pbRam2013d82c + (int)pbVar26);
        if (puVar19 != (undefined4 *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
        pbVar21 = pbVar7;
        *(byte **)pbVar7 = pbRam2013d834;
        pbRam2013d834 = pbVar21;
        pbVar29 = pbVar29 + (int)pbVar26;
        pbVar29[0] = 0x34;
        pbVar21 = pbRam2013d82c;
        pbVar29[1] = 0xd8;
        pbVar29[2] = 0x13;
        pbVar29[3] = 0x20;
        if (*(int *)pbVar7 != 0) {
          pbVar14 = *(byte **)(*(int *)pbVar7 + 4);
          if (((uint)in_r12 & (uint)(in_r12 + -1)) == 0) {
            pbVar14 = (byte *)((uint)pbVar14 & (uint)(in_r12 + -1));
          }
          else if (in_r12 <= pbVar14) {
            pbVar14 = pbVar14 + -((int)in_r12 * ((uint)pbVar14 / (uint)in_r12));
          }
          *(byte **)(pbRam2013d82c + (int)pbVar14 * 4) = pbVar7;
          param_3 = pbVar21;
        }
      }
      uRam2013d838 = uRam2013d838 + 1;
joined_r0x0c933610:
      if (piVar16 == unaff_r7 + 0x72) goto LAB_0c932e06;
      piVar16 = piVar16 + 7;
      pbVar14 = (byte *)piVar16[-7];
      in_r12 = pbRam2013d830;
    } while( true );
  }
  piVar16 = unaff_r7 + 0x33;
  do {
    pbVar26 = pbVar7 + 8;
    *(int *)(pbVar7 + 8) = piVar16[-7];
    *(int *)(pbVar7 + 0xc) = piVar16[-6];
    *(int *)(pbVar7 + 0x10) = piVar16[-5];
    unaff_r7[7] = (int)piVar16;
    FUN_0c15daf8(pbVar7 + 0x14,piVar16 + -4);
    pbVar21 = *(byte **)pbVar26;
    pbVar7[0x20] = *(byte *)(piVar16 + -1);
    in_r12 = *(byte **)pbVar7;
    *(byte **)(pbVar7 + 4) = pbVar21;
    pbVar14 = pbRam2013d830;
    if (pbRam2013d830 == (byte *)0x0) {
      fVar33 = (float)FPRoundInt((float)(uRam2013d838 + 1) / fRam2013d83c,0x20,1,0);
      pbVar26 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (pbVar26 < (byte *)0x2) {
        pbVar21 = (byte *)FUN_0c689664(8);
        if (pbRam2013d82c != (byte *)0x0) {
          pbVar26 = (byte *)0x2;
          pbVar14 = pbRam2013d82c;
          pbRam2013d82c = pbVar21;
          goto LAB_0c93498a;
        }
        pbVar26 = (byte *)0x2;
        pbRam2013d82c = pbVar21;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        pbRam2013d830 = (byte *)0x2;
LAB_0c9349a0:
        iVar9 = 4;
        do {
          pbVar21 = pbRam2013d82c + iVar9;
          pbVar21[0] = 0;
          pbVar29 = pbRam2013d834;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          iVar9 = iVar9 + 4;
        } while (iVar9 != (int)pbVar26 * 4);
        pbVar14 = pbRam2013d830;
        if (pbRam2013d834 != (byte *)0x0) {
          pbVar30 = pbVar26 + -1;
          pbVar21 = *(byte **)(pbRam2013d834 + 4);
          if (((uint)pbVar30 & (uint)pbVar26) == 0) goto LAB_0c935066;
          if (pbVar26 <= pbVar21) {
            pbVar21 = pbVar21 + -((int)pbVar26 * ((uint)pbVar21 / (uint)pbVar26));
          }
          pbVar14 = pbRam2013d82c + (int)pbVar21 * 4;
          pbVar14[0] = 0x34;
          pbVar14[1] = 0xd8;
          pbVar14[2] = 0x13;
          pbVar14[3] = 0x20;
          pbVar14 = *(byte **)pbVar29;
          while (uVar8 = pbVar14, pbVar14 = pbRam2013d830, (byte *)uVar8 != (byte *)0x0) {
            pbVar30 = *(byte **)(uVar8 + 4);
            if (pbVar26 <= pbVar30) {
              pbVar30 = pbVar30 + -((int)pbVar26 * ((uint)pbVar30 / (uint)pbVar26));
            }
            if (pbVar30 == pbVar21) {
LAB_0c934a2c:
              pbVar14 = *(byte **)uVar8;
              pbVar21 = pbVar30;
              pbVar29 = (byte *)uVar8;
            }
            else {
              if (*(int *)((int)pbRam2013d82c + (int)pbVar30 * 4) == 0) {
                *(byte **)((int)pbRam2013d82c + (int)pbVar30 * 4) = pbVar29;
                goto LAB_0c934a2c;
              }
              *(undefined4 *)pbVar29 = *(undefined4 *)uVar8;
              *(undefined4 *)uVar8 = **(undefined4 **)(pbRam2013d82c + (int)pbVar30 * 4);
              **(undefined4 **)(pbRam2013d82c + (int)pbVar30 * 4) = uVar8;
              pbVar14 = *(byte **)pbVar29;
            }
          }
        }
      }
      else {
        if (pbVar26 == (byte *)0x0) {
          pbVar26 = (byte *)0x1;
        }
        pbVar21 = pbVar26 + -1;
        if (((uint)pbVar21 & (uint)pbVar26) != 0) goto LAB_0c934df8;
LAB_0c934974:
        bVar32 = (byte *)0x3fffffff < pbVar26;
        bVar31 = pbVar26 == (byte *)0x40000000;
        if (bVar32) goto LAB_0c9357bc;
        pbVar21 = (byte *)FUN_0c689664((int)pbVar26 << 2);
        bVar31 = pbRam2013d82c != (byte *)0x0;
        pbVar14 = pbRam2013d82c;
        pbRam2013d82c = pbVar21;
        if (bVar31) {
LAB_0c93498a:
          FUN_0c688864(pbVar14,(int)pbRam2013d830 << 2);
        }
        pbVar21 = pbRam2013d82c;
        pbRam2013d830 = pbVar26;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        if (pbVar26 != (byte *)0x1) goto LAB_0c9349a0;
        pbVar14 = pbRam2013d830;
        if (pbRam2013d834 == (byte *)0x0) goto LAB_0c934a38;
        pbVar30 = (byte *)0x0;
        pbVar21 = *(byte **)(pbRam2013d834 + 4);
LAB_0c935066:
        pbVar26 = pbRam2013d834;
        pbVar14 = pbRam2013d82c + ((uint)pbVar21 & (uint)pbVar30) * 4;
        pbVar14[0] = 0x34;
        pbVar14[1] = 0xd8;
        pbVar14[2] = 0x13;
        pbVar14[3] = 0x20;
        uVar12 = (uint)pbVar21 & (uint)pbVar30;
        pbVar21 = *(byte **)pbVar26;
        while (pbVar29 = pbVar21, pbVar14 = pbRam2013d830, pbVar29 != (byte *)0x0) {
          uVar27 = *(uint *)(pbVar29 + 4) & (uint)pbVar30;
          if (uVar27 != uVar12) {
            if (*(int *)(pbRam2013d82c + uVar27 * 4) == 0) {
              *(byte **)(pbRam2013d82c + uVar27 * 4) = pbVar26;
            }
            else {
              *(undefined4 *)pbVar26 = *(undefined4 *)pbVar29;
              *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d82c + uVar27 * 4);
              **(undefined4 **)(pbRam2013d82c + uVar27 * 4) = pbVar29;
              pbVar29 = pbVar26;
              uVar27 = uVar12;
            }
          }
          uVar12 = uVar27;
          pbVar26 = pbVar29;
          pbVar21 = *(byte **)pbVar29;
        }
      }
LAB_0c934a38:
      pbVar29 = pbVar14 + -1;
      pbVar21 = *(byte **)(pbVar7 + 4);
      uVar12 = (uint)pbVar14 & (uint)pbVar29;
LAB_0c934a48:
      pbVar30 = pbRam2013d82c;
      if (uVar12 == 0) goto LAB_0c934c8a;
      if (pbVar14 <= pbVar21) {
        pbVar21 = pbVar21 + -((int)pbVar14 * ((uint)pbVar21 / (uint)pbVar14));
      }
      puVar19 = *(undefined4 **)(pbRam2013d82c + (int)pbVar21 * 4);
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c934c98;
LAB_0c934a64:
      param_3 = (byte *)*puVar19;
      *(byte **)pbVar7 = param_3;
      *puVar19 = pbVar7;
    }
    else {
      pbVar29 = pbRam2013d830 + -1;
      uVar12 = (uint)pbRam2013d830 & (uint)pbVar29;
      if (uVar12 != 0) {
        pbVar30 = pbVar21;
        if (pbRam2013d830 <= pbVar21) {
          pbVar30 = pbVar21 + -((int)pbRam2013d830 * ((uint)pbVar21 / (uint)pbRam2013d830));
        }
        piVar15 = *(int **)(pbRam2013d82c + (int)pbVar30 * 4);
        if (piVar15 == (int *)0x0) goto LAB_0c934d2e;
LAB_0c932d2c:
        piVar15 = (int *)*piVar15;
        if (piVar15 == (int *)0x0) goto LAB_0c934d2e;
        if (uVar12 == 0) {
          do {
            while (pbVar21 != (byte *)piVar15[1]) {
              param_3 = (byte *)((uint)pbVar29 & (uint)piVar15[1]);
              if ((pbVar30 != param_3) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c934bb6;
            }
            param_3 = *(byte **)pbVar26;
            if ((byte *)piVar15[2] == param_3) goto LAB_0c932dce;
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
        else {
          unaff_r7[6] = uVar12;
          do {
            param_3 = (byte *)piVar15[1];
            if (pbVar21 == param_3) {
              param_3 = (byte *)piVar15[2];
              if (*(byte **)pbVar26 == param_3) goto LAB_0c932dce;
            }
            else {
              if (pbVar14 <= param_3) {
                param_3 = param_3 + -((int)pbVar14 * ((uint)param_3 / (uint)pbVar14));
              }
              if (pbVar30 != param_3) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
          uVar12 = unaff_r7[6];
        }
LAB_0c934bb6:
        fVar35 = (float)(uRam2013d838 + 1);
        fVar33 = (float)pbVar14 * fRam2013d83c;
        if (fVar35 != fVar33 && fVar35 < fVar33 == (NAN(fVar35) || NAN(fVar33))) goto LAB_0c934bde;
        uVar12 = (uint)pbVar14 & (uint)pbVar29;
        goto LAB_0c934a48;
      }
      pbVar30 = (byte *)((uint)pbVar21 & (uint)pbVar29);
      piVar15 = *(int **)(pbRam2013d82c + (int)pbVar30 * 4);
      if (piVar15 != (int *)0x0) goto LAB_0c932d2c;
LAB_0c934d2e:
      fVar35 = (float)(uRam2013d838 + 1);
      param_3 = pbVar29;
      if (-1 < (int)((uint)((float)pbRam2013d830 * fRam2013d83c < fVar35) << 0x1f))
      goto LAB_0c934a48;
LAB_0c934bde:
      pbVar29 = (byte *)((int)pbVar14 * 2);
      if (pbVar14 < (byte *)0x3) {
        fVar33 = (float)FPRoundInt(fVar35 / fRam2013d83c,0x20,1,0);
        pbVar26 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (pbVar26 < pbVar29 + 1) {
          pbVar26 = pbVar29 + 1;
        }
        pbVar21 = pbVar26 + -1;
        if (((uint)pbVar21 & (uint)pbVar26) == 0) goto LAB_0c934974;
LAB_0c934df8:
        pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
        pbVar14 = pbRam2013d830;
LAB_0c934c14:
        if (pbVar14 < pbVar26) goto LAB_0c934974;
        if (pbVar26 < pbVar14) goto LAB_0c934c1e;
        goto LAB_0c934a38;
      }
      fVar33 = (float)FPRoundInt(fVar35 / fRam2013d83c,0x20,1,0);
      pbVar21 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (uVar12 != 0) {
        pbVar29 = pbVar29 + 1;
      }
      pbVar26 = pbVar29;
      if (pbVar29 < pbVar21) {
        pbVar26 = pbVar21;
      }
      if (pbVar26 != (byte *)0x1) {
        pbVar21 = pbVar26 + -1;
        if (((uint)pbVar21 & (uint)pbVar26) != 0) goto LAB_0c934df8;
        goto LAB_0c934c14;
      }
      pbVar26 = (byte *)0x2;
LAB_0c934c1e:
      fVar33 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
      pbVar29 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (((byte *)0x2 < pbVar14) && (pbVar21 = pbVar14 + -1, ((uint)pbVar21 & (uint)pbVar14) == 0))
      {
        if ((byte *)0x1 < pbVar29) {
          pbVar21 = (byte *)(0x20 - LZCOUNT(pbVar29 + -1));
          pbVar29 = (byte *)(1 << ((uint)pbVar21 & 0xff));
          if (pbVar26 < pbVar29) goto LAB_0c934f38;
          goto LAB_0c934f3e;
        }
        pbVar21 = pbVar29;
        if (pbVar29 <= pbVar26) goto LAB_0c934c5a;
        pbVar26 = (byte *)0x1;
LAB_0c934f46:
        pbVar14 = (byte *)FUN_0c689664((int)pbVar26 * 4);
        pbVar21 = pbRam2013d82c;
        bVar31 = pbRam2013d82c != (byte *)0x0;
        pbRam2013d82c = pbVar14;
        if (bVar31) {
          FUN_0c688864(pbVar21,(int)pbRam2013d830 << 2);
        }
        pbVar29 = (byte *)0x0;
        pbVar21 = pbRam2013d82c;
        pbRam2013d830 = pbVar26;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        if (pbVar26 == (byte *)0x1) {
          pbVar14 = pbRam2013d830;
          if (pbRam2013d834 != (byte *)0x0) {
            pbVar21 = *(byte **)(pbRam2013d834 + 4);
LAB_0c935622:
            pbVar26 = pbRam2013d834;
            pbVar14 = pbRam2013d82c + ((uint)pbVar21 & (uint)pbVar29) * 4;
            pbVar14[0] = 0x34;
            pbVar14[1] = 0xd8;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            uVar12 = (uint)pbVar21 & (uint)pbVar29;
            pbVar21 = *(byte **)pbVar26;
            while (pbVar30 = pbVar21, pbVar14 = pbRam2013d830, pbVar30 != (byte *)0x0) {
              uVar27 = *(uint *)(pbVar30 + 4) & (uint)pbVar29;
              if (uVar27 != uVar12) {
                if (*(int *)(pbRam2013d82c + uVar27 * 4) == 0) {
                  *(byte **)(pbRam2013d82c + uVar27 * 4) = pbVar26;
                }
                else {
                  *(undefined4 *)pbVar26 = *(undefined4 *)pbVar30;
                  *(undefined4 *)pbVar30 = **(undefined4 **)(pbRam2013d82c + uVar27 * 4);
                  **(undefined4 **)(pbRam2013d82c + uVar27 * 4) = pbVar30;
                  pbVar30 = pbVar26;
                  uVar27 = uVar12;
                }
              }
              uVar12 = uVar27;
              pbVar26 = pbVar30;
              pbVar21 = *(byte **)pbVar30;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            pbVar21 = pbRam2013d82c + iVar9;
            pbVar21[0] = 0;
            pbVar30 = pbRam2013d834;
            pbVar21[1] = 0;
            pbVar21[2] = 0;
            pbVar21[3] = 0;
            iVar9 = iVar9 + 4;
          } while ((int)pbVar26 * 4 != iVar9);
          pbVar14 = pbRam2013d830;
          if (pbRam2013d834 != (byte *)0x0) {
            pbVar29 = pbVar26 + -1;
            pbVar21 = *(byte **)(pbRam2013d834 + 4);
            if (((uint)pbVar29 & (uint)pbVar26) == 0) goto LAB_0c935622;
            if (pbVar26 <= pbVar21) {
              pbVar21 = pbVar21 + -((int)pbVar26 * ((uint)pbVar21 / (uint)pbVar26));
            }
            pbVar14 = pbRam2013d82c + (int)pbVar21 * 4;
            pbVar14[0] = 0x34;
            pbVar14[1] = 0xd8;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            pbVar29 = *(byte **)pbVar30;
            pbVar14 = pbRam2013d830;
            while (pbVar25 = pbVar29, pbRam2013d830 = pbVar14, pbVar25 != (byte *)0x0) {
              pbVar14 = *(byte **)(pbVar25 + 4);
              if (pbVar26 <= pbVar14) {
                pbVar14 = pbVar14 + -((int)pbVar26 * ((uint)pbVar14 / (uint)pbVar26));
              }
              if (pbVar14 != pbVar21) {
                if (*(int *)(pbRam2013d82c + (int)pbVar14 * 4) == 0) {
                  *(byte **)(pbRam2013d82c + (int)pbVar14 * 4) = pbVar30;
                }
                else {
                  *(undefined4 *)pbVar30 = *(undefined4 *)pbVar25;
                  *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d82c + (int)pbVar14 * 4);
                  **(undefined4 **)(pbRam2013d82c + (int)pbVar14 * 4) = pbVar25;
                  pbVar14 = pbVar21;
                  pbVar25 = pbVar30;
                }
              }
              pbVar21 = pbVar14;
              pbVar14 = pbRam2013d830;
              pbVar30 = pbVar25;
              pbVar29 = *(byte **)pbVar25;
            }
          }
        }
        goto LAB_0c934a38;
      }
      pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
      if (pbVar26 < pbVar29) {
LAB_0c934f38:
        bVar31 = pbVar14 <= pbVar29;
        pbVar14 = pbRam2013d830;
        pbVar26 = pbVar29;
        if (bVar31) goto LAB_0c934a38;
LAB_0c934f3e:
        bVar32 = (byte *)0x3fffffff < pbVar26;
        bVar31 = pbVar26 == (byte *)0x40000000;
        if (!bVar32) goto LAB_0c934f46;
        goto LAB_0c9357bc;
      }
LAB_0c934c5a:
      pbVar14 = pbRam2013d82c;
      if (pbVar26 != (byte *)0x0) goto LAB_0c934f3e;
      if (pbRam2013d82c == (byte *)0x0) {
        pbVar30 = (byte *)0x0;
        pbRam2013d82c = pbVar26;
      }
      else {
        pbRam2013d82c = pbVar26;
        FUN_0c688864(pbVar14,(int)pbRam2013d830 << 2);
        pbVar30 = pbRam2013d82c;
      }
      pbVar14 = (byte *)0x0;
      pbVar29 = (byte *)0xffffffff;
      pbVar21 = *(byte **)(pbVar7 + 4);
      pbRam2013d830 = pbVar26;
LAB_0c934c8a:
      pbVar21 = (byte *)((uint)pbVar21 & (uint)pbVar29);
      puVar19 = *(undefined4 **)(pbVar30 + (int)pbVar21 * 4);
      uVar12 = 0;
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c934a64;
LAB_0c934c98:
      *(byte **)pbVar7 = pbRam2013d834;
      pbVar21 = pbRam2013d82c + (int)pbVar21 * 4;
      pbRam2013d834 = pbVar7;
      pbVar21[0] = 0x34;
      pbVar26 = pbRam2013d82c;
      pbVar21[1] = 0xd8;
      pbVar21[2] = 0x13;
      pbVar21[3] = 0x20;
      param_3 = pbVar29;
      if (*(int *)pbVar7 != 0) {
        pbVar21 = *(byte **)(*(int *)pbVar7 + 4);
        if (uVar12 == 0) {
          pbVar21 = (byte *)((uint)pbVar21 & (uint)pbVar29);
        }
        else if (pbVar14 <= pbVar21) {
          pbVar21 = pbVar21 + -((int)pbVar14 * ((uint)pbVar21 / (uint)pbVar14));
        }
        *(byte **)(pbRam2013d82c + (int)pbVar21 * 4) = pbVar7;
        param_3 = pbVar26;
      }
    }
    uRam2013d838 = uRam2013d838 + 1;
LAB_0c932dce:
    if (in_r12 == (byte *)0x0) goto LAB_0c932dfa;
    piVar16 = piVar16 + 7;
    pbVar7 = in_r12;
  } while (piVar16 != unaff_r7 + 0x79);
  do {
    while (pbVar21 = *(byte **)in_r12, (int)((uint)in_r12[0x14] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(in_r12 + 0x1c),*(uint *)(in_r12 + 0x14) & 0xfffffffe);
      FUN_0c688864(in_r12,0x24);
      in_r12 = pbVar21;
      if (pbVar21 == (byte *)0x0) {
        param_3 = (byte *)(unaff_r7 + 0x72);
        if ((byte *)unaff_r7[7] == param_3) goto LAB_0c932e06;
        goto LAB_0c9334dc;
      }
    }
    FUN_0c688864(in_r12,0x24);
    in_r12 = pbVar21;
  } while (pbVar21 != (byte *)0x0);
LAB_0c932dfa:
  param_3 = (byte *)(unaff_r7 + 0x72);
  if ((byte *)unaff_r7[7] != param_3) goto LAB_0c9334dc;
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
  puVar19 = (undefined4 *)FUN_0c689664(0x20);
  iVar9 = FUN_0c933168;
  *(undefined1 *)(puVar19 + 5) = 0;
  unaff_r7[0x1b] = iVar9;
  unaff_r7[0x19] = 0x14;
  unaff_r7[4] = (int)(unaff_r7 + 0x18);
  unaff_r7[0x1a] = (int)puVar19;
  uVar3 = uRam2cc991f0;
  uVar2 = uRam2cc991ec;
  uVar8 = uRam2cc991e8;
  *puVar19 = uRam2cc991e4;
  uVar6 = uRam2cc991f4;
  puVar19[1] = uVar8;
  puVar19[2] = uVar2;
  puVar19[3] = uVar3;
  puVar19[4] = uVar6;
  unaff_r7[0x18] = 0x21;
  *(undefined1 *)(unaff_r7 + 0x1c) = 2;
  puVar19 = (undefined4 *)FUN_0c689664(0x20);
  iVar9 = unaff_r7[4];
  *(undefined4 *)(iVar9 + 0x18) = 0x13;
  *(undefined1 *)((int)puVar19 + 0x13) = 0;
  *(undefined4 *)(iVar9 + 0x14) = 0x21;
  *(undefined4 **)(iVar9 + 0x1c) = puVar19;
  *(undefined **)(iVar9 + 0x20) = &UNK_0c9ef909;
  *(undefined1 *)(iVar9 + 0x24) = 2;
  uVar3 = uRam2cc991d8;
  uVar2 = uRam2cc991d4;
  uVar8 = uRam2cc991d0;
  puVar19[3] = uRam2cc991dc;
  uVar5 = uRam2cc991e0;
  *puVar19 = uVar8;
  *(undefined2 *)(puVar19 + 4) = uVar5;
  uVar4 = uRam2cc991e2;
  puVar19[1] = uVar2;
  puVar19[2] = uVar3;
  *(undefined1 *)((int)puVar19 + 0x12) = uVar4;
  puVar19 = (undefined4 *)FUN_0c689664(0x20);
  iVar9 = unaff_r7[4];
  *(undefined4 *)(iVar9 + 0x2c) = 0x12;
  *(undefined1 *)((int)puVar19 + 0x12) = 0;
  *(undefined4 *)(iVar9 + 0x28) = 0x21;
  *(undefined4 **)(iVar9 + 0x30) = puVar19;
  *(undefined **)(iVar9 + 0x34) = &UNK_0c9f05b5;
  *(undefined1 *)(iVar9 + 0x38) = 2;
  uVar3 = uRam2cc991c4;
  uVar2 = uRam2cc991c0;
  uVar8 = uRam2cc991bc;
  puVar19[3] = uRam2cc991c8;
  uVar5 = uRam2cc991cc;
  *puVar19 = uVar8;
  puVar19[1] = uVar2;
  puVar19[2] = uVar3;
  *(undefined2 *)(puVar19 + 4) = uVar5;
  puVar19 = (undefined4 *)FUN_0c689664(0x20);
  iVar9 = unaff_r7[4];
  *(undefined4 *)(iVar9 + 0x3c) = 0x21;
  piVar16 = _FUN_0c933190;
  *(undefined1 *)((int)puVar19 + 0x11) = 0;
  *(undefined1 *)(iVar9 + 0x4c) = 2;
  *(undefined **)(iVar9 + 0x48) = &UNK_0c9ef925;
  *(undefined4 **)(iVar9 + 0x44) = puVar19;
  *(undefined4 *)(iVar9 + 0x40) = 0x11;
  uVar3 = uRam2cc991b0;
  uVar2 = uRam2cc991ac;
  uVar8 = uRam2cc991a8;
  iVar9 = piVar16[1];
  puVar19[3] = uRam2cc991b4;
  uVar4 = uRam2cc991b8;
  *puVar19 = uVar8;
  puVar19[1] = uVar2;
  puVar19[2] = uVar3;
  *(undefined1 *)(puVar19 + 4) = uVar4;
  if (iVar9 == 0) {
LAB_0c933616:
    unaff_r7[5] = unaff_r7[4];
LAB_0c93361a:
    unaff_r7[7] = unaff_r7[5] + 1;
    pbVar21 = (byte *)unaff_r7[7];
    if (-1 < (int)((uint)pbVar21[-1] << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
    uVar27 = *(uint *)(pbVar21 + 3);
    pbVar21 = *(byte **)(pbVar21 + 7);
    uVar12 = uVar27;
    if (uVar27 < 4) goto LAB_0c9337da;
LAB_0c933640:
    pbVar23 = pbVar21 + (uVar27 - 4 & 0xfffffffc) + 4;
    pbVar14 = pbVar21;
    uVar22 = uVar27;
    do {
      pbVar26 = pbVar14 + 4;
      uVar22 = uVar22 * 0x5bd1e995 ^
               (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar14 = pbVar26;
    } while (pbVar26 != pbVar23);
    uVar12 = uVar27 & 3;
    if (uVar12 == 2) goto LAB_0c9337e6;
LAB_0c933676:
    if (uVar12 == 3) {
      uVar22 = uVar22 ^ (uint)pbVar23[2] << 0x10 ^ (uint)pbVar23[1] << 8;
    }
    else if (uVar12 != 1) goto LAB_0c933688;
    do {
      uVar22 = (*pbVar23 ^ uVar22) * 0x5bd1e995;
LAB_0c933688:
      uVar12 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
      pbVar14 = (byte *)piVar16[1];
      pbVar23 = (byte *)(uVar12 ^ uVar12 >> 0xf);
      if (pbVar14 == (byte *)0x0) {
        unaff_r7[6] = 0;
      }
      else {
        pbVar26 = pbVar14 + -1;
        unaff_r7[3] = (uint)pbVar14 & (uint)pbVar26;
        if (((uint)pbVar14 & (uint)pbVar26) == 0) {
          pbVar7 = (byte *)((uint)pbVar23 & (uint)pbVar26);
        }
        else {
          pbVar7 = pbVar23;
          if (pbVar14 <= pbVar23) {
            pbVar7 = pbVar23 + -((int)pbVar14 * ((uint)pbVar23 / (uint)pbVar14));
          }
        }
        piVar15 = *(int **)(*piVar16 + (int)pbVar7 * 4);
        unaff_r7[6] = (int)pbVar7 << 2;
        if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
          unaff_r7[1] = (int)pbVar26;
          unaff_r7[2] = (int)pbVar21;
          do {
            pbVar21 = (byte *)piVar15[1];
            if (pbVar23 != pbVar21) {
              if (unaff_r7[3] == 0) {
                do {
                  if ((pbVar7 != (byte *)((uint)pbVar21 & unaff_r7[1])) ||
                     (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c933718;
                  pbVar21 = (byte *)piVar15[1];
                } while (pbVar23 != pbVar21);
              }
              else {
                do {
                  if (pbVar14 <= pbVar21) {
                    pbVar21 = pbVar21 + -((int)pbVar14 * ((uint)pbVar21 / (uint)pbVar14));
                  }
                  if ((pbVar7 != pbVar21) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                  goto LAB_0c933718;
                  pbVar21 = (byte *)piVar15[1];
                } while (pbVar23 != pbVar21);
              }
            }
            bVar1 = *(byte *)(piVar15 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar15[3] == uVar27) &&
                 (iVar9 = FUN_0c130b48(piVar15[4],unaff_r7[2],uVar27), iVar9 == 0))
              goto LAB_0c9337a4;
            }
            else if (uVar27 == bVar1 >> 1) {
              if (uVar27 == 0) goto LAB_0c9337a4;
              pcVar13 = (char *)(unaff_r7[2] + -1);
              piVar17 = piVar15 + 2;
              while( true ) {
                piVar17 = (int *)((int)piVar17 + 1);
                pcVar13 = pcVar13 + 1;
                if (*(char *)piVar17 != *pcVar13) break;
                if ((char *)((int)(piVar15 + 2) + ((uint)(bVar1 >> 1) - (int)piVar17)) ==
                    (char *)0x0) goto LAB_0c9337a4;
              }
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
      }
LAB_0c933718:
      piVar15 = (int *)FUN_0c689664(0x1c);
      in_r12 = (byte *)(piVar15 + 2);
      if (in_r12 != (byte *)0x0) {
        param_3 = (byte *)unaff_r7[7];
        pbVar21 = (byte *)((uint)param_3[-1] << 0x1f);
        if ((int)pbVar21 < 0) {
          uVar12 = *(uint *)(param_3 + 3);
          iVar9 = *(int *)(param_3 + 7);
          if (uVar12 < 0xb) {
            *(char *)(piVar15 + 2) = (char)(uVar12 << 1);
            iVar28 = (int)piVar15 + 9;
          }
          else {
            bVar32 = 0xffffffee < uVar12;
            bVar31 = uVar12 == 0xffffffef;
            unaff_r7[2] = iVar9;
            if (0xffffffef < uVar12) goto LAB_0c9357bc;
            uVar27 = uVar12 + 0x10 & 0xfffffff0;
            unaff_r7[3] = uVar27;
            iVar28 = FUN_0c689664(uVar27);
            uVar27 = unaff_r7[3];
            piVar15[4] = iVar28;
            piVar15[2] = uVar27 | 1;
            iVar9 = unaff_r7[2];
            piVar15[3] = uVar12;
          }
          func_0x0ca00680(iVar28,iVar9,uVar12 + 1);
        }
        else {
          iVar9 = *(int *)(param_3 + 3);
          iVar28 = *(int *)(param_3 + 7);
          *(undefined4 *)in_r12 = *(undefined4 *)(param_3 + -1);
          piVar15[3] = iVar9;
          piVar15[4] = iVar28;
        }
        iVar9 = *(int *)(unaff_r7[7] + 0xf);
        piVar15[5] = *(int *)(unaff_r7[7] + 0xb);
        piVar15[6] = iVar9;
      }
      fVar33 = (float)piVar16[4];
      fVar34 = (float)(piVar16[3] + 1);
      fVar35 = (float)pbVar14 * fVar33;
      param_3 = (byte *)0x0;
      piVar15[1] = (int)pbVar23;
      *piVar15 = 0;
      if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
        if (pbVar14 == (byte *)0x0) {
          pbVar21 = (byte *)0x1;
          goto LAB_0c93383a;
        }
        iVar9 = *piVar16;
        iVar28 = unaff_r7[6];
LAB_0c933788:
        piVar17 = *(int **)(iVar9 + iVar28);
        if (piVar17 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
        *piVar15 = *piVar17;
        *piVar17 = (int)piVar15;
      }
      else {
        pbVar21 = (byte *)((int)pbVar14 * 2);
        if (pbVar14 < (byte *)0x3) {
          pbVar21 = pbVar21 + 1;
        }
        else if (((uint)(pbVar14 + -1) & (uint)pbVar14) != 0) {
          pbVar21 = pbVar21 + 1;
        }
LAB_0c93383a:
        fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
        in_r12 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (in_r12 < pbVar21) {
          in_r12 = pbVar21;
        }
        if (in_r12 == (byte *)0x1) {
          pbVar14 = (byte *)piVar16[1];
          if ((byte *)0x1 < pbVar14) {
            in_r12 = (byte *)0x2;
            pbVar21 = (byte *)0x1;
            goto LAB_0c933c7a;
          }
          puVar19 = (undefined4 *)FUN_0c689664(8);
          iVar9 = *piVar16;
          *piVar16 = (int)puVar19;
          if (iVar9 != 0) {
            in_r12 = (byte *)0x2;
            goto FUN_0c933884;
          }
          in_r12 = (byte *)0x2;
          *puVar19 = 0;
          piVar16[1] = 2;
LAB_0c9338a0:
          iVar9 = 4;
          do {
            *(undefined4 *)(*piVar16 + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while ((int)in_r12 * 4 - iVar9 != 0);
          piVar17 = (int *)piVar16[2];
          if (piVar17 != (int *)0x0) {
            pbVar21 = in_r12 + -1;
            pbVar14 = (byte *)piVar17[1];
            if (((uint)pbVar21 & (uint)in_r12) == 0) goto LAB_0c934406;
            if (in_r12 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)in_r12 * ((uint)pbVar14 / (uint)in_r12));
            }
            *(undefined4 *)(*piVar16 + (int)pbVar14 * 4) = 0x2013d820;
            piVar11 = (int *)*piVar17;
            while (piVar11 != (int *)0x0) {
              pbVar21 = (byte *)piVar11[1];
              if (in_r12 <= pbVar21) {
                pbVar21 = pbVar21 + -((int)in_r12 * ((uint)pbVar21 / (uint)in_r12));
              }
              if (pbVar21 == pbVar14) {
LAB_0c933924:
                piVar17 = piVar11;
                piVar11 = (int *)*piVar11;
                pbVar14 = pbVar21;
              }
              else {
                if (*(int *)(*piVar16 + (int)pbVar21 * 4) == 0) {
                  *(int **)(*piVar16 + (int)pbVar21 * 4) = piVar17;
                  goto LAB_0c933924;
                }
                *piVar17 = *piVar11;
                *piVar11 = **(int **)(*piVar16 + (int)pbVar21 * 4);
                **(undefined4 **)(*piVar16 + (int)pbVar21 * 4) = piVar11;
                piVar11 = (int *)*piVar17;
              }
            }
          }
LAB_0c93392c:
          pbVar14 = (byte *)piVar16[1];
        }
        else {
          pbVar21 = in_r12 + -1;
          if (((uint)pbVar21 & (uint)in_r12) != 0) {
            in_r12 = (byte *)FUN_0c14b6ec(in_r12);
          }
          pbVar14 = (byte *)piVar16[1];
          if (pbVar14 < in_r12) {
            bVar32 = (byte *)0x3fffffff < in_r12;
            bVar31 = in_r12 == (byte *)0x40000000;
            if (!bVar32) {
              puVar19 = (undefined4 *)FUN_0c689664((int)in_r12 << 2);
              iVar9 = *piVar16;
              *piVar16 = (int)puVar19;
              if (iVar9 != 0) {
FUN_0c933884:
                FUN_0c688864(iVar9,piVar16[1] << 2);
                puVar19 = (undefined4 *)*piVar16;
              }
              pbVar21 = (byte *)0x0;
              piVar16[1] = (int)in_r12;
              *puVar19 = 0;
              if (in_r12 != (byte *)0x1) goto LAB_0c9338a0;
              piVar17 = (int *)piVar16[2];
              if (piVar17 != (int *)0x0) {
                pbVar14 = (byte *)piVar17[1];
LAB_0c934406:
                *(undefined4 *)(*piVar16 + ((uint)pbVar14 & (uint)pbVar21) * 4) = 0x2013d820;
                uVar12 = (uint)pbVar14 & (uint)pbVar21;
                piVar11 = (int *)*piVar17;
                while (piVar10 = piVar11, piVar10 != (int *)0x0) {
                  uVar27 = piVar10[1] & (uint)pbVar21;
                  if (uVar27 != uVar12) {
                    if (*(int *)(*piVar16 + uVar27 * 4) == 0) {
                      *(int **)(*piVar16 + uVar27 * 4) = piVar17;
                    }
                    else {
                      *piVar17 = *piVar10;
                      *piVar10 = **(undefined4 **)(*piVar16 + uVar27 * 4);
                      **(int **)(*piVar16 + uVar27 * 4) = (int)piVar10;
                      piVar10 = piVar17;
                      uVar27 = uVar12;
                    }
                  }
                  uVar12 = uVar27;
                  piVar17 = piVar10;
                  piVar11 = (int *)*piVar10;
                }
              }
              goto LAB_0c93392c;
            }
            goto LAB_0c9357bc;
          }
LAB_0c933c7a:
          if (in_r12 < pbVar14) {
            fVar33 = (float)FPRoundInt((float)(uint)piVar16[3] / (float)piVar16[4],0x20,1,0);
            pbVar7 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            pbVar26 = in_r12;
            if ((pbVar14 < (byte *)0x3) ||
               (pbVar21 = pbVar14 + -1, ((uint)pbVar21 & (uint)pbVar14) != 0)) {
              pbVar7 = (byte *)FUN_0c14b6ec();
              if (in_r12 < pbVar7) {
LAB_0c933d98:
                pbVar26 = pbVar7;
                if (pbVar14 <= pbVar7) goto LAB_0c93392c;
              }
              else {
LAB_0c93467e:
                if (in_r12 == (byte *)0x0) {
                  iVar9 = *piVar16;
                  *piVar16 = 0;
                  if (iVar9 == 0) {
                    piVar16[1] = 0;
                    iVar9 = 0;
                  }
                  else {
                    FUN_0c688864(iVar9,piVar16[1] << 2);
                    iVar9 = *piVar16;
                    piVar16[1] = 0;
                  }
                  iVar28 = (int)pbVar23 << 2;
                  pbVar14 = (byte *)0x0;
                  unaff_r7[6] = iVar28;
                  goto LAB_0c933788;
                }
              }
LAB_0c933cc4:
              bVar32 = (byte *)0x3fffffff < pbVar26;
              bVar31 = pbVar26 == (byte *)0x40000000;
              if (bVar32) goto LAB_0c9357bc;
            }
            else {
              if ((byte *)0x1 < pbVar7) {
                pbVar21 = (byte *)(0x20 - LZCOUNT(pbVar7 + -1));
                pbVar7 = (byte *)(1 << ((uint)pbVar21 & 0xff));
                if (in_r12 < pbVar7) goto LAB_0c933d98;
                goto LAB_0c933cc4;
              }
              if (pbVar7 <= in_r12) goto LAB_0c93467e;
              pbVar26 = (byte *)0x1;
            }
            puVar19 = (undefined4 *)FUN_0c689664((int)pbVar26 * 4);
            iVar9 = *piVar16;
            *piVar16 = (int)puVar19;
            if (iVar9 == 0) {
              piVar16[1] = (int)pbVar26;
            }
            else {
              FUN_0c688864(iVar9,piVar16[1] << 2);
              puVar19 = (undefined4 *)*piVar16;
              piVar16[1] = (int)pbVar26;
            }
            pbVar21 = (byte *)0x0;
            *puVar19 = 0;
            if (pbVar26 == (byte *)0x1) {
              piVar17 = (int *)piVar16[2];
              if (piVar17 != (int *)0x0) {
                pbVar14 = (byte *)piVar17[1];
LAB_0c935576:
                *(undefined4 *)(*piVar16 + ((uint)pbVar14 & (uint)pbVar21) * 4) = 0x2013d820;
                uVar12 = (uint)pbVar14 & (uint)pbVar21;
                piVar11 = (int *)*piVar17;
                while (piVar10 = piVar11, piVar10 != (int *)0x0) {
                  uVar27 = piVar10[1] & (uint)pbVar21;
                  if (uVar27 != uVar12) {
                    if (*(int *)(*piVar16 + uVar27 * 4) == 0) {
                      *(int **)(*piVar16 + uVar27 * 4) = piVar17;
                    }
                    else {
                      *piVar17 = *piVar10;
                      *piVar10 = **(undefined4 **)(*piVar16 + uVar27 * 4);
                      **(int **)(*piVar16 + uVar27 * 4) = (int)piVar10;
                      piVar10 = piVar17;
                      uVar27 = uVar12;
                    }
                  }
                  uVar12 = uVar27;
                  piVar17 = piVar10;
                  piVar11 = (int *)*piVar10;
                }
              }
            }
            else {
              iVar9 = 4;
              do {
                *(undefined4 *)(*piVar16 + iVar9) = 0;
                iVar9 = iVar9 + 4;
              } while ((int)pbVar26 * 4 != iVar9);
              piVar17 = (int *)piVar16[2];
              if (piVar17 != (int *)0x0) {
                pbVar21 = pbVar26 + -1;
                pbVar14 = (byte *)piVar17[1];
                if (((uint)pbVar21 & (uint)pbVar26) == 0) goto LAB_0c935576;
                if (pbVar26 <= pbVar14) {
                  pbVar14 = pbVar14 + -((int)pbVar26 * ((uint)pbVar14 / (uint)pbVar26));
                }
                *(undefined4 *)(*piVar16 + (int)pbVar14 * 4) = 0x2013d820;
LAB_0c933d40:
                pbVar21 = pbVar14;
                piVar11 = piVar17;
                piVar17 = (int *)*piVar11;
                if (piVar17 != (int *)0x0) {
                  while( true ) {
                    pbVar14 = (byte *)piVar17[1];
                    if (pbVar26 <= pbVar14) {
                      pbVar14 = pbVar14 + -((int)pbVar26 * ((uint)pbVar14 / (uint)pbVar26));
                    }
                    if (pbVar14 == pbVar21) goto LAB_0c933d40;
                    if (*(int *)(*piVar16 + (int)pbVar14 * 4) == 0) break;
                    *piVar11 = *piVar17;
                    *piVar17 = **(int **)(*piVar16 + (int)pbVar14 * 4);
                    **(undefined4 **)(*piVar16 + (int)pbVar14 * 4) = piVar17;
                    piVar17 = (int *)*piVar11;
                    if (piVar17 == (int *)0x0) goto LAB_0c93392c;
                  }
                  *(int **)(*piVar16 + (int)pbVar14 * 4) = piVar11;
                  goto LAB_0c933d40;
                }
              }
            }
            goto LAB_0c93392c;
          }
        }
        iVar9 = *piVar16;
        if (((uint)(pbVar14 + -1) & (uint)pbVar14) == 0) {
          pbVar23 = (byte *)((uint)pbVar23 & (uint)(pbVar14 + -1));
LAB_0c933c3e:
          iVar28 = (int)pbVar23 << 2;
          unaff_r7[6] = iVar28;
          goto LAB_0c933788;
        }
        if (pbVar23 < pbVar14) goto LAB_0c933c3e;
        iVar28 = ((int)pbVar23 - (int)pbVar14 * ((uint)pbVar23 / (uint)pbVar14)) * 4;
        unaff_r7[6] = iVar28;
        piVar17 = *(int **)(iVar9 + iVar28);
        if (piVar17 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
        *piVar15 = piVar16[2];
        iVar28 = unaff_r7[6];
        piVar16[2] = (int)piVar15;
        *(undefined4 *)(iVar9 + iVar28) = 0x2013d820;
        if (*piVar15 != 0) {
          pbVar23 = *(byte **)(*piVar15 + 4);
          if (((uint)pbVar14 & (uint)(pbVar14 + -1)) == 0) {
            pbVar23 = (byte *)((uint)pbVar23 & (uint)(pbVar14 + -1));
          }
          else if (pbVar14 <= pbVar23) {
            pbVar23 = pbVar23 + -((int)pbVar14 * ((uint)pbVar23 / (uint)pbVar14));
          }
          *(int **)(*piVar16 + (int)pbVar23 * 4) = piVar15;
        }
      }
      piVar16[3] = piVar16[3] + 1;
LAB_0c9337a4:
      iVar9 = unaff_r7[5];
      unaff_r7[7] = unaff_r7[7] + 0x14;
      unaff_r7[5] = iVar9 + 0x14;
      if ((int *)(iVar9 + 0x14) == unaff_r7 + 0x2c) goto LAB_0c9332bc;
      pbVar21 = (byte *)unaff_r7[7];
      if ((int)((uint)pbVar21[-1] << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
      uVar27 = (uint)(*(byte *)unaff_r7[5] >> 1);
      uVar12 = uVar27;
      if (3 < uVar27) goto LAB_0c933640;
LAB_0c9337da:
      pbVar23 = pbVar21;
      uVar22 = uVar12;
      uVar27 = uVar12;
      if (uVar12 != 2) goto LAB_0c933676;
LAB_0c9337e6:
      uVar22 = uVar22 ^ (uint)pbVar23[1] << 8;
    } while( true );
  }
  iVar28 = 0;
  do {
    *(undefined4 *)(*piVar16 + iVar28 * 4) = 0;
    iVar28 = iVar28 + 1;
  } while (iVar9 != iVar28);
  param_3 = (byte *)piVar16[2];
  piVar16[2] = 0;
  piVar16[3] = 0;
  iVar9 = iRam0c933194;
  if (param_3 == (byte *)0x0) goto LAB_0c933616;
  pbVar21 = (byte *)unaff_r7[4];
  do {
    pbVar23 = param_3 + 8;
    unaff_r7[7] = (int)pbVar21;
    FUN_0c15daf8(pbVar23,pbVar21);
    pbVar21 = (byte *)unaff_r7[7];
    *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(pbVar21 + 0xc);
    param_3[0x18] = pbVar21[0x10];
    pbVar14 = *(byte **)param_3;
    if ((int)((uint)*pbVar23 << 0x1f) < 0) {
      uVar12 = *(uint *)(param_3 + 0xc);
      in_r12 = *(byte **)(param_3 + 0x10);
    }
    else {
      uVar12 = (uint)(*pbVar23 >> 1);
      in_r12 = param_3 + 9;
    }
    uVar27 = uVar12;
    if (3 < uVar12) {
      uVar24 = uVar12 - 4;
      pbVar26 = in_r12;
      uVar22 = uVar12;
      do {
        pbVar7 = pbVar26 + 4;
        uVar22 = iVar9 * uVar22 ^
                 iVar9 * (iVar9 * *(int *)pbVar26 ^ (uint)(iVar9 * *(int *)pbVar26) >> 0x18);
        pbVar26 = pbVar7;
      } while (in_r12 + (uVar24 & 0xfffffffc) + 4 != pbVar7);
      uVar27 = uVar12 & 3;
      uVar12 = uVar22;
      in_r12 = in_r12 + (uVar24 & 0xfffffffc) + 4;
    }
    if (uVar27 == 2) {
LAB_0c934ae8:
      uVar12 = uVar12 ^ (uint)in_r12[1] << 8;
LAB_0c932ff0:
      uVar12 = iVar9 * (uVar12 ^ *in_r12);
    }
    else {
      if (uVar27 == 3) {
        uVar12 = uVar12 ^ (uint)in_r12[2] << 0x10;
        goto LAB_0c934ae8;
      }
      if (uVar27 == 1) goto LAB_0c932ff0;
    }
    uVar12 = iVar9 * (uVar12 ^ uVar12 >> 0xd);
    pbVar26 = (byte *)(uVar12 ^ uVar12 >> 0xf);
    *(byte **)(param_3 + 4) = pbVar26;
    pbVar7 = (byte *)piVar16[1];
    if (pbVar7 == (byte *)0x0) {
      fVar33 = (float)piVar16[4];
      fVar35 = (float)(piVar16[3] + 1);
      if ((int)((uint)(fVar33 * 0.0 < fVar35) << 0x1f) < 0) {
        pbVar23 = (byte *)0x0;
LAB_0c934d0e:
        pbVar26 = pbVar23 + 1;
      }
      else {
        pbVar26 = (byte *)0x1;
      }
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      pbVar23 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (pbVar23 < pbVar26) {
        pbVar23 = pbVar26;
      }
      if (pbVar23 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar7) {
          pbVar23 = (byte *)0x2;
          goto LAB_0c934af4;
        }
        unaff_r7[6] = (int)pbVar21;
        unaff_r7[7] = (int)param_3;
        puVar19 = (undefined4 *)FUN_0c689664(8);
        pbVar21 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar28 = *piVar16;
        *piVar16 = (int)puVar19;
        if (iVar28 != 0) {
          pbVar23 = (byte *)0x2;
          goto LAB_0c933144;
        }
        pbVar23 = (byte *)0x2;
        *puVar19 = 0;
        piVar16[1] = 2;
LAB_0c933198:
        iVar28 = 4;
        do {
          *(undefined4 *)(*piVar16 + iVar28) = 0;
          iVar28 = iVar28 + 4;
        } while ((int)pbVar23 * 4 - iVar28 != 0);
        piVar15 = (int *)piVar16[2];
        if (piVar15 != (int *)0x0) {
          pbVar26 = pbVar23 + -1;
          pbVar7 = (byte *)piVar15[1];
          if (((uint)pbVar26 & (uint)pbVar23) == 0) goto LAB_0c934ffe;
          if (pbVar23 <= pbVar7) {
            pbVar7 = pbVar7 + -((int)pbVar23 * ((uint)pbVar7 / (uint)pbVar23));
          }
          *(undefined4 *)(*piVar16 + (int)pbVar7 * 4) = 0x2013d820;
          piVar17 = (int *)*piVar15;
          while (piVar17 != (int *)0x0) {
            pbVar26 = (byte *)piVar17[1];
            if (pbVar23 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)pbVar23 * ((uint)pbVar26 / (uint)pbVar23));
            }
            if (pbVar26 == pbVar7) {
LAB_0c93321e:
              piVar15 = piVar17;
              piVar17 = (int *)*piVar17;
              pbVar7 = pbVar26;
            }
            else {
              if (*(int *)(*piVar16 + (int)pbVar26 * 4) == 0) {
                *(int **)(*piVar16 + (int)pbVar26 * 4) = piVar15;
                goto LAB_0c93321e;
              }
              *piVar15 = *piVar17;
              *piVar17 = **(int **)(*piVar16 + (int)pbVar26 * 4);
              **(undefined4 **)(*piVar16 + (int)pbVar26 * 4) = piVar17;
              piVar17 = (int *)*piVar15;
            }
          }
        }
LAB_0c933226:
        pbVar7 = (byte *)piVar16[1];
      }
      else {
LAB_0c933114:
        if (((uint)(pbVar23 + -1) & (uint)pbVar23) != 0) {
          unaff_r7[6] = (int)pbVar21;
          unaff_r7[7] = (int)param_3;
          pbVar23 = (byte *)FUN_0c14b6ec(pbVar23);
          pbVar21 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          pbVar7 = (byte *)piVar16[1];
        }
        if (pbVar7 < pbVar23) {
          bVar32 = (byte *)0x3fffffff < pbVar23;
          bVar31 = pbVar23 == (byte *)0x40000000;
          unaff_r7[6] = (int)pbVar21;
          unaff_r7[7] = (int)param_3;
          if (!bVar32) {
            puVar19 = (undefined4 *)FUN_0c689664((int)pbVar23 << 2);
            pbVar21 = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            iVar28 = *piVar16;
            *piVar16 = (int)puVar19;
            if (iVar28 != 0) {
LAB_0c933144:
              iVar20 = piVar16[1];
              unaff_r7[6] = (int)pbVar21;
              unaff_r7[7] = (int)param_3;
              FUN_0c688864(iVar28,iVar20 << 2);
              pbVar21 = (byte *)unaff_r7[6];
              param_3 = (byte *)unaff_r7[7];
              puVar19 = (undefined4 *)*piVar16;
            }
            pbVar26 = (byte *)0x0;
            piVar16[1] = (int)pbVar23;
            *puVar19 = 0;
            if (pbVar23 != (byte *)0x1) goto LAB_0c933198;
            piVar15 = (int *)piVar16[2];
            if (piVar15 != (int *)0x0) {
              pbVar7 = (byte *)piVar15[1];
LAB_0c934ffe:
              *(undefined4 *)(*piVar16 + ((uint)pbVar7 & (uint)pbVar26) * 4) = 0x2013d820;
              uVar12 = (uint)pbVar7 & (uint)pbVar26;
              piVar17 = (int *)*piVar15;
              while (piVar11 = piVar17, piVar11 != (int *)0x0) {
                uVar27 = piVar11[1] & (uint)pbVar26;
                if (uVar27 != uVar12) {
                  if (*(int *)(*piVar16 + uVar27 * 4) == 0) {
                    *(int **)(*piVar16 + uVar27 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar11;
                    *piVar11 = **(undefined4 **)(*piVar16 + uVar27 * 4);
                    **(int **)(*piVar16 + uVar27 * 4) = (int)piVar11;
                    piVar11 = piVar15;
                    uVar27 = uVar12;
                  }
                }
                uVar12 = uVar27;
                piVar15 = piVar11;
                piVar17 = (int *)*piVar11;
              }
            }
            goto LAB_0c933226;
          }
          goto LAB_0c9357bc;
        }
LAB_0c934af4:
        if (pbVar23 < pbVar7) goto LAB_0c934afa;
      }
      pbVar29 = pbVar7 + -1;
      pbVar26 = *(byte **)(param_3 + 4);
      iVar28 = *piVar16;
      uVar12 = (uint)pbVar7 & (uint)pbVar29;
LAB_0c933238:
      if (uVar12 == 0) goto LAB_0c934b66;
      if (pbVar7 <= pbVar26) {
        pbVar26 = pbVar26 + -((int)pbVar7 * ((uint)pbVar26 / (uint)pbVar7));
      }
      puVar19 = *(undefined4 **)(iVar28 + (int)pbVar26 * 4);
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c934b78;
LAB_0c933256:
      *(undefined4 *)param_3 = *puVar19;
      *puVar19 = param_3;
    }
    else {
      pbVar29 = pbVar7 + -1;
      uVar12 = (uint)pbVar7 & (uint)pbVar29;
      unaff_r7[6] = (int)pbVar29;
      if (uVar12 == 0) {
        unaff_r7[7] = (int)((uint)pbVar29 & (uint)pbVar26);
        pbVar30 = (byte *)((uint)pbVar29 & (uint)pbVar26);
LAB_0c933022:
        iVar28 = *piVar16;
        puVar19 = *(undefined4 **)(iVar28 + (int)pbVar30 * 4);
        if (puVar19 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
        in_r12 = (byte *)*puVar19;
        if (in_r12 == (byte *)0x0) goto LAB_0c934d76;
        unaff_r7[2] = (int)pbVar29;
        unaff_r7[3] = (int)pbVar21;
        unaff_r7[5] = (int)pbVar14;
        unaff_r7[1] = (int)param_3;
        pbVar21 = (byte *)unaff_r7[7];
        *unaff_r7 = iVar28;
        unaff_r7[7] = uVar12;
        do {
          pbVar14 = *(byte **)(in_r12 + 4);
          if (pbVar26 != pbVar14) {
            if (unaff_r7[7] == 0) {
              do {
                if ((pbVar21 != (byte *)((uint)pbVar14 & unaff_r7[6])) ||
                   (in_r12 = *(byte **)in_r12, in_r12 == (byte *)0x0)) goto LAB_0c9330aa;
                pbVar14 = *(byte **)(in_r12 + 4);
              } while (pbVar26 != pbVar14);
            }
            else {
              do {
                if (pbVar7 <= pbVar14) {
                  pbVar14 = pbVar14 + -((int)pbVar7 * ((uint)pbVar14 / (uint)pbVar7));
                }
                if ((pbVar21 != pbVar14) || (in_r12 = *(byte **)in_r12, in_r12 == (byte *)0x0))
                goto LAB_0c9330aa;
                pbVar14 = *(byte **)(in_r12 + 4);
              } while (pbVar26 != pbVar14);
            }
          }
          bVar1 = in_r12[8];
          if ((bVar1 & 1) != 0) {
            uVar12 = *(uint *)(in_r12 + 0xc);
            if ((int)((uint)*pbVar23 << 0x1f) < 0) goto LAB_0c9348c8;
            if (uVar12 != *pbVar23 >> 1) goto LAB_0c9330a4;
            uVar8 = *(undefined4 *)(in_r12 + 0x10);
            pbVar14 = param_3 + 9;
LAB_0c93309a:
            iVar28 = FUN_0c130b48(uVar8,pbVar14);
            if (iVar28 != 0) goto LAB_0c9330a4;
LAB_0c934920:
            pbVar21 = (byte *)(unaff_r7[3] + 0x14);
            param_3 = (byte *)unaff_r7[5];
            goto joined_r0x0c93492c;
          }
          uVar12 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar23 << 0x1f) < 0) {
LAB_0c9348c8:
            if (*(uint *)(param_3 + 0xc) == uVar12) {
              pbVar14 = *(byte **)(param_3 + 0x10);
              if ((bVar1 & 1) != 0) {
                uVar8 = *(undefined4 *)(in_r12 + 0x10);
                goto LAB_0c93309a;
              }
              goto LAB_0c9348fe;
            }
          }
          else if (uVar12 == *pbVar23 >> 1) {
            pbVar14 = param_3 + 9;
LAB_0c9348fe:
            if (uVar12 == 0) goto LAB_0c934920;
            pbVar14 = pbVar14 + -1;
            pbVar29 = in_r12 + 8;
            while( true ) {
              pbVar29 = pbVar29 + 1;
              pbVar14 = pbVar14 + 1;
              if (*pbVar29 != *pbVar14) break;
              if (in_r12 + (uVar12 - (int)pbVar29) + 8 == (byte *)0x0) goto LAB_0c934920;
            }
          }
LAB_0c9330a4:
          in_r12 = *(byte **)in_r12;
        } while (in_r12 != (byte *)0x0);
LAB_0c9330aa:
        pbVar29 = (byte *)unaff_r7[2];
        pbVar21 = (byte *)unaff_r7[3];
        fVar33 = (float)piVar16[4];
        fVar35 = (float)(piVar16[3] + 1);
        fVar34 = (float)pbVar7 * fVar33;
        pbVar14 = (byte *)unaff_r7[5];
        param_3 = (byte *)unaff_r7[1];
        uVar12 = unaff_r7[7];
        iVar28 = *unaff_r7;
        if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34))) goto LAB_0c9330e4;
        goto LAB_0c933238;
      }
      if (pbVar26 < pbVar7) {
        unaff_r7[7] = (int)pbVar26;
        pbVar30 = pbVar26;
        goto LAB_0c933022;
      }
      iVar20 = (int)pbVar26 - (int)pbVar7 * ((uint)pbVar26 / (uint)pbVar7);
      iVar28 = *piVar16;
      unaff_r7[7] = iVar20;
      puVar19 = *(undefined4 **)(iVar28 + iVar20 * 4);
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
      fVar33 = (float)piVar16[4];
      fVar35 = (float)(piVar16[3] + 1);
      if (-1 < (int)((uint)((float)pbVar7 * fVar33 < fVar35) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
      pbVar23 = (byte *)((int)pbVar7 * 2);
      if (pbVar7 < (byte *)0x3) goto LAB_0c934d0e;
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      pbVar26 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if ((unaff_r7[6] & (uint)pbVar7) != 0) {
        pbVar23 = pbVar23 + 1;
      }
      if (pbVar23 < pbVar26) {
        pbVar23 = pbVar26;
      }
      if (pbVar23 != (byte *)0x1) goto LAB_0c933114;
      pbVar23 = (byte *)0x2;
LAB_0c934afa:
      fVar33 = (float)FPRoundInt((float)(uint)piVar16[3] / (float)piVar16[4],0x20,1,0);
      pbVar26 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      in_r12 = pbVar23;
      if (((byte *)0x2 < pbVar7) && (((uint)(pbVar7 + -1) & (uint)pbVar7) == 0)) {
        if ((byte *)0x1 < pbVar26) {
          pbVar26 = (byte *)(1 << (0x20U - LZCOUNT(pbVar26 + -1) & 0xff));
          if (pbVar23 < pbVar26) goto LAB_0c934e50;
          goto LAB_0c934e56;
        }
        if (pbVar26 <= pbVar23) goto LAB_0c934b30;
        in_r12 = (byte *)0x1;
LAB_0c934e5e:
        unaff_r7[6] = (int)pbVar21;
        unaff_r7[7] = (int)param_3;
        puVar19 = (undefined4 *)FUN_0c689664((int)in_r12 * 4);
        pbVar21 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar28 = *piVar16;
        *piVar16 = (int)puVar19;
        if (iVar28 == 0) {
          piVar16[1] = (int)in_r12;
        }
        else {
          iVar20 = piVar16[1];
          unaff_r7[6] = (int)pbVar21;
          unaff_r7[7] = (int)param_3;
          FUN_0c688864(iVar28,iVar20 << 2);
          pbVar21 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          puVar19 = (undefined4 *)*piVar16;
          piVar16[1] = (int)in_r12;
        }
        pbVar23 = (byte *)0x0;
        *puVar19 = 0;
        if (in_r12 == (byte *)0x1) {
          piVar15 = (int *)piVar16[2];
          if (piVar15 != (int *)0x0) {
            pbVar26 = (byte *)piVar15[1];
LAB_0c935690:
            *(undefined4 *)(*piVar16 + ((uint)pbVar26 & (uint)pbVar23) * 4) = 0x2013d820;
            uVar12 = (uint)pbVar26 & (uint)pbVar23;
            piVar17 = (int *)*piVar15;
            while (piVar11 = piVar17, piVar11 != (int *)0x0) {
              uVar27 = piVar11[1] & (uint)pbVar23;
              if (uVar27 != uVar12) {
                if (*(int *)(*piVar16 + uVar27 * 4) == 0) {
                  *(int **)(*piVar16 + uVar27 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar11;
                  *piVar11 = **(undefined4 **)(*piVar16 + uVar27 * 4);
                  **(int **)(*piVar16 + uVar27 * 4) = (int)piVar11;
                  piVar11 = piVar15;
                  uVar27 = uVar12;
                }
              }
              uVar12 = uVar27;
              piVar15 = piVar11;
              piVar17 = (int *)*piVar11;
            }
          }
        }
        else {
          iVar28 = 4;
          do {
            *(undefined4 *)(*piVar16 + iVar28) = 0;
            iVar28 = iVar28 + 4;
          } while ((int)in_r12 * 4 - iVar28 != 0);
          piVar15 = (int *)piVar16[2];
          if (piVar15 != (int *)0x0) {
            pbVar23 = in_r12 + -1;
            pbVar26 = (byte *)piVar15[1];
            if (((uint)pbVar23 & (uint)in_r12) == 0) goto LAB_0c935690;
            if (in_r12 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)in_r12 * ((uint)pbVar26 / (uint)in_r12));
            }
            *(undefined4 *)(*piVar16 + (int)pbVar26 * 4) = 0x2013d820;
            for (piVar17 = (int *)*piVar15; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
              pbVar23 = (byte *)piVar17[1];
              if (in_r12 <= pbVar23) {
                pbVar23 = pbVar23 + -((int)in_r12 * ((uint)pbVar23 / (uint)in_r12));
              }
              if (pbVar23 != pbVar26) {
                if (*(int *)(*piVar16 + (int)pbVar23 * 4) == 0) {
                  *(int **)(*piVar16 + (int)pbVar23 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar17;
                  *piVar17 = **(int **)(*piVar16 + (int)pbVar23 * 4);
                  **(undefined4 **)(*piVar16 + (int)pbVar23 * 4) = piVar17;
                  piVar17 = piVar15;
                  pbVar23 = pbVar26;
                }
              }
              piVar15 = piVar17;
              pbVar26 = pbVar23;
            }
          }
        }
        goto LAB_0c933226;
      }
      unaff_r7[6] = (int)pbVar21;
      unaff_r7[7] = (int)param_3;
      pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
      pbVar21 = (byte *)unaff_r7[6];
      param_3 = (byte *)unaff_r7[7];
      if (pbVar23 < pbVar26) {
LAB_0c934e50:
        in_r12 = pbVar26;
        if (pbVar7 <= pbVar26) goto LAB_0c933226;
LAB_0c934e56:
        bVar32 = (byte *)0x3fffffff < in_r12;
        bVar31 = in_r12 == (byte *)0x40000000;
        if (!bVar32) goto LAB_0c934e5e;
        goto LAB_0c9357bc;
      }
LAB_0c934b30:
      if (pbVar23 != (byte *)0x0) goto LAB_0c934e56;
      iVar28 = *piVar16;
      *piVar16 = 0;
      if (iVar28 == 0) {
        piVar16[1] = 0;
        iVar28 = 0;
      }
      else {
        iVar20 = piVar16[1];
        unaff_r7[6] = (int)pbVar21;
        unaff_r7[7] = (int)param_3;
        FUN_0c688864(iVar28,iVar20 << 2);
        pbVar21 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar28 = *piVar16;
        piVar16[1] = 0;
      }
      pbVar7 = (byte *)0x0;
      pbVar29 = (byte *)0xffffffff;
      pbVar26 = *(byte **)(param_3 + 4);
LAB_0c934b66:
      pbVar26 = (byte *)((uint)pbVar26 & (uint)pbVar29);
      puVar19 = *(undefined4 **)(iVar28 + (int)pbVar26 * 4);
      uVar12 = 0;
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c933256;
LAB_0c934b78:
      *(int *)param_3 = piVar16[2];
      piVar16[2] = (int)param_3;
      *(undefined4 *)(*piVar16 + (int)pbVar26 * 4) = 0x2013d820;
      if (*(int *)param_3 != 0) {
        pbVar23 = *(byte **)(*(int *)param_3 + 4);
        if (uVar12 == 0) {
          pbVar23 = (byte *)((uint)pbVar23 & (uint)pbVar29);
        }
        else if (pbVar7 <= pbVar23) {
          pbVar23 = pbVar23 + -((int)pbVar7 * ((uint)pbVar23 / (uint)pbVar7));
        }
        *(byte **)(*piVar16 + (int)pbVar23 * 4) = param_3;
      }
    }
    pbVar21 = pbVar21 + 0x14;
    piVar16[3] = piVar16[3] + 1;
    param_3 = pbVar14;
joined_r0x0c93492c:
    if (param_3 == (byte *)0x0) {
      unaff_r7[5] = (int)pbVar21;
      if (pbVar21 != (byte *)(unaff_r7 + 0x2c)) goto LAB_0c93361a;
      goto LAB_0c9332bc;
    }
  } while (pbVar21 != (byte *)(unaff_r7 + 0x2c));
  bVar1 = param_3[8];
  pbVar23 = *(byte **)param_3;
  while( true ) {
    pbVar21 = pbVar23;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(param_3 + 0x10),*(uint *)(param_3 + 8) & 0xfffffffe);
      FUN_0c688864(param_3,0x1c);
    }
    else {
      FUN_0c688864(param_3,0x1c);
    }
    if (pbVar21 == (byte *)0x0) break;
    bVar1 = pbVar21[8];
    pbVar23 = *(byte **)pbVar21;
    param_3 = pbVar21;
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
    pbVar21 = (byte *)(uint)*_FUN_0c9334a0;
    pbVar23 = _FUN_0c9334a0;
    if ((int)pbVar21 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
    iVar9 = *(int *)(pbVar23 + 4);
    iVar28 = *(int *)(pbVar23 + 8);
    unaff_r7[0x2c] = *(int *)pbVar23;
    unaff_r7[0x2d] = iVar9;
    unaff_r7[0x2e] = iVar28;
LAB_0c9332fe:
    param_3 = (byte *)FUN_0c8cb898();
    FUN_0c9305d8(unaff_r7 + 0x2c,0x2013d840);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    }
    pbVar21 = (byte *)(uint)*pbVar23;
    if ((int)pbVar21 << 0x1f < 0) {
      in_r12 = *(byte **)(pbVar23 + 4);
      uVar8 = *(undefined4 *)(pbVar23 + 8);
      if (in_r12 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x2c) = (char)((int)in_r12 << 1);
        iVar9 = (int)unaff_r7 + 0xb1;
      }
      else {
        bVar32 = (byte *)0xffffffee < in_r12;
        bVar31 = in_r12 == (byte *)0xffffffef;
        if ((byte *)0xffffffef < in_r12) goto LAB_0c9357bc;
        iVar9 = FUN_0c689664((uint)(in_r12 + 0x10) & 0xfffffff0);
        unaff_r7[0x2c] = (uint)(in_r12 + 0x10) & 0xfffffff0 | 1;
        unaff_r7[0x2d] = (int)in_r12;
        unaff_r7[0x2e] = iVar9;
      }
      func_0x0ca00680(iVar9,uVar8,in_r12 + 1);
    }
    else {
      iVar9 = *(int *)(pbVar23 + 4);
      iVar28 = *(int *)(pbVar23 + 8);
      unaff_r7[0x2c] = *(int *)pbVar23;
      unaff_r7[0x2d] = iVar9;
      unaff_r7[0x2e] = iVar28;
    }
    uVar8 = FUN_0c8cb898();
    FUN_0c93119c(unaff_r7 + 0x2c,0x2013d82c,uVar8);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    }
    pbVar21 = (byte *)(uint)*pbVar23;
    param_3 = (byte *)((int)pbVar21 << 0x1f);
    if (-1 < (int)param_3) {
      iVar9 = *(int *)(pbVar23 + 4);
      iVar28 = *(int *)(pbVar23 + 8);
      unaff_r7[0x2c] = *(int *)pbVar23;
      unaff_r7[0x2d] = iVar9;
      unaff_r7[0x2e] = iVar28;
      goto LAB_0c93335a;
    }
    in_r12 = *(byte **)(pbVar23 + 4);
    uVar8 = *(undefined4 *)(pbVar23 + 8);
    if (in_r12 < (byte *)0xb) {
      *(char *)(unaff_r7 + 0x2c) = (char)((int)in_r12 << 1);
      iVar9 = (int)unaff_r7 + 0xb1;
    }
    else {
      bVar32 = (byte *)0xffffffee < in_r12;
      bVar31 = in_r12 == (byte *)0xffffffef;
      if ((byte *)0xffffffef < in_r12) goto LAB_0c9357bc;
      iVar9 = FUN_0c689664((uint)(in_r12 + 0x10) & 0xfffffff0);
      unaff_r7[0x2c] = (uint)(in_r12 + 0x10) & 0xfffffff0 | 1;
      unaff_r7[0x2d] = (int)in_r12;
      unaff_r7[0x2e] = iVar9;
    }
    func_0x0ca00680(iVar9,uVar8,in_r12 + 1);
LAB_0c93335a:
    uVar8 = FUN_0c8cb8ac();
    FUN_0c931d60(unaff_r7 + 0x2c,0x2013d818,uVar8);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
      return;
    }
    return;
  }
  pbVar23 = (byte *)0x2013d80c;
  FUN_0c688864(((uint *)unaff_r7[4])[2],*(uint *)unaff_r7[4] & 0xfffffffe);
  pbVar21 = (byte *)(uint)bRam2013d80c;
  if (-1 < (int)pbVar21 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
  in_r12 = *(byte **)(pbVar23 + 4);
  uVar8 = *(undefined4 *)(pbVar23 + 8);
  if (in_r12 < (byte *)0xb) {
    *(char *)(unaff_r7 + 0x2c) = (char)((int)in_r12 << 1);
    iVar9 = (int)unaff_r7 + 0xb1;
LAB_0c935290:
    func_0x0ca00680(iVar9,uVar8,in_r12 + 1);
    goto LAB_0c9332fe;
  }
  bVar32 = (byte *)0xffffffee < in_r12;
  bVar31 = in_r12 == (byte *)0xffffffef;
  if (in_r12 < (byte *)0xfffffff0) {
    iVar9 = FUN_0c689664((uint)(in_r12 + 0x10) & 0xfffffff0);
    unaff_r7[0x2c] = (uint)(in_r12 + 0x10) & 0xfffffff0 | 1;
    unaff_r7[0x2d] = (int)in_r12;
    unaff_r7[0x2e] = iVar9;
    goto LAB_0c935290;
  }
LAB_0c9357bc:
  heapcheck();
  iVar9 = iRam0000001f;
  pbVar7 = pbRam0000001b;
  pbVar26 = pbRam00000017;
  pbVar14 = pbRam00000013;
  if (bVar32 && !bVar31) {
LAB_0c93582c:
    *(byte **)(param_3 + (int)pbVar21 * 4) = pbVar23;
  }
  else {
    bVar31 = false;
    pbVar29 = extraout_r1;
    piVar16 = unaff_r7;
    if (bVar32) {
LAB_0c935808:
      pbVar14 = in_r12;
      if (!bVar32 || bVar31) {
        pbVar21 = pbVar21 + -((int)param_3 * (int)pbVar29);
      }
    }
    else {
      uVar8 = 0x13;
      pbVar21 = extraout_r1;
      if (bVar32) goto LAB_0c93585c;
      pbStack_c = in_r12;
      pbStack_10 = pbVar23;
      piVar16 = &iStack_28;
      unaff_r7 = &iStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      pbRam00000013 = (byte *)0x0;
      iRam0000001f = 0;
      pbStack_24 = pbVar14;
      pbStack_20 = pbRam00000017;
      pbRam00000017 = (byte *)0x0;
      pbStack_1c = pbRam0000001b;
      pbRam0000001b = (byte *)0x0;
      iStack_18 = iVar9;
      if (iVar9 == 0) goto LAB_0c935832;
      pbVar29 = pbVar26 + -1;
      pbVar21 = *(byte **)(pbVar7 + 4);
      if (((uint)pbVar26 & (uint)pbVar29) != 0) {
        bVar32 = pbVar21 <= pbVar26;
        bVar31 = pbVar26 == pbVar21;
        param_3 = pbVar26;
        in_r12 = pbVar14;
        piVar16 = &iStack_28;
        if (!bVar32 || bVar31) {
          pbVar29 = (byte *)((uint)pbVar21 / (uint)pbVar26);
          piVar16 = &iStack_28;
        }
        goto LAB_0c935808;
      }
      pbVar21 = (byte *)((uint)pbVar21 & (uint)pbVar29);
    }
    *(int **)(pbVar14 + (int)pbVar21 * 4) = piVar16 + 3;
    unaff_r7 = piVar16;
    if (iRam0000001f != 0) {
      pbVar21 = *(byte **)(pbRam0000001b + 4);
      pbVar23 = (byte *)0x1b;
      param_3 = pbRam00000013;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        pbVar21 = (byte *)((uint)pbVar21 & (uint)(pbRam00000017 + -1));
      }
      else if (pbRam00000017 <= pbVar21) {
        pbVar21 = pbVar21 + -((int)pbRam00000017 * ((uint)pbVar21 / (uint)pbRam00000017));
      }
      goto LAB_0c93582c;
    }
  }
  pbVar7 = (byte *)unaff_r7[3];
LAB_0c935832:
  if (pbVar7 != (byte *)0x0) {
    in_r12 = *(byte **)pbVar7;
    bVar1 = pbVar7[0x14];
    pbVar23 = pbVar7;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar21 = *(byte **)(pbVar23 + 0x14);
        uVar8 = *(undefined4 *)(pbVar23 + 0x1c);
LAB_0c93585c:
        FUN_0c688864(uVar8,(uint)pbVar21 & 0xfffffffe);
        FUN_0c688864(pbVar23,0x24);
        pbVar23 = in_r12;
      }
      else {
        FUN_0c688864(pbVar23,0x24);
        pbVar23 = in_r12;
      }
      if (pbVar23 == (byte *)0x0) break;
      in_r12 = *(byte **)pbVar23;
      bVar1 = pbVar23[0x14];
    }
  }
  iVar9 = unaff_r7[1];
  unaff_r7[1] = 0;
  if (iVar9 != 0) {
    FUN_0c688864(iVar9,unaff_r7[2] << 2);
  }
  return;
}


