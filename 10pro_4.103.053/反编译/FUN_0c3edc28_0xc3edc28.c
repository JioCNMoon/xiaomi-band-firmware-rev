// FUN_0c3edc28 @ 0xc3edc28  (thumb)

undefined4 * FUN_0c3edc28(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint *puVar14;
  code *pcVar15;
  uint *puVar16;
  uint *puVar17;
  int *piVar18;
  uint *puVar19;
  undefined4 uVar20;
  byte *pbVar21;
  uint uVar22;
  uint *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  byte *pbVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  uint *puVar30;
  undefined8 uVar31;
  uint **ppuVar32;
  uint *puStack_b8;
  uint *puStack_b4;
  uint *puStack_b0;
  uint *puStack_ac;
  uint *puStack_a8;
  uint uStack_a4;
  uint *puStack_a0;
  undefined4 *puStack_9c;
  uint *puStack_98;
  uint *puStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint *puStack_88;
  uint *puStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  
  ppuVar32 = &puStack_b8;
  puStack_84 = (uint *)0x0;
  iStack_80 = 0;
  puStack_88 = (uint *)0x0;
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_7c = CONCAT31(uStack_7c._1_3_,(char)(uVar1 << 1));
    uVar11 = (int)&uStack_7c + 1;
    if (uVar1 == 0) goto LAB_0c3edc5e;
  }
  else {
    uVar22 = uVar1 + 0x10 & 0xfffffff0;
    uVar11 = FUN_0c9c1e5c(uVar22);
    uStack_7c = uVar22 | 1;
    uStack_78 = uVar1;
    uStack_74 = uVar11;
  }
  func_0x0c595e30(uVar11,param_2,uVar1);
LAB_0c3edc5e:
  *(undefined1 *)(uVar11 + uVar1) = 0;
  puVar2 = (undefined4 *)FUN_0c4a5e00(&uStack_7c,&puStack_88,0x2c,1);
  if ((int)(uStack_7c << 0x1f) < 0) {
    puVar2 = (undefined4 *)FUN_0c9c1eac(uStack_74,uStack_7c & 0xfffffffe);
  }
  puStack_a8 = puStack_84;
  param_1[0x31] = param_1[0x30];
  if (puStack_84 == puStack_88) {
    puVar3 = puStack_88;
    puVar14 = puStack_88;
    if (puStack_88 == (uint *)0x0) {
      return puVar2;
    }
  }
  else {
    puVar14 = (uint *)((int)puStack_88 + 1);
    puStack_94 = puStack_88;
    do {
      pcVar15 = *(code **)(*(int *)*param_1 + 0x3c);
      puVar3 = puVar14;
      if ((int)((uint)*(byte *)((int)puVar14 + -1) << 0x1f) < 0) {
        puVar3 = *(uint **)((int)puVar14 + 7);
      }
      uVar1 = param_1[1];
      if (pcVar15 == (code *)0xc3e8a2d) {
        iVar9 = ((int *)*param_1)[0x10];
      }
      else {
        puStack_98 = puVar3;
        iVar9 = (*pcVar15)();
        puVar3 = puStack_98;
      }
      puStack_9c = (undefined4 *)FUN_0c41c340(uVar1,puVar3,iVar9);
      if (puStack_9c == (undefined4 *)0x0) {
        puVar3 = puVar14;
        if ((int)((uint)*(byte *)((int)puVar14 + -1) << 0x1f) < 0) {
          puVar3 = *(uint **)((int)puVar14 + 7);
        }
        puVar2 = (undefined4 *)FUN_0c45f594(1,0x2cc1ba20,0x2cc1b9f8,puVar3);
      }
      else {
        uStack_7c = 0;
        uStack_78 = 0;
        uStack_74 = 0;
        if ((int)((uint)*(byte *)((int)puVar14 + -1) << 0x1f) < 0) {
          puVar23 = *(uint **)((int)puVar14 + 3);
          puVar3 = puVar23;
          puVar7 = *(uint **)((int)puVar14 + 7);
          puVar19 = *(uint **)((int)puVar14 + 7);
          if (puVar23 < (uint *)0x4) goto LAB_0c3ee1e2;
LAB_0c3edcf6:
          puVar7 = (uint *)(((uint)(puVar3 + -1) & 0xfffffffc) + 4 + (int)puVar19);
          puVar23 = puVar19;
          puVar16 = puVar3;
          do {
            puVar17 = puVar23 + 1;
            puVar16 = (uint *)((int)puVar16 * 0x5bd1e995 ^
                              (*puVar23 * 0x5bd1e995 ^ *puVar23 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
            puVar23 = puVar17;
          } while (puVar17 != puVar7);
          puVar23 = (uint *)((uint)puVar3 & 3);
          if (puVar23 == (uint *)0x2) goto LAB_0c3ee1ee;
LAB_0c3edd2c:
          if (puVar23 == (uint *)0x3) {
            puVar16 = (uint *)((uint)puVar16 ^ (uint)*(byte *)((int)puVar7 + 2) << 0x10 ^
                              (uint)*(byte *)((int)puVar7 + 1) << 8);
            goto LAB_0c3edd36;
          }
          if (puVar23 == (uint *)0x1) goto LAB_0c3edd36;
        }
        else {
          puVar23 = (uint *)(uint)(byte)((byte)*puStack_94 >> 1);
          puVar3 = puVar23;
          puVar7 = puVar14;
          puVar19 = puVar14;
          if ((uint *)0x3 < puVar23) goto LAB_0c3edcf6;
LAB_0c3ee1e2:
          puVar16 = puVar23;
          puVar3 = puVar23;
          puVar19 = puVar7;
          if (puVar23 != (uint *)0x2) goto LAB_0c3edd2c;
LAB_0c3ee1ee:
          puVar16 = (uint *)((uint)puVar16 ^ (uint)*(byte *)((int)puVar7 + 1) << 8);
LAB_0c3edd36:
          puVar16 = (uint *)(((uint)puVar16 ^ (uint)(byte)*puVar7) * 0x5bd1e995);
        }
        uVar1 = ((uint)puVar16 ^ (uint)puVar16 >> 0xd) * 0x5bd1e995;
        puVar7 = (uint *)param_1[0x2c];
        puVar17 = (uint *)(uVar1 ^ uVar1 >> 0xf);
        puVar23 = puVar3;
        puVar16 = puStack_ac;
        puStack_98 = puVar17;
        if (puVar7 == (uint *)0x0) {
          puStack_a0 = (uint *)0x0;
        }
        else {
          pbVar10 = (byte *)((int)puVar7 + -1);
          uStack_a4 = (uint)puVar7 & (uint)pbVar10;
          if (uStack_a4 == 0) {
            puVar30 = (uint *)((uint)pbVar10 & (uint)puVar17);
          }
          else {
            puVar30 = puVar17;
            if (puVar7 <= puVar17) {
              puVar30 = (uint *)((int)puVar17 - (int)puVar7 * ((uint)puVar17 / (uint)puVar7));
            }
          }
          puStack_a0 = (uint *)((int)puVar30 << 2);
          piVar18 = *(int **)(param_1[0x2b] + (int)puVar30 * 4);
          if (piVar18 != (int *)0x0) {
            for (piVar18 = (int *)*piVar18; puStack_ac = puVar19, piVar18 != (int *)0x0;
                piVar18 = (int *)*piVar18) {
              puVar19 = (uint *)piVar18[1];
              puVar23 = puVar30;
              puStack_b8 = param_1;
              puStack_b4 = puVar14;
              if (puVar17 == puVar19) {
LAB_0c3eddb6:
                uVar1 = (uint)*(byte *)(piVar18 + 2);
                puVar19 = (uint *)(piVar18 + 2);
                if ((int)(uVar1 << 0x1f) < 0) goto LAB_0c3eddc2;
LAB_0c3ee0de:
                if (puVar3 == (uint *)(uVar1 >> 1)) {
                  if (puVar3 != (uint *)0x0) {
                    pbVar26 = (byte *)((int)puStack_ac + -1);
                    puVar14 = puVar19;
                    while( true ) {
                      puVar14 = (uint *)((int)puVar14 + 1);
                      pbVar26 = pbVar26 + 1;
                      if (*(byte *)puVar14 != *pbVar26) break;
                      if ((byte *)((int)puVar19 + ((uVar1 >> 1) - (int)puVar14)) == (byte *)0x0)
                      goto LAB_0c3ee108;
                    }
                    goto LAB_0c3eddda;
                  }
                  goto LAB_0c3ee108;
                }
              }
              else {
                puVar16 = puStack_ac;
                if (uStack_a4 != 0) {
                  do {
                    if (puVar7 <= puVar19) {
                      puVar19 = (uint *)((int)puVar19 - (int)puVar7 * ((uint)puVar19 / (uint)puVar7)
                                        );
                    }
                    if ((puVar30 != puVar19) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                    goto LAB_0c3edde4;
                    puVar19 = (uint *)piVar18[1];
                  } while (puVar17 != puVar19);
                  goto LAB_0c3eddb6;
                }
                do {
                  if ((puVar30 != (uint *)((uint)puVar19 & (uint)pbVar10)) ||
                     (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c3edde4;
                  puVar19 = (uint *)piVar18[1];
                } while (puVar17 != puVar19);
                uVar1 = (uint)*(byte *)(piVar18 + 2);
                puVar19 = (uint *)(piVar18 + 2);
                if (-1 < (int)(uVar1 << 0x1f)) goto LAB_0c3ee0de;
LAB_0c3eddc2:
                if (((uint *)puVar19[1] == puVar3) &&
                   (puStack_b0 = puVar3, iVar9 = FUN_0ca4ed90(puVar19[2],puStack_ac),
                   puVar3 = puStack_b0, iVar9 == 0)) {
LAB_0c3ee108:
                  puVar2 = (undefined4 *)puStack_b8[0x31];
                  puVar25 = (undefined4 *)puStack_b8[0x32];
                  puVar3 = (uint *)(piVar18 + 5);
                  param_1 = puStack_b8;
                  puVar14 = puStack_b4;
                  if (puVar2 != puVar25) goto LAB_0c3edeb0;
                  goto LAB_0c3ee11a;
                }
              }
LAB_0c3eddda:
              param_1 = puStack_b8;
              puVar14 = puStack_b4;
              puVar19 = puStack_ac;
              puVar16 = puStack_ac;
            }
          }
        }
LAB_0c3edde4:
        puStack_ac = puVar16;
        puVar3 = (uint *)FUN_0c9c1e5c(0x60);
        puVar19 = puVar3 + 2;
        puVar30 = puVar23;
        if (puVar19 != (uint *)0x0) {
          if ((int)((uint)*(byte *)((int)puVar14 + -1) << 0x1f) < 0) {
            puVar30 = *(uint **)((int)puVar14 + 3);
            puVar23 = *(uint **)((int)puVar14 + 7);
            if (puVar30 < (uint *)0xb) {
              *(byte *)puVar19 = (byte)((int)puVar30 << 1);
              pbVar10 = (byte *)((int)puVar3 + 9);
            }
            else {
              if ((uint *)0xffffffef < puVar30) goto LAB_0c3ee74a;
              uStack_a4 = (uint)(puVar30 + 4) & 0xfffffff0;
              puStack_ac = puVar23;
              pbVar10 = (byte *)FUN_0c9c1e5c(uStack_a4);
              *puVar19 = uStack_a4 | 1;
              puVar3[3] = (uint)puVar30;
              puVar3[4] = (uint)pbVar10;
              puVar23 = puStack_ac;
            }
            func_0x0c595c58(pbVar10,puVar23,(byte *)((int)puVar30 + 1));
          }
          else {
            uVar1 = *(uint *)((int)puVar14 + 3);
            uVar11 = *(uint *)((int)puVar14 + 7);
            *puVar19 = *(uint *)((int)puVar14 + -1);
            puVar3[3] = uVar1;
            puVar3[4] = uVar11;
          }
          puVar3[5] = uStack_7c;
          puVar3[6] = uStack_78;
          puVar3[7] = uStack_74;
          puVar3[0xc] = 0;
          puVar3[0xd] = 0;
          puVar3[0xe] = 0;
          puVar3[0xf] = 0;
          puVar3[8] = 0;
          puVar3[9] = 0;
          puVar3[0x14] = 0;
          puVar3[0x15] = 0;
          puVar3[0x16] = 0;
          puVar3[0x17] = 0;
          puVar3[10] = 1;
          *(byte *)(puVar3 + 0xb) = 1;
          puVar3[0x11] = 1;
          *(undefined2 *)(puVar3 + 0x10) = 0;
          *(byte *)(puVar3 + 0x12) = 0;
          *(undefined2 *)(puVar3 + 0x13) = 0;
        }
        fVar27 = (float)param_1[0x2f];
        puVar3[1] = (uint)puStack_98;
        fVar28 = (float)puVar7 * fVar27;
        fVar29 = (float)(param_1[0x2e] + 1);
        *puVar3 = 0;
        if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
          if (puVar7 == (uint *)0x0) {
            puVar23 = (uint *)0x1;
            goto LAB_0c3ee204;
          }
          uVar1 = param_1[0x2b];
          puVar23 = *(uint **)(uVar1 + (int)puStack_a0);
          if (puVar23 != (uint *)0x0) goto LAB_0c3ede94;
LAB_0c3ee330:
          uVar11 = param_1[0x2d];
          param_1[0x2d] = (uint)puVar3;
          *puVar3 = uVar11;
          *(uint **)(uVar1 + (int)puStack_a0) = param_1 + 0x2d;
          if (*puVar3 != 0) {
            puVar23 = *(uint **)(*puVar3 + 4);
            if (((uint)puVar7 & (uint)((int)puVar7 + -1)) == 0) {
              puVar23 = (uint *)((uint)puVar23 & (uint)((int)puVar7 + -1));
            }
            else if (puVar7 <= puVar23) {
              puVar23 = (uint *)((int)puVar23 - (int)puVar7 * ((uint)puVar23 / (uint)puVar7));
            }
            *(uint **)(param_1[0x2b] + (int)puVar23 * 4) = puVar3;
          }
        }
        else {
          puVar23 = (uint *)((int)puVar7 * 2);
          if (puVar7 < (uint *)0x3) {
            puVar23 = (uint *)((int)puVar23 + 1);
          }
          else if (((uint)((int)puVar7 + -1) & (uint)puVar7) != 0) {
            puVar23 = (uint *)((int)puVar23 + 1);
          }
LAB_0c3ee204:
          fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
          puVar30 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (puVar30 < puVar23) {
            puVar30 = puVar23;
          }
          if (puVar30 == (uint *)0x1) {
            puVar7 = (uint *)param_1[0x2c];
            if (puVar7 < (uint *)0x2) {
              puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
              uVar1 = param_1[0x2b];
              param_1[0x2b] = (uint)puVar2;
              if (uVar1 != 0) {
                puVar30 = (uint *)0x2;
LAB_0c3ee252:
                FUN_0c9c1eac(uVar1,param_1[0x2c] << 2);
                puVar2 = (undefined4 *)param_1[0x2b];
                goto LAB_0c3ee260;
              }
              *puVar2 = 0;
              puVar30 = (uint *)0x2;
              param_1[0x2c] = 2;
LAB_0c3ee274:
              iVar9 = 4;
              while( true ) {
                *(undefined4 *)((int)puVar2 + iVar9) = 0;
                iVar9 = iVar9 + 4;
                if ((int)puVar30 * 4 == iVar9) break;
                puVar2 = (undefined4 *)param_1[0x2b];
              }
              piVar18 = (int *)param_1[0x2d];
              if (piVar18 != (int *)0x0) {
                pbVar10 = (byte *)((int)puVar30 + -1);
                puVar7 = (uint *)piVar18[1];
                if (((uint)pbVar10 & (uint)puVar30) != 0) {
                  if (puVar30 <= puVar7) {
                    puVar7 = (uint *)((int)puVar7 - (int)puVar30 * ((uint)puVar7 / (uint)puVar30));
                  }
                  *(uint **)(param_1[0x2b] + (int)puVar7 * 4) = param_1 + 0x2d;
                  piVar5 = (int *)*piVar18;
joined_r0x0c3ee2b6:
                  if (piVar5 != (int *)0x0) {
                    do {
                      piVar6 = piVar5;
                      puVar23 = (uint *)piVar6[1];
                      if (puVar30 <= puVar23) {
                        puVar23 = (uint *)((int)puVar23 -
                                          (int)puVar30 * ((uint)puVar23 / (uint)puVar30));
                      }
                      if (puVar23 != puVar7) {
                        if (*(int *)(param_1[0x2b] + (int)puVar23 * 4) != 0) goto code_r0x0c3ee2c8;
                        *(int **)(param_1[0x2b] + (int)puVar23 * 4) = piVar18;
                      }
                      piVar5 = (int *)*piVar6;
                      piVar18 = piVar6;
                      puVar7 = puVar23;
                      if ((int *)*piVar6 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c3ee304;
                }
LAB_0c3ee59a:
                uVar1 = (uint)puVar7 & (uint)pbVar10;
                *(uint **)(param_1[0x2b] + uVar1 * 4) = param_1 + 0x2d;
                piVar5 = (int *)*piVar18;
joined_r0x0c3ee5ac:
                if (piVar5 != (int *)0x0) {
                  do {
                    piVar6 = piVar5;
                    uVar11 = piVar6[1] & (uint)pbVar10;
                    if (uVar11 != uVar1) {
                      if (*(int *)(param_1[0x2b] + uVar11 * 4) != 0) goto code_r0x0c3ee5c0;
                      *(int **)(param_1[0x2b] + uVar11 * 4) = piVar18;
                    }
                    piVar5 = (int *)*piVar6;
                    piVar18 = piVar6;
                    uVar1 = uVar11;
                    if ((int *)*piVar6 == (int *)0x0) break;
                  } while( true );
                }
              }
              goto LAB_0c3ee304;
            }
            puVar30 = (uint *)0x2;
LAB_0c3ee38e:
            if (puVar7 <= puVar30) goto LAB_0c3ee308;
            fVar27 = (float)FPRoundInt((float)param_1[0x2e] / (float)param_1[0x2f],0x20,1,0);
            puVar16 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar23 = puVar30;
            if (((uint *)0x2 < puVar7) && (((uint)((int)puVar7 + -1) & (uint)puVar7) == 0)) {
              if ((uint *)0x1 < puVar16) {
                puVar16 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar16 + -1)) & 0xff));
                if (puVar30 < puVar16) goto LAB_0c3ee3d2;
                goto LAB_0c3ee3d6;
              }
              if (puVar16 <= puVar30) goto LAB_0c3ee4ae;
              puVar23 = (uint *)0x1;
LAB_0c3ee3de:
              puStack_a0 = puVar23;
              puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar23 * 4);
              uVar1 = param_1[0x2b];
              param_1[0x2b] = (uint)puVar2;
              if (uVar1 == 0) {
                param_1[0x2c] = (uint)puStack_a0;
              }
              else {
                FUN_0c9c1eac(uVar1,param_1[0x2c] << 2);
                puVar2 = (undefined4 *)param_1[0x2b];
                param_1[0x2c] = (uint)puStack_a0;
              }
              *puVar2 = 0;
              if (puStack_a0 == (uint *)0x1) {
                piVar18 = (int *)param_1[0x2d];
                if (piVar18 != (int *)0x0) {
                  puVar7 = (uint *)piVar18[1];
                  pbVar10 = (byte *)0x0;
LAB_0c3ee6e4:
                  *(uint **)(param_1[0x2b] + ((uint)pbVar10 & (uint)puVar7) * 4) = param_1 + 0x2d;
                  uVar1 = (uint)pbVar10 & (uint)puVar7;
                  piVar5 = (int *)*piVar18;
                  while (piVar6 = piVar5, piVar6 != (int *)0x0) {
                    uVar11 = (uint)pbVar10 & piVar6[1];
                    if (uVar11 != uVar1) {
                      if (*(int *)(param_1[0x2b] + uVar11 * 4) == 0) {
                        *(int **)(param_1[0x2b] + uVar11 * 4) = piVar18;
                      }
                      else {
                        *piVar18 = *piVar6;
                        *piVar6 = **(undefined4 **)(param_1[0x2b] + uVar11 * 4);
                        **(int **)(param_1[0x2b] + uVar11 * 4) = (int)piVar6;
                        piVar6 = piVar18;
                        uVar11 = uVar1;
                      }
                    }
                    uVar1 = uVar11;
                    piVar18 = piVar6;
                    piVar5 = (int *)*piVar6;
                  }
                }
              }
              else {
                iVar9 = 4;
                do {
                  *(undefined4 *)(param_1[0x2b] + iVar9) = 0;
                  iVar9 = iVar9 + 4;
                } while ((int)puVar23 * 4 - iVar9 != 0);
                piVar18 = (int *)param_1[0x2d];
                if (piVar18 != (int *)0x0) {
                  pbVar10 = (byte *)((int)puStack_a0 + -1);
                  puVar7 = (uint *)piVar18[1];
                  if (((uint)pbVar10 & (uint)puStack_a0) == 0) goto LAB_0c3ee6e4;
                  if (puStack_a0 <= puVar7) {
                    puVar7 = (uint *)((int)puVar7 -
                                     (int)puStack_a0 * ((uint)puVar7 / (uint)puStack_a0));
                  }
                  *(uint **)(param_1[0x2b] + (int)puVar7 * 4) = param_1 + 0x2d;
                  for (piVar5 = (int *)*piVar18; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
                    puVar23 = (uint *)piVar5[1];
                    if (puStack_a0 <= puVar23) {
                      puVar23 = (uint *)((int)puVar23 -
                                        (int)puStack_a0 * ((uint)puVar23 / (uint)puStack_a0));
                    }
                    if (puVar23 != puVar7) {
                      if (*(int *)(param_1[0x2b] + (int)puVar23 * 4) == 0) {
                        *(int **)(param_1[0x2b] + (int)puVar23 * 4) = piVar18;
                      }
                      else {
                        *piVar18 = *piVar5;
                        *piVar5 = **(int **)(param_1[0x2b] + (int)puVar23 * 4);
                        **(undefined4 **)(param_1[0x2b] + (int)puVar23 * 4) = piVar5;
                        piVar5 = piVar18;
                        puVar23 = puVar7;
                      }
                    }
                    piVar18 = piVar5;
                    puVar7 = puVar23;
                  }
                }
              }
              goto LAB_0c3ee304;
            }
            puVar16 = (uint *)FUN_0c9b1a94();
            if (puVar30 < puVar16) {
LAB_0c3ee3d2:
              puVar23 = puVar16;
              if (puVar7 <= puVar16) goto LAB_0c3ee304;
LAB_0c3ee3d6:
              if ((uint *)0x3fffffff < puVar23) goto LAB_0c3ee74a;
              goto LAB_0c3ee3de;
            }
LAB_0c3ee4ae:
            if (puVar30 != (uint *)0x0) goto LAB_0c3ee3d6;
            uVar1 = param_1[0x2b];
            param_1[0x2b] = 0;
            if (uVar1 == 0) {
              param_1[0x2c] = 0;
              uVar1 = 0;
            }
            else {
              FUN_0c9c1eac(uVar1,param_1[0x2c] << 2);
              uVar1 = param_1[0x2b];
              param_1[0x2c] = 0;
            }
            puVar7 = (uint *)0x0;
            puStack_a0 = puStack_98;
          }
          else {
            if (((uint)((int)puVar30 + -1) & (uint)puVar30) != 0) {
              puVar30 = (uint *)FUN_0c9b1a94(puVar30);
            }
            puVar7 = (uint *)param_1[0x2c];
            if (puVar30 <= puVar7) goto LAB_0c3ee38e;
            if ((uint *)0x3fffffff < puVar30) goto LAB_0c3ee74a;
            puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar30 << 2);
            uVar1 = param_1[0x2b];
            param_1[0x2b] = (uint)puVar2;
            if (uVar1 != 0) goto LAB_0c3ee252;
LAB_0c3ee260:
            pbVar10 = (byte *)0x0;
            param_1[0x2c] = (uint)puVar30;
            *puVar2 = 0;
            if (puVar30 != (uint *)0x1) {
              puVar2 = (undefined4 *)param_1[0x2b];
              goto LAB_0c3ee274;
            }
            piVar18 = (int *)param_1[0x2d];
            if (piVar18 != (int *)0x0) {
              puVar7 = (uint *)piVar18[1];
              goto LAB_0c3ee59a;
            }
LAB_0c3ee304:
            puVar7 = (uint *)param_1[0x2c];
LAB_0c3ee308:
            uVar1 = param_1[0x2b];
            if (((uint)((int)puVar7 + -1) & (uint)puVar7) == 0) {
              puStack_98 = (uint *)((uint)puStack_98 & (uint)((int)puVar7 + -1));
              puStack_a0 = puStack_98;
            }
            else {
              puStack_a0 = puStack_98;
              if (puVar7 <= puStack_98) {
                puStack_a0 = (uint *)((int)puStack_98 -
                                     (int)puVar7 * ((uint)puStack_98 / (uint)puVar7));
              }
            }
          }
          puStack_a0 = (uint *)((int)puStack_a0 * 4);
          puVar23 = *(uint **)(uVar1 + (int)puStack_a0);
          if (puVar23 == (uint *)0x0) goto LAB_0c3ee330;
LAB_0c3ede94:
          *puVar3 = *puVar23;
          *puVar23 = (uint)puVar3;
        }
        puVar3 = puVar3 + 5;
        param_1[0x2e] = param_1[0x2e] + 1;
        puVar2 = (undefined4 *)param_1[0x31];
        puVar25 = (undefined4 *)param_1[0x32];
        if (puVar2 == puVar25) {
LAB_0c3ee11a:
          puVar24 = (undefined4 *)param_1[0x30];
          puVar7 = (uint *)((int)puVar2 - (int)puVar24);
          uVar1 = (int)puVar7 >> 2;
          if (0x3fffffff < uVar1 + 1) {
LAB_0c3ee74a:
            uVar4 = 0xc3ee74f;
            uVar31 = FUN_0ca47fd4();
            puVar2 = (undefined4 *)uVar31;
            *puVar2 = 0;
            puVar2[1] = 0;
            puVar2[2] = 0;
            piVar18 = *(int **)((int)((ulonglong)uVar31 >> 0x20) + 0xb4);
            if (piVar18 != (int *)0x0) {
              while( true ) {
                iVar9 = (uint)*(byte *)(piVar18 + 2) << 0x1f;
                if (iVar9 < 0) {
                  FUN_0c9c25bc(puVar2,piVar18[4],piVar18[3],iVar9,puVar3,puVar19,puVar7,ppuVar32,
                               puVar30,uVar4);
                  piVar18 = (int *)*piVar18;
                }
                else {
                  FUN_0c9c25bc(puVar2,(int)piVar18 + 9,*(byte *)(piVar18 + 2) >> 1,iVar9,puVar3,
                               puVar19,puVar7,ppuVar32,puVar30,uVar4);
                  piVar18 = (int *)*piVar18;
                }
                if (piVar18 == (int *)0x0) break;
                FUN_0c9c303c(puVar2,0x2cce0c80);
              }
            }
            return puVar2;
          }
          if (puVar7 < (uint *)0x7ffffff9) {
            if (uVar1 * 2 < uVar1 + 1) {
              puVar23 = puVar7 + 1;
              goto LAB_0c3ee146;
            }
            if ((uVar1 & 0x7fffffff) != 0) {
              puVar23 = (uint *)(uVar1 << 3);
              goto LAB_0c3ee146;
            }
            iVar9 = 0;
            pbVar10 = (byte *)0x0;
          }
          else {
            puVar23 = (uint *)0xfffffffc;
LAB_0c3ee146:
            iVar9 = FUN_0c9c1e5c(puVar23);
            puVar24 = (undefined4 *)param_1[0x30];
            puVar2 = (undefined4 *)param_1[0x31];
            puVar25 = (undefined4 *)param_1[0x32];
            pbVar10 = (byte *)((int)puVar23 + iVar9);
          }
          pbVar26 = (byte *)(iVar9 + (int)puVar7);
          if (pbVar26 != (byte *)0x0) {
            *(uint **)(iVar9 + (int)puVar7) = puVar3;
          }
          pbVar8 = pbVar26 + 4;
          puVar13 = puVar2;
          pbVar21 = pbVar26;
          if (puVar2 != puVar24) {
            do {
              puVar13 = puVar13 + -1;
              *(undefined4 *)(pbVar21 + -4) = *puVar13;
              pbVar21 = pbVar21 + -4;
            } while (puVar13 != puVar24);
            pbVar26 = pbVar26 + ~((int)puVar2 + (-4 - (int)puVar24) & 0xfffffffcU ^ 3);
            puStack_98 = puVar3;
          }
          param_1[0x30] = (uint)pbVar26;
          param_1[0x31] = (uint)pbVar8;
          param_1[0x32] = (uint)pbVar10;
          if (puVar24 != (undefined4 *)0x0) {
            FUN_0c9c1eac(puVar24,(int)puVar25 - (int)puVar24);
          }
        }
        else {
LAB_0c3edeb0:
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = puVar3;
          }
          param_1[0x31] = (uint)(puVar2 + 1);
        }
        FUN_0c9c2ef4(puVar3,puStack_94);
        puVar25 = (undefined4 *)*puStack_9c;
        if (puVar25 != (undefined4 *)0x0) {
          uVar1 = puVar19[0x14];
          if (uVar1 != 0) {
            if ((int)((uint)*(byte *)(uVar1 + 0x34) << 0x1f) < 0) {
              FUN_0c9c1eac(*(undefined4 *)(uVar1 + 0x3c),*(uint *)(uVar1 + 0x34) & 0xfffffffe);
            }
            FUN_0c9c1eac(uVar1,0x58);
          }
          puVar2 = (undefined4 *)FUN_0c9c1e5c(0x58);
          puVar24 = (undefined4 *)0x34;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = 0;
            puVar2[6] = 0x3f800000;
            puVar2[7] = 0x3f800000;
            puVar2[8] = 0x3f800000;
            puVar2[1] = 0;
            *(undefined1 *)(puVar2 + 2) = 0;
            puVar2[3] = 0;
            *(undefined1 *)(puVar2 + 4) = 0;
            puVar2[5] = 0;
            uStack_90 = uStack_90 & 0xff000000;
            puVar2[9] = 0;
            puVar2[10] = 0;
            puVar2[0xb] = 0;
            uVar4 = FUN_0c4ad338(uStack_90);
            puVar2[0xd] = 0;
            puVar2[0xe] = 0;
            puVar2[0x11] = 0;
            puVar2[0x12] = 0;
            puVar2[0x13] = 0;
            puVar2[0x14] = 0;
            puVar2[0x10] = 0x3f800000;
            puVar2[0xc] = uVar4;
            puVar2[0xf] = 0;
            puVar2[0x15] = 0;
            puVar24 = puVar2 + 0xd;
          }
          puVar19[0x14] = (uint)puVar2;
          *puVar2 = *puVar25;
          uVar4 = puVar25[2];
          uVar12 = puVar25[3];
          uVar20 = puVar25[4];
          puVar2[1] = puVar25[1];
          puVar2[2] = uVar4;
          puVar2[3] = uVar12;
          puVar2[4] = uVar20;
          uVar4 = puVar25[6];
          uVar12 = puVar25[7];
          uVar20 = puVar25[8];
          puVar2[5] = puVar25[5];
          puVar2[6] = uVar4;
          puVar2[7] = uVar12;
          puVar2[8] = uVar20;
          uVar4 = puVar25[10];
          uVar12 = puVar25[0xb];
          puVar2[9] = puVar25[9];
          puVar2[10] = uVar4;
          puVar2[0xb] = uVar12;
          puVar2[0xc] = puVar25[0xc];
          FUN_0c9c2ef4(puVar24,puVar25 + 0xd);
          puVar2[0x10] = puVar25[0x10];
          puVar2[0x11] = puVar25[0x11];
          puVar2[0x12] = puVar25[0x12];
          puVar2[0x13] = puVar25[0x13];
          puVar2[0x14] = puVar25[0x14];
          puVar2[0x15] = puVar25[0x15];
          puVar25 = (undefined4 *)*puStack_9c;
        }
        uVar1 = puVar19[0x15];
        if (uVar1 != 0) {
          if ((int)((uint)*(byte *)(uVar1 + 0x34) << 0x1f) < 0) {
            FUN_0c9c1eac(*(undefined4 *)(uVar1 + 0x3c),*(uint *)(uVar1 + 0x34) & 0xfffffffe);
          }
          FUN_0c9c1eac(uVar1,0x58);
        }
        puVar24 = (undefined4 *)FUN_0c9c1e5c(0x58);
        puVar2 = (undefined4 *)0x34;
        if (puVar24 != (undefined4 *)0x0) {
          *puVar24 = 0;
          puVar24[6] = 0x3f800000;
          puVar24[7] = 0x3f800000;
          puVar24[8] = 0x3f800000;
          puVar24[1] = 0;
          *(undefined1 *)(puVar24 + 2) = 0;
          puVar24[3] = 0;
          *(undefined1 *)(puVar24 + 4) = 0;
          puVar24[5] = 0;
          uStack_8c = uStack_8c & 0xff000000;
          puVar24[9] = 0;
          puVar24[10] = 0;
          puVar24[0xb] = 0;
          uVar4 = FUN_0c4ad338(uStack_8c);
          puVar24[0xd] = 0;
          puVar24[0xe] = 0;
          puVar24[0x11] = 0;
          puVar24[0x12] = 0;
          puVar24[0x13] = 0;
          puVar24[0x14] = 0;
          puVar24[0x10] = 0x3f800000;
          puVar24[0xc] = uVar4;
          puVar24[0xf] = 0;
          puVar24[0x15] = 0;
          puVar2 = puVar24 + 0xd;
        }
        puVar19[0x15] = (uint)puVar24;
        *puVar24 = puVar25[0x16];
        uVar4 = puVar25[0x18];
        uVar12 = puVar25[0x19];
        uVar20 = puVar25[0x1a];
        puVar24[1] = puVar25[0x17];
        puVar24[2] = uVar4;
        puVar24[3] = uVar12;
        puVar24[4] = uVar20;
        uVar4 = puVar25[0x1c];
        uVar12 = puVar25[0x1d];
        uVar20 = puVar25[0x1e];
        puVar24[5] = puVar25[0x1b];
        puVar24[6] = uVar4;
        puVar24[7] = uVar12;
        puVar24[8] = uVar20;
        uVar4 = puVar25[0x20];
        uVar12 = puVar25[0x21];
        puVar24[9] = puVar25[0x1f];
        puVar24[10] = uVar4;
        puVar24[0xb] = uVar12;
        puVar24[0xc] = puVar25[0x22];
        puVar2 = (undefined4 *)FUN_0c9c2ef4(puVar2,puVar25 + 0x23);
        puVar24[0x10] = puVar25[0x26];
        uVar1 = *param_1;
        puVar24[0x11] = puVar25[0x27];
        puVar24[0x12] = puVar25[0x28];
        puVar24[0x13] = puVar25[0x29];
        puVar24[0x14] = puVar25[0x2a];
        puVar24[0x15] = puVar25[0x2b];
        puVar19[0x13] = uVar1;
      }
      puVar3 = puStack_88;
      puStack_94 = puStack_94 + 3;
      puVar14 = puVar14 + 3;
    } while (puStack_a8 != puStack_94);
    puVar7 = puStack_84;
    puVar14 = puStack_84;
    if (puStack_88 == (uint *)0x0) {
      return puVar2;
    }
    while (puVar19 = puVar7, puVar3 != puVar7) {
      while (puVar7 = puVar19 + -3, puVar14 = puStack_88, (int)((uint)(byte)*puVar7 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar19[-1],*puVar7 & 0xfffffffe);
        puVar14 = puStack_88;
        puVar19 = puVar7;
        if (puVar3 == puVar7) goto LAB_0c3ee0a2;
      }
    }
  }
LAB_0c3ee0a2:
  puStack_84 = puVar3;
  puVar2 = (undefined4 *)FUN_0c9c1eac(puVar14,iStack_80 - (int)puVar14);
  return puVar2;
code_r0x0c3ee2c8:
  *piVar18 = *piVar6;
  *piVar6 = **(int **)(param_1[0x2b] + (int)puVar23 * 4);
  **(undefined4 **)(param_1[0x2b] + (int)puVar23 * 4) = piVar6;
  piVar5 = (int *)*piVar18;
  goto joined_r0x0c3ee2b6;
code_r0x0c3ee5c0:
  *piVar18 = *piVar6;
  *piVar6 = **(int **)(param_1[0x2b] + uVar11 * 4);
  **(undefined4 **)(param_1[0x2b] + uVar11 * 4) = piVar6;
  piVar5 = (int *)*piVar18;
  goto joined_r0x0c3ee5ac;
}


