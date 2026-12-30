// FUN_0c92bb90 @ 0xc92bb90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c92bb90(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined1 uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  uint unaff_r4;
  int *piVar21;
  int *piVar22;
  undefined4 *puVar23;
  int unaff_r5;
  int *piVar24;
  int *unaff_r6;
  undefined4 *puVar25;
  int *unaff_r7;
  uint unaff_r8;
  uint uVar26;
  int iVar27;
  byte *unaff_r9;
  uint uVar28;
  int iVar29;
  uint unaff_r10;
  uint unaff_r11;
  byte *pbVar30;
  undefined4 uVar31;
  char cVar32;
  bool bVar33;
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
  
  do {
    uVar14 = unaff_r6[1];
    if (unaff_r4 == uVar14) {
      uVar14 = (uint)*(byte *)(unaff_r6 + 2);
      pbVar30 = (byte *)(unaff_r6 + 2);
      param_3 = (byte *)(uVar14 << 0x1f);
      if ((int)param_3 < 0) goto LAB_0c92bb60;
      do {
        if (unaff_r9 == (byte *)(uVar14 >> 1)) {
          if (unaff_r9 == (byte *)0x0) {
LAB_0c92bbca:
            piVar24 = (int *)unaff_r7[1];
            if (unaff_r7[2] == 0) goto LAB_0c92bbd4;
            goto LAB_0c92b9de;
          }
          pbVar6 = (byte *)(unaff_r5 + -1);
          pbVar19 = pbVar30;
          while( true ) {
            pbVar19 = pbVar19 + 1;
            pbVar6 = pbVar6 + 1;
            param_3 = (byte *)(uint)*pbVar6;
            if ((byte *)(uint)*pbVar19 != param_3) break;
            if (pbVar30 + ((uVar14 >> 1) - (int)pbVar19) == (byte *)0x0) goto LAB_0c92bbca;
          }
        }
        while( true ) {
          unaff_r6 = (int *)*unaff_r6;
          if (unaff_r6 == (int *)0x0) goto LAB_0c92b7d8;
          uVar14 = unaff_r6[1];
          if (unaff_r4 != uVar14) {
            param_3 = (byte *)unaff_r7[4];
            if (param_3 == (byte *)0x0) goto LAB_0c92bb82;
            do {
              if (unaff_r8 <= uVar14) {
                param_3 = (byte *)(uVar14 / unaff_r8);
                uVar14 = uVar14 - unaff_r8 * (int)param_3;
              }
              if ((unaff_r10 != uVar14) || (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0))
              goto LAB_0c92b7d8;
              uVar14 = unaff_r6[1];
            } while (unaff_r4 != uVar14);
          }
          uVar14 = (uint)*(byte *)(unaff_r6 + 2);
          pbVar30 = (byte *)(unaff_r6 + 2);
          param_3 = (byte *)(uVar14 << 0x1f);
          if (-1 < (int)param_3) break;
LAB_0c92bb60:
          if ((*(byte **)(pbVar30 + 4) == unaff_r9) &&
             (param_3 = unaff_r9, iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar30 + 8)), iVar4 == 0))
          goto LAB_0c92bbca;
        }
      } while( true );
    }
LAB_0c92bb82:
  } while ((unaff_r10 == (unaff_r11 & uVar14)) &&
          (unaff_r6 = (int *)*unaff_r6, unaff_r6 != (int *)0x0));
LAB_0c92b7d8:
  piVar24 = (int *)unaff_r7[1];
  piVar22 = unaff_r7 + 8;
  unaff_r7[7] = (int)piVar22;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  piVar9 = piVar22;
  if (unaff_r7[2] != 0) {
    uVar14 = *(uint *)(unaff_r7[5] + 4);
    uVar3 = *(undefined4 *)(unaff_r7[5] + 8);
    if (uVar14 < 0xb) {
      *(char *)(unaff_r7 + 10) = (char)(uVar14 << 1);
      iVar4 = (int)unaff_r7 + 0x29;
LAB_0c92be72:
      func_0x0ca00680(iVar4,uVar3,uVar14 + 1);
      goto LAB_0c92b7f8;
    }
    if (uVar14 < 0xfffffff0) {
      uVar28 = uVar14 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar28);
      unaff_r7[10] = uVar28 | 1;
      unaff_r7[0xb] = uVar14;
      unaff_r7[0xc] = iVar4;
      piVar9 = (int *)unaff_r7[7];
      goto LAB_0c92be72;
    }
LAB_0c92c31c:
    uVar37 = heapcheck();
    pbVar30 = (byte *)uVar37;
    piStack_1c = unaff_r6;
    piStack_20 = piVar24;
    piStack_24 = piVar22;
    bVar1 = *pbVar30;
    uVar14 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar28 = (uint)(bVar1 >> 1);
      pbVar30 = pbVar30 + 1;
    }
    else {
      uVar28 = *(uint *)(pbVar30 + 4);
      pbVar30 = *(byte **)(pbVar30 + 8);
    }
    uVar20 = uVar28;
    uVar26 = uVar28;
    pbVar19 = pbVar30;
    if (3 < uVar28) {
      do {
        pbVar6 = pbVar19 + 4;
        uVar20 = uVar20 * 0x5bd1e995 ^
                 (*(int *)pbVar19 * 0x5bd1e995 ^ (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar19 = pbVar6;
      } while (pbVar6 != pbVar30 + (uVar28 - 4 & 0xfffffffc) + 4);
      uVar26 = uVar28 & 3;
      pbVar19 = pbVar30 + (uVar28 - 4 & 0xfffffffc) + 4;
    }
    if (uVar26 == 2) {
LAB_0c92c696:
      uVar20 = uVar20 ^ (uint)pbVar19[1] << 8;
LAB_0c92c69c:
      uVar26 = *(uint *)(param_3 + 4);
      uVar20 = (*pbVar19 ^ uVar20) * 0x5bd1e995;
    }
    else {
      if (uVar26 == 3) {
        uVar20 = uVar20 ^ (uint)pbVar19[2] << 0x10;
        goto LAB_0c92c696;
      }
      if (uVar26 == 1) goto LAB_0c92c69c;
      uVar26 = *(uint *)(param_3 + 4);
    }
    if (uVar26 != 0) {
      uVar20 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
      uVar13 = uVar26 - 1;
      pbStack_58 = (byte *)(uVar26 & uVar13);
      uVar20 = uVar20 ^ uVar20 >> 0xf;
      if (pbStack_58 == (byte *)0x0) {
        uVar17 = uVar20 & uVar13;
      }
      else {
        uVar17 = uVar20;
        if (uVar26 <= uVar20) {
          uVar17 = uVar20 - uVar26 * (uVar20 / uVar26);
        }
      }
      puVar7 = *(undefined4 **)(*(int *)param_3 + uVar17 * 4);
      if (puVar7 != (undefined4 *)0x0) {
        for (pbVar19 = (byte *)*puVar7; pbVar19 != (byte *)0x0; pbVar19 = *(byte **)pbVar19) {
          iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
          puStack_54 = (uint *)uVar37;
          uVar18 = *(uint *)(pbVar19 + 4);
          pbStack_64 = param_3;
          uStack_60 = uVar14;
          if (uVar20 == uVar18) {
LAB_0c92c71a:
            uVar14 = (uint)pbVar19[8];
            pbVar6 = pbVar19 + 8;
            if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c92c724;
LAB_0c92c764:
            if (uVar28 == uVar14 >> 1) {
              if (uVar28 != 0) {
                pbVar5 = pbVar30 + -1;
                pbVar8 = pbVar6;
                while( true ) {
                  pbVar8 = pbVar8 + 1;
                  pbVar5 = pbVar5 + 1;
                  if (*pbVar8 != *pbVar5) break;
                  if (pbVar6 + ((uVar14 >> 1) - (int)pbVar8) == (byte *)0x0) goto LAB_0c92c78e;
                }
                goto LAB_0c92c73a;
              }
              goto LAB_0c92c78e;
            }
          }
          else {
            if (pbStack_58 != (byte *)0x0) {
              do {
                if (uVar26 <= uVar18) {
                  uVar18 = uVar18 - uVar26 * (uVar18 / uVar26);
                }
                if ((uVar17 != uVar18) || (pbVar19 = *(byte **)pbVar19, pbVar19 == (byte *)0x0))
                goto LAB_0c92c39c;
                uVar18 = *(uint *)(pbVar19 + 4);
              } while (uVar20 != uVar18);
              goto LAB_0c92c71a;
            }
            do {
              if ((uVar17 != (uVar13 & uVar18)) ||
                 (pbVar19 = *(byte **)pbVar19, pbVar19 == (byte *)0x0)) goto LAB_0c92c39c;
              uVar18 = *(uint *)(pbVar19 + 4);
            } while (uVar20 != uVar18);
            uVar14 = (uint)pbVar19[8];
            pbVar6 = pbVar19 + 8;
            if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c92c764;
LAB_0c92c724:
            if (*(uint *)(pbVar6 + 4) == uVar28) {
              iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar6 + 8),pbVar30,uVar28);
              uVar37 = CONCAT44(iStack_5c,puStack_54);
              if (iVar4 == 0) {
LAB_0c92c78e:
                param_3 = pbStack_64;
                if (uStack_60 == 0) goto LAB_0c92c798;
                goto LAB_0c92c5a2;
              }
            }
          }
LAB_0c92c73a:
          uVar14 = uStack_60;
          param_3 = pbStack_64;
        }
      }
    }
LAB_0c92c39c:
    iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
    puStack_54 = (uint *)uVar37;
    piVar24 = &iStack_48;
    iStack_48 = 0;
    iStack_44 = 0;
    piStack_4c = piVar24;
    if (uVar14 == 0) {
      uStack_40 = *puStack_54;
      piStack_3c = (int *)puStack_54[1];
      pbStack_38 = (byte *)puStack_54[2];
      piVar22 = piVar24;
    }
    else {
      piVar9 = (int *)puStack_54[1];
      uVar14 = puStack_54[2];
      if (piVar9 < (int *)0xb) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)piVar9 << 1));
        pbVar30 = (byte *)((int)&uStack_40 + 1);
      }
      else {
        if ((int *)0xffffffef < piVar9) goto LAB_0c92cee0;
        pbVar30 = (byte *)FUN_0c689664((uint)(piVar9 + 4) & 0xfffffff0);
        uVar37 = CONCAT44(iStack_5c,puStack_54);
        uStack_40 = (uint)(piVar9 + 4) & 0xfffffff0 | 1;
        piStack_3c = piVar9;
        pbStack_38 = pbVar30;
      }
      piVar22 = piStack_4c;
      iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
      puStack_54 = (uint *)uVar37;
      func_0x0ca00680(pbVar30,uVar14,(int)piVar9 + 1);
      uVar37 = CONCAT44(iStack_5c,puStack_54);
    }
    piStack_34 = piVar22;
    iStack_30 = iStack_48;
    iStack_2c = iStack_44;
    if (iStack_44 == 0) {
      piStack_34 = &iStack_30;
    }
    else {
      *(int **)(iStack_48 + 8) = &iStack_30;
      iStack_48 = 0;
      iStack_44 = 0;
      piStack_4c = piVar24;
    }
    piStack_68 = &iStack_30;
    bVar33 = (uStack_40 & 1) == 0;
    bVar1 = (byte)uStack_40;
    if (bVar33) {
      bVar1 = (byte)uStack_40 >> 1;
    }
    piVar22 = piStack_3c;
    pbVar30 = pbStack_38;
    if (bVar33) {
      piVar22 = (int *)(uint)bVar1;
      pbVar30 = (byte *)((int)&uStack_40 + 1);
    }
    piVar24 = piVar22;
    piVar21 = piVar22;
    pbVar19 = pbVar30;
    if ((int *)0x3 < piVar22) {
      do {
        pbVar6 = pbVar19 + 4;
        piVar21 = (int *)((*(int *)pbVar19 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                         (int)piVar21 * 0x5bd1e995);
        pbVar19 = pbVar6;
      } while (pbVar6 != pbVar30 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
      piVar24 = (int *)((uint)piVar22 & 3);
      pbVar19 = pbVar30 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
    }
    if (piVar24 == (int *)0x2) {
LAB_0c92ca48:
      piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar19[1] << 8);
LAB_0c92c43c:
      piVar21 = (int *)(((uint)*pbVar19 ^ (uint)piVar21) * 0x5bd1e995);
    }
    else {
      if (piVar24 == (int *)0x3) {
        piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar19[2] << 0x10);
        goto LAB_0c92ca48;
      }
      if (piVar24 == (int *)0x1) goto LAB_0c92c43c;
    }
    piVar9 = *(int **)(param_3 + 4);
    uVar14 = ((uint)piVar21 ^ (uint)piVar21 >> 0xd) * 0x5bd1e995;
    piVar24 = (int *)(uVar14 ^ uVar14 >> 0xf);
    if (piVar9 == (int *)0x0) {
      uStack_60 = 0;
    }
    else {
      uVar14 = (int)piVar9 - 1;
      pbStack_64 = (byte *)((uint)piVar9 & uVar14);
      if (pbStack_64 == (byte *)0x0) {
        piVar21 = (int *)((uint)piVar24 & uVar14);
      }
      else {
        piVar21 = piVar24;
        if (piVar9 <= piVar24) {
          piVar21 = (int *)((int)piVar24 - (int)piVar9 * ((uint)piVar24 / (uint)piVar9));
        }
      }
      uStack_60 = (int)piVar21 << 2;
      piVar10 = *(int **)(*(int *)param_3 + (int)piVar21 * 4);
      if (piVar10 != (int *)0x0) {
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
          puStack_54 = (uint *)uVar37;
          piVar15 = (int *)piVar10[1];
          pbStack_58 = param_3;
          if (piVar24 == piVar15) {
LAB_0c92c4b2:
            uVar28 = (uint)*(byte *)(piVar10 + 2);
            pbVar19 = (byte *)(piVar10 + 2);
            if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c92c4be;
LAB_0c92c9c8:
            if (piVar22 == (int *)(uVar28 >> 1)) {
              if (piVar22 == (int *)0x0) goto LAB_0c92c576;
              pbVar8 = pbVar30 + -1;
              pbVar6 = pbVar19;
              while( true ) {
                pbVar6 = pbVar6 + 1;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                if (pbVar19 + ((uVar28 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c92c576;
              }
            }
          }
          else {
            if (pbStack_64 != (byte *)0x0) {
              do {
                if (piVar9 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar9 * ((uint)piVar15 / (uint)piVar9));
                }
                if ((piVar21 != piVar15) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                goto LAB_0c92c4e0;
                piVar15 = (int *)piVar10[1];
              } while (piVar24 != piVar15);
              goto LAB_0c92c4b2;
            }
            do {
              if ((piVar21 != (int *)((uint)piVar15 & uVar14)) ||
                 (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c92c4e0;
              piVar15 = (int *)piVar10[1];
            } while (piVar24 != piVar15);
            uVar28 = (uint)*(byte *)(piVar10 + 2);
            pbVar19 = (byte *)(piVar10 + 2);
            if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c92c9c8;
LAB_0c92c4be:
            if (*(int **)(pbVar19 + 4) == piVar22) {
              iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar19 + 8),pbVar30,piVar22);
              uVar37 = CONCAT44(iStack_5c,puStack_54);
              param_3 = pbStack_58;
              if (iVar4 == 0) goto LAB_0c92c576;
            }
          }
          param_3 = pbStack_58;
        }
      }
    }
LAB_0c92c4e0:
    iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
    puStack_54 = (uint *)uVar37;
    pbVar19 = (byte *)FUN_0c689664(0x20);
    uVar14 = uStack_40;
    if ((uint *)(pbVar19 + 8) != (uint *)0x0) {
      *(int **)(pbVar19 + 0x14) = piStack_34;
      *(int *)(pbVar19 + 0x18) = iStack_30;
      *(int *)(pbVar19 + 0x1c) = iStack_2c;
      uStack_40 = 0;
      *(uint *)(pbVar19 + 8) = uVar14;
      *(int **)(pbVar19 + 0xc) = piStack_3c;
      *(byte **)(pbVar19 + 0x10) = pbStack_38;
      piStack_3c = (int *)0x0;
      pbStack_38 = (byte *)0x0;
      if (iStack_2c == 0) {
        *(byte **)(pbVar19 + 0x14) = pbVar19 + 0x18;
      }
      else {
        *(byte **)(iStack_30 + 8) = pbVar19 + 0x18;
        piStack_34 = piStack_68;
        iStack_2c = 0;
        iStack_30 = 0;
      }
    }
    fVar34 = *(float *)(param_3 + 0x10);
    fVar36 = (float)(*(int *)(param_3 + 0xc) + 1);
    fVar35 = (float)piVar9 * fVar34;
    *(int **)(pbVar19 + 4) = piVar24;
    pbVar19[0] = 0;
    pbVar19[1] = 0;
    pbVar19[2] = 0;
    pbVar19[3] = 0;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
      if (piVar9 == (int *)0x0) {
        piVar22 = (int *)0x1;
        goto LAB_0c92ca60;
      }
      iVar4 = *(int *)param_3;
    }
    else {
      piVar22 = (int *)((int)piVar9 * 2);
      if (piVar9 < (int *)0x3) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
      else if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
LAB_0c92ca60:
      fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
      piVar21 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar21 < piVar22) {
        piVar21 = piVar22;
      }
      if (piVar21 == (int *)0x1) {
        piVar9 = *(int **)(param_3 + 4);
        if ((int *)0x1 < piVar9) {
          piVar21 = (int *)0x2;
          goto LAB_0c92cb90;
        }
        puVar7 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar7;
        if (iVar4 != 0) {
          piVar21 = (int *)0x2;
LAB_0c92caa8:
          FUN_0c688864(iVar4,*(int *)(param_3 + 4) << 2);
          puVar7 = *(undefined4 **)param_3;
          goto LAB_0c92cab2;
        }
        piVar21 = (int *)0x2;
        *puVar7 = 0;
        param_3[4] = 2;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
LAB_0c92cac4:
        iVar4 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar7 + iVar4) = 0;
          iVar4 = iVar4 + 4;
          if ((int)piVar21 * 4 == iVar4) break;
          puVar7 = *(undefined4 **)param_3;
        }
        piVar9 = *(int **)(param_3 + 8);
        if (piVar9 != (int *)0x0) {
          uVar14 = (int)piVar21 - 1;
          piVar22 = (int *)piVar9[1];
          if ((uVar14 & (uint)piVar21) == 0) goto LAB_0c92cda4;
          if (piVar21 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar21 * ((uint)piVar22 / (uint)piVar21));
          }
          *(byte **)(*(int *)param_3 + (int)piVar22 * 4) = param_3 + 8;
          for (piVar10 = (int *)*piVar9; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            piVar15 = (int *)piVar10[1];
            if (piVar21 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar21 * ((uint)piVar15 / (uint)piVar21));
            }
            if (piVar15 != piVar22) {
              if (*(int *)(*(int *)param_3 + (int)piVar15 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)piVar15 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar10;
                *piVar10 = **(int **)(*(int *)param_3 + (int)piVar15 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)piVar15 * 4) = piVar10;
                piVar15 = piVar22;
                piVar10 = piVar9;
              }
            }
            piVar9 = piVar10;
            piVar22 = piVar15;
          }
        }
LAB_0c92cb56:
        piVar9 = *(int **)(param_3 + 4);
LAB_0c92cb5a:
        iVar4 = *(int *)param_3;
        if (((int)piVar9 - 1U & (uint)piVar9) == 0) {
          piVar24 = (int *)((uint)piVar24 & (int)piVar9 - 1U);
        }
        else if (piVar9 <= piVar24) {
          uStack_60 = ((int)piVar24 - (int)piVar9 * ((uint)piVar24 / (uint)piVar9)) * 4;
          goto LAB_0c92c562;
        }
      }
      else {
        if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
          piVar21 = (int *)FUN_0c14b6ec(piVar21);
        }
        uVar37 = CONCAT44(iStack_5c,puStack_54);
        piVar9 = *(int **)(param_3 + 4);
        if (piVar9 < piVar21) {
          if ((int *)0x3fffffff < piVar21) goto LAB_0c92cee0;
          puVar7 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
          iVar4 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar7;
          if (iVar4 != 0) goto LAB_0c92caa8;
LAB_0c92cab2:
          uVar14 = 0;
          *(int **)(param_3 + 4) = piVar21;
          *puVar7 = 0;
          if (piVar21 != (int *)0x1) {
            puVar7 = *(undefined4 **)param_3;
            goto LAB_0c92cac4;
          }
          piVar9 = *(int **)(param_3 + 8);
          if (piVar9 != (int *)0x0) {
            piVar22 = (int *)piVar9[1];
LAB_0c92cda4:
            *(byte **)(*(int *)param_3 + ((uint)piVar22 & uVar14) * 4) = param_3 + 8;
            uVar28 = (uint)piVar22 & uVar14;
            piVar22 = (int *)*piVar9;
            while (piVar21 = piVar22, piVar21 != (int *)0x0) {
              uVar20 = piVar21[1] & uVar14;
              if (uVar20 != uVar28) {
                if (*(int *)(*(int *)param_3 + uVar20 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar20 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar21;
                  *piVar21 = **(undefined4 **)(*(int *)param_3 + uVar20 * 4);
                  **(int **)(*(int *)param_3 + uVar20 * 4) = (int)piVar21;
                  uVar20 = uVar28;
                  piVar21 = piVar9;
                }
              }
              uVar28 = uVar20;
              piVar9 = piVar21;
              piVar22 = (int *)*piVar21;
            }
          }
          goto LAB_0c92cb56;
        }
LAB_0c92cb90:
        if (piVar9 <= piVar21) goto LAB_0c92cb5a;
        fVar34 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20
                                   ,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (((int *)0x2 < piVar9) && (((int)piVar9 - 1U & (uint)piVar9) == 0)) {
          if ((int *)0x1 < piVar22) {
            piVar22 = (int *)(1 << (0x20U - LZCOUNT((int)piVar22 + -1) & 0xff));
            if (piVar21 < piVar22) goto LAB_0c92cbc4;
            goto LAB_0c92cbc8;
          }
          if (piVar22 <= piVar21) goto LAB_0c92ce22;
          piVar21 = (int *)0x1;
LAB_0c92cbd0:
          puVar7 = (undefined4 *)FUN_0c689664((int)piVar21 * 4);
          iVar4 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar7;
          if (iVar4 == 0) {
            *(int **)(param_3 + 4) = piVar21;
          }
          else {
            FUN_0c688864(iVar4,*(int *)(param_3 + 4) << 2);
            puVar7 = *(undefined4 **)param_3;
            *(int **)(param_3 + 4) = piVar21;
          }
          *puVar7 = 0;
          if (piVar21 == (int *)0x1) {
            piVar9 = *(int **)(param_3 + 8);
            if (piVar9 != (int *)0x0) {
              uVar14 = 0;
              piVar22 = (int *)piVar9[1];
LAB_0c92ce70:
              *(byte **)(*(int *)param_3 + ((uint)piVar22 & uVar14) * 4) = param_3 + 8;
              uVar28 = (uint)piVar22 & uVar14;
              piVar22 = (int *)*piVar9;
              while (piVar21 = piVar22, piVar21 != (int *)0x0) {
                uVar20 = piVar21[1] & uVar14;
                if (uVar20 != uVar28) {
                  if (*(int *)(*(int *)param_3 + uVar20 * 4) == 0) {
                    *(int **)(*(int *)param_3 + uVar20 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar21;
                    *piVar21 = **(undefined4 **)(*(int *)param_3 + uVar20 * 4);
                    **(int **)(*(int *)param_3 + uVar20 * 4) = (int)piVar21;
                    uVar20 = uVar28;
                    piVar21 = piVar9;
                  }
                }
                uVar28 = uVar20;
                piVar9 = piVar21;
                piVar22 = (int *)*piVar21;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*(int *)param_3 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)piVar21 * 4 != iVar4);
            piVar9 = *(int **)(param_3 + 8);
            if (piVar9 != (int *)0x0) {
              uVar14 = (int)piVar21 - 1;
              piVar22 = (int *)piVar9[1];
              if ((uVar14 & (uint)piVar21) == 0) goto LAB_0c92ce70;
              if (piVar21 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar21 * ((uint)piVar22 / (uint)piVar21));
              }
              *(byte **)(*(int *)param_3 + (int)piVar22 * 4) = param_3 + 8;
              for (piVar10 = (int *)*piVar9; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
                piVar15 = (int *)piVar10[1];
                if (piVar21 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar21 * ((uint)piVar15 / (uint)piVar21));
                }
                if (piVar15 != piVar22) {
                  if (*(int *)(*(int *)param_3 + (int)piVar15 * 4) == 0) {
                    *(int **)(*(int *)param_3 + (int)piVar15 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar10;
                    *piVar10 = **(int **)(*(int *)param_3 + (int)piVar15 * 4);
                    **(undefined4 **)(*(int *)param_3 + (int)piVar15 * 4) = piVar10;
                    piVar15 = piVar22;
                    piVar10 = piVar9;
                  }
                }
                piVar9 = piVar10;
                piVar22 = piVar15;
              }
            }
          }
          goto LAB_0c92cb56;
        }
        piVar22 = (int *)FUN_0c14b6ec();
        if (piVar21 < piVar22) {
LAB_0c92cbc4:
          piVar21 = piVar22;
          if (piVar9 <= piVar22) goto LAB_0c92cb56;
LAB_0c92cbc8:
          uVar37 = CONCAT44(iStack_5c,puStack_54);
          if ((int *)0x3fffffff < piVar21) {
LAB_0c92cee0:
            iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
            puStack_54 = (uint *)uVar37;
            uVar3 = 0xc92cee5;
            heapcheck();
            iVar4 = iRam2013d7c8;
            piStack_80 = piVar24;
            pbStack_7c = param_3;
            pbStack_78 = pbVar19;
            puStack_74 = (undefined1 *)&piStack_68;
            piStack_70 = piVar9;
            uStack_6c = uVar3;
            if (iRam2013d7c8 != 0) {
              iVar11 = 0;
              do {
                *(undefined4 *)(iRam2013d7c4 + iVar11 * 4) = 0;
                piVar24 = piRam2013d7cc;
                iVar11 = iVar11 + 1;
              } while (iVar4 != iVar11);
              piRam2013d7cc = (int *)0x0;
              uRam2013d7d0 = 0;
              puStack_74 = (undefined1 *)&piStack_68;
              if (piVar24 != (int *)0x0) {
                bVar1 = *(byte *)(piVar24 + 5);
                piVar9 = (int *)*piVar24;
                puStack_74 = (undefined1 *)&piStack_68;
                while( true ) {
                  piVar22 = piVar9;
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
                    FUN_0c688864(piVar24,0x24);
                  }
                  else {
                    FUN_0c688864(piVar24,0x24);
                  }
                  if (piVar22 == (int *)0x0) break;
                  bVar1 = *(byte *)(piVar22 + 5);
                  piVar9 = (int *)*piVar22;
                  piVar24 = piVar22;
                }
              }
            }
            iVar4 = iRam2013d7b4;
            if (iRam2013d7b4 != 0) {
              iVar11 = 0;
              do {
                *(undefined4 *)(iRam2013d7b0 + iVar11 * 4) = 0;
                piVar24 = piRam2013d7b8;
                iVar11 = iVar11 + 1;
              } while (iVar4 != iVar11);
              piRam2013d7b8 = (int *)0x0;
              uRam2013d7bc = 0;
              if (piVar24 != (int *)0x0) {
                bVar1 = *(byte *)(piVar24 + 5);
                piVar9 = (int *)*piVar24;
                while( true ) {
                  piVar22 = piVar9;
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
                    iVar4 = FUN_0c688864(piVar24,0x24);
                  }
                  else {
                    iVar4 = FUN_0c688864(piVar24,0x24);
                  }
                  if (piVar22 == (int *)0x0) break;
                  bVar1 = *(byte *)(piVar22 + 5);
                  piVar9 = (int *)*piVar22;
                  piVar24 = piVar22;
                }
              }
            }
            if ((int)(uRam2013d7a4 << 0x1f) < 0) goto LAB_0c92cff0;
            uStack_8c = uRam2013d7a4;
            puStack_88 = puRam2013d7a8;
            iStack_84 = iRam2013d7ac;
            while( true ) {
              puVar7 = &uStack_8c;
              uVar3 = FUN_0c8cb898();
              iVar4 = FUN_0c92b75c(puVar7,0x2013d7b0,uVar3);
              if ((int)(uStack_8c << 0x1f) < 0) {
                iVar4 = FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
              }
              iVar11 = iRam2013d7ac;
              puVar25 = puRam2013d7a8;
              if (-1 < (int)(uRam2013d7a4 << 0x1f)) {
                uStack_8c = uRam2013d7a4;
                puStack_88 = puRam2013d7a8;
                iStack_84 = iRam2013d7ac;
                goto LAB_0c92cfd4;
              }
              if (puRam2013d7a8 < (undefined4 *)0xb) {
                uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013d7a8 << 1));
                iVar4 = (int)&uStack_8c + 1;
                goto LAB_0c92d05c;
              }
              if (puRam2013d7a8 < (undefined4 *)0xfffffff0) break;
              do {
                iVar27 = iRam2013d7ac;
                cVar32 = SCARRY4((int)puRam2013d7a8,0x11);
                uVar31 = 0xc92d089;
                uVar37 = heapcheck(iVar4);
                iStack_a8 = iRam0000001f;
                piVar24 = piRam0000001b;
                uVar14 = uRam00000017;
                iVar11 = iRam00000013;
                uVar3 = (undefined4)((ulonglong)uVar37 >> 0x20);
                iVar29 = (int)uVar37;
                iVar4 = iVar29;
                if (cVar32 == '\0') goto LAB_0c92d016;
                iVar4 = 0x13;
                if (cVar32 != '\0') {
                  if (cVar32 == '\0') goto LAB_0c92cfdc;
                  uStack_a0 = 0x2013d7a4;
                  uStack_a4 = uRam00000023;
                  uRam00000023 = 0x3f800000;
                  iRam00000013 = 0;
                  iRam0000001f = 0;
                  uRam00000017 = 0;
                  piStack_ac = piRam0000001b;
                  piRam0000001b = (int *)0x0;
                  if (iStack_a8 != 0) {
                    uVar28 = piVar24[1];
                    if ((uVar14 & uVar14 - 1) == 0) {
                      uVar28 = uVar28 & uVar14 - 1;
                    }
                    else if (uVar14 <= uVar28) {
                      uVar28 = uVar28 - uVar14 * (uVar28 / uVar14);
                    }
                    *(int ***)(iVar11 + uVar28 * 4) = &piStack_ac;
                    if (iRam0000001f != 0) {
                      uVar28 = *(uint *)((int)piRam0000001b + 4);
                      if ((uRam00000017 & uRam00000017 - 1) == 0) {
                        uVar28 = uVar28 & uRam00000017 - 1;
                      }
                      else if (uRam00000017 <= uVar28) {
                        uVar28 = uVar28 - uRam00000017 * (uVar28 / uRam00000017);
                      }
                      *(undefined4 *)(iRam00000013 + uVar28 * 4) = 0x1b;
                    }
                  }
                  puStack_9c = puVar7;
                  puStack_98 = auStack_90;
                  uStack_94 = uVar31;
                  if (piVar24 == (int *)0x0) goto LAB_0c92d138;
                  piVar9 = (int *)*piVar24;
                  puStack_98 = auStack_90;
                  puVar2 = auStack_90;
                  if ((int)((uint)*(byte *)(piVar24 + 5) << 0x1f) < 0) goto LAB_0c92d120;
                  goto LAB_0c92d108;
                }
LAB_0c92cff0:
                iVar27 = iRam2013d7ac;
                puVar7 = puRam2013d7a8;
                if (puRam2013d7a8 < (undefined4 *)0xb) {
                  uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013d7a8 << 1));
                  iVar29 = (int)&uStack_8c + 1;
                  iVar4 = iStack_84;
                  goto LAB_0c92d016;
                }
              } while ((undefined4 *)0xffffffef < puRam2013d7a8);
              puVar25 = puRam2013d7a8 + 4;
              iVar29 = FUN_0c689664((uint)puVar25 & 0xfffffff0);
              uStack_8c = (uint)puVar25 & 0xfffffff0 | 1;
              puStack_88 = puVar7;
              iVar4 = iVar29;
LAB_0c92d016:
              iStack_84 = iVar4;
              func_0x0ca00680(iVar29,iVar27,(int)puVar7 + 1);
            }
            puVar23 = puRam2013d7a8 + 4;
            iVar4 = FUN_0c689664((uint)puVar23 & 0xfffffff0);
            uStack_8c = (uint)puVar23 & 0xfffffff0 | 1;
            puStack_88 = puVar25;
            iStack_84 = iVar4;
LAB_0c92d05c:
            func_0x0ca00680(iVar4,iVar11,(int)puVar25 + 1);
LAB_0c92cfd4:
            FUN_0c8cb898();
            uVar3 = 0x2013d7c4;
LAB_0c92cfdc:
            FUN_0c92c320(puVar7,uVar3);
            if (-1 < (int)(uStack_8c << 0x1f)) {
              return;
            }
            FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
            return;
          }
          goto LAB_0c92cbd0;
        }
LAB_0c92ce22:
        if (piVar21 != (int *)0x0) goto LAB_0c92cbc8;
        param_3[0] = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        param_3[3] = 0;
        if (*(int *)param_3 == 0) {
          param_3[4] = 0;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
          iVar4 = 0;
        }
        else {
          FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
          iVar4 = *(int *)param_3;
          param_3[4] = 0;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
        }
        piVar9 = (int *)0x0;
      }
      uStack_60 = (int)piVar24 << 2;
    }
LAB_0c92c562:
    uVar37 = CONCAT44(iStack_5c,puStack_54);
    puVar7 = *(undefined4 **)(iVar4 + uStack_60);
    if (puVar7 == (undefined4 *)0x0) {
      uVar3 = *(undefined4 *)(param_3 + 8);
      *(byte **)(param_3 + 8) = pbVar19;
      *(undefined4 *)pbVar19 = uVar3;
      *(byte **)(iVar4 + uStack_60) = param_3 + 8;
      if (*(int *)pbVar19 != 0) {
        piVar24 = *(int **)(*(int *)pbVar19 + 4);
        if (((uint)piVar9 & (int)piVar9 - 1U) == 0) {
          piVar24 = (int *)((uint)piVar24 & (int)piVar9 - 1U);
        }
        else if (piVar9 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar9 * ((uint)piVar24 / (uint)piVar9));
        }
        *(byte **)(*(int *)param_3 + (int)piVar24 * 4) = pbVar19;
      }
    }
    else {
      *(undefined4 *)pbVar19 = *puVar7;
      *puVar7 = pbVar19;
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
      pbVar19 = (byte *)((int)puStack_54 + 1);
      uVar14 = (uint)(byte)((byte)*puStack_54 >> 1);
      uVar28 = uVar14;
      pbVar30 = pbVar19;
      if (uVar14 < 4) goto LAB_0c92c7ac;
LAB_0c92c5b0:
      pbVar19 = pbVar30 + (uVar28 - 4 & 0xfffffffc) + 4;
      pbVar6 = pbVar30;
      uVar14 = uVar28;
      do {
        pbVar8 = pbVar6 + 4;
        uVar14 = uVar14 * 0x5bd1e995 ^
                 (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar6 = pbVar8;
      } while (pbVar8 != pbVar19);
      uVar20 = uVar28 & 3;
      if ((uVar28 & 3) != 2) goto LAB_0c92c5e8;
LAB_0c92c7b8:
      uVar14 = uVar14 ^ (uint)pbVar19[1] << 8;
    }
    else {
LAB_0c92c5a2:
      iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
      puStack_54 = (uint *)uVar37;
      uVar14 = *(uint *)((int)puStack_54 + 4);
      pbVar19 = *(byte **)((int)puStack_54 + 8);
      uVar28 = uVar14;
      pbVar30 = pbVar19;
      if (3 < uVar14) goto LAB_0c92c5b0;
LAB_0c92c7ac:
      uVar20 = uVar14;
      uVar28 = uVar14;
      pbVar30 = pbVar19;
      if (uVar14 == 2) goto LAB_0c92c7b8;
LAB_0c92c5e8:
      if (uVar20 == 3) {
        uVar14 = uVar14 ^ (uint)pbVar19[2] << 0x10 ^ (uint)pbVar19[1] << 8;
      }
      else if (uVar20 != 1) goto LAB_0c92c5fc;
    }
    uVar14 = (*pbVar19 ^ uVar14) * 0x5bd1e995;
LAB_0c92c5fc:
    if (uVar26 != 0) {
      uVar20 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
      uVar14 = uVar26 - 1;
      puStack_54 = (uint *)(uVar14 & uVar26);
      uVar20 = uVar20 ^ uVar20 >> 0xf;
      if (puStack_54 == (uint *)0x0) {
        uVar13 = uVar20 & uVar14;
      }
      else {
        uVar13 = uVar20;
        if (uVar26 <= uVar20) {
          uVar13 = uVar20 - uVar26 * (uVar20 / uVar26);
        }
      }
      piVar24 = *(int **)(*(int *)param_3 + uVar13 * 4);
      if (piVar24 != (int *)0x0) {
        for (piVar24 = (int *)*piVar24; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
          uVar17 = piVar24[1];
          if (uVar20 == uVar17) {
LAB_0c92c65e:
            uVar17 = (uint)*(byte *)(piVar24 + 2);
            pbVar19 = (byte *)(piVar24 + 2);
            if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c92c66a;
LAB_0c92c7ea:
            if (uVar28 == uVar17 >> 1) {
              if (uVar28 == 0) goto LAB_0c92c816;
              pbVar8 = pbVar30 + -1;
              pbVar6 = pbVar19;
              while( true ) {
                pbVar6 = pbVar6 + 1;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                if (pbVar19 + ((uVar17 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c92c816;
              }
            }
          }
          else {
            if (puStack_54 != (uint *)0x0) {
              do {
                if (uVar26 <= uVar17) {
                  uVar17 = uVar17 - uVar26 * (uVar17 / uVar26);
                }
                if (uVar13 != uVar17) {
                  return;
                }
                piVar24 = (int *)*piVar24;
                if (piVar24 == (int *)0x0) {
                  return;
                }
                uVar17 = piVar24[1];
              } while (uVar20 != uVar17);
              goto LAB_0c92c65e;
            }
            do {
              if (uVar13 != (uVar17 & uVar14)) {
                return;
              }
              piVar24 = (int *)*piVar24;
              if (piVar24 == (int *)0x0) {
                return;
              }
              uVar17 = piVar24[1];
            } while (uVar17 != uVar20);
            uVar17 = (uint)*(byte *)(piVar24 + 2);
            pbVar19 = (byte *)(piVar24 + 2);
            if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c92c7ea;
LAB_0c92c66a:
            if ((*(uint *)(pbVar19 + 4) == uVar28) &&
               (pbStack_58 = pbVar30,
               iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar19 + 8),pbVar30,uVar28),
               pbVar30 = pbStack_58, iVar4 == 0)) {
LAB_0c92c816:
              piVar9 = *(int **)(iStack_5c + 8);
              if (piVar9 == (int *)0x0) {
                return;
              }
              piVar24 = piVar24 + 6;
              do {
                piVar21 = *(int **)(pbVar19 + 0x10);
                piVar10 = piVar24;
                piVar22 = piVar24;
                if (piVar21 != (int *)0x0) {
                  iVar4 = piVar21[4];
                  do {
                    piVar10 = piVar21;
                    if (piVar9[2] < iVar4) {
                      piVar15 = (int *)*piVar21;
                      piVar22 = piVar21;
                    }
                    else {
                      if (piVar9[2] <= iVar4) {
                        if (*piVar22 != 0) goto LAB_0c92c934;
                        break;
                      }
                      piVar15 = (int *)piVar21[1];
                      piVar22 = piVar21 + 1;
                    }
                    if (piVar15 == (int *)0x0) break;
                    iVar4 = piVar15[4];
                    piVar21 = piVar15;
                  } while( true );
                }
                piVar21 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar9[2];
                *piVar21 = 0;
                piVar21[1] = 0;
                piVar21[4] = iVar4;
                piVar21[2] = (int)piVar10;
                *piVar22 = (int)piVar21;
                iVar4 = **(int **)(pbVar19 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar19 + 0xc) = iVar4;
                  piVar21 = (int *)*piVar22;
                }
                piVar22 = *(int **)(pbVar19 + 0x10);
                bVar33 = piVar22 == piVar21;
                if (bVar33) {
                  iVar4 = 1;
                }
                uVar12 = (undefined1)iVar4;
                if (!bVar33) {
                  uVar12 = 0;
                }
                *(undefined1 *)(piVar21 + 3) = uVar12;
                if (!bVar33) {
                  do {
                    piVar10 = (int *)piVar21[2];
                    if ((char)piVar10[3] != '\0') break;
                    piVar16 = (int *)piVar10[2];
                    piVar15 = (int *)*piVar16;
                    if (piVar10 == piVar15) {
                      piVar15 = (int *)piVar16[1];
                      if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
                        if ((int *)*piVar10 != piVar21) {
                          piVar22 = (int *)piVar10[1];
                          iVar4 = *piVar22;
                          piVar10[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar10;
                            piVar16 = (int *)piVar10[2];
                          }
                          piVar22[2] = (int)piVar16;
                          piVar21 = (int *)*piVar16;
                          if (piVar10 == piVar21) {
                            *piVar16 = (int)piVar22;
                          }
                          if (piVar10 != piVar21) {
                            piVar16[1] = (int)piVar22;
                          }
                          *piVar22 = (int)piVar10;
                          piVar10[2] = (int)piVar22;
                          piVar16 = (int *)piVar22[2];
                          piVar10 = piVar22;
                        }
                        *(undefined1 *)(piVar10 + 3) = 1;
                        iVar11 = *piVar16;
                        *(undefined1 *)(piVar16 + 3) = 0;
                        iVar4 = *(int *)(iVar11 + 4);
                        *piVar16 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar16;
                        }
                        piVar21 = (int *)piVar16[2];
                        *(int **)(iVar11 + 8) = piVar21;
                        piVar22 = (int *)*piVar21;
                        if (piVar22 == piVar16) {
                          *piVar21 = iVar11;
                        }
                        if (piVar22 != piVar16) {
                          piVar21[1] = iVar11;
                        }
                        *(int **)(iVar11 + 4) = piVar16;
                        piVar16[2] = iVar11;
                        break;
                      }
                    }
                    else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
                      if ((int *)*piVar10 == piVar21) {
                        iVar4 = piVar21[1];
                        *piVar10 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar10;
                          piVar16 = (int *)piVar10[2];
                        }
                        piVar21[2] = (int)piVar16;
                        piVar22 = (int *)*piVar16;
                        if (piVar10 == piVar22) {
                          *piVar16 = (int)piVar21;
                        }
                        if (piVar10 != piVar22) {
                          piVar16[1] = (int)piVar21;
                        }
                        piVar21[1] = (int)piVar10;
                        piVar10[2] = (int)piVar21;
                        piVar16 = (int *)piVar21[2];
                        piVar10 = piVar21;
                      }
                      *(undefined1 *)(piVar10 + 3) = 1;
                      piVar22 = (int *)piVar16[1];
                      *(undefined1 *)(piVar16 + 3) = 0;
                      iVar4 = *piVar22;
                      piVar16[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar16;
                      }
                      puVar7 = (undefined4 *)piVar16[2];
                      piVar22[2] = (int)puVar7;
                      piVar21 = (int *)*puVar7;
                      if (piVar21 == piVar16) {
                        *puVar7 = piVar22;
                      }
                      if (piVar21 != piVar16) {
                        puVar7[1] = piVar22;
                      }
                      *piVar22 = (int)piVar16;
                      piVar16[2] = (int)piVar22;
                      *(int *)(pbVar19 + 0x14) = *(int *)(pbVar19 + 0x14) + 1;
                      goto LAB_0c92c934;
                    }
                    *(undefined1 *)(piVar10 + 3) = 1;
                    *(bool *)(piVar16 + 3) = piVar22 == piVar16;
                    *(undefined1 *)(piVar15 + 3) = 1;
                    piVar21 = piVar16;
                  } while (piVar22 != piVar16);
                }
                *(int *)(pbVar19 + 0x14) = *(int *)(pbVar19 + 0x14) + 1;
LAB_0c92c934:
                piVar9 = (int *)*piVar9;
                if (piVar9 == (int *)0x0) {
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
  piVar21 = (int *)unaff_r7[5];
  iVar4 = piVar21[1];
  iVar11 = piVar21[2];
  unaff_r7[10] = *piVar21;
  unaff_r7[0xb] = iVar4;
  unaff_r7[0xc] = iVar11;
LAB_0c92b7f8:
  unaff_r7[0xd] = (int)piVar9;
  unaff_r7[0xe] = unaff_r7[8];
  unaff_r7[0xf] = unaff_r7[9];
  if (unaff_r7[9] == 0) {
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
  }
  else {
    *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[7] = (int)piVar22;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
  }
  bVar1 = *(byte *)(unaff_r7 + 10);
  bVar33 = (bVar1 & 1) == 0;
  if (bVar33) {
    bVar1 = bVar1 >> 1;
  }
  pbVar30 = (byte *)(uint)bVar1;
  if (bVar33) {
    pbVar19 = (byte *)((int)unaff_r7 + 0x29);
  }
  else {
    pbVar30 = (byte *)unaff_r7[0xb];
    pbVar19 = (byte *)unaff_r7[0xc];
  }
  param_3 = pbVar30;
  pbVar6 = pbVar30;
  pbVar8 = pbVar19;
  if ((byte *)0x3 < pbVar30) {
    do {
      pbVar5 = pbVar8 + 4;
      pbVar6 = (byte *)(FUN_0c92ba88 *
                        (FUN_0c92ba88 * *(int *)pbVar8 ^
                        (uint)(FUN_0c92ba88 * *(int *)pbVar8) >> 0x18) ^ FUN_0c92ba88 * (int)pbVar6)
      ;
      pbVar8 = pbVar5;
    } while (pbVar5 != pbVar19 + ((uint)(pbVar30 + -4) & 0xfffffffc) + 4);
    param_3 = (byte *)((uint)pbVar30 & 3);
    pbVar8 = pbVar19 + ((uint)(pbVar30 + -4) & 0xfffffffc) + 4;
  }
  if (param_3 == (byte *)0x2) {
LAB_0c92be84:
    pbVar6 = (byte *)((uint)pbVar6 ^ (uint)pbVar8[1] << 8);
LAB_0c92b878:
    param_3 = (byte *)((uint)*pbVar8 ^ (uint)pbVar6);
    pbVar6 = (byte *)((int)param_3 * FUN_0c92ba88);
  }
  else {
    if (param_3 == (byte *)0x3) {
      pbVar6 = (byte *)((uint)pbVar6 ^ (uint)pbVar8[2] << 0x10);
      goto LAB_0c92be84;
    }
    if (param_3 == (byte *)0x1) goto LAB_0c92b878;
  }
  piVar9 = (int *)piVar24[1];
  uVar14 = FUN_0c92ba88 * ((uint)pbVar6 ^ (uint)pbVar6 >> 0xd);
  piVar22 = (int *)(uVar14 ^ uVar14 >> 0xf);
  if (piVar9 == (int *)0x0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar14 = (int)piVar9 - 1;
    unaff_r7[1] = (uint)piVar9 & uVar14;
    if (((uint)piVar9 & uVar14) == 0) {
      piVar21 = (int *)((uint)piVar22 & uVar14);
    }
    else {
      piVar21 = piVar22;
      if (piVar9 <= piVar22) {
        piVar21 = (int *)((int)piVar22 - (int)piVar9 * ((uint)piVar22 / (uint)piVar9));
      }
    }
    param_3 = (byte *)((int)piVar21 << 2);
    piVar10 = *(int **)(*piVar24 + (int)piVar21 * 4);
    unaff_r7[2] = (int)param_3;
    if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
      unaff_r7[4] = (int)piVar24;
      do {
        piVar24 = (int *)piVar10[1];
        if (piVar22 == piVar24) {
LAB_0c92b8ee:
          uVar28 = (uint)*(byte *)(piVar10 + 2);
          pbVar6 = (byte *)(piVar10 + 2);
          if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c92b8fa;
LAB_0c92be04:
          if (pbVar30 == (byte *)(uVar28 >> 1)) {
            if (pbVar30 != (byte *)0x0) {
              pbVar5 = pbVar19 + -1;
              pbVar8 = pbVar6;
              while( true ) {
                pbVar8 = pbVar8 + 1;
                pbVar5 = pbVar5 + 1;
                param_3 = (byte *)(uint)*pbVar5;
                if ((byte *)(uint)*pbVar8 != param_3) break;
                if (pbVar6 + ((uVar28 >> 1) - (int)pbVar8) == (byte *)0x0) goto LAB_0c92be34;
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
              if (piVar9 <= piVar24) {
                param_3 = (byte *)((uint)piVar24 / (uint)piVar9);
                piVar24 = (int *)((int)piVar24 - (int)piVar9 * (int)param_3);
              }
              if ((piVar21 != piVar24) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c92b91a;
              piVar24 = (int *)piVar10[1];
            } while (piVar22 != piVar24);
            goto LAB_0c92b8ee;
          }
          do {
            if ((piVar21 != (int *)((uint)piVar24 & uVar14)) ||
               (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c92b91a;
            piVar24 = (int *)piVar10[1];
          } while (piVar22 != piVar24);
          uVar28 = (uint)*(byte *)(piVar10 + 2);
          pbVar6 = (byte *)(piVar10 + 2);
          if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c92be04;
LAB_0c92b8fa:
          if ((*(byte **)(pbVar6 + 4) == pbVar30) &&
             (param_3 = pbVar30, iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar6 + 8),pbVar19),
             iVar4 == 0)) {
LAB_0c92be34:
            piVar24 = (int *)unaff_r7[4];
            goto LAB_0c92b9b2;
          }
        }
LAB_0c92b914:
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
LAB_0c92b91a:
      piVar24 = (int *)unaff_r7[4];
    }
  }
  unaff_r6 = (int *)FUN_0c689664(0x20);
  if (unaff_r6 + 2 != (int *)0x0) {
    iVar29 = unaff_r7[0xe];
    iVar27 = unaff_r7[0xf];
    unaff_r6[5] = unaff_r7[0xd];
    unaff_r6[6] = iVar29;
    iVar4 = unaff_r7[10];
    iVar11 = unaff_r7[0xb];
    param_3 = (byte *)unaff_r7[0xc];
    unaff_r6[7] = iVar27;
    unaff_r7[10] = 0;
    unaff_r6[2] = iVar4;
    unaff_r6[3] = iVar11;
    unaff_r6[4] = (int)param_3;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar27 == 0) {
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
  fVar34 = (float)piVar24[4];
  fVar36 = (float)(piVar24[3] + 1);
  fVar35 = (float)piVar9 * fVar34;
  unaff_r6[1] = (int)piVar22;
  *unaff_r6 = 0;
  if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
    if (piVar9 == (int *)0x0) {
      piVar21 = (int *)0x1;
      goto LAB_0c92be9c;
    }
    iVar4 = *piVar24;
    iVar11 = unaff_r7[2];
  }
  else {
    piVar21 = (int *)((int)piVar9 * 2);
    if (piVar9 < (int *)0x3) {
      piVar21 = (int *)((int)piVar21 + 1);
    }
    else if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
      piVar21 = (int *)((int)piVar21 + 1);
    }
LAB_0c92be9c:
    fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
    piVar10 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (piVar10 < piVar21) {
      piVar10 = piVar21;
    }
    if (piVar10 == (int *)0x1) {
      piVar9 = (int *)piVar24[1];
      if ((int *)0x1 < piVar9) {
        piVar10 = (int *)0x2;
        goto LAB_0c92bfcc;
      }
      puVar7 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *piVar24;
      *piVar24 = (int)puVar7;
      if (iVar4 != 0) {
        piVar10 = (int *)0x2;
LAB_0c92bee4:
        FUN_0c688864(iVar4,piVar24[1] << 2);
        puVar7 = (undefined4 *)*piVar24;
        goto LAB_0c92beee;
      }
      piVar10 = (int *)0x2;
      *puVar7 = 0;
      piVar24[1] = 2;
LAB_0c92bf00:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar7 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if ((int)piVar10 * 4 == iVar4) break;
        puVar7 = (undefined4 *)*piVar24;
      }
      piVar9 = (int *)piVar24[2];
      if (piVar9 != (int *)0x0) {
        uVar14 = (int)piVar10 - 1;
        piVar21 = (int *)piVar9[1];
        if ((uVar14 & (uint)piVar10) == 0) {
LAB_0c92c1e0:
          *(int **)(*piVar24 + ((uint)piVar21 & uVar14) * 4) = piVar24 + 2;
          uVar28 = (uint)piVar21 & uVar14;
          piVar21 = (int *)*piVar9;
          while (piVar10 = piVar21, piVar10 != (int *)0x0) {
            uVar20 = piVar10[1] & uVar14;
            if (uVar20 != uVar28) {
              if (*(int *)(*piVar24 + uVar20 * 4) == 0) {
                *(int **)(*piVar24 + uVar20 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar10;
                *piVar10 = **(undefined4 **)(*piVar24 + uVar20 * 4);
                **(int **)(*piVar24 + uVar20 * 4) = (int)piVar10;
                uVar20 = uVar28;
                piVar10 = piVar9;
              }
            }
            uVar28 = uVar20;
            piVar9 = piVar10;
            piVar21 = (int *)*piVar10;
          }
        }
        else {
          if (piVar10 <= piVar21) {
            piVar21 = (int *)((int)piVar21 - (int)piVar10 * ((uint)piVar21 / (uint)piVar10));
          }
          *(int **)(*piVar24 + (int)piVar21 * 4) = piVar24 + 2;
          for (piVar15 = (int *)*piVar9; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            piVar16 = (int *)piVar15[1];
            if (piVar10 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar10 * ((uint)piVar16 / (uint)piVar10));
            }
            if (piVar16 != piVar21) {
              if (*(int *)(*piVar24 + (int)piVar16 * 4) == 0) {
                *(int **)(*piVar24 + (int)piVar16 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar15;
                *piVar15 = **(int **)(*piVar24 + (int)piVar16 * 4);
                **(undefined4 **)(*piVar24 + (int)piVar16 * 4) = piVar15;
                piVar16 = piVar21;
                piVar15 = piVar9;
              }
            }
            piVar9 = piVar15;
            piVar21 = piVar16;
          }
        }
      }
LAB_0c92bf92:
      piVar9 = (int *)piVar24[1];
LAB_0c92bf96:
      iVar4 = *piVar24;
      if (((int)piVar9 - 1U & (uint)piVar9) == 0) {
        piVar22 = (int *)((uint)piVar22 & (int)piVar9 - 1U);
      }
      else if (piVar9 <= piVar22) {
        iVar11 = ((int)piVar22 - (int)piVar9 * ((uint)piVar22 / (uint)piVar9)) * 4;
        unaff_r7[2] = iVar11;
        goto LAB_0c92b99e;
      }
    }
    else {
      if (((int)piVar10 - 1U & (uint)piVar10) != 0) {
        piVar10 = (int *)FUN_0c14b6ec(piVar10);
      }
      piVar9 = (int *)piVar24[1];
      if (piVar9 < piVar10) {
        if ((int *)0x3fffffff < piVar10) goto LAB_0c92c31c;
        puVar7 = (undefined4 *)FUN_0c689664((int)piVar10 << 2);
        iVar4 = *piVar24;
        *piVar24 = (int)puVar7;
        if (iVar4 != 0) goto LAB_0c92bee4;
LAB_0c92beee:
        uVar14 = 0;
        piVar24[1] = (int)piVar10;
        *puVar7 = 0;
        if (piVar10 != (int *)0x1) {
          puVar7 = (undefined4 *)*piVar24;
          goto LAB_0c92bf00;
        }
        piVar9 = (int *)piVar24[2];
        if (piVar9 != (int *)0x0) {
          piVar21 = (int *)piVar9[1];
          goto LAB_0c92c1e0;
        }
        goto LAB_0c92bf92;
      }
LAB_0c92bfcc:
      if (piVar9 <= piVar10) goto LAB_0c92bf96;
      fVar34 = (float)FPRoundInt((float)(uint)piVar24[3] / (float)piVar24[4],0x20,1,0);
      piVar21 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (((int *)0x2 < piVar9) && (((int)piVar9 - 1U & (uint)piVar9) == 0)) {
        if ((int *)0x1 < piVar21) {
          piVar21 = (int *)(1 << (0x20U - LZCOUNT((int)piVar21 + -1) & 0xff));
          if (piVar10 < piVar21) goto LAB_0c92c000;
          goto LAB_0c92c004;
        }
        if (piVar21 <= piVar10) goto LAB_0c92c25e;
        piVar10 = (int *)0x1;
LAB_0c92c00c:
        puVar7 = (undefined4 *)FUN_0c689664((int)piVar10 * 4);
        iVar4 = *piVar24;
        *piVar24 = (int)puVar7;
        if (iVar4 == 0) {
          piVar24[1] = (int)piVar10;
        }
        else {
          FUN_0c688864(iVar4,piVar24[1] << 2);
          puVar7 = (undefined4 *)*piVar24;
          piVar24[1] = (int)piVar10;
        }
        *puVar7 = 0;
        if (piVar10 == (int *)0x1) {
          piVar9 = (int *)piVar24[2];
          if (piVar9 != (int *)0x0) {
            uVar14 = 0;
            piVar21 = (int *)piVar9[1];
LAB_0c92c2ac:
            *(int **)(*piVar24 + ((uint)piVar21 & uVar14) * 4) = piVar24 + 2;
            uVar28 = (uint)piVar21 & uVar14;
            piVar21 = (int *)*piVar9;
            while (piVar10 = piVar21, piVar10 != (int *)0x0) {
              uVar20 = piVar10[1] & uVar14;
              if (uVar20 != uVar28) {
                if (*(int *)(*piVar24 + uVar20 * 4) == 0) {
                  *(int **)(*piVar24 + uVar20 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar10;
                  *piVar10 = **(undefined4 **)(*piVar24 + uVar20 * 4);
                  **(int **)(*piVar24 + uVar20 * 4) = (int)piVar10;
                  uVar20 = uVar28;
                  piVar10 = piVar9;
                }
              }
              uVar28 = uVar20;
              piVar9 = piVar10;
              piVar21 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*piVar24 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)piVar10 * 4 != iVar4);
          piVar9 = (int *)piVar24[2];
          if (piVar9 != (int *)0x0) {
            uVar14 = (int)piVar10 - 1;
            piVar21 = (int *)piVar9[1];
            if ((uVar14 & (uint)piVar10) == 0) goto LAB_0c92c2ac;
            if (piVar10 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar10 * ((uint)piVar21 / (uint)piVar10));
            }
            *(int **)(*piVar24 + (int)piVar21 * 4) = piVar24 + 2;
            for (piVar15 = (int *)*piVar9; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
              piVar16 = (int *)piVar15[1];
              if (piVar10 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar10 * ((uint)piVar16 / (uint)piVar10));
              }
              if (piVar16 != piVar21) {
                if (*(int *)(*piVar24 + (int)piVar16 * 4) == 0) {
                  *(int **)(*piVar24 + (int)piVar16 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar15;
                  *piVar15 = **(int **)(*piVar24 + (int)piVar16 * 4);
                  **(undefined4 **)(*piVar24 + (int)piVar16 * 4) = piVar15;
                  piVar16 = piVar21;
                  piVar15 = piVar9;
                }
              }
              piVar9 = piVar15;
              piVar21 = piVar16;
            }
          }
        }
        goto LAB_0c92bf92;
      }
      piVar21 = (int *)FUN_0c14b6ec();
      if (piVar10 < piVar21) {
LAB_0c92c000:
        piVar10 = piVar21;
        if (piVar9 <= piVar21) goto LAB_0c92bf92;
LAB_0c92c004:
        if ((int *)0x3fffffff < piVar10) goto LAB_0c92c31c;
        goto LAB_0c92c00c;
      }
LAB_0c92c25e:
      if (piVar10 != (int *)0x0) goto LAB_0c92c004;
      iVar4 = *piVar24;
      *piVar24 = 0;
      if (iVar4 == 0) {
        piVar24[1] = 0;
        iVar4 = 0;
      }
      else {
        FUN_0c688864(iVar4,piVar24[1] << 2);
        iVar4 = *piVar24;
        piVar24[1] = 0;
      }
      piVar9 = (int *)0x0;
    }
    iVar11 = (int)piVar22 << 2;
    unaff_r7[2] = iVar11;
  }
LAB_0c92b99e:
  piVar22 = *(int **)(iVar4 + iVar11);
  if (piVar22 == (int *)0x0) {
    iVar11 = piVar24[2];
    piVar24[2] = (int)unaff_r6;
    *unaff_r6 = iVar11;
    *(int **)(iVar4 + unaff_r7[2]) = piVar24 + 2;
    if (*unaff_r6 != 0) {
      piVar22 = *(int **)(*unaff_r6 + 4);
      if (((uint)piVar9 & (int)piVar9 - 1U) == 0) {
        piVar22 = (int *)((uint)piVar22 & (int)piVar9 - 1U);
      }
      else if (piVar9 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)piVar9 * ((uint)piVar22 / (uint)piVar9));
      }
      *(int **)(*piVar24 + (int)piVar22 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar22;
    *piVar22 = (int)unaff_r6;
  }
  piVar24[3] = piVar24[3] + 1;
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
  unaff_r8 = piVar24[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
LAB_0c92bbd4:
    pbVar30 = (byte *)unaff_r7[5] + 1;
    uVar28 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar14 = uVar28;
    pbVar19 = pbVar30;
    if (uVar28 < 4) goto LAB_0c92bbe8;
LAB_0c92b9ec:
    pbVar19 = pbVar30 + (uVar28 - 4 & 0xfffffffc) + 4;
    pbVar6 = pbVar30;
    uVar14 = uVar28;
    do {
      pbVar8 = pbVar6 + 4;
      uVar14 = FUN_0c92ba88 * uVar14 ^
               FUN_0c92ba88 *
               (FUN_0c92ba88 * *(int *)pbVar6 ^ (uint)(FUN_0c92ba88 * *(int *)pbVar6) >> 0x18);
      pbVar6 = pbVar8;
    } while (pbVar8 != pbVar19);
    uVar20 = uVar28 & 3;
    if (uVar20 != 2) goto LAB_0c92ba24;
LAB_0c92bbf4:
    uVar14 = uVar14 ^ (uint)pbVar19[1] << 8;
  }
  else {
LAB_0c92b9de:
    uVar28 = *(uint *)(unaff_r7[5] + 4);
    pbVar30 = *(byte **)(unaff_r7[5] + 8);
    uVar14 = uVar28;
    pbVar19 = pbVar30;
    if (3 < uVar28) goto LAB_0c92b9ec;
LAB_0c92bbe8:
    uVar20 = uVar14;
    uVar28 = uVar14;
    pbVar30 = pbVar19;
    if (uVar14 == 2) goto LAB_0c92bbf4;
LAB_0c92ba24:
    if (uVar20 == 3) {
      uVar14 = uVar14 ^ (uint)pbVar19[2] << 0x10 ^ (uint)pbVar19[1] << 8;
    }
    else if (uVar20 != 1) goto LAB_0c92ba38;
  }
  uVar14 = (*pbVar19 ^ uVar14) * FUN_0c92ba88;
LAB_0c92ba38:
  if (unaff_r8 != 0) {
    uVar20 = (uVar14 ^ uVar14 >> 0xd) * FUN_0c92ba88;
    uVar14 = unaff_r8 - 1;
    uVar20 = uVar20 ^ uVar20 >> 0xf;
    unaff_r7[5] = uVar14 & unaff_r8;
    if ((uVar14 & unaff_r8) == 0) {
      uVar26 = uVar20 & uVar14;
    }
    else {
      uVar26 = uVar20;
      if (unaff_r8 <= uVar20) {
        uVar26 = uVar20 - unaff_r8 * (uVar20 / unaff_r8);
      }
    }
    piVar24 = *(int **)(*piVar24 + uVar26 * 4);
    if (piVar24 != (int *)0x0) {
      for (piVar24 = (int *)*piVar24; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
        uVar13 = piVar24[1];
        if (uVar20 == uVar13) {
LAB_0c92ba9a:
          uVar13 = (uint)*(byte *)(piVar24 + 2);
          pbVar19 = (byte *)(piVar24 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c92baa6;
LAB_0c92bc26:
          if (uVar28 == uVar13 >> 1) {
            if (uVar28 == 0) goto LAB_0c92bc52;
            pbVar8 = pbVar30 + -1;
            pbVar6 = pbVar19;
            while( true ) {
              pbVar6 = pbVar6 + 1;
              pbVar8 = pbVar8 + 1;
              if (*pbVar6 != *pbVar8) break;
              if (pbVar19 + ((uVar13 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c92bc52;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (unaff_r8 <= uVar13) {
                uVar13 = uVar13 - unaff_r8 * (uVar13 / unaff_r8);
              }
              if (uVar26 != uVar13) {
                return;
              }
              piVar24 = (int *)*piVar24;
              if (piVar24 == (int *)0x0) {
                return;
              }
              uVar13 = piVar24[1];
            } while (uVar20 != uVar13);
            goto LAB_0c92ba9a;
          }
          do {
            if (uVar26 != (uVar13 & uVar14)) {
              return;
            }
            piVar24 = (int *)*piVar24;
            if (piVar24 == (int *)0x0) {
              return;
            }
            uVar13 = piVar24[1];
          } while (uVar13 != uVar20);
          uVar13 = (uint)*(byte *)(piVar24 + 2);
          pbVar19 = (byte *)(piVar24 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c92bc26;
LAB_0c92baa6:
          if (*(uint *)(pbVar19 + 4) == uVar28) {
            uVar3 = *(undefined4 *)(pbVar19 + 8);
            unaff_r7[4] = (int)pbVar30;
            iVar4 = FUN_0c130b48(uVar3,pbVar30,uVar28);
            pbVar30 = (byte *)unaff_r7[4];
            if (iVar4 == 0) {
LAB_0c92bc52:
              piVar9 = *(int **)(unaff_r7[3] + 8);
              if (piVar9 == (int *)0x0) {
                return;
              }
              piVar24 = piVar24 + 6;
              do {
                piVar21 = *(int **)(pbVar19 + 0x10);
                piVar10 = piVar24;
                piVar22 = piVar24;
                if (piVar21 != (int *)0x0) {
                  iVar4 = piVar21[4];
                  do {
                    piVar10 = piVar21;
                    if (piVar9[2] < iVar4) {
                      piVar15 = (int *)*piVar21;
                      piVar22 = piVar21;
                    }
                    else {
                      if (piVar9[2] <= iVar4) {
                        if (*piVar22 != 0) goto LAB_0c92bd70;
                        break;
                      }
                      piVar15 = (int *)piVar21[1];
                      piVar22 = piVar21 + 1;
                    }
                    if (piVar15 == (int *)0x0) break;
                    iVar4 = piVar15[4];
                    piVar21 = piVar15;
                  } while( true );
                }
                piVar21 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar9[2];
                *piVar21 = 0;
                piVar21[1] = 0;
                piVar21[4] = iVar4;
                piVar21[2] = (int)piVar10;
                *piVar22 = (int)piVar21;
                iVar4 = **(int **)(pbVar19 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar19 + 0xc) = iVar4;
                  piVar21 = (int *)*piVar22;
                }
                piVar22 = *(int **)(pbVar19 + 0x10);
                bVar33 = piVar22 == piVar21;
                if (bVar33) {
                  iVar4 = 1;
                }
                uVar12 = (undefined1)iVar4;
                if (!bVar33) {
                  uVar12 = 0;
                }
                *(undefined1 *)(piVar21 + 3) = uVar12;
                if (!bVar33) {
                  do {
                    piVar10 = (int *)piVar21[2];
                    if ((char)piVar10[3] != '\0') break;
                    piVar16 = (int *)piVar10[2];
                    piVar15 = (int *)*piVar16;
                    if (piVar10 == piVar15) {
                      piVar15 = (int *)piVar16[1];
                      if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
                        if ((int *)*piVar10 != piVar21) {
                          piVar22 = (int *)piVar10[1];
                          iVar4 = *piVar22;
                          piVar10[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar10;
                            piVar16 = (int *)piVar10[2];
                          }
                          piVar22[2] = (int)piVar16;
                          piVar21 = (int *)*piVar16;
                          if (piVar10 == piVar21) {
                            *piVar16 = (int)piVar22;
                          }
                          if (piVar10 != piVar21) {
                            piVar16[1] = (int)piVar22;
                          }
                          *piVar22 = (int)piVar10;
                          piVar10[2] = (int)piVar22;
                          piVar16 = (int *)piVar22[2];
                          piVar10 = piVar22;
                        }
                        *(undefined1 *)(piVar10 + 3) = 1;
                        iVar11 = *piVar16;
                        *(undefined1 *)(piVar16 + 3) = 0;
                        iVar4 = *(int *)(iVar11 + 4);
                        *piVar16 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar16;
                        }
                        piVar21 = (int *)piVar16[2];
                        *(int **)(iVar11 + 8) = piVar21;
                        piVar22 = (int *)*piVar21;
                        if (piVar22 == piVar16) {
                          *piVar21 = iVar11;
                        }
                        if (piVar22 != piVar16) {
                          piVar21[1] = iVar11;
                        }
                        *(int **)(iVar11 + 4) = piVar16;
                        piVar16[2] = iVar11;
                        break;
                      }
                    }
                    else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
                      if ((int *)*piVar10 == piVar21) {
                        iVar4 = piVar21[1];
                        *piVar10 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar10;
                          piVar16 = (int *)piVar10[2];
                        }
                        piVar21[2] = (int)piVar16;
                        piVar22 = (int *)*piVar16;
                        if (piVar10 == piVar22) {
                          *piVar16 = (int)piVar21;
                        }
                        if (piVar10 != piVar22) {
                          piVar16[1] = (int)piVar21;
                        }
                        piVar21[1] = (int)piVar10;
                        piVar10[2] = (int)piVar21;
                        piVar16 = (int *)piVar21[2];
                        piVar10 = piVar21;
                      }
                      *(undefined1 *)(piVar10 + 3) = 1;
                      piVar22 = (int *)piVar16[1];
                      *(undefined1 *)(piVar16 + 3) = 0;
                      iVar4 = *piVar22;
                      piVar16[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar16;
                      }
                      puVar7 = (undefined4 *)piVar16[2];
                      piVar22[2] = (int)puVar7;
                      piVar21 = (int *)*puVar7;
                      if (piVar21 == piVar16) {
                        *puVar7 = piVar22;
                      }
                      if (piVar21 != piVar16) {
                        puVar7[1] = piVar22;
                      }
                      *piVar22 = (int)piVar16;
                      piVar16[2] = (int)piVar22;
                      *(int *)(pbVar19 + 0x14) = *(int *)(pbVar19 + 0x14) + 1;
                      goto LAB_0c92bd70;
                    }
                    *(undefined1 *)(piVar10 + 3) = 1;
                    *(bool *)(piVar16 + 3) = piVar22 == piVar16;
                    *(undefined1 *)(piVar15 + 3) = 1;
                    piVar21 = piVar16;
                  } while (piVar22 != piVar16);
                }
                *(int *)(pbVar19 + 0x14) = *(int *)(pbVar19 + 0x14) + 1;
LAB_0c92bd70:
                piVar9 = (int *)*piVar9;
                if (piVar9 == (int *)0x0) {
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
  FUN_0c688864(piVar24,0x24);
  piVar24 = piVar9;
  do {
    if (piVar24 == (int *)0x0) {
LAB_0c92d138:
      if (iVar11 != 0) {
        FUN_0c688864(iVar11,uVar14 << 2);
      }
      return;
    }
    piVar9 = (int *)*piVar24;
    puVar2 = puStack_98;
    if (-1 < (int)((uint)*(byte *)(piVar24 + 5) << 0x1f)) goto LAB_0c92d108;
LAB_0c92d120:
    puStack_98 = puVar2;
    FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
    FUN_0c688864(piVar24,0x24);
    piVar24 = piVar9;
  } while( true );
}


