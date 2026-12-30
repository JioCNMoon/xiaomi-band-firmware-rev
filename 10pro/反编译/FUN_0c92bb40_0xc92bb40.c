// FUN_0c92bb40 @ 0xc92bb40  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c92bb40(undefined4 param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined1 uVar10;
  byte *pbVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  uint unaff_r4;
  undefined4 *puVar22;
  int unaff_r5;
  int *piVar23;
  int *unaff_r6;
  undefined4 *puVar24;
  int *unaff_r7;
  int *piVar25;
  uint unaff_r8;
  uint uVar26;
  byte *pbVar27;
  int iVar28;
  byte *unaff_r9;
  int iVar29;
  uint unaff_r10;
  byte *pbVar30;
  uint unaff_r11;
  undefined4 uVar31;
  bool bVar32;
  undefined1 in_ZR;
  undefined1 in_CY;
  char cVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  int *piStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  int *piStack_80;
  byte *pbStack_7c;
  byte *pbStack_78;
  undefined1 *puStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  byte *pbStack_64;
  uint uStack_60;
  int iStack_5c;
  byte *pbStack_58;
  uint *puStack_54;
  int *piStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  byte *pbStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  
  while( true ) {
    if (!(bool)in_CY || (bool)in_ZR) {
      param_3 = (byte *)(param_4 / unaff_r8);
      param_4 = param_4 - unaff_r8 * (int)param_3;
    }
    if ((unaff_r10 != param_4) || (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0)) break;
    param_4 = unaff_r6[1];
    if (unaff_r4 == param_4) {
LAB_0c92bb56:
      uVar15 = (uint)*(byte *)(unaff_r6 + 2);
      pbVar27 = (byte *)(unaff_r6 + 2);
      param_3 = (byte *)(uVar15 << 0x1f);
      if (-1 < (int)param_3) goto LAB_0c92bba0;
      while ((*(byte **)(pbVar27 + 4) != unaff_r9 ||
             (param_3 = unaff_r9, iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar27 + 8)), iVar5 != 0)))
      {
        while( true ) {
          unaff_r6 = (int *)*unaff_r6;
          if (unaff_r6 == (int *)0x0) goto LAB_0c92b7d8;
          param_4 = unaff_r6[1];
          if (unaff_r4 == param_4) goto LAB_0c92bb56;
          param_3 = (byte *)unaff_r7[4];
          if (param_3 != (byte *)0x0) goto LAB_0c92bb3c;
          do {
            if ((unaff_r10 != (unaff_r11 & param_4)) ||
               (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0)) goto LAB_0c92b7d8;
            param_4 = unaff_r6[1];
          } while (unaff_r4 != param_4);
          uVar15 = (uint)*(byte *)(unaff_r6 + 2);
          pbVar27 = (byte *)(unaff_r6 + 2);
          param_3 = (byte *)(uVar15 << 0x1f);
          if ((int)param_3 < 0) break;
LAB_0c92bba0:
          if (unaff_r9 == (byte *)(uVar15 >> 1)) {
            if (unaff_r9 == (byte *)0x0) goto LAB_0c92bbca;
            pbVar11 = (byte *)(unaff_r5 + -1);
            pbVar30 = pbVar27;
            while( true ) {
              pbVar30 = pbVar30 + 1;
              pbVar11 = pbVar11 + 1;
              param_3 = (byte *)(uint)*pbVar11;
              if ((byte *)(uint)*pbVar30 != param_3) break;
              if (pbVar27 + ((uVar15 >> 1) - (int)pbVar30) == (byte *)0x0) goto LAB_0c92bbca;
            }
          }
        }
      }
LAB_0c92bbca:
      piVar23 = (int *)unaff_r7[1];
      if (unaff_r7[2] == 0) goto LAB_0c92bbd4;
      goto LAB_0c92b9de;
    }
LAB_0c92bb3c:
    in_CY = param_4 <= unaff_r8;
    in_ZR = unaff_r8 == param_4;
  }
LAB_0c92b7d8:
  piVar23 = (int *)unaff_r7[1];
  piVar20 = unaff_r7 + 8;
  unaff_r7[7] = (int)piVar20;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  piVar25 = piVar20;
  if (unaff_r7[2] != 0) {
    uVar15 = *(uint *)(unaff_r7[5] + 4);
    uVar4 = *(undefined4 *)(unaff_r7[5] + 8);
    if (uVar15 < 0xb) {
      *(char *)(unaff_r7 + 10) = (char)(uVar15 << 1);
      iVar5 = (int)unaff_r7 + 0x29;
LAB_0c92be72:
      func_0x0ca00680(iVar5,uVar4,uVar15 + 1);
      goto LAB_0c92b7f8;
    }
    if (uVar15 < 0xfffffff0) {
      uVar13 = uVar15 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar13);
      unaff_r7[10] = uVar13 | 1;
      unaff_r7[0xb] = uVar15;
      unaff_r7[0xc] = iVar5;
      piVar25 = (int *)unaff_r7[7];
      goto LAB_0c92be72;
    }
LAB_0c92c31c:
    uVar37 = heapcheck();
    pbVar27 = (byte *)uVar37;
    piStack_1c = unaff_r6;
    piStack_20 = piVar23;
    piStack_24 = piVar20;
    bVar1 = *pbVar27;
    uVar15 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
      pbVar27 = pbVar27 + 1;
    }
    else {
      uVar13 = *(uint *)(pbVar27 + 4);
      pbVar27 = *(byte **)(pbVar27 + 8);
    }
    uVar21 = uVar13;
    uVar26 = uVar13;
    pbVar30 = pbVar27;
    if (3 < uVar13) {
      do {
        pbVar11 = pbVar30 + 4;
        uVar21 = uVar21 * 0x5bd1e995 ^
                 (*(int *)pbVar30 * 0x5bd1e995 ^ (uint)(*(int *)pbVar30 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar30 = pbVar11;
      } while (pbVar11 != pbVar27 + (uVar13 - 4 & 0xfffffffc) + 4);
      uVar26 = uVar13 & 3;
      pbVar30 = pbVar27 + (uVar13 - 4 & 0xfffffffc) + 4;
    }
    if (uVar26 == 2) {
LAB_0c92c696:
      uVar21 = uVar21 ^ (uint)pbVar30[1] << 8;
LAB_0c92c69c:
      uVar26 = *(uint *)(param_3 + 4);
      uVar21 = (*pbVar30 ^ uVar21) * 0x5bd1e995;
    }
    else {
      if (uVar26 == 3) {
        uVar21 = uVar21 ^ (uint)pbVar30[2] << 0x10;
        goto LAB_0c92c696;
      }
      if (uVar26 == 1) goto LAB_0c92c69c;
      uVar26 = *(uint *)(param_3 + 4);
    }
    if (uVar26 != 0) {
      uVar21 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
      uVar14 = uVar26 - 1;
      pbStack_58 = (byte *)(uVar26 & uVar14);
      uVar21 = uVar21 ^ uVar21 >> 0xf;
      if (pbStack_58 == (byte *)0x0) {
        uVar18 = uVar21 & uVar14;
      }
      else {
        uVar18 = uVar21;
        if (uVar26 <= uVar21) {
          uVar18 = uVar21 - uVar26 * (uVar21 / uVar26);
        }
      }
      puVar7 = *(undefined4 **)(*(int *)param_3 + uVar18 * 4);
      if (puVar7 != (undefined4 *)0x0) {
        for (pbVar30 = (byte *)*puVar7; pbVar30 != (byte *)0x0; pbVar30 = *(byte **)pbVar30) {
          iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
          puStack_54 = (uint *)uVar37;
          uVar19 = *(uint *)(pbVar30 + 4);
          pbStack_64 = param_3;
          uStack_60 = uVar15;
          if (uVar21 == uVar19) {
LAB_0c92c71a:
            uVar15 = (uint)pbVar30[8];
            pbVar11 = pbVar30 + 8;
            if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c92c724;
LAB_0c92c764:
            if (uVar13 == uVar15 >> 1) {
              if (uVar13 != 0) {
                pbVar6 = pbVar27 + -1;
                pbVar3 = pbVar11;
                while( true ) {
                  pbVar3 = pbVar3 + 1;
                  pbVar6 = pbVar6 + 1;
                  if (*pbVar3 != *pbVar6) break;
                  if (pbVar11 + ((uVar15 >> 1) - (int)pbVar3) == (byte *)0x0) goto LAB_0c92c78e;
                }
                goto LAB_0c92c73a;
              }
              goto LAB_0c92c78e;
            }
          }
          else {
            if (pbStack_58 != (byte *)0x0) {
              do {
                if (uVar26 <= uVar19) {
                  uVar19 = uVar19 - uVar26 * (uVar19 / uVar26);
                }
                if ((uVar18 != uVar19) || (pbVar30 = *(byte **)pbVar30, pbVar30 == (byte *)0x0))
                goto LAB_0c92c39c;
                uVar19 = *(uint *)(pbVar30 + 4);
              } while (uVar21 != uVar19);
              goto LAB_0c92c71a;
            }
            do {
              if ((uVar18 != (uVar14 & uVar19)) ||
                 (pbVar30 = *(byte **)pbVar30, pbVar30 == (byte *)0x0)) goto LAB_0c92c39c;
              uVar19 = *(uint *)(pbVar30 + 4);
            } while (uVar21 != uVar19);
            uVar15 = (uint)pbVar30[8];
            pbVar11 = pbVar30 + 8;
            if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c92c764;
LAB_0c92c724:
            if (*(uint *)(pbVar11 + 4) == uVar13) {
              iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar11 + 8),pbVar27,uVar13);
              uVar37 = CONCAT44(iStack_5c,puStack_54);
              if (iVar5 == 0) {
LAB_0c92c78e:
                param_3 = pbStack_64;
                if (uStack_60 == 0) goto LAB_0c92c798;
                goto LAB_0c92c5a2;
              }
            }
          }
LAB_0c92c73a:
          uVar15 = uStack_60;
          param_3 = pbStack_64;
        }
      }
    }
LAB_0c92c39c:
    iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
    puStack_54 = (uint *)uVar37;
    piVar25 = &iStack_48;
    iStack_48 = 0;
    iStack_44 = 0;
    piStack_4c = piVar25;
    if (uVar15 == 0) {
      uStack_40 = *puStack_54;
      piStack_3c = (int *)puStack_54[1];
      pbStack_38 = (byte *)puStack_54[2];
      piVar23 = piVar25;
    }
    else {
      piVar20 = (int *)puStack_54[1];
      uVar15 = puStack_54[2];
      if (piVar20 < (int *)0xb) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)piVar20 << 1));
        pbVar27 = (byte *)((int)&uStack_40 + 1);
      }
      else {
        if ((int *)0xffffffef < piVar20) goto LAB_0c92cee0;
        pbVar27 = (byte *)FUN_0c689664((uint)(piVar20 + 4) & 0xfffffff0);
        uVar37 = CONCAT44(iStack_5c,puStack_54);
        uStack_40 = (uint)(piVar20 + 4) & 0xfffffff0 | 1;
        piStack_3c = piVar20;
        pbStack_38 = pbVar27;
      }
      piVar23 = piStack_4c;
      iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
      puStack_54 = (uint *)uVar37;
      func_0x0ca00680(pbVar27,uVar15,(int)piVar20 + 1);
      uVar37 = CONCAT44(iStack_5c,puStack_54);
    }
    piStack_34 = piVar23;
    iStack_30 = iStack_48;
    iStack_2c = iStack_44;
    if (iStack_44 == 0) {
      piStack_34 = &iStack_30;
    }
    else {
      *(int **)(iStack_48 + 8) = &iStack_30;
      iStack_48 = 0;
      iStack_44 = 0;
      piStack_4c = piVar25;
    }
    piStack_68 = &iStack_30;
    bVar32 = (uStack_40 & 1) == 0;
    bVar1 = (byte)uStack_40;
    if (bVar32) {
      bVar1 = (byte)uStack_40 >> 1;
    }
    piVar23 = piStack_3c;
    pbVar27 = pbStack_38;
    if (bVar32) {
      piVar23 = (int *)(uint)bVar1;
      pbVar27 = (byte *)((int)&uStack_40 + 1);
    }
    piVar25 = piVar23;
    piVar8 = piVar23;
    pbVar30 = pbVar27;
    if ((int *)0x3 < piVar23) {
      do {
        pbVar11 = pbVar30 + 4;
        piVar8 = (int *)((*(int *)pbVar30 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar30 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                        (int)piVar8 * 0x5bd1e995);
        pbVar30 = pbVar11;
      } while (pbVar11 != pbVar27 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4);
      piVar25 = (int *)((uint)piVar23 & 3);
      pbVar30 = pbVar27 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4;
    }
    if (piVar25 == (int *)0x2) {
LAB_0c92ca48:
      piVar8 = (int *)((uint)piVar8 ^ (uint)pbVar30[1] << 8);
LAB_0c92c43c:
      piVar8 = (int *)(((uint)*pbVar30 ^ (uint)piVar8) * 0x5bd1e995);
    }
    else {
      if (piVar25 == (int *)0x3) {
        piVar8 = (int *)((uint)piVar8 ^ (uint)pbVar30[2] << 0x10);
        goto LAB_0c92ca48;
      }
      if (piVar25 == (int *)0x1) goto LAB_0c92c43c;
    }
    piVar20 = *(int **)(param_3 + 4);
    uVar15 = ((uint)piVar8 ^ (uint)piVar8 >> 0xd) * 0x5bd1e995;
    piVar25 = (int *)(uVar15 ^ uVar15 >> 0xf);
    if (piVar20 == (int *)0x0) {
      uStack_60 = 0;
    }
    else {
      uVar15 = (int)piVar20 - 1;
      pbStack_64 = (byte *)((uint)piVar20 & uVar15);
      if (pbStack_64 == (byte *)0x0) {
        piVar8 = (int *)((uint)piVar25 & uVar15);
      }
      else {
        piVar8 = piVar25;
        if (piVar20 <= piVar25) {
          piVar8 = (int *)((int)piVar25 - (int)piVar20 * ((uint)piVar25 / (uint)piVar20));
        }
      }
      uStack_60 = (int)piVar8 << 2;
      piVar12 = *(int **)(*(int *)param_3 + (int)piVar8 * 4);
      if (piVar12 != (int *)0x0) {
        for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
          puStack_54 = (uint *)uVar37;
          piVar16 = (int *)piVar12[1];
          pbStack_58 = param_3;
          if (piVar25 == piVar16) {
LAB_0c92c4b2:
            uVar13 = (uint)*(byte *)(piVar12 + 2);
            pbVar30 = (byte *)(piVar12 + 2);
            if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c92c4be;
LAB_0c92c9c8:
            if (piVar23 == (int *)(uVar13 >> 1)) {
              if (piVar23 == (int *)0x0) goto LAB_0c92c576;
              pbVar3 = pbVar27 + -1;
              pbVar11 = pbVar30;
              while( true ) {
                pbVar11 = pbVar11 + 1;
                pbVar3 = pbVar3 + 1;
                if (*pbVar11 != *pbVar3) break;
                if (pbVar30 + ((uVar13 >> 1) - (int)pbVar11) == (byte *)0x0) goto LAB_0c92c576;
              }
            }
          }
          else {
            if (pbStack_64 != (byte *)0x0) {
              do {
                if (piVar20 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar20 * ((uint)piVar16 / (uint)piVar20));
                }
                if ((piVar8 != piVar16) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                goto LAB_0c92c4e0;
                piVar16 = (int *)piVar12[1];
              } while (piVar25 != piVar16);
              goto LAB_0c92c4b2;
            }
            do {
              if ((piVar8 != (int *)((uint)piVar16 & uVar15)) ||
                 (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c92c4e0;
              piVar16 = (int *)piVar12[1];
            } while (piVar25 != piVar16);
            uVar13 = (uint)*(byte *)(piVar12 + 2);
            pbVar30 = (byte *)(piVar12 + 2);
            if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c92c9c8;
LAB_0c92c4be:
            if (*(int **)(pbVar30 + 4) == piVar23) {
              iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar30 + 8),pbVar27,piVar23);
              uVar37 = CONCAT44(iStack_5c,puStack_54);
              param_3 = pbStack_58;
              if (iVar5 == 0) goto LAB_0c92c576;
            }
          }
          param_3 = pbStack_58;
        }
      }
    }
LAB_0c92c4e0:
    iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
    puStack_54 = (uint *)uVar37;
    pbVar30 = (byte *)FUN_0c689664(0x20);
    uVar15 = uStack_40;
    if ((uint *)(pbVar30 + 8) != (uint *)0x0) {
      *(int **)(pbVar30 + 0x14) = piStack_34;
      *(int *)(pbVar30 + 0x18) = iStack_30;
      *(int *)(pbVar30 + 0x1c) = iStack_2c;
      uStack_40 = 0;
      *(uint *)(pbVar30 + 8) = uVar15;
      *(int **)(pbVar30 + 0xc) = piStack_3c;
      *(byte **)(pbVar30 + 0x10) = pbStack_38;
      piStack_3c = (int *)0x0;
      pbStack_38 = (byte *)0x0;
      if (iStack_2c == 0) {
        *(byte **)(pbVar30 + 0x14) = pbVar30 + 0x18;
      }
      else {
        *(byte **)(iStack_30 + 8) = pbVar30 + 0x18;
        piStack_34 = piStack_68;
        iStack_2c = 0;
        iStack_30 = 0;
      }
    }
    fVar34 = *(float *)(param_3 + 0x10);
    fVar36 = (float)(*(int *)(param_3 + 0xc) + 1);
    fVar35 = (float)piVar20 * fVar34;
    *(int **)(pbVar30 + 4) = piVar25;
    pbVar30[0] = 0;
    pbVar30[1] = 0;
    pbVar30[2] = 0;
    pbVar30[3] = 0;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
      if (piVar20 == (int *)0x0) {
        piVar23 = (int *)0x1;
        goto LAB_0c92ca60;
      }
      iVar5 = *(int *)param_3;
    }
    else {
      piVar23 = (int *)((int)piVar20 * 2);
      if (piVar20 < (int *)0x3) {
        piVar23 = (int *)((int)piVar23 + 1);
      }
      else if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
        piVar23 = (int *)((int)piVar23 + 1);
      }
LAB_0c92ca60:
      fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
      piVar8 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar8 < piVar23) {
        piVar8 = piVar23;
      }
      if (piVar8 == (int *)0x1) {
        piVar20 = *(int **)(param_3 + 4);
        if ((int *)0x1 < piVar20) {
          piVar8 = (int *)0x2;
          goto LAB_0c92cb90;
        }
        puVar7 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar7;
        if (iVar5 != 0) {
          piVar8 = (int *)0x2;
LAB_0c92caa8:
          FUN_0c688864(iVar5,*(int *)(param_3 + 4) << 2);
          puVar7 = *(undefined4 **)param_3;
          goto LAB_0c92cab2;
        }
        piVar8 = (int *)0x2;
        *puVar7 = 0;
        param_3[4] = 2;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
LAB_0c92cac4:
        iVar5 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar7 + iVar5) = 0;
          iVar5 = iVar5 + 4;
          if ((int)piVar8 * 4 == iVar5) break;
          puVar7 = *(undefined4 **)param_3;
        }
        piVar20 = *(int **)(param_3 + 8);
        if (piVar20 != (int *)0x0) {
          uVar15 = (int)piVar8 - 1;
          piVar23 = (int *)piVar20[1];
          if ((uVar15 & (uint)piVar8) == 0) goto LAB_0c92cda4;
          if (piVar8 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)piVar8 * ((uint)piVar23 / (uint)piVar8));
          }
          *(byte **)(*(int *)param_3 + (int)piVar23 * 4) = param_3 + 8;
          for (piVar12 = (int *)*piVar20; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            piVar16 = (int *)piVar12[1];
            if (piVar8 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar8 * ((uint)piVar16 / (uint)piVar8));
            }
            if (piVar16 != piVar23) {
              if (*(int *)(*(int *)param_3 + (int)piVar16 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)piVar16 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar12;
                *piVar12 = **(int **)(*(int *)param_3 + (int)piVar16 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)piVar16 * 4) = piVar12;
                piVar16 = piVar23;
                piVar12 = piVar20;
              }
            }
            piVar20 = piVar12;
            piVar23 = piVar16;
          }
        }
LAB_0c92cb56:
        piVar20 = *(int **)(param_3 + 4);
LAB_0c92cb5a:
        iVar5 = *(int *)param_3;
        if (((int)piVar20 - 1U & (uint)piVar20) == 0) {
          piVar25 = (int *)((uint)piVar25 & (int)piVar20 - 1U);
        }
        else if (piVar20 <= piVar25) {
          uStack_60 = ((int)piVar25 - (int)piVar20 * ((uint)piVar25 / (uint)piVar20)) * 4;
          goto LAB_0c92c562;
        }
      }
      else {
        if (((int)piVar8 - 1U & (uint)piVar8) != 0) {
          piVar8 = (int *)FUN_0c14b6ec(piVar8);
        }
        uVar37 = CONCAT44(iStack_5c,puStack_54);
        piVar20 = *(int **)(param_3 + 4);
        if (piVar20 < piVar8) {
          if ((int *)0x3fffffff < piVar8) goto LAB_0c92cee0;
          puVar7 = (undefined4 *)FUN_0c689664((int)piVar8 << 2);
          iVar5 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar7;
          if (iVar5 != 0) goto LAB_0c92caa8;
LAB_0c92cab2:
          uVar15 = 0;
          *(int **)(param_3 + 4) = piVar8;
          *puVar7 = 0;
          if (piVar8 != (int *)0x1) {
            puVar7 = *(undefined4 **)param_3;
            goto LAB_0c92cac4;
          }
          piVar20 = *(int **)(param_3 + 8);
          if (piVar20 != (int *)0x0) {
            piVar23 = (int *)piVar20[1];
LAB_0c92cda4:
            *(byte **)(*(int *)param_3 + ((uint)piVar23 & uVar15) * 4) = param_3 + 8;
            uVar13 = (uint)piVar23 & uVar15;
            piVar23 = (int *)*piVar20;
            while (piVar8 = piVar23, piVar8 != (int *)0x0) {
              uVar21 = piVar8[1] & uVar15;
              if (uVar21 != uVar13) {
                if (*(int *)(*(int *)param_3 + uVar21 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar21 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar8;
                  *piVar8 = **(undefined4 **)(*(int *)param_3 + uVar21 * 4);
                  **(int **)(*(int *)param_3 + uVar21 * 4) = (int)piVar8;
                  uVar21 = uVar13;
                  piVar8 = piVar20;
                }
              }
              uVar13 = uVar21;
              piVar20 = piVar8;
              piVar23 = (int *)*piVar8;
            }
          }
          goto LAB_0c92cb56;
        }
LAB_0c92cb90:
        if (piVar20 <= piVar8) goto LAB_0c92cb5a;
        fVar34 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20
                                   ,1,0);
        piVar23 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (((int *)0x2 < piVar20) && (((int)piVar20 - 1U & (uint)piVar20) == 0)) {
          if ((int *)0x1 < piVar23) {
            piVar23 = (int *)(1 << (0x20U - LZCOUNT((int)piVar23 + -1) & 0xff));
            if (piVar8 < piVar23) goto LAB_0c92cbc4;
            goto LAB_0c92cbc8;
          }
          if (piVar23 <= piVar8) goto LAB_0c92ce22;
          piVar8 = (int *)0x1;
LAB_0c92cbd0:
          puVar7 = (undefined4 *)FUN_0c689664((int)piVar8 * 4);
          iVar5 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar7;
          if (iVar5 == 0) {
            *(int **)(param_3 + 4) = piVar8;
          }
          else {
            FUN_0c688864(iVar5,*(int *)(param_3 + 4) << 2);
            puVar7 = *(undefined4 **)param_3;
            *(int **)(param_3 + 4) = piVar8;
          }
          *puVar7 = 0;
          if (piVar8 == (int *)0x1) {
            piVar20 = *(int **)(param_3 + 8);
            if (piVar20 != (int *)0x0) {
              uVar15 = 0;
              piVar23 = (int *)piVar20[1];
LAB_0c92ce70:
              *(byte **)(*(int *)param_3 + ((uint)piVar23 & uVar15) * 4) = param_3 + 8;
              uVar13 = (uint)piVar23 & uVar15;
              piVar23 = (int *)*piVar20;
              while (piVar8 = piVar23, piVar8 != (int *)0x0) {
                uVar21 = piVar8[1] & uVar15;
                if (uVar21 != uVar13) {
                  if (*(int *)(*(int *)param_3 + uVar21 * 4) == 0) {
                    *(int **)(*(int *)param_3 + uVar21 * 4) = piVar20;
                  }
                  else {
                    *piVar20 = *piVar8;
                    *piVar8 = **(undefined4 **)(*(int *)param_3 + uVar21 * 4);
                    **(int **)(*(int *)param_3 + uVar21 * 4) = (int)piVar8;
                    uVar21 = uVar13;
                    piVar8 = piVar20;
                  }
                }
                uVar13 = uVar21;
                piVar20 = piVar8;
                piVar23 = (int *)*piVar8;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*(int *)param_3 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)piVar8 * 4 != iVar5);
            piVar20 = *(int **)(param_3 + 8);
            if (piVar20 != (int *)0x0) {
              uVar15 = (int)piVar8 - 1;
              piVar23 = (int *)piVar20[1];
              if ((uVar15 & (uint)piVar8) == 0) goto LAB_0c92ce70;
              if (piVar8 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar8 * ((uint)piVar23 / (uint)piVar8));
              }
              *(byte **)(*(int *)param_3 + (int)piVar23 * 4) = param_3 + 8;
              for (piVar12 = (int *)*piVar20; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
                piVar16 = (int *)piVar12[1];
                if (piVar8 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar8 * ((uint)piVar16 / (uint)piVar8));
                }
                if (piVar16 != piVar23) {
                  if (*(int *)(*(int *)param_3 + (int)piVar16 * 4) == 0) {
                    *(int **)(*(int *)param_3 + (int)piVar16 * 4) = piVar20;
                  }
                  else {
                    *piVar20 = *piVar12;
                    *piVar12 = **(int **)(*(int *)param_3 + (int)piVar16 * 4);
                    **(undefined4 **)(*(int *)param_3 + (int)piVar16 * 4) = piVar12;
                    piVar16 = piVar23;
                    piVar12 = piVar20;
                  }
                }
                piVar20 = piVar12;
                piVar23 = piVar16;
              }
            }
          }
          goto LAB_0c92cb56;
        }
        piVar23 = (int *)FUN_0c14b6ec();
        if (piVar8 < piVar23) {
LAB_0c92cbc4:
          piVar8 = piVar23;
          if (piVar20 <= piVar23) goto LAB_0c92cb56;
LAB_0c92cbc8:
          uVar37 = CONCAT44(iStack_5c,puStack_54);
          if ((int *)0x3fffffff < piVar8) {
LAB_0c92cee0:
            iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
            puStack_54 = (uint *)uVar37;
            uVar4 = 0xc92cee5;
            heapcheck();
            iVar5 = iRam2013d7c8;
            piStack_80 = piVar25;
            pbStack_7c = param_3;
            pbStack_78 = pbVar30;
            puStack_74 = (undefined1 *)&piStack_68;
            piStack_70 = piVar20;
            uStack_6c = uVar4;
            if (iRam2013d7c8 != 0) {
              iVar9 = 0;
              do {
                *(undefined4 *)(iRam2013d7c4 + iVar9 * 4) = 0;
                piVar25 = piRam2013d7cc;
                iVar9 = iVar9 + 1;
              } while (iVar5 != iVar9);
              piRam2013d7cc = (int *)0x0;
              uRam2013d7d0 = 0;
              puStack_74 = (undefined1 *)&piStack_68;
              if (piVar25 != (int *)0x0) {
                bVar1 = *(byte *)(piVar25 + 5);
                piVar20 = (int *)*piVar25;
                puStack_74 = (undefined1 *)&piStack_68;
                while( true ) {
                  piVar23 = piVar20;
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(piVar25[7],piVar25[5] & 0xfffffffe);
                    FUN_0c688864(piVar25,0x24);
                  }
                  else {
                    FUN_0c688864(piVar25,0x24);
                  }
                  if (piVar23 == (int *)0x0) break;
                  bVar1 = *(byte *)(piVar23 + 5);
                  piVar20 = (int *)*piVar23;
                  piVar25 = piVar23;
                }
              }
            }
            iVar5 = iRam2013d7b4;
            if (iRam2013d7b4 != 0) {
              iVar9 = 0;
              do {
                *(undefined4 *)(iRam2013d7b0 + iVar9 * 4) = 0;
                piVar25 = piRam2013d7b8;
                iVar9 = iVar9 + 1;
              } while (iVar5 != iVar9);
              piRam2013d7b8 = (int *)0x0;
              uRam2013d7bc = 0;
              if (piVar25 != (int *)0x0) {
                bVar1 = *(byte *)(piVar25 + 5);
                piVar20 = (int *)*piVar25;
                while( true ) {
                  piVar23 = piVar20;
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(piVar25[7],piVar25[5] & 0xfffffffe);
                    iVar5 = FUN_0c688864(piVar25,0x24);
                  }
                  else {
                    iVar5 = FUN_0c688864(piVar25,0x24);
                  }
                  if (piVar23 == (int *)0x0) break;
                  bVar1 = *(byte *)(piVar23 + 5);
                  piVar20 = (int *)*piVar23;
                  piVar25 = piVar23;
                }
              }
            }
            if ((int)(uRam2013d7a4 << 0x1f) < 0) goto LAB_0c92cff0;
            uStack_8c = uRam2013d7a4;
            puStack_88 = puRam2013d7a8;
            iStack_84 = iRam2013d7ac;
            while( true ) {
              puVar7 = &uStack_8c;
              uVar4 = FUN_0c8cb898();
              iVar5 = FUN_0c92b75c(puVar7,0x2013d7b0,uVar4);
              if ((int)(uStack_8c << 0x1f) < 0) {
                iVar5 = FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
              }
              iVar9 = iRam2013d7ac;
              puVar24 = puRam2013d7a8;
              if (-1 < (int)(uRam2013d7a4 << 0x1f)) {
                uStack_8c = uRam2013d7a4;
                puStack_88 = puRam2013d7a8;
                iStack_84 = iRam2013d7ac;
                goto LAB_0c92cfd4;
              }
              if (puRam2013d7a8 < (undefined4 *)0xb) {
                uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013d7a8 << 1));
                iVar5 = (int)&uStack_8c + 1;
                goto LAB_0c92d05c;
              }
              if (puRam2013d7a8 < (undefined4 *)0xfffffff0) break;
              do {
                iVar28 = iRam2013d7ac;
                cVar33 = SCARRY4((int)puRam2013d7a8,0x11);
                uVar31 = 0xc92d089;
                uVar37 = heapcheck(iVar5);
                iStack_a8 = iRam0000001f;
                piVar25 = piRam0000001b;
                uVar15 = uRam00000017;
                iVar9 = iRam00000013;
                uVar4 = (undefined4)((ulonglong)uVar37 >> 0x20);
                iVar29 = (int)uVar37;
                iVar5 = iVar29;
                if (cVar33 == '\0') goto LAB_0c92d016;
                iVar5 = 0x13;
                if (cVar33 != '\0') {
                  if (cVar33 == '\0') goto LAB_0c92cfdc;
                  uStack_a0 = 0x2013d7a4;
                  uStack_a4 = uRam00000023;
                  uRam00000023 = 0x3f800000;
                  iRam00000013 = 0;
                  iRam0000001f = 0;
                  uRam00000017 = 0;
                  piStack_ac = piRam0000001b;
                  piRam0000001b = (int *)0x0;
                  if (iStack_a8 != 0) {
                    uVar13 = piVar25[1];
                    if ((uVar15 & uVar15 - 1) == 0) {
                      uVar13 = uVar13 & uVar15 - 1;
                    }
                    else if (uVar15 <= uVar13) {
                      uVar13 = uVar13 - uVar15 * (uVar13 / uVar15);
                    }
                    *(int ***)(iVar9 + uVar13 * 4) = &piStack_ac;
                    if (iRam0000001f != 0) {
                      uVar13 = *(uint *)((int)piRam0000001b + 4);
                      if ((uRam00000017 & uRam00000017 - 1) == 0) {
                        uVar13 = uVar13 & uRam00000017 - 1;
                      }
                      else if (uRam00000017 <= uVar13) {
                        uVar13 = uVar13 - uRam00000017 * (uVar13 / uRam00000017);
                      }
                      *(undefined4 *)(iRam00000013 + uVar13 * 4) = 0x1b;
                    }
                  }
                  puStack_9c = puVar7;
                  puStack_98 = auStack_90;
                  uStack_94 = uVar31;
                  if (piVar25 == (int *)0x0) goto LAB_0c92d138;
                  piVar20 = (int *)*piVar25;
                  puStack_98 = auStack_90;
                  puVar2 = auStack_90;
                  if ((int)((uint)*(byte *)(piVar25 + 5) << 0x1f) < 0) goto LAB_0c92d120;
                  goto LAB_0c92d108;
                }
LAB_0c92cff0:
                iVar28 = iRam2013d7ac;
                puVar7 = puRam2013d7a8;
                if (puRam2013d7a8 < (undefined4 *)0xb) {
                  uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013d7a8 << 1));
                  iVar29 = (int)&uStack_8c + 1;
                  iVar5 = iStack_84;
                  goto LAB_0c92d016;
                }
              } while ((undefined4 *)0xffffffef < puRam2013d7a8);
              puVar24 = puRam2013d7a8 + 4;
              iVar29 = FUN_0c689664((uint)puVar24 & 0xfffffff0);
              uStack_8c = (uint)puVar24 & 0xfffffff0 | 1;
              puStack_88 = puVar7;
              iVar5 = iVar29;
LAB_0c92d016:
              iStack_84 = iVar5;
              func_0x0ca00680(iVar29,iVar28,(int)puVar7 + 1);
            }
            puVar22 = puRam2013d7a8 + 4;
            iVar5 = FUN_0c689664((uint)puVar22 & 0xfffffff0);
            uStack_8c = (uint)puVar22 & 0xfffffff0 | 1;
            puStack_88 = puVar24;
            iStack_84 = iVar5;
LAB_0c92d05c:
            func_0x0ca00680(iVar5,iVar9,(int)puVar24 + 1);
LAB_0c92cfd4:
            FUN_0c8cb898();
            uVar4 = 0x2013d7c4;
LAB_0c92cfdc:
            FUN_0c92c320(puVar7,uVar4);
            if (-1 < (int)(uStack_8c << 0x1f)) {
              return;
            }
            FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
            return;
          }
          goto LAB_0c92cbd0;
        }
LAB_0c92ce22:
        if (piVar8 != (int *)0x0) goto LAB_0c92cbc8;
        param_3[0] = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        param_3[3] = 0;
        if (*(int *)param_3 == 0) {
          param_3[4] = 0;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
          iVar5 = 0;
        }
        else {
          FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
          iVar5 = *(int *)param_3;
          param_3[4] = 0;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
        }
        piVar20 = (int *)0x0;
      }
      uStack_60 = (int)piVar25 << 2;
    }
LAB_0c92c562:
    uVar37 = CONCAT44(iStack_5c,puStack_54);
    puVar7 = *(undefined4 **)(iVar5 + uStack_60);
    if (puVar7 == (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)(param_3 + 8);
      *(byte **)(param_3 + 8) = pbVar30;
      *(undefined4 *)pbVar30 = uVar4;
      *(byte **)(iVar5 + uStack_60) = param_3 + 8;
      if (*(int *)pbVar30 != 0) {
        piVar25 = *(int **)(*(int *)pbVar30 + 4);
        if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
          piVar25 = (int *)((uint)piVar25 & (int)piVar20 - 1U);
        }
        else if (piVar20 <= piVar25) {
          piVar25 = (int *)((int)piVar25 - (int)piVar20 * ((uint)piVar25 / (uint)piVar20));
        }
        *(byte **)(*(int *)param_3 + (int)piVar25 * 4) = pbVar30;
      }
    }
    else {
      *(undefined4 *)pbVar30 = *puVar7;
      *puVar7 = pbVar30;
    }
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c92c576:
    iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
    puStack_54 = (uint *)uVar37;
    if (iStack_30 != 0) {
      FUN_0c92b5b4();
      uVar37 = CONCAT44(iStack_5c,puStack_54);
    }
    iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
    puStack_54 = (uint *)uVar37;
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
      uVar37 = CONCAT44(iStack_5c,puStack_54);
    }
    iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
    puStack_54 = (uint *)uVar37;
    if (iStack_48 != 0) {
      FUN_0c92b5b4();
      uVar37 = CONCAT44(iStack_5c,puStack_54);
    }
    puStack_54 = (uint *)uVar37;
    uVar26 = *(uint *)(param_3 + 4);
    if ((*puStack_54 & 1) == 0) {
LAB_0c92c798:
      iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
      puStack_54 = (uint *)uVar37;
      pbVar30 = (byte *)((int)puStack_54 + 1);
      uVar15 = (uint)(byte)((byte)*puStack_54 >> 1);
      uVar13 = uVar15;
      pbVar27 = pbVar30;
      if (uVar15 < 4) goto LAB_0c92c7ac;
LAB_0c92c5b0:
      pbVar30 = pbVar27 + (uVar13 - 4 & 0xfffffffc) + 4;
      pbVar11 = pbVar27;
      uVar15 = uVar13;
      do {
        pbVar3 = pbVar11 + 4;
        uVar15 = uVar15 * 0x5bd1e995 ^
                 (*(int *)pbVar11 * 0x5bd1e995 ^ (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar11 = pbVar3;
      } while (pbVar3 != pbVar30);
      uVar21 = uVar13 & 3;
      if ((uVar13 & 3) != 2) goto LAB_0c92c5e8;
LAB_0c92c7b8:
      uVar15 = uVar15 ^ (uint)pbVar30[1] << 8;
    }
    else {
LAB_0c92c5a2:
      iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
      puStack_54 = (uint *)uVar37;
      uVar15 = *(uint *)((int)puStack_54 + 4);
      pbVar30 = *(byte **)((int)puStack_54 + 8);
      uVar13 = uVar15;
      pbVar27 = pbVar30;
      if (3 < uVar15) goto LAB_0c92c5b0;
LAB_0c92c7ac:
      uVar21 = uVar15;
      uVar13 = uVar15;
      pbVar27 = pbVar30;
      if (uVar15 == 2) goto LAB_0c92c7b8;
LAB_0c92c5e8:
      if (uVar21 == 3) {
        uVar15 = uVar15 ^ (uint)pbVar30[2] << 0x10 ^ (uint)pbVar30[1] << 8;
      }
      else if (uVar21 != 1) goto LAB_0c92c5fc;
    }
    uVar15 = (*pbVar30 ^ uVar15) * 0x5bd1e995;
LAB_0c92c5fc:
    if (uVar26 != 0) {
      uVar21 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
      uVar15 = uVar26 - 1;
      puStack_54 = (uint *)(uVar15 & uVar26);
      uVar21 = uVar21 ^ uVar21 >> 0xf;
      if (puStack_54 == (uint *)0x0) {
        uVar14 = uVar21 & uVar15;
      }
      else {
        uVar14 = uVar21;
        if (uVar26 <= uVar21) {
          uVar14 = uVar21 - uVar26 * (uVar21 / uVar26);
        }
      }
      piVar25 = *(int **)(*(int *)param_3 + uVar14 * 4);
      if (piVar25 != (int *)0x0) {
        for (piVar25 = (int *)*piVar25; piVar25 != (int *)0x0; piVar25 = (int *)*piVar25) {
          uVar18 = piVar25[1];
          if (uVar21 == uVar18) {
LAB_0c92c65e:
            uVar18 = (uint)*(byte *)(piVar25 + 2);
            pbVar30 = (byte *)(piVar25 + 2);
            if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c92c66a;
LAB_0c92c7ea:
            if (uVar13 == uVar18 >> 1) {
              if (uVar13 == 0) goto LAB_0c92c816;
              pbVar3 = pbVar27 + -1;
              pbVar11 = pbVar30;
              while( true ) {
                pbVar11 = pbVar11 + 1;
                pbVar3 = pbVar3 + 1;
                if (*pbVar11 != *pbVar3) break;
                if (pbVar30 + ((uVar18 >> 1) - (int)pbVar11) == (byte *)0x0) goto LAB_0c92c816;
              }
            }
          }
          else {
            if (puStack_54 != (uint *)0x0) {
              do {
                if (uVar26 <= uVar18) {
                  uVar18 = uVar18 - uVar26 * (uVar18 / uVar26);
                }
                if (uVar14 != uVar18) {
                  return;
                }
                piVar25 = (int *)*piVar25;
                if (piVar25 == (int *)0x0) {
                  return;
                }
                uVar18 = piVar25[1];
              } while (uVar21 != uVar18);
              goto LAB_0c92c65e;
            }
            do {
              if (uVar14 != (uVar18 & uVar15)) {
                return;
              }
              piVar25 = (int *)*piVar25;
              if (piVar25 == (int *)0x0) {
                return;
              }
              uVar18 = piVar25[1];
            } while (uVar18 != uVar21);
            uVar18 = (uint)*(byte *)(piVar25 + 2);
            pbVar30 = (byte *)(piVar25 + 2);
            if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c92c7ea;
LAB_0c92c66a:
            if ((*(uint *)(pbVar30 + 4) == uVar13) &&
               (pbStack_58 = pbVar27,
               iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar30 + 8),pbVar27,uVar13),
               pbVar27 = pbStack_58, iVar5 == 0)) {
LAB_0c92c816:
              piVar20 = *(int **)(iStack_5c + 8);
              if (piVar20 == (int *)0x0) {
                return;
              }
              piVar25 = piVar25 + 6;
              do {
                piVar8 = *(int **)(pbVar30 + 0x10);
                piVar12 = piVar25;
                piVar23 = piVar25;
                if (piVar8 != (int *)0x0) {
                  iVar5 = piVar8[4];
                  do {
                    piVar12 = piVar8;
                    if (piVar20[2] < iVar5) {
                      piVar16 = (int *)*piVar8;
                      piVar23 = piVar8;
                    }
                    else {
                      if (piVar20[2] <= iVar5) {
                        if (*piVar23 != 0) goto LAB_0c92c934;
                        break;
                      }
                      piVar16 = (int *)piVar8[1];
                      piVar23 = piVar8 + 1;
                    }
                    if (piVar16 == (int *)0x0) break;
                    iVar5 = piVar16[4];
                    piVar8 = piVar16;
                  } while( true );
                }
                piVar8 = (int *)FUN_0c689664(0x14);
                iVar5 = piVar20[2];
                *piVar8 = 0;
                piVar8[1] = 0;
                piVar8[4] = iVar5;
                piVar8[2] = (int)piVar12;
                *piVar23 = (int)piVar8;
                iVar5 = **(int **)(pbVar30 + 0xc);
                if (iVar5 != 0) {
                  *(int *)(pbVar30 + 0xc) = iVar5;
                  piVar8 = (int *)*piVar23;
                }
                piVar23 = *(int **)(pbVar30 + 0x10);
                bVar32 = piVar23 == piVar8;
                if (bVar32) {
                  iVar5 = 1;
                }
                uVar10 = (undefined1)iVar5;
                if (!bVar32) {
                  uVar10 = 0;
                }
                *(undefined1 *)(piVar8 + 3) = uVar10;
                if (!bVar32) {
                  do {
                    piVar12 = (int *)piVar8[2];
                    if ((char)piVar12[3] != '\0') break;
                    piVar17 = (int *)piVar12[2];
                    piVar16 = (int *)*piVar17;
                    if (piVar12 == piVar16) {
                      piVar16 = (int *)piVar17[1];
                      if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                        if ((int *)*piVar12 != piVar8) {
                          piVar23 = (int *)piVar12[1];
                          iVar5 = *piVar23;
                          piVar12[1] = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar12;
                            piVar17 = (int *)piVar12[2];
                          }
                          piVar23[2] = (int)piVar17;
                          piVar8 = (int *)*piVar17;
                          if (piVar12 == piVar8) {
                            *piVar17 = (int)piVar23;
                          }
                          if (piVar12 != piVar8) {
                            piVar17[1] = (int)piVar23;
                          }
                          *piVar23 = (int)piVar12;
                          piVar12[2] = (int)piVar23;
                          piVar17 = (int *)piVar23[2];
                          piVar12 = piVar23;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        iVar9 = *piVar17;
                        *(undefined1 *)(piVar17 + 3) = 0;
                        iVar5 = *(int *)(iVar9 + 4);
                        *piVar17 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar17;
                        }
                        piVar8 = (int *)piVar17[2];
                        *(int **)(iVar9 + 8) = piVar8;
                        piVar23 = (int *)*piVar8;
                        if (piVar23 == piVar17) {
                          *piVar8 = iVar9;
                        }
                        if (piVar23 != piVar17) {
                          piVar8[1] = iVar9;
                        }
                        *(int **)(iVar9 + 4) = piVar17;
                        piVar17[2] = iVar9;
                        break;
                      }
                    }
                    else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                      if ((int *)*piVar12 == piVar8) {
                        iVar5 = piVar8[1];
                        *piVar12 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar12;
                          piVar17 = (int *)piVar12[2];
                        }
                        piVar8[2] = (int)piVar17;
                        piVar23 = (int *)*piVar17;
                        if (piVar12 == piVar23) {
                          *piVar17 = (int)piVar8;
                        }
                        if (piVar12 != piVar23) {
                          piVar17[1] = (int)piVar8;
                        }
                        piVar8[1] = (int)piVar12;
                        piVar12[2] = (int)piVar8;
                        piVar17 = (int *)piVar8[2];
                        piVar12 = piVar8;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      piVar23 = (int *)piVar17[1];
                      *(undefined1 *)(piVar17 + 3) = 0;
                      iVar5 = *piVar23;
                      piVar17[1] = iVar5;
                      if (iVar5 != 0) {
                        *(int **)(iVar5 + 8) = piVar17;
                      }
                      puVar7 = (undefined4 *)piVar17[2];
                      piVar23[2] = (int)puVar7;
                      piVar8 = (int *)*puVar7;
                      if (piVar8 == piVar17) {
                        *puVar7 = piVar23;
                      }
                      if (piVar8 != piVar17) {
                        puVar7[1] = piVar23;
                      }
                      *piVar23 = (int)piVar17;
                      piVar17[2] = (int)piVar23;
                      *(int *)(pbVar30 + 0x14) = *(int *)(pbVar30 + 0x14) + 1;
                      goto LAB_0c92c934;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    *(bool *)(piVar17 + 3) = piVar23 == piVar17;
                    *(undefined1 *)(piVar16 + 3) = 1;
                    piVar8 = piVar17;
                  } while (piVar23 != piVar17);
                }
                *(int *)(pbVar30 + 0x14) = *(int *)(pbVar30 + 0x14) + 1;
LAB_0c92c934:
                piVar20 = (int *)*piVar20;
                if (piVar20 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
    return;
  }
  piVar8 = (int *)unaff_r7[5];
  iVar5 = piVar8[1];
  iVar9 = piVar8[2];
  unaff_r7[10] = *piVar8;
  unaff_r7[0xb] = iVar5;
  unaff_r7[0xc] = iVar9;
LAB_0c92b7f8:
  unaff_r7[0xd] = (int)piVar25;
  unaff_r7[0xe] = unaff_r7[8];
  unaff_r7[0xf] = unaff_r7[9];
  if (unaff_r7[9] == 0) {
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
  }
  else {
    *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[7] = (int)piVar20;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
  }
  bVar1 = *(byte *)(unaff_r7 + 10);
  bVar32 = (bVar1 & 1) == 0;
  if (bVar32) {
    bVar1 = bVar1 >> 1;
  }
  pbVar27 = (byte *)(uint)bVar1;
  if (bVar32) {
    pbVar30 = (byte *)((int)unaff_r7 + 0x29);
  }
  else {
    pbVar27 = (byte *)unaff_r7[0xb];
    pbVar30 = (byte *)unaff_r7[0xc];
  }
  param_3 = pbVar27;
  pbVar11 = pbVar27;
  pbVar3 = pbVar30;
  if ((byte *)0x3 < pbVar27) {
    do {
      pbVar6 = pbVar3 + 4;
      pbVar11 = (byte *)(FUN_0c92ba88 *
                         (FUN_0c92ba88 * *(int *)pbVar3 ^
                         (uint)(FUN_0c92ba88 * *(int *)pbVar3) >> 0x18) ^
                        FUN_0c92ba88 * (int)pbVar11);
      pbVar3 = pbVar6;
    } while (pbVar6 != pbVar30 + ((uint)(pbVar27 + -4) & 0xfffffffc) + 4);
    param_3 = (byte *)((uint)pbVar27 & 3);
    pbVar3 = pbVar30 + ((uint)(pbVar27 + -4) & 0xfffffffc) + 4;
  }
  if (param_3 == (byte *)0x2) {
LAB_0c92be84:
    pbVar11 = (byte *)((uint)pbVar11 ^ (uint)pbVar3[1] << 8);
LAB_0c92b878:
    param_3 = (byte *)((uint)*pbVar3 ^ (uint)pbVar11);
    pbVar11 = (byte *)((int)param_3 * FUN_0c92ba88);
  }
  else {
    if (param_3 == (byte *)0x3) {
      pbVar11 = (byte *)((uint)pbVar11 ^ (uint)pbVar3[2] << 0x10);
      goto LAB_0c92be84;
    }
    if (param_3 == (byte *)0x1) goto LAB_0c92b878;
  }
  piVar25 = (int *)piVar23[1];
  uVar15 = FUN_0c92ba88 * ((uint)pbVar11 ^ (uint)pbVar11 >> 0xd);
  piVar20 = (int *)(uVar15 ^ uVar15 >> 0xf);
  if (piVar25 == (int *)0x0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar15 = (int)piVar25 - 1;
    unaff_r7[1] = (uint)piVar25 & uVar15;
    if (((uint)piVar25 & uVar15) == 0) {
      piVar8 = (int *)((uint)piVar20 & uVar15);
    }
    else {
      piVar8 = piVar20;
      if (piVar25 <= piVar20) {
        piVar8 = (int *)((int)piVar20 - (int)piVar25 * ((uint)piVar20 / (uint)piVar25));
      }
    }
    param_3 = (byte *)((int)piVar8 << 2);
    piVar12 = *(int **)(*piVar23 + (int)piVar8 * 4);
    unaff_r7[2] = (int)param_3;
    if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
      unaff_r7[4] = (int)piVar23;
      do {
        piVar23 = (int *)piVar12[1];
        if (piVar20 == piVar23) {
LAB_0c92b8ee:
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          pbVar11 = (byte *)(piVar12 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c92b8fa;
LAB_0c92be04:
          if (pbVar27 == (byte *)(uVar13 >> 1)) {
            if (pbVar27 != (byte *)0x0) {
              pbVar6 = pbVar30 + -1;
              pbVar3 = pbVar11;
              while( true ) {
                pbVar3 = pbVar3 + 1;
                pbVar6 = pbVar6 + 1;
                param_3 = (byte *)(uint)*pbVar6;
                if ((byte *)(uint)*pbVar3 != param_3) break;
                if (pbVar11 + ((uVar13 >> 1) - (int)pbVar3) == (byte *)0x0) goto LAB_0c92be34;
              }
              goto LAB_0c92b914;
            }
            goto LAB_0c92be34;
          }
        }
        else {
          param_3 = (byte *)unaff_r7[1];
          if (param_3 != (byte *)0x0) {
            do {
              if (piVar25 <= piVar23) {
                param_3 = (byte *)((uint)piVar23 / (uint)piVar25);
                piVar23 = (int *)((int)piVar23 - (int)piVar25 * (int)param_3);
              }
              if ((piVar8 != piVar23) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
              goto LAB_0c92b91a;
              piVar23 = (int *)piVar12[1];
            } while (piVar20 != piVar23);
            goto LAB_0c92b8ee;
          }
          do {
            if ((piVar8 != (int *)((uint)piVar23 & uVar15)) ||
               (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c92b91a;
            piVar23 = (int *)piVar12[1];
          } while (piVar20 != piVar23);
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          pbVar11 = (byte *)(piVar12 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c92be04;
LAB_0c92b8fa:
          if ((*(byte **)(pbVar11 + 4) == pbVar27) &&
             (param_3 = pbVar27, iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar11 + 8),pbVar30),
             iVar5 == 0)) {
LAB_0c92be34:
            piVar23 = (int *)unaff_r7[4];
            goto LAB_0c92b9b2;
          }
        }
LAB_0c92b914:
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
LAB_0c92b91a:
      piVar23 = (int *)unaff_r7[4];
    }
  }
  unaff_r6 = (int *)FUN_0c689664(0x20);
  if (unaff_r6 + 2 != (int *)0x0) {
    iVar29 = unaff_r7[0xe];
    iVar28 = unaff_r7[0xf];
    unaff_r6[5] = unaff_r7[0xd];
    unaff_r6[6] = iVar29;
    iVar5 = unaff_r7[10];
    iVar9 = unaff_r7[0xb];
    param_3 = (byte *)unaff_r7[0xc];
    unaff_r6[7] = iVar28;
    unaff_r7[10] = 0;
    unaff_r6[2] = iVar5;
    unaff_r6[3] = iVar9;
    unaff_r6[4] = (int)param_3;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar28 == 0) {
      param_3 = (byte *)(unaff_r6 + 6);
      unaff_r6[5] = (int)param_3;
    }
    else {
      *(int **)(iVar29 + 8) = unaff_r6 + 6;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar34 = (float)piVar23[4];
  fVar36 = (float)(piVar23[3] + 1);
  fVar35 = (float)piVar25 * fVar34;
  unaff_r6[1] = (int)piVar20;
  *unaff_r6 = 0;
  if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
    if (piVar25 == (int *)0x0) {
      piVar8 = (int *)0x1;
      goto LAB_0c92be9c;
    }
    iVar5 = *piVar23;
    iVar9 = unaff_r7[2];
  }
  else {
    piVar8 = (int *)((int)piVar25 * 2);
    if (piVar25 < (int *)0x3) {
      piVar8 = (int *)((int)piVar8 + 1);
    }
    else if (((int)piVar25 - 1U & (uint)piVar25) != 0) {
      piVar8 = (int *)((int)piVar8 + 1);
    }
LAB_0c92be9c:
    fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
    piVar12 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (piVar12 < piVar8) {
      piVar12 = piVar8;
    }
    if (piVar12 == (int *)0x1) {
      piVar25 = (int *)piVar23[1];
      if ((int *)0x1 < piVar25) {
        piVar12 = (int *)0x2;
        goto LAB_0c92bfcc;
      }
      puVar7 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *piVar23;
      *piVar23 = (int)puVar7;
      if (iVar5 != 0) {
        piVar12 = (int *)0x2;
LAB_0c92bee4:
        FUN_0c688864(iVar5,piVar23[1] << 2);
        puVar7 = (undefined4 *)*piVar23;
        goto LAB_0c92beee;
      }
      piVar12 = (int *)0x2;
      *puVar7 = 0;
      piVar23[1] = 2;
LAB_0c92bf00:
      iVar5 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar7 + iVar5) = 0;
        iVar5 = iVar5 + 4;
        if ((int)piVar12 * 4 == iVar5) break;
        puVar7 = (undefined4 *)*piVar23;
      }
      piVar25 = (int *)piVar23[2];
      if (piVar25 != (int *)0x0) {
        uVar15 = (int)piVar12 - 1;
        piVar8 = (int *)piVar25[1];
        if ((uVar15 & (uint)piVar12) == 0) {
LAB_0c92c1e0:
          *(int **)(*piVar23 + ((uint)piVar8 & uVar15) * 4) = piVar23 + 2;
          uVar13 = (uint)piVar8 & uVar15;
          piVar8 = (int *)*piVar25;
          while (piVar12 = piVar8, piVar12 != (int *)0x0) {
            uVar21 = piVar12[1] & uVar15;
            if (uVar21 != uVar13) {
              if (*(int *)(*piVar23 + uVar21 * 4) == 0) {
                *(int **)(*piVar23 + uVar21 * 4) = piVar25;
              }
              else {
                *piVar25 = *piVar12;
                *piVar12 = **(undefined4 **)(*piVar23 + uVar21 * 4);
                **(int **)(*piVar23 + uVar21 * 4) = (int)piVar12;
                uVar21 = uVar13;
                piVar12 = piVar25;
              }
            }
            uVar13 = uVar21;
            piVar25 = piVar12;
            piVar8 = (int *)*piVar12;
          }
        }
        else {
          if (piVar12 <= piVar8) {
            piVar8 = (int *)((int)piVar8 - (int)piVar12 * ((uint)piVar8 / (uint)piVar12));
          }
          *(int **)(*piVar23 + (int)piVar8 * 4) = piVar23 + 2;
          for (piVar16 = (int *)*piVar25; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            piVar17 = (int *)piVar16[1];
            if (piVar12 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar12 * ((uint)piVar17 / (uint)piVar12));
            }
            if (piVar17 != piVar8) {
              if (*(int *)(*piVar23 + (int)piVar17 * 4) == 0) {
                *(int **)(*piVar23 + (int)piVar17 * 4) = piVar25;
              }
              else {
                *piVar25 = *piVar16;
                *piVar16 = **(int **)(*piVar23 + (int)piVar17 * 4);
                **(undefined4 **)(*piVar23 + (int)piVar17 * 4) = piVar16;
                piVar17 = piVar8;
                piVar16 = piVar25;
              }
            }
            piVar25 = piVar16;
            piVar8 = piVar17;
          }
        }
      }
LAB_0c92bf92:
      piVar25 = (int *)piVar23[1];
LAB_0c92bf96:
      iVar5 = *piVar23;
      if (((int)piVar25 - 1U & (uint)piVar25) == 0) {
        piVar20 = (int *)((uint)piVar20 & (int)piVar25 - 1U);
      }
      else if (piVar25 <= piVar20) {
        iVar9 = ((int)piVar20 - (int)piVar25 * ((uint)piVar20 / (uint)piVar25)) * 4;
        unaff_r7[2] = iVar9;
        goto LAB_0c92b99e;
      }
    }
    else {
      if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
        piVar12 = (int *)FUN_0c14b6ec(piVar12);
      }
      piVar25 = (int *)piVar23[1];
      if (piVar25 < piVar12) {
        if ((int *)0x3fffffff < piVar12) goto LAB_0c92c31c;
        puVar7 = (undefined4 *)FUN_0c689664((int)piVar12 << 2);
        iVar5 = *piVar23;
        *piVar23 = (int)puVar7;
        if (iVar5 != 0) goto LAB_0c92bee4;
LAB_0c92beee:
        uVar15 = 0;
        piVar23[1] = (int)piVar12;
        *puVar7 = 0;
        if (piVar12 != (int *)0x1) {
          puVar7 = (undefined4 *)*piVar23;
          goto LAB_0c92bf00;
        }
        piVar25 = (int *)piVar23[2];
        if (piVar25 != (int *)0x0) {
          piVar8 = (int *)piVar25[1];
          goto LAB_0c92c1e0;
        }
        goto LAB_0c92bf92;
      }
LAB_0c92bfcc:
      if (piVar25 <= piVar12) goto LAB_0c92bf96;
      fVar34 = (float)FPRoundInt((float)(uint)piVar23[3] / (float)piVar23[4],0x20,1,0);
      piVar8 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (((int *)0x2 < piVar25) && (((int)piVar25 - 1U & (uint)piVar25) == 0)) {
        if ((int *)0x1 < piVar8) {
          piVar8 = (int *)(1 << (0x20U - LZCOUNT((int)piVar8 + -1) & 0xff));
          if (piVar12 < piVar8) goto LAB_0c92c000;
          goto LAB_0c92c004;
        }
        if (piVar8 <= piVar12) goto LAB_0c92c25e;
        piVar12 = (int *)0x1;
LAB_0c92c00c:
        puVar7 = (undefined4 *)FUN_0c689664((int)piVar12 * 4);
        iVar5 = *piVar23;
        *piVar23 = (int)puVar7;
        if (iVar5 == 0) {
          piVar23[1] = (int)piVar12;
        }
        else {
          FUN_0c688864(iVar5,piVar23[1] << 2);
          puVar7 = (undefined4 *)*piVar23;
          piVar23[1] = (int)piVar12;
        }
        *puVar7 = 0;
        if (piVar12 == (int *)0x1) {
          piVar25 = (int *)piVar23[2];
          if (piVar25 != (int *)0x0) {
            uVar15 = 0;
            piVar8 = (int *)piVar25[1];
LAB_0c92c2ac:
            *(int **)(*piVar23 + ((uint)piVar8 & uVar15) * 4) = piVar23 + 2;
            uVar13 = (uint)piVar8 & uVar15;
            piVar8 = (int *)*piVar25;
            while (piVar12 = piVar8, piVar12 != (int *)0x0) {
              uVar21 = piVar12[1] & uVar15;
              if (uVar21 != uVar13) {
                if (*(int *)(*piVar23 + uVar21 * 4) == 0) {
                  *(int **)(*piVar23 + uVar21 * 4) = piVar25;
                }
                else {
                  *piVar25 = *piVar12;
                  *piVar12 = **(undefined4 **)(*piVar23 + uVar21 * 4);
                  **(int **)(*piVar23 + uVar21 * 4) = (int)piVar12;
                  uVar21 = uVar13;
                  piVar12 = piVar25;
                }
              }
              uVar13 = uVar21;
              piVar25 = piVar12;
              piVar8 = (int *)*piVar12;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)(*piVar23 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)piVar12 * 4 != iVar5);
          piVar25 = (int *)piVar23[2];
          if (piVar25 != (int *)0x0) {
            uVar15 = (int)piVar12 - 1;
            piVar8 = (int *)piVar25[1];
            if ((uVar15 & (uint)piVar12) == 0) goto LAB_0c92c2ac;
            if (piVar12 <= piVar8) {
              piVar8 = (int *)((int)piVar8 - (int)piVar12 * ((uint)piVar8 / (uint)piVar12));
            }
            *(int **)(*piVar23 + (int)piVar8 * 4) = piVar23 + 2;
            for (piVar16 = (int *)*piVar25; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
              piVar17 = (int *)piVar16[1];
              if (piVar12 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar12 * ((uint)piVar17 / (uint)piVar12));
              }
              if (piVar17 != piVar8) {
                if (*(int *)(*piVar23 + (int)piVar17 * 4) == 0) {
                  *(int **)(*piVar23 + (int)piVar17 * 4) = piVar25;
                }
                else {
                  *piVar25 = *piVar16;
                  *piVar16 = **(int **)(*piVar23 + (int)piVar17 * 4);
                  **(undefined4 **)(*piVar23 + (int)piVar17 * 4) = piVar16;
                  piVar17 = piVar8;
                  piVar16 = piVar25;
                }
              }
              piVar25 = piVar16;
              piVar8 = piVar17;
            }
          }
        }
        goto LAB_0c92bf92;
      }
      piVar8 = (int *)FUN_0c14b6ec();
      if (piVar12 < piVar8) {
LAB_0c92c000:
        piVar12 = piVar8;
        if (piVar25 <= piVar8) goto LAB_0c92bf92;
LAB_0c92c004:
        if ((int *)0x3fffffff < piVar12) goto LAB_0c92c31c;
        goto LAB_0c92c00c;
      }
LAB_0c92c25e:
      if (piVar12 != (int *)0x0) goto LAB_0c92c004;
      iVar5 = *piVar23;
      *piVar23 = 0;
      if (iVar5 == 0) {
        piVar23[1] = 0;
        iVar5 = 0;
      }
      else {
        FUN_0c688864(iVar5,piVar23[1] << 2);
        iVar5 = *piVar23;
        piVar23[1] = 0;
      }
      piVar25 = (int *)0x0;
    }
    iVar9 = (int)piVar20 << 2;
    unaff_r7[2] = iVar9;
  }
LAB_0c92b99e:
  piVar20 = *(int **)(iVar5 + iVar9);
  if (piVar20 == (int *)0x0) {
    iVar9 = piVar23[2];
    piVar23[2] = (int)unaff_r6;
    *unaff_r6 = iVar9;
    *(int **)(iVar5 + unaff_r7[2]) = piVar23 + 2;
    if (*unaff_r6 != 0) {
      piVar20 = *(int **)(*unaff_r6 + 4);
      if (((uint)piVar25 & (int)piVar25 - 1U) == 0) {
        piVar20 = (int *)((uint)piVar20 & (int)piVar25 - 1U);
      }
      else if (piVar25 <= piVar20) {
        piVar20 = (int *)((int)piVar20 - (int)piVar25 * ((uint)piVar20 / (uint)piVar25));
      }
      *(int **)(*piVar23 + (int)piVar20 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar20;
    *piVar20 = (int)unaff_r6;
  }
  piVar23[3] = piVar23[3] + 1;
LAB_0c92b9b2:
  if (unaff_r7[0xe] != 0) {
    FUN_0c92b5b4();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c92b5b4();
  }
  unaff_r8 = piVar23[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
LAB_0c92bbd4:
    pbVar30 = (byte *)unaff_r7[5] + 1;
    uVar15 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar13 = uVar15;
    pbVar27 = pbVar30;
    if (uVar15 < 4) goto LAB_0c92bbe8;
LAB_0c92b9ec:
    pbVar30 = pbVar27 + (uVar13 - 4 & 0xfffffffc) + 4;
    pbVar11 = pbVar27;
    uVar15 = uVar13;
    do {
      pbVar3 = pbVar11 + 4;
      uVar15 = FUN_0c92ba88 * uVar15 ^
               FUN_0c92ba88 *
               (FUN_0c92ba88 * *(int *)pbVar11 ^ (uint)(FUN_0c92ba88 * *(int *)pbVar11) >> 0x18);
      pbVar11 = pbVar3;
    } while (pbVar3 != pbVar30);
    uVar21 = uVar13 & 3;
    if ((uVar13 & 3) != 2) goto LAB_0c92ba24;
LAB_0c92bbf4:
    uVar15 = uVar15 ^ (uint)pbVar30[1] << 8;
  }
  else {
LAB_0c92b9de:
    uVar15 = *(uint *)(unaff_r7[5] + 4);
    pbVar30 = *(byte **)(unaff_r7[5] + 8);
    uVar13 = uVar15;
    pbVar27 = pbVar30;
    if (3 < uVar15) goto LAB_0c92b9ec;
LAB_0c92bbe8:
    uVar21 = uVar15;
    uVar13 = uVar15;
    pbVar27 = pbVar30;
    if (uVar15 == 2) goto LAB_0c92bbf4;
LAB_0c92ba24:
    if (uVar21 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar30[2] << 0x10 ^ (uint)pbVar30[1] << 8;
    }
    else if (uVar21 != 1) goto LAB_0c92ba38;
  }
  uVar15 = (*pbVar30 ^ uVar15) * FUN_0c92ba88;
LAB_0c92ba38:
  if (unaff_r8 != 0) {
    uVar21 = (uVar15 ^ uVar15 >> 0xd) * FUN_0c92ba88;
    uVar15 = unaff_r8 - 1;
    uVar21 = uVar21 ^ uVar21 >> 0xf;
    unaff_r7[5] = uVar15 & unaff_r8;
    if ((uVar15 & unaff_r8) == 0) {
      uVar26 = uVar21 & uVar15;
    }
    else {
      uVar26 = uVar21;
      if (unaff_r8 <= uVar21) {
        uVar26 = uVar21 - unaff_r8 * (uVar21 / unaff_r8);
      }
    }
    piVar25 = *(int **)(*piVar23 + uVar26 * 4);
    if (piVar25 != (int *)0x0) {
      for (piVar25 = (int *)*piVar25; piVar25 != (int *)0x0; piVar25 = (int *)*piVar25) {
        uVar14 = piVar25[1];
        if (uVar21 == uVar14) {
LAB_0c92ba9a:
          uVar14 = (uint)*(byte *)(piVar25 + 2);
          pbVar30 = (byte *)(piVar25 + 2);
          if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c92baa6;
LAB_0c92bc26:
          if (uVar13 == uVar14 >> 1) {
            if (uVar13 == 0) goto LAB_0c92bc52;
            pbVar3 = pbVar27 + -1;
            pbVar11 = pbVar30;
            while( true ) {
              pbVar11 = pbVar11 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar11 != *pbVar3) break;
              if (pbVar30 + ((uVar14 >> 1) - (int)pbVar11) == (byte *)0x0) goto LAB_0c92bc52;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (unaff_r8 <= uVar14) {
                uVar14 = uVar14 - unaff_r8 * (uVar14 / unaff_r8);
              }
              if (uVar26 != uVar14) {
                return;
              }
              piVar25 = (int *)*piVar25;
              if (piVar25 == (int *)0x0) {
                return;
              }
              uVar14 = piVar25[1];
            } while (uVar21 != uVar14);
            goto LAB_0c92ba9a;
          }
          do {
            if (uVar26 != (uVar14 & uVar15)) {
              return;
            }
            piVar25 = (int *)*piVar25;
            if (piVar25 == (int *)0x0) {
              return;
            }
            uVar14 = piVar25[1];
          } while (uVar14 != uVar21);
          uVar14 = (uint)*(byte *)(piVar25 + 2);
          pbVar30 = (byte *)(piVar25 + 2);
          if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c92bc26;
LAB_0c92baa6:
          if (*(uint *)(pbVar30 + 4) == uVar13) {
            uVar4 = *(undefined4 *)(pbVar30 + 8);
            unaff_r7[4] = (int)pbVar27;
            iVar5 = FUN_0c130b48(uVar4,pbVar27,uVar13);
            pbVar27 = (byte *)unaff_r7[4];
            if (iVar5 == 0) {
LAB_0c92bc52:
              piVar20 = *(int **)(unaff_r7[3] + 8);
              if (piVar20 == (int *)0x0) {
                return;
              }
              piVar25 = piVar25 + 6;
              do {
                piVar8 = *(int **)(pbVar30 + 0x10);
                piVar12 = piVar25;
                piVar23 = piVar25;
                if (piVar8 != (int *)0x0) {
                  iVar5 = piVar8[4];
                  do {
                    piVar12 = piVar8;
                    if (piVar20[2] < iVar5) {
                      piVar16 = (int *)*piVar8;
                      piVar23 = piVar8;
                    }
                    else {
                      if (piVar20[2] <= iVar5) {
                        if (*piVar23 != 0) goto LAB_0c92bd70;
                        break;
                      }
                      piVar16 = (int *)piVar8[1];
                      piVar23 = piVar8 + 1;
                    }
                    if (piVar16 == (int *)0x0) break;
                    iVar5 = piVar16[4];
                    piVar8 = piVar16;
                  } while( true );
                }
                piVar8 = (int *)FUN_0c689664(0x14);
                iVar5 = piVar20[2];
                *piVar8 = 0;
                piVar8[1] = 0;
                piVar8[4] = iVar5;
                piVar8[2] = (int)piVar12;
                *piVar23 = (int)piVar8;
                iVar5 = **(int **)(pbVar30 + 0xc);
                if (iVar5 != 0) {
                  *(int *)(pbVar30 + 0xc) = iVar5;
                  piVar8 = (int *)*piVar23;
                }
                piVar23 = *(int **)(pbVar30 + 0x10);
                bVar32 = piVar23 == piVar8;
                if (bVar32) {
                  iVar5 = 1;
                }
                uVar10 = (undefined1)iVar5;
                if (!bVar32) {
                  uVar10 = 0;
                }
                *(undefined1 *)(piVar8 + 3) = uVar10;
                if (!bVar32) {
                  do {
                    piVar12 = (int *)piVar8[2];
                    if ((char)piVar12[3] != '\0') break;
                    piVar17 = (int *)piVar12[2];
                    piVar16 = (int *)*piVar17;
                    if (piVar12 == piVar16) {
                      piVar16 = (int *)piVar17[1];
                      if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                        if ((int *)*piVar12 != piVar8) {
                          piVar23 = (int *)piVar12[1];
                          iVar5 = *piVar23;
                          piVar12[1] = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar12;
                            piVar17 = (int *)piVar12[2];
                          }
                          piVar23[2] = (int)piVar17;
                          piVar8 = (int *)*piVar17;
                          if (piVar12 == piVar8) {
                            *piVar17 = (int)piVar23;
                          }
                          if (piVar12 != piVar8) {
                            piVar17[1] = (int)piVar23;
                          }
                          *piVar23 = (int)piVar12;
                          piVar12[2] = (int)piVar23;
                          piVar17 = (int *)piVar23[2];
                          piVar12 = piVar23;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        iVar9 = *piVar17;
                        *(undefined1 *)(piVar17 + 3) = 0;
                        iVar5 = *(int *)(iVar9 + 4);
                        *piVar17 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar17;
                        }
                        piVar8 = (int *)piVar17[2];
                        *(int **)(iVar9 + 8) = piVar8;
                        piVar23 = (int *)*piVar8;
                        if (piVar23 == piVar17) {
                          *piVar8 = iVar9;
                        }
                        if (piVar23 != piVar17) {
                          piVar8[1] = iVar9;
                        }
                        *(int **)(iVar9 + 4) = piVar17;
                        piVar17[2] = iVar9;
                        break;
                      }
                    }
                    else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                      if ((int *)*piVar12 == piVar8) {
                        iVar5 = piVar8[1];
                        *piVar12 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar12;
                          piVar17 = (int *)piVar12[2];
                        }
                        piVar8[2] = (int)piVar17;
                        piVar23 = (int *)*piVar17;
                        if (piVar12 == piVar23) {
                          *piVar17 = (int)piVar8;
                        }
                        if (piVar12 != piVar23) {
                          piVar17[1] = (int)piVar8;
                        }
                        piVar8[1] = (int)piVar12;
                        piVar12[2] = (int)piVar8;
                        piVar17 = (int *)piVar8[2];
                        piVar12 = piVar8;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      piVar23 = (int *)piVar17[1];
                      *(undefined1 *)(piVar17 + 3) = 0;
                      iVar5 = *piVar23;
                      piVar17[1] = iVar5;
                      if (iVar5 != 0) {
                        *(int **)(iVar5 + 8) = piVar17;
                      }
                      puVar7 = (undefined4 *)piVar17[2];
                      piVar23[2] = (int)puVar7;
                      piVar8 = (int *)*puVar7;
                      if (piVar8 == piVar17) {
                        *puVar7 = piVar23;
                      }
                      if (piVar8 != piVar17) {
                        puVar7[1] = piVar23;
                      }
                      *piVar23 = (int)piVar17;
                      piVar17[2] = (int)piVar23;
                      *(int *)(pbVar30 + 0x14) = *(int *)(pbVar30 + 0x14) + 1;
                      goto LAB_0c92bd70;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    *(bool *)(piVar17 + 3) = piVar23 == piVar17;
                    *(undefined1 *)(piVar16 + 3) = 1;
                    piVar8 = piVar17;
                  } while (piVar23 != piVar17);
                }
                *(int *)(pbVar30 + 0x14) = *(int *)(pbVar30 + 0x14) + 1;
LAB_0c92bd70:
                piVar20 = (int *)*piVar20;
                if (piVar20 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  return;
LAB_0c92d108:
  FUN_0c688864(piVar25,0x24);
  piVar25 = piVar20;
  do {
    if (piVar25 == (int *)0x0) {
LAB_0c92d138:
      if (iVar9 != 0) {
        FUN_0c688864(iVar9,uVar15 << 2);
      }
      return;
    }
    piVar20 = (int *)*piVar25;
    puVar2 = puStack_98;
    if (-1 < (int)((uint)*(byte *)(piVar25 + 5) << 0x1f)) goto LAB_0c92d108;
LAB_0c92d120:
    puStack_98 = puVar2;
    FUN_0c688864(piVar25[7],piVar25[5] & 0xfffffffe);
    FUN_0c688864(piVar25,0x24);
    piVar25 = piVar20;
  } while( true );
}


