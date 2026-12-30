// FUN_0c92c1c8 @ 0xc92c1c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c92c1c8(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  int *piVar12;
  int *piVar13;
  undefined1 uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  uint unaff_r4;
  byte *pbVar24;
  undefined4 *puVar25;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *puVar26;
  int unaff_r7;
  uint unaff_r8;
  int iVar27;
  uint unaff_r9;
  uint unaff_r10;
  byte *pbVar28;
  uint uVar29;
  uint uVar30;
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
  
  if ((unaff_r10 <= unaff_r9) || (unaff_r9 = unaff_r10, unaff_r10 < unaff_r8)) {
    if (0x3fffffff < unaff_r9) {
      uVar37 = heapcheck();
      pbVar9 = (byte *)uVar37;
      bVar1 = *pbVar9;
      uVar10 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        uVar30 = (uint)(bVar1 >> 1);
        pbVar9 = pbVar9 + 1;
      }
      else {
        uVar30 = *(uint *)(pbVar9 + 4);
        pbVar9 = *(byte **)(pbVar9 + 8);
      }
      uVar7 = uVar30;
      uVar21 = uVar30;
      pbVar28 = pbVar9;
      if (3 < uVar30) {
        do {
          pbVar24 = pbVar28 + 4;
          uVar7 = uVar7 * 0x5bd1e995 ^
                  (*(int *)pbVar28 * 0x5bd1e995 ^ (uint)(*(int *)pbVar28 * 0x5bd1e995) >> 0x18) *
                  0x5bd1e995;
          pbVar28 = pbVar24;
        } while (pbVar24 != pbVar9 + (uVar30 - 4 & 0xfffffffc) + 4);
        uVar21 = uVar30 & 3;
        pbVar28 = pbVar9 + (uVar30 - 4 & 0xfffffffc) + 4;
      }
      if (uVar21 == 2) {
LAB_0c92c696:
        uVar7 = uVar7 ^ (uint)pbVar28[1] << 8;
LAB_0c92c69c:
        uVar21 = *(uint *)(param_3 + 4);
        uVar7 = (*pbVar28 ^ uVar7) * 0x5bd1e995;
      }
      else {
        if (uVar21 == 3) {
          uVar7 = uVar7 ^ (uint)pbVar28[2] << 0x10;
          goto LAB_0c92c696;
        }
        if (uVar21 == 1) goto LAB_0c92c69c;
        uVar21 = *(uint *)(param_3 + 4);
      }
      if (uVar21 != 0) {
        uVar7 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
        uVar29 = uVar21 - 1;
        pbStack_58 = (byte *)(uVar21 & uVar29);
        uVar7 = uVar7 ^ uVar7 >> 0xf;
        if (pbStack_58 == (byte *)0x0) {
          uVar15 = uVar7 & uVar29;
        }
        else {
          uVar15 = uVar7;
          if (uVar21 <= uVar7) {
            uVar15 = uVar7 - uVar21 * (uVar7 / uVar21);
          }
        }
        puVar5 = *(undefined4 **)(*(int *)param_3 + uVar15 * 4);
        if (puVar5 != (undefined4 *)0x0) {
          for (pbVar28 = (byte *)*puVar5; pbVar28 != (byte *)0x0; pbVar28 = *(byte **)pbVar28) {
            iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
            puStack_54 = (uint *)uVar37;
            uVar20 = *(uint *)(pbVar28 + 4);
            pbStack_64 = param_3;
            uStack_60 = uVar10;
            if (uVar7 == uVar20) {
LAB_0c92c71a:
              uVar10 = (uint)pbVar28[8];
              pbVar24 = pbVar28 + 8;
              if ((int)(uVar10 << 0x1f) < 0) goto LAB_0c92c724;
LAB_0c92c764:
              if (uVar30 == uVar10 >> 1) {
                if (uVar30 != 0) {
                  pbVar11 = pbVar9 + -1;
                  pbVar3 = pbVar24;
                  while( true ) {
                    pbVar3 = pbVar3 + 1;
                    pbVar11 = pbVar11 + 1;
                    if (*pbVar3 != *pbVar11) break;
                    if (pbVar24 + ((uVar10 >> 1) - (int)pbVar3) == (byte *)0x0) goto LAB_0c92c78e;
                  }
                  goto LAB_0c92c73a;
                }
                goto LAB_0c92c78e;
              }
            }
            else {
              if (pbStack_58 != (byte *)0x0) {
                do {
                  if (uVar21 <= uVar20) {
                    uVar20 = uVar20 - uVar21 * (uVar20 / uVar21);
                  }
                  if ((uVar15 != uVar20) || (pbVar28 = *(byte **)pbVar28, pbVar28 == (byte *)0x0))
                  goto LAB_0c92c39c;
                  uVar20 = *(uint *)(pbVar28 + 4);
                } while (uVar7 != uVar20);
                goto LAB_0c92c71a;
              }
              do {
                if ((uVar15 != (uVar29 & uVar20)) ||
                   (pbVar28 = *(byte **)pbVar28, pbVar28 == (byte *)0x0)) goto LAB_0c92c39c;
                uVar20 = *(uint *)(pbVar28 + 4);
              } while (uVar7 != uVar20);
              uVar10 = (uint)pbVar28[8];
              pbVar24 = pbVar28 + 8;
              if (-1 < (int)(uVar10 << 0x1f)) goto LAB_0c92c764;
LAB_0c92c724:
              if (*(uint *)(pbVar24 + 4) == uVar30) {
                iVar6 = FUN_0c130b48(*(undefined4 *)(pbVar24 + 8),pbVar9,uVar30);
                uVar37 = CONCAT44(iStack_5c,puStack_54);
                if (iVar6 == 0) {
LAB_0c92c78e:
                  param_3 = pbStack_64;
                  if (uStack_60 == 0) goto LAB_0c92c798;
                  goto LAB_0c92c5a2;
                }
              }
            }
LAB_0c92c73a:
            uVar10 = uStack_60;
            param_3 = pbStack_64;
          }
        }
      }
LAB_0c92c39c:
      iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
      puStack_54 = (uint *)uVar37;
      piVar19 = &iStack_48;
      iStack_48 = 0;
      iStack_44 = 0;
      piStack_4c = piVar19;
      if (uVar10 == 0) {
        uStack_40 = *puStack_54;
        piStack_3c = (int *)puStack_54[1];
        pbStack_38 = (byte *)puStack_54[2];
        piVar23 = piVar19;
      }
      else {
        piVar12 = (int *)puStack_54[1];
        uVar10 = puStack_54[2];
        if (piVar12 < (int *)0xb) {
          uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)piVar12 << 1));
          pbVar9 = (byte *)((int)&uStack_40 + 1);
        }
        else {
          if ((int *)0xffffffef < piVar12) goto LAB_0c92cee0;
          pbVar9 = (byte *)FUN_0c689664((uint)(piVar12 + 4) & 0xfffffff0);
          uVar37 = CONCAT44(iStack_5c,puStack_54);
          uStack_40 = (uint)(piVar12 + 4) & 0xfffffff0 | 1;
          piStack_3c = piVar12;
          pbStack_38 = pbVar9;
        }
        piVar23 = piStack_4c;
        iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
        puStack_54 = (uint *)uVar37;
        func_0x0ca00680(pbVar9,uVar10,(int)piVar12 + 1);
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
        piStack_4c = piVar19;
      }
      piStack_68 = &iStack_30;
      bVar33 = (uStack_40 & 1) == 0;
      bVar1 = (byte)uStack_40;
      if (bVar33) {
        bVar1 = (byte)uStack_40 >> 1;
      }
      piVar23 = piStack_3c;
      pbVar9 = pbStack_38;
      if (bVar33) {
        piVar23 = (int *)(uint)bVar1;
        pbVar9 = (byte *)((int)&uStack_40 + 1);
      }
      piVar19 = piVar23;
      piVar22 = piVar23;
      pbVar28 = pbVar9;
      if ((int *)0x3 < piVar23) {
        do {
          pbVar24 = pbVar28 + 4;
          piVar22 = (int *)((*(int *)pbVar28 * 0x5bd1e995 ^
                            (uint)(*(int *)pbVar28 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                           (int)piVar22 * 0x5bd1e995);
          pbVar28 = pbVar24;
        } while (pbVar24 != pbVar9 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4);
        piVar19 = (int *)((uint)piVar23 & 3);
        pbVar28 = pbVar9 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4;
      }
      if (piVar19 == (int *)0x2) {
LAB_0c92ca48:
        piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar28[1] << 8);
LAB_0c92c43c:
        piVar22 = (int *)(((uint)*pbVar28 ^ (uint)piVar22) * 0x5bd1e995);
      }
      else {
        if (piVar19 == (int *)0x3) {
          piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar28[2] << 0x10);
          goto LAB_0c92ca48;
        }
        if (piVar19 == (int *)0x1) goto LAB_0c92c43c;
      }
      piVar12 = *(int **)(param_3 + 4);
      uVar10 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
      piVar19 = (int *)(uVar10 ^ uVar10 >> 0xf);
      if (piVar12 == (int *)0x0) {
        uStack_60 = 0;
      }
      else {
        uVar10 = (int)piVar12 - 1;
        pbStack_64 = (byte *)((uint)piVar12 & uVar10);
        if (pbStack_64 == (byte *)0x0) {
          piVar22 = (int *)((uint)piVar19 & uVar10);
        }
        else {
          piVar22 = piVar19;
          if (piVar12 <= piVar19) {
            piVar22 = (int *)((int)piVar19 - (int)piVar12 * ((uint)piVar19 / (uint)piVar12));
          }
        }
        uStack_60 = (int)piVar22 << 2;
        piVar13 = *(int **)(*(int *)param_3 + (int)piVar22 * 4);
        if (piVar13 != (int *)0x0) {
          for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
            puStack_54 = (uint *)uVar37;
            piVar16 = (int *)piVar13[1];
            pbStack_58 = param_3;
            if (piVar19 == piVar16) {
LAB_0c92c4b2:
              uVar30 = (uint)*(byte *)(piVar13 + 2);
              pbVar28 = (byte *)(piVar13 + 2);
              if ((int)(uVar30 << 0x1f) < 0) goto LAB_0c92c4be;
LAB_0c92c9c8:
              if (piVar23 == (int *)(uVar30 >> 1)) {
                if (piVar23 == (int *)0x0) goto LAB_0c92c576;
                pbVar3 = pbVar9 + -1;
                pbVar24 = pbVar28;
                while( true ) {
                  pbVar24 = pbVar24 + 1;
                  pbVar3 = pbVar3 + 1;
                  if (*pbVar24 != *pbVar3) break;
                  if (pbVar28 + ((uVar30 >> 1) - (int)pbVar24) == (byte *)0x0) goto LAB_0c92c576;
                }
              }
            }
            else {
              if (pbStack_64 != (byte *)0x0) {
                do {
                  if (piVar12 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 - (int)piVar12 * ((uint)piVar16 / (uint)piVar12))
                    ;
                  }
                  if ((piVar22 != piVar16) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                  goto LAB_0c92c4e0;
                  piVar16 = (int *)piVar13[1];
                } while (piVar19 != piVar16);
                goto LAB_0c92c4b2;
              }
              do {
                if ((piVar22 != (int *)((uint)piVar16 & uVar10)) ||
                   (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c92c4e0;
                piVar16 = (int *)piVar13[1];
              } while (piVar19 != piVar16);
              uVar30 = (uint)*(byte *)(piVar13 + 2);
              pbVar28 = (byte *)(piVar13 + 2);
              if (-1 < (int)(uVar30 << 0x1f)) goto LAB_0c92c9c8;
LAB_0c92c4be:
              if (*(int **)(pbVar28 + 4) == piVar23) {
                iVar6 = FUN_0c130b48(*(undefined4 *)(pbVar28 + 8),pbVar9,piVar23);
                uVar37 = CONCAT44(iStack_5c,puStack_54);
                param_3 = pbStack_58;
                if (iVar6 == 0) goto LAB_0c92c576;
              }
            }
            param_3 = pbStack_58;
          }
        }
      }
LAB_0c92c4e0:
      iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
      puStack_54 = (uint *)uVar37;
      pbVar28 = (byte *)FUN_0c689664(0x20);
      uVar10 = uStack_40;
      if ((uint *)(pbVar28 + 8) != (uint *)0x0) {
        *(int **)(pbVar28 + 0x14) = piStack_34;
        *(int *)(pbVar28 + 0x18) = iStack_30;
        *(int *)(pbVar28 + 0x1c) = iStack_2c;
        uStack_40 = 0;
        *(uint *)(pbVar28 + 8) = uVar10;
        *(int **)(pbVar28 + 0xc) = piStack_3c;
        *(byte **)(pbVar28 + 0x10) = pbStack_38;
        piStack_3c = (int *)0x0;
        pbStack_38 = (byte *)0x0;
        if (iStack_2c == 0) {
          *(byte **)(pbVar28 + 0x14) = pbVar28 + 0x18;
        }
        else {
          *(byte **)(iStack_30 + 8) = pbVar28 + 0x18;
          piStack_34 = piStack_68;
          iStack_2c = 0;
          iStack_30 = 0;
        }
      }
      fVar34 = *(float *)(param_3 + 0x10);
      fVar36 = (float)(*(int *)(param_3 + 0xc) + 1);
      fVar35 = (float)piVar12 * fVar34;
      *(int **)(pbVar28 + 4) = piVar19;
      pbVar28[0] = 0;
      pbVar28[1] = 0;
      pbVar28[2] = 0;
      pbVar28[3] = 0;
      if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
        if (piVar12 == (int *)0x0) {
          piVar23 = (int *)0x1;
          goto LAB_0c92ca60;
        }
        iVar6 = *(int *)param_3;
      }
      else {
        piVar23 = (int *)((int)piVar12 * 2);
        if (piVar12 < (int *)0x3) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
        else if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
LAB_0c92ca60:
        fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (piVar22 < piVar23) {
          piVar22 = piVar23;
        }
        if (piVar22 == (int *)0x1) {
          piVar12 = *(int **)(param_3 + 4);
          if ((int *)0x1 < piVar12) {
            piVar22 = (int *)0x2;
            goto LAB_0c92cb90;
          }
          puVar5 = (undefined4 *)FUN_0c689664(8);
          iVar6 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar5;
          if (iVar6 != 0) {
            piVar22 = (int *)0x2;
LAB_0c92caa8:
            FUN_0c688864(iVar6,*(int *)(param_3 + 4) << 2);
            puVar5 = *(undefined4 **)param_3;
            goto LAB_0c92cab2;
          }
          piVar22 = (int *)0x2;
          *puVar5 = 0;
          param_3[4] = 2;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
LAB_0c92cac4:
          iVar6 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar5 + iVar6) = 0;
            iVar6 = iVar6 + 4;
            if ((int)piVar22 * 4 == iVar6) break;
            puVar5 = *(undefined4 **)param_3;
          }
          piVar12 = *(int **)(param_3 + 8);
          if (piVar12 != (int *)0x0) {
            uVar10 = (int)piVar22 - 1;
            piVar23 = (int *)piVar12[1];
            if ((uVar10 & (uint)piVar22) == 0) goto LAB_0c92cda4;
            if (piVar22 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar22 * ((uint)piVar23 / (uint)piVar22));
            }
            *(byte **)(*(int *)param_3 + (int)piVar23 * 4) = param_3 + 8;
            for (piVar13 = (int *)*piVar12; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
              piVar16 = (int *)piVar13[1];
              if (piVar22 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
              }
              if (piVar16 != piVar23) {
                if (*(int *)(*(int *)param_3 + (int)piVar16 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)piVar16 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar13;
                  *piVar13 = **(int **)(*(int *)param_3 + (int)piVar16 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)piVar16 * 4) = piVar13;
                  piVar16 = piVar23;
                  piVar13 = piVar12;
                }
              }
              piVar12 = piVar13;
              piVar23 = piVar16;
            }
          }
LAB_0c92cb56:
          piVar12 = *(int **)(param_3 + 4);
LAB_0c92cb5a:
          iVar6 = *(int *)param_3;
          if (((int)piVar12 - 1U & (uint)piVar12) == 0) {
            piVar19 = (int *)((uint)piVar19 & (int)piVar12 - 1U);
          }
          else if (piVar12 <= piVar19) {
            uStack_60 = ((int)piVar19 - (int)piVar12 * ((uint)piVar19 / (uint)piVar12)) * 4;
            goto LAB_0c92c562;
          }
        }
        else {
          if (((int)piVar22 - 1U & (uint)piVar22) != 0) {
            piVar22 = (int *)FUN_0c14b6ec(piVar22);
          }
          uVar37 = CONCAT44(iStack_5c,puStack_54);
          piVar12 = *(int **)(param_3 + 4);
          if (piVar12 < piVar22) {
            if ((int *)0x3fffffff < piVar22) goto LAB_0c92cee0;
            puVar5 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
            iVar6 = *(int *)param_3;
            *(undefined4 **)param_3 = puVar5;
            if (iVar6 != 0) goto LAB_0c92caa8;
LAB_0c92cab2:
            uVar10 = 0;
            *(int **)(param_3 + 4) = piVar22;
            *puVar5 = 0;
            if (piVar22 != (int *)0x1) {
              puVar5 = *(undefined4 **)param_3;
              goto LAB_0c92cac4;
            }
            piVar12 = *(int **)(param_3 + 8);
            if (piVar12 != (int *)0x0) {
              piVar23 = (int *)piVar12[1];
LAB_0c92cda4:
              *(byte **)(*(int *)param_3 + ((uint)piVar23 & uVar10) * 4) = param_3 + 8;
              uVar30 = (uint)piVar23 & uVar10;
              piVar23 = (int *)*piVar12;
              while (piVar22 = piVar23, piVar22 != (int *)0x0) {
                uVar7 = piVar22[1] & uVar10;
                if (uVar7 != uVar30) {
                  if (*(int *)(*(int *)param_3 + uVar7 * 4) == 0) {
                    *(int **)(*(int *)param_3 + uVar7 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar22;
                    *piVar22 = **(undefined4 **)(*(int *)param_3 + uVar7 * 4);
                    **(int **)(*(int *)param_3 + uVar7 * 4) = (int)piVar22;
                    uVar7 = uVar30;
                    piVar22 = piVar12;
                  }
                }
                uVar30 = uVar7;
                piVar12 = piVar22;
                piVar23 = (int *)*piVar22;
              }
            }
            goto LAB_0c92cb56;
          }
LAB_0c92cb90:
          if (piVar12 <= piVar22) goto LAB_0c92cb5a;
          fVar34 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),
                                     0x20,1,0);
          piVar23 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (((int *)0x2 < piVar12) && (((int)piVar12 - 1U & (uint)piVar12) == 0)) {
            if ((int *)0x1 < piVar23) {
              piVar23 = (int *)(1 << (0x20U - LZCOUNT((int)piVar23 + -1) & 0xff));
              if (piVar22 < piVar23) goto LAB_0c92cbc4;
              goto LAB_0c92cbc8;
            }
            if (piVar23 <= piVar22) goto LAB_0c92ce22;
            piVar22 = (int *)0x1;
LAB_0c92cbd0:
            puVar5 = (undefined4 *)FUN_0c689664((int)piVar22 * 4);
            iVar6 = *(int *)param_3;
            *(undefined4 **)param_3 = puVar5;
            if (iVar6 == 0) {
              *(int **)(param_3 + 4) = piVar22;
            }
            else {
              FUN_0c688864(iVar6,*(int *)(param_3 + 4) << 2);
              puVar5 = *(undefined4 **)param_3;
              *(int **)(param_3 + 4) = piVar22;
            }
            *puVar5 = 0;
            if (piVar22 == (int *)0x1) {
              piVar12 = *(int **)(param_3 + 8);
              if (piVar12 != (int *)0x0) {
                uVar10 = 0;
                piVar23 = (int *)piVar12[1];
LAB_0c92ce70:
                *(byte **)(*(int *)param_3 + ((uint)piVar23 & uVar10) * 4) = param_3 + 8;
                uVar30 = (uint)piVar23 & uVar10;
                piVar23 = (int *)*piVar12;
                while (piVar22 = piVar23, piVar22 != (int *)0x0) {
                  uVar7 = piVar22[1] & uVar10;
                  if (uVar7 != uVar30) {
                    if (*(int *)(*(int *)param_3 + uVar7 * 4) == 0) {
                      *(int **)(*(int *)param_3 + uVar7 * 4) = piVar12;
                    }
                    else {
                      *piVar12 = *piVar22;
                      *piVar22 = **(undefined4 **)(*(int *)param_3 + uVar7 * 4);
                      **(int **)(*(int *)param_3 + uVar7 * 4) = (int)piVar22;
                      uVar7 = uVar30;
                      piVar22 = piVar12;
                    }
                  }
                  uVar30 = uVar7;
                  piVar12 = piVar22;
                  piVar23 = (int *)*piVar22;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                *(undefined4 *)(*(int *)param_3 + iVar6) = 0;
                iVar6 = iVar6 + 4;
              } while ((int)piVar22 * 4 != iVar6);
              piVar12 = *(int **)(param_3 + 8);
              if (piVar12 != (int *)0x0) {
                uVar10 = (int)piVar22 - 1;
                piVar23 = (int *)piVar12[1];
                if ((uVar10 & (uint)piVar22) == 0) goto LAB_0c92ce70;
                if (piVar22 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar22 * ((uint)piVar23 / (uint)piVar22));
                }
                *(byte **)(*(int *)param_3 + (int)piVar23 * 4) = param_3 + 8;
                for (piVar13 = (int *)*piVar12; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
                  piVar16 = (int *)piVar13[1];
                  if (piVar22 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22))
                    ;
                  }
                  if (piVar16 != piVar23) {
                    if (*(int *)(*(int *)param_3 + (int)piVar16 * 4) == 0) {
                      *(int **)(*(int *)param_3 + (int)piVar16 * 4) = piVar12;
                    }
                    else {
                      *piVar12 = *piVar13;
                      *piVar13 = **(int **)(*(int *)param_3 + (int)piVar16 * 4);
                      **(undefined4 **)(*(int *)param_3 + (int)piVar16 * 4) = piVar13;
                      piVar16 = piVar23;
                      piVar13 = piVar12;
                    }
                  }
                  piVar12 = piVar13;
                  piVar23 = piVar16;
                }
              }
            }
            goto LAB_0c92cb56;
          }
          piVar23 = (int *)FUN_0c14b6ec();
          if (piVar22 < piVar23) {
LAB_0c92cbc4:
            piVar22 = piVar23;
            if (piVar12 <= piVar23) goto LAB_0c92cb56;
LAB_0c92cbc8:
            uVar37 = CONCAT44(iStack_5c,puStack_54);
            if ((int *)0x3fffffff < piVar22) {
LAB_0c92cee0:
              iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
              puStack_54 = (uint *)uVar37;
              uVar4 = 0xc92cee5;
              heapcheck();
              iVar6 = iRam2013d7c8;
              piStack_80 = piVar19;
              pbStack_7c = param_3;
              pbStack_78 = pbVar28;
              puStack_74 = (undefined1 *)&piStack_68;
              piStack_70 = piVar12;
              uStack_6c = uVar4;
              if (iRam2013d7c8 != 0) {
                iVar18 = 0;
                do {
                  *(undefined4 *)(iRam2013d7c4 + iVar18 * 4) = 0;
                  piVar19 = piRam2013d7cc;
                  iVar18 = iVar18 + 1;
                } while (iVar6 != iVar18);
                piRam2013d7cc = (int *)0x0;
                uRam2013d7d0 = 0;
                puStack_74 = (undefined1 *)&piStack_68;
                if (piVar19 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar19 + 5);
                  piVar12 = (int *)*piVar19;
                  puStack_74 = (undefined1 *)&piStack_68;
                  while( true ) {
                    piVar23 = piVar12;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
                      FUN_0c688864(piVar19,0x24);
                    }
                    else {
                      FUN_0c688864(piVar19,0x24);
                    }
                    if (piVar23 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar23 + 5);
                    piVar12 = (int *)*piVar23;
                    piVar19 = piVar23;
                  }
                }
              }
              iVar6 = iRam2013d7b4;
              if (iRam2013d7b4 != 0) {
                iVar18 = 0;
                do {
                  *(undefined4 *)(iRam2013d7b0 + iVar18 * 4) = 0;
                  piVar19 = piRam2013d7b8;
                  iVar18 = iVar18 + 1;
                } while (iVar6 != iVar18);
                piRam2013d7b8 = (int *)0x0;
                uRam2013d7bc = 0;
                if (piVar19 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar19 + 5);
                  piVar12 = (int *)*piVar19;
                  while( true ) {
                    piVar23 = piVar12;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
                      iVar6 = FUN_0c688864(piVar19,0x24);
                    }
                    else {
                      iVar6 = FUN_0c688864(piVar19,0x24);
                    }
                    if (piVar23 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar23 + 5);
                    piVar12 = (int *)*piVar23;
                    piVar19 = piVar23;
                  }
                }
              }
              if ((int)(uRam2013d7a4 << 0x1f) < 0) goto LAB_0c92cff0;
              uStack_8c = uRam2013d7a4;
              puStack_88 = puRam2013d7a8;
              iStack_84 = iRam2013d7ac;
              while( true ) {
                puVar5 = &uStack_8c;
                uVar4 = FUN_0c8cb898();
                iVar6 = FUN_0c92b75c(puVar5,0x2013d7b0,uVar4);
                if ((int)(uStack_8c << 0x1f) < 0) {
                  iVar6 = FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
                }
                iVar18 = iRam2013d7ac;
                puVar26 = puRam2013d7a8;
                if (-1 < (int)(uRam2013d7a4 << 0x1f)) {
                  uStack_8c = uRam2013d7a4;
                  puStack_88 = puRam2013d7a8;
                  iStack_84 = iRam2013d7ac;
                  goto LAB_0c92cfd4;
                }
                if (puRam2013d7a8 < (undefined4 *)0xb) {
                  uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013d7a8 << 1));
                  iVar6 = (int)&uStack_8c + 1;
                  goto LAB_0c92d05c;
                }
                if (puRam2013d7a8 < (undefined4 *)0xfffffff0) break;
                do {
                  iVar27 = iRam2013d7ac;
                  cVar32 = SCARRY4((int)puRam2013d7a8,0x11);
                  uVar31 = 0xc92d089;
                  uVar37 = heapcheck(iVar6);
                  iStack_a8 = iRam0000001f;
                  piVar19 = piRam0000001b;
                  uVar10 = uRam00000017;
                  iVar18 = iRam00000013;
                  uVar4 = (undefined4)((ulonglong)uVar37 >> 0x20);
                  iVar8 = (int)uVar37;
                  iVar6 = iVar8;
                  if (cVar32 == '\0') goto LAB_0c92d016;
                  iVar6 = 0x13;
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
                      uVar30 = piVar19[1];
                      if ((uVar10 & uVar10 - 1) == 0) {
                        uVar30 = uVar30 & uVar10 - 1;
                      }
                      else if (uVar10 <= uVar30) {
                        uVar30 = uVar30 - uVar10 * (uVar30 / uVar10);
                      }
                      *(int ***)(iVar18 + uVar30 * 4) = &piStack_ac;
                      if (iRam0000001f != 0) {
                        uVar30 = *(uint *)((int)piRam0000001b + 4);
                        if ((uRam00000017 & uRam00000017 - 1) == 0) {
                          uVar30 = uVar30 & uRam00000017 - 1;
                        }
                        else if (uRam00000017 <= uVar30) {
                          uVar30 = uVar30 - uRam00000017 * (uVar30 / uRam00000017);
                        }
                        *(undefined4 *)(iRam00000013 + uVar30 * 4) = 0x1b;
                      }
                    }
                    puStack_9c = puVar5;
                    puStack_98 = auStack_90;
                    uStack_94 = uVar31;
                    if (piVar19 == (int *)0x0) goto LAB_0c92d138;
                    piVar12 = (int *)*piVar19;
                    puStack_98 = auStack_90;
                    puVar2 = auStack_90;
                    if ((int)((uint)*(byte *)(piVar19 + 5) << 0x1f) < 0) goto LAB_0c92d120;
                    goto LAB_0c92d108;
                  }
LAB_0c92cff0:
                  iVar27 = iRam2013d7ac;
                  puVar5 = puRam2013d7a8;
                  if (puRam2013d7a8 < (undefined4 *)0xb) {
                    uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013d7a8 << 1));
                    iVar8 = (int)&uStack_8c + 1;
                    iVar6 = iStack_84;
                    goto LAB_0c92d016;
                  }
                } while ((undefined4 *)0xffffffef < puRam2013d7a8);
                puVar26 = puRam2013d7a8 + 4;
                iVar8 = FUN_0c689664((uint)puVar26 & 0xfffffff0);
                uStack_8c = (uint)puVar26 & 0xfffffff0 | 1;
                puStack_88 = puVar5;
                iVar6 = iVar8;
LAB_0c92d016:
                iStack_84 = iVar6;
                func_0x0ca00680(iVar8,iVar27,(int)puVar5 + 1);
              }
              puVar25 = puRam2013d7a8 + 4;
              iVar6 = FUN_0c689664((uint)puVar25 & 0xfffffff0);
              uStack_8c = (uint)puVar25 & 0xfffffff0 | 1;
              puStack_88 = puVar26;
              iStack_84 = iVar6;
LAB_0c92d05c:
              func_0x0ca00680(iVar6,iVar18,(int)puVar26 + 1);
LAB_0c92cfd4:
              FUN_0c8cb898();
              uVar4 = 0x2013d7c4;
LAB_0c92cfdc:
              FUN_0c92c320(puVar5,uVar4);
              if (-1 < (int)(uStack_8c << 0x1f)) {
                return;
              }
              FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
              return;
            }
            goto LAB_0c92cbd0;
          }
LAB_0c92ce22:
          if (piVar22 != (int *)0x0) goto LAB_0c92cbc8;
          param_3[0] = 0;
          param_3[1] = 0;
          param_3[2] = 0;
          param_3[3] = 0;
          if (*(int *)param_3 == 0) {
            param_3[4] = 0;
            param_3[5] = 0;
            param_3[6] = 0;
            param_3[7] = 0;
            iVar6 = 0;
          }
          else {
            FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
            iVar6 = *(int *)param_3;
            param_3[4] = 0;
            param_3[5] = 0;
            param_3[6] = 0;
            param_3[7] = 0;
          }
          piVar12 = (int *)0x0;
        }
        uStack_60 = (int)piVar19 << 2;
      }
LAB_0c92c562:
      uVar37 = CONCAT44(iStack_5c,puStack_54);
      puVar5 = *(undefined4 **)(iVar6 + uStack_60);
      if (puVar5 == (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(param_3 + 8);
        *(byte **)(param_3 + 8) = pbVar28;
        *(undefined4 *)pbVar28 = uVar4;
        *(byte **)(iVar6 + uStack_60) = param_3 + 8;
        if (*(int *)pbVar28 != 0) {
          piVar19 = *(int **)(*(int *)pbVar28 + 4);
          if (((uint)piVar12 & (int)piVar12 - 1U) == 0) {
            piVar19 = (int *)((uint)piVar19 & (int)piVar12 - 1U);
          }
          else if (piVar12 <= piVar19) {
            piVar19 = (int *)((int)piVar19 - (int)piVar12 * ((uint)piVar19 / (uint)piVar12));
          }
          *(byte **)(*(int *)param_3 + (int)piVar19 * 4) = pbVar28;
        }
      }
      else {
        *(undefined4 *)pbVar28 = *puVar5;
        *puVar5 = pbVar28;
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
      uVar21 = *(uint *)(param_3 + 4);
      if ((*puStack_54 & 1) == 0) {
LAB_0c92c798:
        iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
        puStack_54 = (uint *)uVar37;
        pbVar28 = (byte *)((int)puStack_54 + 1);
        uVar10 = (uint)(byte)((byte)*puStack_54 >> 1);
        uVar30 = uVar10;
        pbVar9 = pbVar28;
        if (uVar10 < 4) goto LAB_0c92c7ac;
LAB_0c92c5b0:
        pbVar28 = pbVar9 + (uVar30 - 4 & 0xfffffffc) + 4;
        pbVar24 = pbVar9;
        uVar10 = uVar30;
        do {
          pbVar3 = pbVar24 + 4;
          uVar10 = uVar10 * 0x5bd1e995 ^
                   (*(int *)pbVar24 * 0x5bd1e995 ^ (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar24 = pbVar3;
        } while (pbVar3 != pbVar28);
        uVar7 = uVar30 & 3;
        if ((uVar30 & 3) != 2) goto LAB_0c92c5e8;
LAB_0c92c7b8:
        uVar10 = uVar10 ^ (uint)pbVar28[1] << 8;
      }
      else {
LAB_0c92c5a2:
        iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
        puStack_54 = (uint *)uVar37;
        uVar10 = *(uint *)((int)puStack_54 + 4);
        pbVar28 = *(byte **)((int)puStack_54 + 8);
        uVar30 = uVar10;
        pbVar9 = pbVar28;
        if (3 < uVar10) goto LAB_0c92c5b0;
LAB_0c92c7ac:
        uVar7 = uVar10;
        uVar30 = uVar10;
        pbVar9 = pbVar28;
        if (uVar10 == 2) goto LAB_0c92c7b8;
LAB_0c92c5e8:
        if (uVar7 == 3) {
          uVar10 = uVar10 ^ (uint)pbVar28[2] << 0x10 ^ (uint)pbVar28[1] << 8;
        }
        else if (uVar7 != 1) goto LAB_0c92c5fc;
      }
      uVar10 = (*pbVar28 ^ uVar10) * 0x5bd1e995;
LAB_0c92c5fc:
      if (uVar21 != 0) {
        uVar7 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
        uVar10 = uVar21 - 1;
        puStack_54 = (uint *)(uVar10 & uVar21);
        uVar7 = uVar7 ^ uVar7 >> 0xf;
        if (puStack_54 == (uint *)0x0) {
          uVar29 = uVar7 & uVar10;
        }
        else {
          uVar29 = uVar7;
          if (uVar21 <= uVar7) {
            uVar29 = uVar7 - uVar21 * (uVar7 / uVar21);
          }
        }
        piVar19 = *(int **)(*(int *)param_3 + uVar29 * 4);
        if (piVar19 != (int *)0x0) {
          for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
            uVar15 = piVar19[1];
            if (uVar7 == uVar15) {
LAB_0c92c65e:
              uVar15 = (uint)*(byte *)(piVar19 + 2);
              pbVar28 = (byte *)(piVar19 + 2);
              if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c92c66a;
LAB_0c92c7ea:
              if (uVar30 == uVar15 >> 1) {
                if (uVar30 == 0) goto LAB_0c92c816;
                pbVar3 = pbVar9 + -1;
                pbVar24 = pbVar28;
                while( true ) {
                  pbVar24 = pbVar24 + 1;
                  pbVar3 = pbVar3 + 1;
                  if (*pbVar24 != *pbVar3) break;
                  if (pbVar28 + ((uVar15 >> 1) - (int)pbVar24) == (byte *)0x0) goto LAB_0c92c816;
                }
              }
            }
            else {
              if (puStack_54 != (uint *)0x0) {
                do {
                  if (uVar21 <= uVar15) {
                    uVar15 = uVar15 - uVar21 * (uVar15 / uVar21);
                  }
                  if (uVar29 != uVar15) {
                    return;
                  }
                  piVar19 = (int *)*piVar19;
                  if (piVar19 == (int *)0x0) {
                    return;
                  }
                  uVar15 = piVar19[1];
                } while (uVar7 != uVar15);
                goto LAB_0c92c65e;
              }
              do {
                if (uVar29 != (uVar15 & uVar10)) {
                  return;
                }
                piVar19 = (int *)*piVar19;
                if (piVar19 == (int *)0x0) {
                  return;
                }
                uVar15 = piVar19[1];
              } while (uVar15 != uVar7);
              uVar15 = (uint)*(byte *)(piVar19 + 2);
              pbVar28 = (byte *)(piVar19 + 2);
              if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c92c7ea;
LAB_0c92c66a:
              if ((*(uint *)(pbVar28 + 4) == uVar30) &&
                 (pbStack_58 = pbVar9,
                 iVar6 = FUN_0c130b48(*(undefined4 *)(pbVar28 + 8),pbVar9,uVar30),
                 pbVar9 = pbStack_58, iVar6 == 0)) {
LAB_0c92c816:
                piVar12 = *(int **)(iStack_5c + 8);
                if (piVar12 == (int *)0x0) {
                  return;
                }
                piVar19 = piVar19 + 6;
                do {
                  piVar22 = *(int **)(pbVar28 + 0x10);
                  piVar13 = piVar19;
                  piVar23 = piVar19;
                  if (piVar22 != (int *)0x0) {
                    iVar6 = piVar22[4];
                    do {
                      piVar13 = piVar22;
                      if (piVar12[2] < iVar6) {
                        piVar16 = (int *)*piVar22;
                        piVar23 = piVar22;
                      }
                      else {
                        if (piVar12[2] <= iVar6) {
                          if (*piVar23 != 0) goto LAB_0c92c934;
                          break;
                        }
                        piVar16 = (int *)piVar22[1];
                        piVar23 = piVar22 + 1;
                      }
                      if (piVar16 == (int *)0x0) break;
                      iVar6 = piVar16[4];
                      piVar22 = piVar16;
                    } while( true );
                  }
                  piVar22 = (int *)FUN_0c689664(0x14);
                  iVar6 = piVar12[2];
                  *piVar22 = 0;
                  piVar22[1] = 0;
                  piVar22[4] = iVar6;
                  piVar22[2] = (int)piVar13;
                  *piVar23 = (int)piVar22;
                  iVar6 = **(int **)(pbVar28 + 0xc);
                  if (iVar6 != 0) {
                    *(int *)(pbVar28 + 0xc) = iVar6;
                    piVar22 = (int *)*piVar23;
                  }
                  piVar23 = *(int **)(pbVar28 + 0x10);
                  bVar33 = piVar23 == piVar22;
                  if (bVar33) {
                    iVar6 = 1;
                  }
                  uVar14 = (undefined1)iVar6;
                  if (!bVar33) {
                    uVar14 = 0;
                  }
                  *(undefined1 *)(piVar22 + 3) = uVar14;
                  if (!bVar33) {
                    do {
                      piVar13 = (int *)piVar22[2];
                      if ((char)piVar13[3] != '\0') break;
                      piVar17 = (int *)piVar13[2];
                      piVar16 = (int *)*piVar17;
                      if (piVar13 == piVar16) {
                        piVar16 = (int *)piVar17[1];
                        if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                          if ((int *)*piVar13 != piVar22) {
                            piVar23 = (int *)piVar13[1];
                            iVar6 = *piVar23;
                            piVar13[1] = iVar6;
                            if (iVar6 != 0) {
                              *(int **)(iVar6 + 8) = piVar13;
                              piVar17 = (int *)piVar13[2];
                            }
                            piVar23[2] = (int)piVar17;
                            piVar22 = (int *)*piVar17;
                            if (piVar13 == piVar22) {
                              *piVar17 = (int)piVar23;
                            }
                            if (piVar13 != piVar22) {
                              piVar17[1] = (int)piVar23;
                            }
                            *piVar23 = (int)piVar13;
                            piVar13[2] = (int)piVar23;
                            piVar17 = (int *)piVar23[2];
                            piVar13 = piVar23;
                          }
                          *(undefined1 *)(piVar13 + 3) = 1;
                          iVar18 = *piVar17;
                          *(undefined1 *)(piVar17 + 3) = 0;
                          iVar6 = *(int *)(iVar18 + 4);
                          *piVar17 = iVar6;
                          if (iVar6 != 0) {
                            *(int **)(iVar6 + 8) = piVar17;
                          }
                          piVar22 = (int *)piVar17[2];
                          *(int **)(iVar18 + 8) = piVar22;
                          piVar23 = (int *)*piVar22;
                          if (piVar23 == piVar17) {
                            *piVar22 = iVar18;
                          }
                          if (piVar23 != piVar17) {
                            piVar22[1] = iVar18;
                          }
                          *(int **)(iVar18 + 4) = piVar17;
                          piVar17[2] = iVar18;
                          break;
                        }
                      }
                      else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                        if ((int *)*piVar13 == piVar22) {
                          iVar6 = piVar22[1];
                          *piVar13 = iVar6;
                          if (iVar6 != 0) {
                            *(int **)(iVar6 + 8) = piVar13;
                            piVar17 = (int *)piVar13[2];
                          }
                          piVar22[2] = (int)piVar17;
                          piVar23 = (int *)*piVar17;
                          if (piVar13 == piVar23) {
                            *piVar17 = (int)piVar22;
                          }
                          if (piVar13 != piVar23) {
                            piVar17[1] = (int)piVar22;
                          }
                          piVar22[1] = (int)piVar13;
                          piVar13[2] = (int)piVar22;
                          piVar17 = (int *)piVar22[2];
                          piVar13 = piVar22;
                        }
                        *(undefined1 *)(piVar13 + 3) = 1;
                        piVar23 = (int *)piVar17[1];
                        *(undefined1 *)(piVar17 + 3) = 0;
                        iVar6 = *piVar23;
                        piVar17[1] = iVar6;
                        if (iVar6 != 0) {
                          *(int **)(iVar6 + 8) = piVar17;
                        }
                        puVar5 = (undefined4 *)piVar17[2];
                        piVar23[2] = (int)puVar5;
                        piVar22 = (int *)*puVar5;
                        if (piVar22 == piVar17) {
                          *puVar5 = piVar23;
                        }
                        if (piVar22 != piVar17) {
                          puVar5[1] = piVar23;
                        }
                        *piVar23 = (int)piVar17;
                        piVar17[2] = (int)piVar23;
                        *(int *)(pbVar28 + 0x14) = *(int *)(pbVar28 + 0x14) + 1;
                        goto LAB_0c92c934;
                      }
                      *(undefined1 *)(piVar13 + 3) = 1;
                      *(bool *)(piVar17 + 3) = piVar23 == piVar17;
                      *(undefined1 *)(piVar16 + 3) = 1;
                      piVar22 = piVar17;
                    } while (piVar23 != piVar17);
                  }
                  *(int *)(pbVar28 + 0x14) = *(int *)(pbVar28 + 0x14) + 1;
LAB_0c92c934:
                  piVar12 = (int *)*piVar12;
                  if (piVar12 == (int *)0x0) {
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
    puVar5 = (undefined4 *)FUN_0c689664(unaff_r9 * 4);
    iVar6 = *unaff_r5;
    *unaff_r5 = (int)puVar5;
    if (iVar6 == 0) {
      unaff_r5[1] = unaff_r9;
    }
    else {
      FUN_0c688864(iVar6,unaff_r5[1] << 2);
      puVar5 = (undefined4 *)*unaff_r5;
      unaff_r5[1] = unaff_r9;
    }
    *puVar5 = 0;
    if (unaff_r9 == 1) {
      piVar19 = (int *)unaff_r5[2];
      if (piVar19 != (int *)0x0) {
        uVar30 = 0;
        uVar10 = piVar19[1];
LAB_0c92c2ac:
        *(int **)(*unaff_r5 + (uVar10 & uVar30) * 4) = unaff_r5 + 2;
        uVar10 = uVar10 & uVar30;
        piVar12 = (int *)*piVar19;
        while (piVar23 = piVar12, piVar23 != (int *)0x0) {
          uVar7 = piVar23[1] & uVar30;
          if (uVar7 != uVar10) {
            if (*(int *)(*unaff_r5 + uVar7 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar7 * 4) = piVar19;
            }
            else {
              *piVar19 = *piVar23;
              *piVar23 = **(undefined4 **)(*unaff_r5 + uVar7 * 4);
              **(int **)(*unaff_r5 + uVar7 * 4) = (int)piVar23;
              uVar7 = uVar10;
              piVar23 = piVar19;
            }
          }
          uVar10 = uVar7;
          piVar19 = piVar23;
          piVar12 = (int *)*piVar23;
        }
      }
    }
    else {
      iVar6 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while (unaff_r9 * 4 != iVar6);
      piVar19 = (int *)unaff_r5[2];
      if (piVar19 != (int *)0x0) {
        uVar30 = unaff_r9 - 1;
        uVar10 = piVar19[1];
        if ((uVar30 & unaff_r9) == 0) goto LAB_0c92c2ac;
        if (unaff_r9 <= uVar10) {
          uVar10 = uVar10 - unaff_r9 * (uVar10 / unaff_r9);
        }
        *(int **)(*unaff_r5 + uVar10 * 4) = unaff_r5 + 2;
        for (piVar12 = (int *)*piVar19; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          uVar30 = piVar12[1];
          if (unaff_r9 <= uVar30) {
            uVar30 = uVar30 - unaff_r9 * (uVar30 / unaff_r9);
          }
          if (uVar30 != uVar10) {
            if (*(int *)(*unaff_r5 + uVar30 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar30 * 4) = piVar19;
            }
            else {
              *piVar19 = *piVar12;
              *piVar12 = **(int **)(*unaff_r5 + uVar30 * 4);
              **(undefined4 **)(*unaff_r5 + uVar30 * 4) = piVar12;
              uVar30 = uVar10;
              piVar12 = piVar19;
            }
          }
          piVar19 = piVar12;
          uVar10 = uVar30;
        }
      }
    }
  }
  uVar10 = unaff_r5[1];
  iVar6 = *unaff_r5;
  if ((uVar10 - 1 & uVar10) == 0) {
    unaff_r4 = unaff_r4 & uVar10 - 1;
LAB_0c92bfb6:
    iVar18 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar18;
  }
  else {
    if (unaff_r4 < uVar10) goto LAB_0c92bfb6;
    iVar18 = (unaff_r4 - uVar10 * (unaff_r4 / uVar10)) * 4;
    *(int *)(unaff_r7 + 8) = iVar18;
  }
  piVar19 = *(int **)(iVar6 + iVar18);
  if (piVar19 == (int *)0x0) {
    iVar18 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar18;
    *(int **)(iVar6 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar30 = *(uint *)(*unaff_r6 + 4);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar30 = uVar30 & uVar10 - 1;
      }
      else if (uVar10 <= uVar30) {
        uVar30 = uVar30 - uVar10 * (uVar30 / uVar10);
      }
      *(int **)(*unaff_r5 + uVar30 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar19;
    *piVar19 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c92b5b4();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c92b5b4();
  }
  uVar10 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar28 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar30 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar7 = uVar30;
    pbVar9 = pbVar28;
    if (uVar30 < 4) goto LAB_0c92bbe8;
LAB_0c92b9ec:
    pbVar28 = pbVar9 + (uVar7 - 4 & 0xfffffffc) + 4;
    pbVar24 = pbVar9;
    uVar30 = uVar7;
    do {
      pbVar3 = pbVar24 + 4;
      uVar30 = FUN_0c92ba88 * uVar30 ^
               FUN_0c92ba88 *
               (FUN_0c92ba88 * *(int *)pbVar24 ^ (uint)(FUN_0c92ba88 * *(int *)pbVar24) >> 0x18);
      pbVar24 = pbVar3;
    } while (pbVar3 != pbVar28);
    uVar21 = uVar7 & 3;
    if ((uVar7 & 3) != 2) goto LAB_0c92ba24;
LAB_0c92bbf4:
    uVar30 = uVar30 ^ (uint)pbVar28[1] << 8;
  }
  else {
    uVar30 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar28 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar7 = uVar30;
    pbVar9 = pbVar28;
    if (3 < uVar30) goto LAB_0c92b9ec;
LAB_0c92bbe8:
    uVar21 = uVar30;
    uVar7 = uVar30;
    pbVar9 = pbVar28;
    if (uVar30 == 2) goto LAB_0c92bbf4;
LAB_0c92ba24:
    if (uVar21 == 3) {
      uVar30 = uVar30 ^ (uint)pbVar28[2] << 0x10 ^ (uint)pbVar28[1] << 8;
    }
    else if (uVar21 != 1) goto LAB_0c92ba38;
  }
  uVar30 = (*pbVar28 ^ uVar30) * FUN_0c92ba88;
LAB_0c92ba38:
  if (uVar10 != 0) {
    uVar21 = (uVar30 ^ uVar30 >> 0xd) * FUN_0c92ba88;
    uVar30 = uVar10 - 1;
    uVar21 = uVar21 ^ uVar21 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar30 & uVar10;
    if ((uVar30 & uVar10) == 0) {
      uVar29 = uVar21 & uVar30;
    }
    else {
      uVar29 = uVar21;
      if (uVar10 <= uVar21) {
        uVar29 = uVar21 - uVar10 * (uVar21 / uVar10);
      }
    }
    piVar19 = *(int **)(*unaff_r5 + uVar29 * 4);
    if (piVar19 != (int *)0x0) {
      for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        uVar15 = piVar19[1];
        if (uVar21 == uVar15) {
LAB_0c92ba9a:
          uVar15 = (uint)*(byte *)(piVar19 + 2);
          pbVar28 = (byte *)(piVar19 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c92baa6;
LAB_0c92bc26:
          if (uVar7 == uVar15 >> 1) {
            if (uVar7 == 0) goto LAB_0c92bc52;
            pbVar3 = pbVar9 + -1;
            pbVar24 = pbVar28;
            while( true ) {
              pbVar24 = pbVar24 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar24 != *pbVar3) break;
              if (pbVar28 + ((uVar15 >> 1) - (int)pbVar24) == (byte *)0x0) goto LAB_0c92bc52;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar10 <= uVar15) {
                uVar15 = uVar15 - uVar10 * (uVar15 / uVar10);
              }
              if (uVar29 != uVar15) {
                return;
              }
              piVar19 = (int *)*piVar19;
              if (piVar19 == (int *)0x0) {
                return;
              }
              uVar15 = piVar19[1];
            } while (uVar21 != uVar15);
            goto LAB_0c92ba9a;
          }
          do {
            if (uVar29 != (uVar15 & uVar30)) {
              return;
            }
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) {
              return;
            }
            uVar15 = piVar19[1];
          } while (uVar15 != uVar21);
          uVar15 = (uint)*(byte *)(piVar19 + 2);
          pbVar28 = (byte *)(piVar19 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c92bc26;
LAB_0c92baa6:
          if (*(uint *)(pbVar28 + 4) == uVar7) {
            uVar4 = *(undefined4 *)(pbVar28 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar9;
            iVar6 = FUN_0c130b48(uVar4,pbVar9,uVar7);
            pbVar9 = *(byte **)(unaff_r7 + 0x10);
            if (iVar6 == 0) {
LAB_0c92bc52:
              piVar12 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar12 == (int *)0x0) {
                return;
              }
              piVar19 = piVar19 + 6;
              do {
                piVar22 = *(int **)(pbVar28 + 0x10);
                piVar13 = piVar19;
                piVar23 = piVar19;
                if (piVar22 != (int *)0x0) {
                  iVar6 = piVar22[4];
                  do {
                    piVar13 = piVar22;
                    if (piVar12[2] < iVar6) {
                      piVar16 = (int *)*piVar22;
                      piVar23 = piVar22;
                    }
                    else {
                      if (piVar12[2] <= iVar6) {
                        if (*piVar23 != 0) goto LAB_0c92bd70;
                        break;
                      }
                      piVar16 = (int *)piVar22[1];
                      piVar23 = piVar22 + 1;
                    }
                    if (piVar16 == (int *)0x0) break;
                    iVar6 = piVar16[4];
                    piVar22 = piVar16;
                  } while( true );
                }
                piVar22 = (int *)FUN_0c689664(0x14);
                iVar6 = piVar12[2];
                *piVar22 = 0;
                piVar22[1] = 0;
                piVar22[4] = iVar6;
                piVar22[2] = (int)piVar13;
                *piVar23 = (int)piVar22;
                iVar6 = **(int **)(pbVar28 + 0xc);
                if (iVar6 != 0) {
                  *(int *)(pbVar28 + 0xc) = iVar6;
                  piVar22 = (int *)*piVar23;
                }
                piVar23 = *(int **)(pbVar28 + 0x10);
                bVar33 = piVar23 == piVar22;
                if (bVar33) {
                  iVar6 = 1;
                }
                uVar14 = (undefined1)iVar6;
                if (!bVar33) {
                  uVar14 = 0;
                }
                *(undefined1 *)(piVar22 + 3) = uVar14;
                if (!bVar33) {
                  do {
                    piVar13 = (int *)piVar22[2];
                    if ((char)piVar13[3] != '\0') break;
                    piVar17 = (int *)piVar13[2];
                    piVar16 = (int *)*piVar17;
                    if (piVar13 == piVar16) {
                      piVar16 = (int *)piVar17[1];
                      if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                        if ((int *)*piVar13 != piVar22) {
                          piVar23 = (int *)piVar13[1];
                          iVar6 = *piVar23;
                          piVar13[1] = iVar6;
                          if (iVar6 != 0) {
                            *(int **)(iVar6 + 8) = piVar13;
                            piVar17 = (int *)piVar13[2];
                          }
                          piVar23[2] = (int)piVar17;
                          piVar22 = (int *)*piVar17;
                          if (piVar13 == piVar22) {
                            *piVar17 = (int)piVar23;
                          }
                          if (piVar13 != piVar22) {
                            piVar17[1] = (int)piVar23;
                          }
                          *piVar23 = (int)piVar13;
                          piVar13[2] = (int)piVar23;
                          piVar17 = (int *)piVar23[2];
                          piVar13 = piVar23;
                        }
                        *(undefined1 *)(piVar13 + 3) = 1;
                        iVar18 = *piVar17;
                        *(undefined1 *)(piVar17 + 3) = 0;
                        iVar6 = *(int *)(iVar18 + 4);
                        *piVar17 = iVar6;
                        if (iVar6 != 0) {
                          *(int **)(iVar6 + 8) = piVar17;
                        }
                        piVar22 = (int *)piVar17[2];
                        *(int **)(iVar18 + 8) = piVar22;
                        piVar23 = (int *)*piVar22;
                        if (piVar23 == piVar17) {
                          *piVar22 = iVar18;
                        }
                        if (piVar23 != piVar17) {
                          piVar22[1] = iVar18;
                        }
                        *(int **)(iVar18 + 4) = piVar17;
                        piVar17[2] = iVar18;
                        break;
                      }
                    }
                    else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                      if ((int *)*piVar13 == piVar22) {
                        iVar6 = piVar22[1];
                        *piVar13 = iVar6;
                        if (iVar6 != 0) {
                          *(int **)(iVar6 + 8) = piVar13;
                          piVar17 = (int *)piVar13[2];
                        }
                        piVar22[2] = (int)piVar17;
                        piVar23 = (int *)*piVar17;
                        if (piVar13 == piVar23) {
                          *piVar17 = (int)piVar22;
                        }
                        if (piVar13 != piVar23) {
                          piVar17[1] = (int)piVar22;
                        }
                        piVar22[1] = (int)piVar13;
                        piVar13[2] = (int)piVar22;
                        piVar17 = (int *)piVar22[2];
                        piVar13 = piVar22;
                      }
                      *(undefined1 *)(piVar13 + 3) = 1;
                      piVar23 = (int *)piVar17[1];
                      *(undefined1 *)(piVar17 + 3) = 0;
                      iVar6 = *piVar23;
                      piVar17[1] = iVar6;
                      if (iVar6 != 0) {
                        *(int **)(iVar6 + 8) = piVar17;
                      }
                      puVar5 = (undefined4 *)piVar17[2];
                      piVar23[2] = (int)puVar5;
                      piVar22 = (int *)*puVar5;
                      if (piVar22 == piVar17) {
                        *puVar5 = piVar23;
                      }
                      if (piVar22 != piVar17) {
                        puVar5[1] = piVar23;
                      }
                      *piVar23 = (int)piVar17;
                      piVar17[2] = (int)piVar23;
                      *(int *)(pbVar28 + 0x14) = *(int *)(pbVar28 + 0x14) + 1;
                      goto LAB_0c92bd70;
                    }
                    *(undefined1 *)(piVar13 + 3) = 1;
                    *(bool *)(piVar17 + 3) = piVar23 == piVar17;
                    *(undefined1 *)(piVar16 + 3) = 1;
                    piVar22 = piVar17;
                  } while (piVar23 != piVar17);
                }
                *(int *)(pbVar28 + 0x14) = *(int *)(pbVar28 + 0x14) + 1;
LAB_0c92bd70:
                piVar12 = (int *)*piVar12;
                if (piVar12 == (int *)0x0) {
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
  FUN_0c688864(piVar19,0x24);
  piVar19 = piVar12;
  do {
    if (piVar19 == (int *)0x0) {
LAB_0c92d138:
      if (iVar18 != 0) {
        FUN_0c688864(iVar18,uVar10 << 2);
      }
      return;
    }
    piVar12 = (int *)*piVar19;
    puVar2 = puStack_98;
    if (-1 < (int)((uint)*(byte *)(piVar19 + 5) << 0x1f)) goto LAB_0c92d108;
LAB_0c92d120:
    puStack_98 = puVar2;
    FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
    FUN_0c688864(piVar19,0x24);
    piVar19 = piVar12;
  } while( true );
}


