// FUN_0c47aaac @ 0xc47aaac  (thumb)

uint * FUN_0c47aaac(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int *piVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  byte *pbVar19;
  uint *puVar20;
  uint *puVar21;
  int *piVar22;
  uint *puVar23;
  byte *pbVar24;
  undefined4 uVar25;
  uint uVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  undefined1 auStack_230 [4];
  uint *puStack_22c;
  uint *puStack_228;
  uint *puStack_224;
  uint *puStack_220;
  uint *puStack_21c;
  uint uStack_218;
  undefined1 uStack_214;
  undefined2 uStack_213;
  undefined1 uStack_211;
  uint uStack_210;
  undefined1 auStack_20c [4];
  uint *puStack_208;
  uint *puStack_204;
  undefined1 auStack_200 [4];
  uint *puStack_1fc;
  uint *puStack_1f8;
  uint uStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  byte bStack_1c4;
  undefined4 uStack_1c0;
  uint auStack_1a4 [63];
  uint uStack_a8;
  uint uStack_a4;
  uint *puStack_a0;
  uint *puStack_9c;
  undefined1 *puStack_98;
  uint *puStack_94;
  uint uStack_90;
  uint uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  uint *puStack_80;
  uint *puStack_7c;
  int iStack_78;
  uint *puStack_74;
  uint uStack_70;
  int iStack_6c;
  uint *puStack_64;
  int *piStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  
  bVar8 = (byte)*param_1;
  bVar27 = (bVar8 & 1) == 0;
  if (bVar27) {
    bVar8 = bVar8 >> 1;
  }
  puVar20 = (uint *)(uint)bVar8;
  if (bVar27) {
    puVar21 = (uint *)((int)param_1 + 1);
  }
  else {
    puVar20 = (uint *)param_1[1];
    puVar21 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  puVar3 = puVar20;
  puVar18 = puVar20;
  puVar13 = puVar21;
  if ((uint *)0x3 < puVar20) {
    puVar13 = (uint *)(((uint)(puVar20 + -1) & 0xfffffffc) + 4 + (int)puVar21);
    puVar18 = puVar21;
    do {
      puVar1 = puVar18 + 1;
      puVar3 = (uint *)((int)puVar3 * 0x5bd1e995 ^
                       (*puVar18 * 0x5bd1e995 ^ *puVar18 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar18 = puVar1;
    } while (puVar1 != puVar13);
    puVar18 = (uint *)((uint)puVar20 & 3);
  }
  if (puVar18 == (uint *)0x2) {
LAB_0c47ab1e:
    puVar3 = (uint *)((uint)puVar3 ^ (uint)*(byte *)((int)puVar13 + 1) << 8);
LAB_0c47ab24:
    puVar3 = (uint *)(((uint)(byte)*puVar13 ^ (uint)puVar3) * 0x5bd1e995);
  }
  else {
    if (puVar18 == (uint *)0x3) {
      puVar3 = (uint *)((uint)puVar3 ^ (uint)*(byte *)((int)puVar13 + 2) << 0x10);
      goto LAB_0c47ab1e;
    }
    if (puVar18 == (uint *)0x1) goto LAB_0c47ab24;
  }
  puVar3 = (uint *)((uint)puVar3 ^ (uint)puVar3 >> 0xd);
  uVar14 = (int)puVar3 * 0x5bd1e995;
  puVar18 = (uint *)param_3[1];
  puVar13 = (uint *)(uVar14 ^ uVar14 >> 0xf);
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (puVar18 == (uint *)0x0) {
    puStack_2c = (uint *)0x0;
  }
  else {
    pbVar24 = (byte *)((int)puVar18 + -1);
    puStack_30 = (uint *)((uint)puVar18 & (uint)pbVar24);
    if (puStack_30 == (uint *)0x0) {
      puVar23 = (uint *)((uint)puVar13 & (uint)pbVar24);
    }
    else {
      puVar23 = puVar13;
      if (puVar18 <= puVar13) {
        puVar23 = (uint *)((int)puVar13 - (int)puVar18 * ((uint)puVar13 / (uint)puVar18));
      }
    }
    puStack_2c = (uint *)((int)puVar23 << 2);
    piVar9 = *(int **)(*param_3 + (int)puVar23 * 4);
    puVar3 = puStack_2c;
    if (piVar9 != (int *)0x0) {
      for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        puVar10 = (uint *)piVar9[1];
        piStack_3c = param_3;
        if (puVar13 == puVar10) {
LAB_0c47abaa:
          uVar14 = (uint)*(byte *)(piVar9 + 2);
          puVar10 = (uint *)(piVar9 + 2);
          puVar3 = (uint *)(uVar14 << 0x1f);
          if ((int)puVar3 < 0) goto LAB_0c47abb6;
LAB_0c47ada4:
          if (puVar20 == (uint *)(uVar14 >> 1)) {
            if (puVar20 == (uint *)0x0) goto LAB_0c47ac56;
            puVar3 = (uint *)((int)puVar21 + -1);
            puVar15 = puVar10;
            while( true ) {
              puVar15 = (uint *)((int)puVar15 + 1);
              puVar3 = (uint *)((int)puVar3 + 1);
              puVar1 = (uint *)(uint)*(byte *)puVar3;
              if ((uint *)(uint)*(byte *)puVar15 != puVar1) break;
              puVar1 = (uint *)((int)puVar10 - (int)puVar15);
              if ((byte *)((int)puVar1 + (uVar14 >> 1)) == (byte *)0x0) goto LAB_0c47ac56;
            }
          }
        }
        else {
          puVar3 = puStack_30;
          if (puStack_30 != (uint *)0x0) {
            do {
              if (puVar18 <= puVar10) {
                puVar3 = (uint *)((uint)puVar10 / (uint)puVar18);
                puVar10 = (uint *)((int)puVar10 - (int)puVar18 * (int)puVar3);
              }
              if ((puVar23 != puVar10) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto LAB_0c47abd6;
              puVar10 = (uint *)piVar9[1];
            } while (puVar13 != puVar10);
            goto LAB_0c47abaa;
          }
          do {
            if ((puVar23 != (uint *)((uint)pbVar24 & (uint)puVar10)) ||
               (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c47abd6;
            puVar10 = (uint *)piVar9[1];
          } while (puVar13 != puVar10);
          uVar14 = (uint)*(byte *)(piVar9 + 2);
          puVar10 = (uint *)(piVar9 + 2);
          puVar3 = (uint *)(uVar14 << 0x1f);
          if (-1 < (int)puVar3) goto LAB_0c47ada4;
LAB_0c47abb6:
          if (((uint *)puVar10[1] == puVar20) &&
             (puVar3 = puVar20, puStack_40 = puVar21, puVar1 = (uint *)FUN_0ca4ed90(puVar10[2]),
             puVar21 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c47ac56;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c47abd6:
  piVar9 = (int *)FUN_0c9c1e5c(0x20);
  puVar10 = (uint *)(piVar9 + 2);
  if (puVar10 == (uint *)0x0) {
LAB_0c47ac00:
    fVar28 = (float)param_3[4];
    fVar30 = (float)(param_3[3] + 1);
    fVar29 = (float)puVar18 * fVar28;
    piVar9[1] = (int)puVar13;
    *piVar9 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (puVar18 == (uint *)0x0) {
        puVar1 = (uint *)0x1;
        goto LAB_0c47ae40;
      }
      puVar1 = (uint *)*param_3;
    }
    else {
      puVar1 = (uint *)((int)puVar18 * 2);
      if (puVar18 < (uint *)0x3) {
        puVar1 = (uint *)((int)puVar1 + 1);
      }
      else if (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0) {
        puVar1 = (uint *)((int)puVar1 + 1);
      }
LAB_0c47ae40:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      puVar21 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (puVar21 < puVar1) {
        puVar21 = puVar1;
      }
      if (puVar21 == (uint *)0x1) {
        puVar18 = (uint *)param_3[1];
        if ((uint *)0x1 < puVar18) {
          puVar21 = (uint *)0x2;
          goto LAB_0c47afd0;
        }
        puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar6 = *param_3;
        *param_3 = (int)puVar2;
        if (iVar6 != 0) {
          puVar21 = (uint *)0x2;
LAB_0c47ae8e:
          FUN_0c9c1eac(iVar6,param_3[1] << 2);
          puVar2 = (undefined4 *)*param_3;
          goto LAB_0c47ae9c;
        }
        puVar21 = (uint *)0x2;
        *puVar2 = 0;
        param_3[1] = 2;
LAB_0c47aeb0:
        iVar6 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar2 + iVar6) = 0;
          iVar6 = iVar6 + 4;
          if ((int)puVar21 * 4 == iVar6) break;
          puVar2 = (undefined4 *)*param_3;
        }
        piVar11 = (int *)param_3[2];
        if (piVar11 != (int *)0x0) {
          pbVar24 = (byte *)((int)puVar21 + -1);
          puVar20 = (uint *)piVar11[1];
          if (((uint)pbVar24 & (uint)puVar21) != 0) {
            if (puVar21 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 - (int)puVar21 * ((uint)puVar20 / (uint)puVar21));
            }
            *(int **)(*param_3 + (int)puVar20 * 4) = param_3 + 2;
            piVar22 = (int *)*piVar11;
joined_r0x0c47aefc:
            if (piVar22 != (int *)0x0) {
              do {
                puVar3 = (uint *)piVar22[1];
                if (puVar21 <= puVar3) {
                  puVar3 = (uint *)((int)puVar3 - (int)puVar21 * ((uint)puVar3 / (uint)puVar21));
                }
                if (puVar3 != puVar20) {
                  if (*(int *)(*param_3 + (int)puVar3 * 4) != 0) goto code_r0x0c47af12;
                  *(int **)(*param_3 + (int)puVar3 * 4) = piVar11;
                }
                piVar5 = (int *)*piVar22;
                puVar20 = puVar3;
                piVar11 = piVar22;
                piVar22 = piVar5;
                if (piVar5 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c47af50;
          }
LAB_0c47b1b6:
          uVar14 = (uint)puVar20 & (uint)pbVar24;
          *(int **)(*param_3 + uVar14 * 4) = param_3 + 2;
          piVar22 = (int *)*piVar11;
joined_r0x0c47b1c8:
          if (piVar22 != (int *)0x0) {
            do {
              uVar4 = (uint)pbVar24 & piVar22[1];
              if (uVar4 != uVar14) {
                if (*(int *)(*param_3 + uVar4 * 4) != 0) goto code_r0x0c47b1e0;
                *(int **)(*param_3 + uVar4 * 4) = piVar11;
              }
              piVar5 = (int *)*piVar22;
              uVar14 = uVar4;
              piVar11 = piVar22;
              piVar22 = piVar5;
              if (piVar5 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c47af50:
        puVar18 = (uint *)param_3[1];
LAB_0c47af54:
        puVar1 = (uint *)*param_3;
        if (((uint)((int)puVar18 + -1) & (uint)puVar18) == 0) {
          puVar13 = (uint *)((uint)puVar13 & (uint)((int)puVar18 + -1));
        }
        else if (puVar18 <= puVar13) {
          iVar6 = (int)puVar13 - (int)puVar18 * ((uint)puVar13 / (uint)puVar18);
          puStack_2c = (uint *)(iVar6 * 4);
          piVar11 = (int *)puVar1[iVar6];
          goto joined_r0x0c47af78;
        }
      }
      else {
        if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) {
          puVar21 = (uint *)FUN_0c9b1a94(puVar21);
        }
        puVar18 = (uint *)param_3[1];
        if (puVar18 < puVar21) {
          if ((uint *)0x3fffffff < puVar21) goto LAB_0c47b31c;
          puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar21 << 2);
          iVar6 = *param_3;
          *param_3 = (int)puVar2;
          if (iVar6 != 0) goto LAB_0c47ae8e;
LAB_0c47ae9c:
          pbVar24 = (byte *)0x0;
          param_3[1] = (int)puVar21;
          *puVar2 = 0;
          if (puVar21 != (uint *)0x1) {
            puVar2 = (undefined4 *)*param_3;
            goto LAB_0c47aeb0;
          }
          piVar11 = (int *)param_3[2];
          if (piVar11 != (int *)0x0) {
            puVar20 = (uint *)piVar11[1];
            goto LAB_0c47b1b6;
          }
          goto LAB_0c47af50;
        }
LAB_0c47afd0:
        if (puVar18 <= puVar21) goto LAB_0c47af54;
        fVar28 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        puVar1 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        puVar20 = puVar21;
        if (((uint *)0x2 < puVar18) && (((uint)((int)puVar18 + -1) & (uint)puVar18) == 0)) {
          if ((uint *)0x1 < puVar1) {
            puVar1 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar1 + -1)) & 0xff));
            if (puVar21 < puVar1) goto LAB_0c47b14c;
            goto LAB_0c47b024;
          }
          if (puVar1 <= puVar21) goto LAB_0c47b24e;
          puVar20 = (uint *)0x1;
LAB_0c47b02c:
          puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar20 * 4);
          iVar6 = *param_3;
          *param_3 = (int)puVar2;
          if (iVar6 == 0) {
            param_3[1] = (int)puVar20;
          }
          else {
            FUN_0c9c1eac(iVar6,param_3[1] << 2);
            puVar2 = (undefined4 *)*param_3;
            param_3[1] = (int)puVar20;
          }
          *puVar2 = 0;
          if (puVar20 == (uint *)0x1) {
            piVar11 = (int *)param_3[2];
            if (piVar11 != (int *)0x0) {
              pbVar24 = (byte *)0x0;
              puVar21 = (uint *)piVar11[1];
LAB_0c47b29c:
              *(int **)(*param_3 + ((uint)puVar21 & (uint)pbVar24) * 4) = param_3 + 2;
              uVar14 = (uint)puVar21 & (uint)pbVar24;
              piVar22 = (int *)*piVar11;
              while (piVar5 = piVar22, piVar5 != (int *)0x0) {
                uVar4 = piVar5[1] & (uint)pbVar24;
                if (uVar4 != uVar14) {
                  if (*(int *)(*param_3 + uVar4 * 4) == 0) {
                    *(int **)(*param_3 + uVar4 * 4) = piVar11;
                  }
                  else {
                    *piVar11 = *piVar5;
                    *piVar5 = **(undefined4 **)(*param_3 + uVar4 * 4);
                    **(int **)(*param_3 + uVar4 * 4) = (int)piVar5;
                    uVar4 = uVar14;
                    piVar5 = piVar11;
                  }
                }
                uVar14 = uVar4;
                piVar11 = piVar5;
                piVar22 = (int *)*piVar5;
              }
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)puVar20 * 4 != iVar6);
            piVar11 = (int *)param_3[2];
            if (piVar11 != (int *)0x0) {
              pbVar24 = (byte *)((int)puVar20 + -1);
              puVar21 = (uint *)piVar11[1];
              if (((uint)pbVar24 & (uint)puVar20) == 0) goto LAB_0c47b29c;
              if (puVar20 <= puVar21) {
                puVar21 = (uint *)((int)puVar21 - (int)puVar20 * ((uint)puVar21 / (uint)puVar20));
              }
              *(int **)(*param_3 + (int)puVar21 * 4) = param_3 + 2;
              for (piVar22 = (int *)*piVar11; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
                puVar3 = (uint *)piVar22[1];
                if (puVar20 <= puVar3) {
                  puVar3 = (uint *)((int)puVar3 - (int)puVar20 * ((uint)puVar3 / (uint)puVar20));
                }
                if (puVar3 != puVar21) {
                  if (*(int *)(*param_3 + (int)puVar3 * 4) == 0) {
                    *(int **)(*param_3 + (int)puVar3 * 4) = piVar11;
                  }
                  else {
                    *piVar11 = *piVar22;
                    *piVar22 = **(int **)(*param_3 + (int)puVar3 * 4);
                    **(undefined4 **)(*param_3 + (int)puVar3 * 4) = piVar22;
                    puVar3 = puVar21;
                    piVar22 = piVar11;
                  }
                }
                piVar11 = piVar22;
                puVar21 = puVar3;
              }
            }
          }
          goto LAB_0c47af50;
        }
        puVar1 = (uint *)FUN_0c9b1a94();
        if (puVar21 < puVar1) {
LAB_0c47b14c:
          puVar20 = puVar1;
          if (puVar18 <= puVar1) goto LAB_0c47af50;
LAB_0c47b024:
          if ((uint *)0x3fffffff < puVar20) goto LAB_0c47b31c;
          goto LAB_0c47b02c;
        }
LAB_0c47b24e:
        if (puVar21 != (uint *)0x0) goto LAB_0c47b024;
        iVar6 = *param_3;
        *param_3 = 0;
        if (iVar6 == 0) {
          param_3[1] = 0;
          puVar1 = (uint *)0x0;
        }
        else {
          FUN_0c9c1eac(iVar6,param_3[1] << 2);
          puVar1 = (uint *)*param_3;
          param_3[1] = 0;
        }
        puVar18 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar13 << 2);
    }
    piVar11 = *(int **)((int)puVar1 + (int)puStack_2c);
joined_r0x0c47af78:
    if (piVar11 == (int *)0x0) {
      iVar6 = param_3[2];
      param_3[2] = (int)piVar9;
      *piVar9 = iVar6;
      *(int **)((int)puVar1 + (int)puStack_2c) = param_3 + 2;
      if (*piVar9 != 0) {
        puVar20 = *(uint **)(*piVar9 + 4);
        if (((uint)puVar18 & (uint)((int)puVar18 + -1)) == 0) {
          puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar18 + -1));
        }
        else if (puVar18 <= puVar20) {
          puVar20 = (uint *)((int)puVar20 - (int)puVar18 * ((uint)puVar20 / (uint)puVar18));
        }
        *(int **)(*param_3 + (int)puVar20 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar11;
      *piVar11 = (int)piVar9;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c47ac56:
    piVar9 = *(int **)(iStack_38 + 8);
    if (piVar9 != (int *)0x0) {
      puVar20 = puVar10 + 4;
LAB_0c47ac6c:
      do {
        puVar3 = (uint *)puVar10[4];
        puVar18 = puVar20;
        puVar21 = puVar20;
        if (puVar3 != (uint *)0x0) {
          uVar14 = puVar3[4];
          do {
            puVar18 = puVar3;
            if (piVar9[2] < (int)uVar14) {
              puVar13 = (uint *)*puVar3;
              puVar21 = puVar3;
            }
            else {
              if (piVar9[2] <= (int)uVar14) {
                if (*puVar21 != 0) {
                  piVar9 = (int *)*piVar9;
                  if (piVar9 == (int *)0x0) {
                    return puVar1;
                  }
                  goto LAB_0c47ac6c;
                }
                break;
              }
              puVar13 = (uint *)puVar3[1];
              puVar21 = puVar3 + 1;
            }
            if (puVar13 == (uint *)0x0) break;
            uVar14 = puVar13[4];
            puVar3 = puVar13;
          } while( true );
        }
        puVar1 = (uint *)FUN_0c9c1e5c(0x14);
        uVar14 = piVar9[2];
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[4] = uVar14;
        puVar1[2] = (uint)puVar18;
        *puVar21 = (uint)puVar1;
        uVar14 = *(uint *)puVar10[3];
        if (uVar14 != 0) {
          puVar10[3] = uVar14;
          puVar1 = (uint *)*puVar21;
        }
        puVar21 = (uint *)puVar10[4];
        bVar27 = puVar21 == puVar1;
        if (bVar27) {
          uVar14 = 1;
        }
        bVar8 = (byte)uVar14;
        if (!bVar27) {
          bVar8 = 0;
        }
        *(byte *)(puVar1 + 3) = bVar8;
        puVar3 = puVar1;
        if (!bVar27) {
          do {
            puVar1 = puVar3;
            puVar18 = (uint *)puVar1[2];
            if ((byte)puVar18[3] != 0) break;
            puVar3 = (uint *)puVar18[2];
            puVar13 = (uint *)*puVar3;
            if (puVar18 == puVar13) {
              puVar13 = (uint *)puVar3[1];
              if ((puVar13 == (uint *)0x0) || ((byte)puVar13[3] != 0)) {
                if ((uint *)*puVar18 != puVar1) {
                  puVar21 = (uint *)puVar18[1];
                  uVar14 = *puVar21;
                  puVar18[1] = uVar14;
                  if (uVar14 != 0) {
                    *(uint **)(uVar14 + 8) = puVar18;
                    puVar3 = (uint *)puVar18[2];
                  }
                  puVar21[2] = (uint)puVar3;
                  puVar1 = (uint *)*puVar3;
                  if (puVar18 == puVar1) {
                    *puVar3 = (uint)puVar21;
                  }
                  if (puVar18 != puVar1) {
                    puVar3[1] = (uint)puVar21;
                  }
                  *puVar21 = (uint)puVar18;
                  puVar18[2] = (uint)puVar21;
                  puVar3 = (uint *)puVar21[2];
                  puVar18 = puVar21;
                }
                *(byte *)(puVar18 + 3) = 1;
                uVar4 = *puVar3;
                *(byte *)(puVar3 + 3) = 0;
                uVar14 = *(uint *)(uVar4 + 4);
                *puVar3 = uVar14;
                if (uVar14 != 0) {
                  *(uint **)(uVar14 + 8) = puVar3;
                }
                puVar21 = (uint *)puVar3[2];
                *(uint **)(uVar4 + 8) = puVar21;
                puVar1 = (uint *)*puVar21;
                if (puVar1 == puVar3) {
                  *puVar21 = uVar4;
                }
                if (puVar1 != puVar3) {
                  puVar21[1] = uVar4;
                }
                *(uint **)(uVar4 + 4) = puVar3;
                puVar3[2] = uVar4;
                break;
              }
            }
            else if ((puVar13 == (uint *)0x0) || ((byte)puVar13[3] != 0)) {
              if ((uint *)*puVar18 == puVar1) {
                uVar14 = puVar1[1];
                *puVar18 = uVar14;
                if (uVar14 != 0) {
                  *(uint **)(uVar14 + 8) = puVar18;
                  puVar3 = (uint *)puVar18[2];
                }
                puVar1[2] = (uint)puVar3;
                puVar21 = (uint *)*puVar3;
                if (puVar18 == puVar21) {
                  *puVar3 = (uint)puVar1;
                }
                if (puVar18 != puVar21) {
                  puVar3[1] = (uint)puVar1;
                }
                puVar1[1] = (uint)puVar18;
                puVar18[2] = (uint)puVar1;
                puVar3 = (uint *)puVar1[2];
                puVar18 = puVar1;
              }
              *(byte *)(puVar18 + 3) = 1;
              puVar21 = (uint *)puVar3[1];
              *(byte *)(puVar3 + 3) = 0;
              uVar14 = *puVar21;
              puVar3[1] = uVar14;
              if (uVar14 != 0) {
                *(uint **)(uVar14 + 8) = puVar3;
              }
              puVar2 = (undefined4 *)puVar3[2];
              puVar21[2] = (uint)puVar2;
              puVar1 = (uint *)*puVar2;
              if (puVar1 == puVar3) {
                *puVar2 = puVar21;
              }
              if (puVar1 != puVar3) {
                puVar2[1] = puVar21;
              }
              *puVar21 = (uint)puVar3;
              puVar3[2] = (uint)puVar21;
              puVar10[5] = puVar10[5] + 1;
              goto LAB_0c47ad6a;
            }
            puVar1 = (uint *)(uint)(puVar21 == puVar3);
            *(byte *)(puVar18 + 3) = 1;
            *(bool *)(puVar3 + 3) = puVar21 == puVar3;
            *(byte *)(puVar13 + 3) = 1;
          } while (puVar21 != puVar3);
        }
        puVar10[5] = puVar10[5] + 1;
LAB_0c47ad6a:
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
    return puVar1;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar14 = puStack_34[1];
    uVar4 = puStack_34[2];
    *puVar10 = *puStack_34;
    piVar9[3] = uVar14;
    piVar9[4] = uVar4;
LAB_0c47abf4:
    puVar3 = (uint *)(piVar9 + 6);
    piVar9[5] = (int)puVar3;
    piVar9[6] = 0;
    piVar9[7] = 0;
    goto LAB_0c47ac00;
  }
  puVar20 = (uint *)puStack_34[1];
  puVar21 = (uint *)puStack_34[2];
  if (puVar20 < (uint *)0xb) {
    *(byte *)puVar10 = (byte)((int)puVar20 << 1);
    iVar6 = (int)piVar9 + 9;
LAB_0c47b170:
    func_0x0c595c58(iVar6,puVar21,(byte *)((int)puVar20 + 1));
    goto LAB_0c47abf4;
  }
  puVar3 = puStack_34;
  if (puVar20 < (uint *)0xfffffff0) {
    puStack_30 = (uint *)((uint)(puVar20 + 4) & 0xfffffff0);
    iVar6 = FUN_0c9c1e5c(puStack_30);
    piVar9[4] = iVar6;
    *puVar10 = (uint)puStack_30 | 1;
    piVar9[3] = (int)puVar20;
    goto LAB_0c47b170;
  }
LAB_0c47b31c:
  uVar25 = 0xc47b321;
  uVar31 = FUN_0ca47fd4();
  puVar1 = (uint *)uVar31;
  bVar8 = (byte)*puVar1;
  bVar27 = (bVar8 & 1) == 0;
  if (bVar27) {
    bVar8 = bVar8 >> 1;
  }
  uVar14 = (uint)bVar8;
  if (bVar27) {
    puVar23 = (uint *)((int)puVar1 + 1);
  }
  else {
    uVar14 = puVar1[1];
    puVar23 = (uint *)puVar1[2];
  }
  uVar4 = uVar14;
  uVar16 = uVar14;
  puVar15 = puVar23;
  if (3 < uVar14) {
    puVar15 = (uint *)((uVar14 - 4 & 0xfffffffc) + 4 + (int)puVar23);
    puVar17 = puVar23;
    do {
      puVar1 = puVar17 + 1;
      uVar4 = uVar4 * 0x5bd1e995 ^
              (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar17 = puVar1;
    } while (puVar1 != puVar15);
    uVar16 = uVar14 & 3;
  }
  if (uVar16 == 2) {
LAB_0c47b392:
    uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar15 + 1) << 8;
LAB_0c47b398:
    uVar4 = ((byte)*puVar15 ^ uVar4) * 0x5bd1e995;
  }
  else {
    if (uVar16 == 3) {
      uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar15 + 2) << 0x10;
      goto LAB_0c47b392;
    }
    if (uVar16 == 1) goto LAB_0c47b398;
  }
  uVar16 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
  uVar4 = puVar3[1];
  uVar16 = uVar16 ^ uVar16 >> 0xf;
  puStack_64 = puVar13;
  piStack_60 = piVar9;
  puStack_5c = puVar10;
  piStack_54 = param_3;
  puStack_50 = puVar18;
  puStack_4c = puVar21;
  puStack_48 = puVar20;
  uStack_44 = uVar25;
  if (uVar4 == 0) {
    iStack_6c = 0;
    puStack_58 = (undefined1 *)&puStack_40;
  }
  else {
    uVar26 = uVar4 - 1;
    uStack_70 = uVar4 & uVar26;
    if (uStack_70 == 0) {
      uVar7 = uVar16 & uVar26;
    }
    else {
      uVar7 = uVar16;
      if (uVar4 <= uVar16) {
        uVar7 = uVar16 - uVar4 * (uVar16 / uVar4);
      }
    }
    iStack_6c = uVar7 << 2;
    piVar9 = *(int **)(*puVar3 + uVar7 * 4);
    puStack_58 = (undefined1 *)&puStack_40;
    if (piVar9 != (int *)0x0) {
      puStack_58 = (undefined1 *)&puStack_40;
      for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
        puStack_74 = (uint *)uVar31;
        uVar12 = piVar9[1];
        puStack_7c = puVar3;
        if (uVar16 == uVar12) {
LAB_0c47b41e:
          uVar12 = (uint)*(byte *)(piVar9 + 2);
          puVar20 = (uint *)(piVar9 + 2);
          if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c47b42a;
LAB_0c47b618:
          if (uVar14 == uVar12 >> 1) {
            if (uVar14 == 0) goto LAB_0c47b4ca;
            pbVar24 = (byte *)((int)puVar23 + -1);
            puVar21 = puVar20;
            while( true ) {
              puVar21 = (uint *)((int)puVar21 + 1);
              pbVar24 = pbVar24 + 1;
              puVar1 = (uint *)(uint)*pbVar24;
              if ((uint *)(uint)*(byte *)puVar21 != puVar1) break;
              puVar1 = (uint *)((int)puVar20 - (int)puVar21);
              if ((byte *)((int)puVar1 + (uVar12 >> 1)) == (byte *)0x0) goto LAB_0c47b4ca;
            }
          }
        }
        else {
          if (uStack_70 != 0) {
            do {
              if (uVar4 <= uVar12) {
                uVar12 = uVar12 - uVar4 * (uVar12 / uVar4);
              }
              if ((uVar7 != uVar12) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto LAB_0c47b44a;
              uVar12 = piVar9[1];
            } while (uVar16 != uVar12);
            goto LAB_0c47b41e;
          }
          do {
            if ((uVar7 != (uVar26 & uVar12)) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
            goto LAB_0c47b44a;
            uVar12 = piVar9[1];
          } while (uVar16 != uVar12);
          uVar12 = (uint)*(byte *)(piVar9 + 2);
          puVar20 = (uint *)(piVar9 + 2);
          if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c47b618;
LAB_0c47b42a:
          if (puVar20[1] == uVar14) {
            puStack_80 = puVar23;
            puVar1 = (uint *)FUN_0ca4ed90(puVar20[2],puVar23,uVar14);
            uVar31 = CONCAT44(iStack_78,puStack_74);
            puVar23 = puStack_80;
            if (puVar1 == (uint *)0x0) goto LAB_0c47b4ca;
          }
        }
        puVar3 = puStack_7c;
      }
    }
  }
LAB_0c47b44a:
  iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
  puStack_74 = (uint *)uVar31;
  puVar21 = (uint *)FUN_0c9c1e5c(0x20);
  puVar20 = puVar21 + 2;
  if (puVar20 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_74 << 0x1f)) {
      uVar26 = puStack_74[1];
      uVar7 = puStack_74[2];
      *puVar20 = *puStack_74;
      puVar21[3] = uVar26;
      puVar21[4] = uVar7;
LAB_0c47b468:
      puVar21[5] = (uint)(puVar21 + 6);
      puVar21[6] = 0;
      puVar21[7] = 0;
      goto LAB_0c47b474;
    }
    uVar14 = puStack_74[1];
    uVar26 = puStack_74[2];
    if (uVar14 < 0xb) {
      *(byte *)puVar20 = (byte)(uVar14 << 1);
      uVar7 = (int)puVar21 + 9;
LAB_0c47b9e4:
      func_0x0c595c58(uVar7,uVar26,uVar14 + 1);
      goto LAB_0c47b468;
    }
    if (uVar14 < 0xfffffff0) {
      uStack_70 = uVar14 + 0x10 & 0xfffffff0;
      uVar7 = FUN_0c9c1e5c(uStack_70);
      puVar21[4] = uVar7;
      *puVar20 = uStack_70 | 1;
      puVar21[3] = uVar14;
      goto LAB_0c47b9e4;
    }
LAB_0c47bb90:
    uVar25 = 0xc47bb95;
    FUN_0ca47fd4();
    uStack_211 = uRam2cc1d2da;
    uStack_213 = uRam2cc1d2d8;
    puVar1 = puRam20103ba4;
    uStack_84 = uVar25;
    puStack_88 = (undefined1 *)uVar14;
    uStack_8c = uVar26;
    uStack_90 = uVar4;
    puStack_94 = puVar3;
    puStack_98 = (undefined1 *)&puStack_80;
    puStack_9c = puVar20;
    puStack_a0 = puVar21;
    uStack_a4 = uVar16;
    puVar20 = (uint *)0x0;
    uStack_218 = CONCAT31((int3)uRam2cc1d2d4,0xe);
    uStack_214 = (undefined1)((uint)uRam2cc1d2d4 >> 0x18);
    uStack_210 = uStack_210 & 0xffffff00;
    uStack_1dc = 0x7f;
    bStack_1c4 = 2;
    uStack_1d8 = 0xc47a339;
    uStack_1d4 = 0xc47a88d;
    uStack_1e8 = CONCAT13(uRam2cc1d2da,CONCAT21(uRam2cc1d2d8,uStack_214));
    uStack_1ec = uStack_218;
    uStack_1e4 = uStack_210;
    uStack_1d0 = uStack_218;
    uStack_1cc = uStack_1e8;
    uStack_1c8 = uStack_210;
    if (puRam20103ba4 == (uint *)0x0) {
LAB_0c47c298:
      puVar20 = &uStack_1c0;
      puVar3 = (uint *)0x7f;
      puStack_21c = puVar20;
      puVar21 = puRam20103ba4;
joined_r0x0c47c2aa:
      puVar1 = puVar21;
      puRam20103ba4 = puVar21;
      if (puVar21 != (uint *)0x0) {
        pbVar24 = (byte *)((int)puVar21 + -1);
        if (((uint)puVar21 & (uint)pbVar24) == 0) {
          puVar18 = (uint *)((uint)puVar3 & (uint)pbVar24);
        }
        else {
          puVar18 = puVar3;
          if (puVar21 <= puVar3) {
            puVar18 = (uint *)((int)puVar3 - (int)puVar21 * ((uint)puVar3 / (uint)puVar21));
          }
        }
        puVar1 = (uint *)((int)puVar18 << 2);
        if (((int *)puRam20103ba0[(int)puVar18] != (int *)0x0) &&
           (piVar9 = *(int **)puRam20103ba0[(int)puVar18], piVar9 != (int *)0x0)) {
          if (((uint)puVar21 & (uint)pbVar24) == 0) {
            do {
              if (puVar3 == (uint *)piVar9[1]) {
                if (puVar3 == (uint *)piVar9[2]) goto joined_r0x0c47c3ce;
              }
              else if (puVar18 != (uint *)((uint)piVar9[1] & (uint)pbVar24)) break;
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
          }
          else {
            do {
              puVar13 = (uint *)piVar9[1];
              if (puVar3 == puVar13) {
                if (puVar3 == (uint *)piVar9[2]) goto joined_r0x0c47c3ce;
              }
              else {
                if (puVar21 <= puVar13) {
                  puVar13 = (uint *)((int)puVar13 - (int)puVar21 * ((uint)puVar13 / (uint)puVar21));
                }
                if (puVar18 != puVar13) break;
              }
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
          }
        }
      }
      puVar13 = (uint *)FUN_0c9c1e5c(0x24);
      puVar18 = puVar13 + 2;
      if (puVar18 != (uint *)0x0) {
        puVar13[2] = puVar20[-7];
        puVar13[4] = puVar20[-5];
        puVar13[3] = puVar20[-6];
        if ((int)((uint)(byte)puVar20[-4] << 0x1f) < 0) {
          puVar23 = (uint *)puVar20[-3];
          puStack_220 = (uint *)puVar20[-2];
          if (puVar23 < (uint *)0xb) {
            *(byte *)(puVar13 + 5) = (byte)((int)puVar23 << 1);
            pbVar24 = (byte *)((int)puVar13 + 0x15);
            puStack_224 = puVar18;
          }
          else {
            puStack_22c = puVar18;
            if ((uint *)0xffffffef < puVar23) goto LAB_0c47e1ea;
            puStack_224 = (uint *)((uint)(puVar23 + 4) & 0xfffffff0);
            puStack_228 = puVar23;
            pbVar24 = (byte *)FUN_0c9c1e5c(puStack_224);
            puStack_22c[4] = (uint)puStack_228;
            puStack_22c[5] = (uint)pbVar24;
            puStack_22c[3] = (uint)puStack_224 | 1;
            puVar23 = puStack_228;
            puStack_224 = puStack_22c;
          }
          func_0x0c595c58(pbVar24,puStack_220,(byte *)((int)puVar23 + 1));
          puVar18 = puStack_224;
        }
        else {
          uVar14 = puVar20[-3];
          uVar4 = puVar20[-2];
          puVar13[5] = puVar20[-4];
          puVar13[6] = uVar14;
          puVar13[7] = uVar4;
        }
        *(byte *)(puVar18 + 6) = (byte)puVar20[-1];
      }
      fVar28 = fRam20103bb0;
      fVar30 = (float)(uRam20103bac + 1);
      fVar29 = (float)puVar21 * fRam20103bb0;
      puVar13[1] = (uint)puVar3;
      *puVar13 = 0;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
        puVar23 = puRam20103ba0;
        if (puVar21 == (uint *)0x0) {
          puVar1 = (uint *)0x1;
          goto LAB_0c47c688;
        }
LAB_0c47c388:
        puVar3 = *(uint **)((int)puVar23 + (int)puVar1);
        if (puVar3 != (uint *)0x0) goto LAB_0c47c392;
LAB_0c47c7a8:
        puVar3 = puVar13;
        *puVar13 = (uint)puRam20103ba8;
        puRam20103ba8 = puVar3;
        pbVar24 = (byte *)((int)puVar23 + (int)puVar1);
        pbVar24[0] = 0xa8;
        pbVar24[1] = 0x3b;
        pbVar24[2] = 0x10;
        pbVar24[3] = 0x20;
        if (*puVar13 != 0) {
          puVar3 = *(uint **)(*puVar13 + 4);
          if (((uint)puVar21 & (uint)((int)puVar21 + -1)) == 0) {
            puVar3 = (uint *)((uint)puVar3 & (uint)((int)puVar21 + -1));
          }
          else if (puVar21 <= puVar3) {
            puVar3 = (uint *)((int)puVar3 - (int)puVar21 * ((uint)puVar3 / (uint)puVar21));
          }
          puRam20103ba0[(int)puVar3] = (uint)puVar13;
        }
      }
      else {
        puVar1 = (uint *)((int)puVar21 * 2);
        if (puVar21 < (uint *)0x3) {
          puVar1 = (uint *)((int)puVar1 + 1);
        }
        else if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) {
          puVar1 = (uint *)((int)puVar1 + 1);
        }
LAB_0c47c688:
        fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
        puVar23 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (puVar23 < puVar1) {
          puVar23 = puVar1;
        }
        if (puVar23 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103ba4) {
            puVar23 = (uint *)0x2;
            goto LAB_0c47c802;
          }
          puVar21 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103ba0 != (uint *)0x0) {
            puVar23 = (uint *)0x2;
            puVar1 = puRam20103ba0;
            puRam20103ba0 = puVar21;
            goto LAB_0c47c6d6;
          }
          puRam20103ba0 = puVar21;
          *puVar21 = 0;
          puVar23 = (uint *)0x2;
          puRam20103ba4 = (uint *)0x2;
LAB_0c47c6f4:
          iVar6 = 4;
          do {
            pbVar24 = (byte *)((int)puRam20103ba0 + iVar6);
            pbVar24[0] = 0;
            puVar21 = puRam20103ba8;
            pbVar24[1] = 0;
            pbVar24[2] = 0;
            pbVar24[3] = 0;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)puVar23 * 4);
          if (puRam20103ba8 != (uint *)0x0) {
            pbVar24 = (byte *)((int)puVar23 + -1);
            puVar1 = (uint *)puRam20103ba8[1];
            if (((uint)pbVar24 & (uint)puVar23) != 0) {
              if (puVar23 <= puVar1) {
                puVar1 = (uint *)((int)puVar1 - (int)puVar23 * ((uint)puVar1 / (uint)puVar23));
              }
              puRam20103ba0[(int)puVar1] = 0x20103ba8;
              puVar18 = (uint *)*puVar21;
joined_r0x0c47c732:
              if (puVar18 != (uint *)0x0) {
                do {
                  puVar10 = puVar18;
                  puVar15 = (uint *)puVar10[1];
                  if (puVar23 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar23 * ((uint)puVar15 / (uint)puVar23)
                                      );
                  }
                  if (puVar15 != puVar1) {
                    if (puRam20103ba0[(int)puVar15] != 0) goto code_r0x0c47c744;
                    puRam20103ba0[(int)puVar15] = (uint)puVar21;
                  }
                  puVar18 = (uint *)*puVar10;
                  puVar21 = puVar10;
                  puVar1 = puVar15;
                  if ((uint *)*puVar10 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c47c784;
            }
LAB_0c47cb1e:
            puVar21 = puRam20103ba8;
            puRam20103ba0[(uint)puVar1 & (uint)pbVar24] = 0x20103ba8;
            uVar14 = (uint)puVar1 & (uint)pbVar24;
            puVar1 = (uint *)*puVar21;
            while (puVar18 = puVar1, puVar18 != (uint *)0x0) {
              uVar4 = puVar18[1] & (uint)pbVar24;
              if (uVar4 != uVar14) {
                if (puRam20103ba0[uVar4] == 0) {
                  puRam20103ba0[uVar4] = (uint)puVar21;
                }
                else {
                  *puVar21 = *puVar18;
                  *puVar18 = *(uint *)puRam20103ba0[uVar4];
                  *(uint **)puRam20103ba0[uVar4] = puVar18;
                  puVar18 = puVar21;
                  uVar4 = uVar14;
                }
              }
              uVar14 = uVar4;
              puVar21 = puVar18;
              puVar1 = (uint *)*puVar18;
            }
          }
        }
        else {
          puVar18 = (uint *)((int)puVar23 + -1);
          if (((uint)puVar18 & (uint)puVar23) != 0) {
            puVar23 = (uint *)FUN_0c9b1a94(puVar23);
          }
          if (puRam20103ba4 < puVar23) {
            puVar21 = puRam20103ba4;
            if ((uint *)0x3fffffff < puVar23) goto LAB_0c47e1ea;
            puVar21 = (uint *)FUN_0c9c1e5c((int)puVar23 << 2);
            bVar27 = puRam20103ba0 != (uint *)0x0;
            puVar1 = puRam20103ba0;
            puRam20103ba0 = puVar21;
            if (bVar27) {
LAB_0c47c6d6:
              FUN_0c9c1eac(puVar1,(int)puRam20103ba4 << 2);
            }
            puRam20103ba4 = puVar23;
            *puRam20103ba0 = 0;
            if (puVar23 != (uint *)0x1) goto LAB_0c47c6f4;
            if (puRam20103ba8 != (uint *)0x0) {
              pbVar24 = (byte *)0x0;
              puVar1 = (uint *)puRam20103ba8[1];
              goto LAB_0c47cb1e;
            }
          }
          else {
LAB_0c47c802:
            puVar18 = puVar23;
            puVar21 = puRam20103ba4;
            if (puVar18 < puRam20103ba4) {
              fVar28 = (float)FPRoundInt((float)uRam20103bac / fRam20103bb0,0x20,1,0);
              puVar1 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
              if ((puRam20103ba4 < (uint *)0x3) ||
                 (((uint)((int)puRam20103ba4 + -1) & (uint)puRam20103ba4) != 0)) {
                puVar1 = (uint *)FUN_0c9b1a94();
                if (puVar18 < puVar1) {
LAB_0c47c92e:
                  puVar18 = puVar1;
                  if (puVar21 <= puVar1) goto LAB_0c47c784;
                }
                else {
LAB_0c47cca2:
                  puVar1 = puRam20103ba0;
                  if (puVar18 == (uint *)0x0) {
                    if (puRam20103ba0 == (uint *)0x0) {
                      puVar23 = (uint *)0x0;
                      puRam20103ba0 = puVar18;
                    }
                    else {
                      puRam20103ba0 = puVar18;
                      FUN_0c9c1eac(puVar1,(int)puRam20103ba4 << 2);
                      puVar23 = puRam20103ba0;
                    }
                    puVar21 = (uint *)0x0;
                    puVar1 = (uint *)((int)puVar3 << 2);
                    puRam20103ba4 = puVar18;
                    goto LAB_0c47c388;
                  }
                }
LAB_0c47c846:
                if ((uint *)0x3fffffff < puVar18) goto LAB_0c47e1ea;
              }
              else {
                if ((uint *)0x1 < puVar1) {
                  puVar1 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar1 + -1)) & 0xff));
                  if (puVar18 < puVar1) goto LAB_0c47c92e;
                  goto LAB_0c47c846;
                }
                if (puVar1 <= puVar18) goto LAB_0c47cca2;
                puVar18 = (uint *)0x1;
              }
              puStack_220 = puVar18;
              puVar1 = (uint *)FUN_0c9c1e5c((int)puVar18 * 4);
              puVar21 = puRam20103ba0;
              bVar27 = puRam20103ba0 != (uint *)0x0;
              puRam20103ba0 = puVar1;
              if (bVar27) {
                FUN_0c9c1eac(puVar21,(int)puRam20103ba4 << 2);
              }
              pbVar24 = (byte *)0x0;
              puRam20103ba4 = puStack_220;
              *puRam20103ba0 = 0;
              if (puStack_220 == (uint *)0x1) {
                if (puRam20103ba8 != (uint *)0x0) {
                  puVar21 = (uint *)puRam20103ba8[1];
                  goto LAB_0c47df68;
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar24 = (byte *)((int)puRam20103ba0 + iVar6);
                  pbVar24[0] = 0;
                  puVar1 = puRam20103ba8;
                  pbVar24[1] = 0;
                  pbVar24[2] = 0;
                  pbVar24[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)puVar18 * 4 - iVar6 != 0);
                if (puRam20103ba8 != (uint *)0x0) {
                  pbVar24 = (byte *)((int)puStack_220 + -1);
                  puVar21 = (uint *)puRam20103ba8[1];
                  if (((uint)pbVar24 & (uint)puStack_220) != 0) {
                    if (puStack_220 <= puVar21) {
                      puVar21 = (uint *)((int)puVar21 -
                                        (int)puStack_220 * ((uint)puVar21 / (uint)puStack_220));
                    }
                    puRam20103ba0[(int)puVar21] = 0x20103ba8;
                    puVar18 = (uint *)*puVar1;
joined_r0x0c47c8ca:
                    if (puVar18 != (uint *)0x0) {
                      do {
                        puVar23 = puVar18;
                        puVar10 = (uint *)puVar23[1];
                        if (puStack_220 <= puVar10) {
                          puVar10 = (uint *)((int)puVar10 -
                                            (int)puStack_220 * ((uint)puVar10 / (uint)puStack_220));
                        }
                        if (puVar10 != puVar21) {
                          if (puRam20103ba0[(int)puVar10] != 0) goto code_r0x0c47c8e2;
                          puRam20103ba0[(int)puVar10] = (uint)puVar1;
                        }
                        puVar18 = (uint *)*puVar23;
                        puVar1 = puVar23;
                        puVar21 = puVar10;
                        if ((uint *)*puVar23 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c47c784;
                  }
LAB_0c47df68:
                  puVar1 = puRam20103ba8;
                  puRam20103ba0[(uint)puVar21 & (uint)pbVar24] = 0x20103ba8;
                  uVar14 = (uint)puVar21 & (uint)pbVar24;
                  puVar21 = (uint *)*puVar1;
                  while (puVar18 = puVar21, puVar18 != (uint *)0x0) {
                    uVar4 = puVar18[1] & (uint)pbVar24;
                    if (uVar4 != uVar14) {
                      if (puRam20103ba0[uVar4] == 0) {
                        puRam20103ba0[uVar4] = (uint)puVar1;
                      }
                      else {
                        *puVar1 = *puVar18;
                        *puVar18 = *(uint *)puRam20103ba0[uVar4];
                        *(uint **)puRam20103ba0[uVar4] = puVar18;
                        puVar18 = puVar1;
                        uVar4 = uVar14;
                      }
                    }
                    uVar14 = uVar4;
                    puVar1 = puVar18;
                    puVar21 = (uint *)*puVar18;
                  }
                }
              }
            }
          }
        }
LAB_0c47c784:
        puVar21 = puRam20103ba4;
        puVar23 = puRam20103ba0;
        if (((uint)((int)puRam20103ba4 + -1) & (uint)puRam20103ba4) == 0) {
          puVar3 = (uint *)((uint)puVar3 & (uint)((int)puRam20103ba4 + -1));
LAB_0c47c7d8:
          puVar1 = (uint *)((int)puVar3 << 2);
          goto LAB_0c47c388;
        }
        if (puVar3 < puRam20103ba4) goto LAB_0c47c7d8;
        iVar6 = (int)puVar3 - (int)puRam20103ba4 * ((uint)puVar3 / (uint)puRam20103ba4);
        puVar1 = (uint *)(iVar6 * 4);
        puVar3 = (uint *)puRam20103ba0[iVar6];
        if (puVar3 == (uint *)0x0) goto LAB_0c47c7a8;
LAB_0c47c392:
        *puVar13 = *puVar3;
        *puVar3 = (uint)puVar13;
      }
      uRam20103bac = uRam20103bac + 1;
      if (puVar20 != puStack_21c) goto LAB_0c47c300;
      goto LAB_0c47bce0;
    }
    do {
      puRam20103ba0[(int)puVar20] = 0;
      puVar21 = puRam20103ba8;
      puVar20 = (uint *)((int)puVar20 + 1);
    } while (puVar1 != puVar20);
    puRam20103ba8 = (uint *)0x0;
    uRam20103bac = 0;
    if (puVar21 == (uint *)0x0) goto LAB_0c47c298;
    puVar21[2] = 0x7f;
    puVar21[3] = 0xc47a339;
    puVar21[4] = 0xc47a88d;
    FUN_0c9c2ef4(puVar21 + 5,&uStack_1d0);
    *(byte *)(puVar21 + 8) = bStack_1c4;
    puVar20 = (uint *)puVar21[2];
    puVar13 = (uint *)*puVar21;
    puVar21[1] = (uint)puVar20;
    if (puRam20103ba4 == (uint *)0x0) {
      fVar28 = (float)FPRoundInt((float)(uRam20103bac + 1) / fRam20103bb0,0x20,1,0);
      puVar3 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (puVar3 < (uint *)0x2) {
        puVar20 = (uint *)FUN_0c9c1e5c(8);
        if (puRam20103ba0 != (uint *)0x0) {
          puVar3 = (uint *)0x2;
          puVar1 = puRam20103ba0;
          puRam20103ba0 = puVar20;
LAB_0c47cf10:
          FUN_0c9c1eac(puVar1,(int)puRam20103ba4 << 2);
          goto LAB_0c47cf1e;
        }
        puRam20103ba0 = puVar20;
        *puVar20 = 0;
        puVar3 = (uint *)0x2;
        puRam20103ba4 = (uint *)0x2;
LAB_0c47cf2c:
        iVar6 = 4;
        do {
          pbVar24 = (byte *)((int)puRam20103ba0 + iVar6);
          pbVar24[0] = 0;
          puVar20 = puRam20103ba8;
          pbVar24[1] = 0;
          pbVar24[2] = 0;
          pbVar24[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)puVar3 * 4 - iVar6 != 0);
        if (puRam20103ba8 != (uint *)0x0) {
          pbVar24 = (byte *)((int)puVar3 + -1);
          puVar1 = (uint *)puRam20103ba8[1];
          if (((uint)pbVar24 & (uint)puVar3) != 0) {
            if (puVar3 <= puVar1) {
              puVar1 = (uint *)((int)puVar1 - (int)puVar3 * ((uint)puVar1 / (uint)puVar3));
            }
            puRam20103ba0[(int)puVar1] = 0x20103ba8;
            puVar18 = (uint *)*puVar20;
joined_r0x0c47cf6c:
            if (puVar18 != (uint *)0x0) {
              do {
                puVar23 = puVar18;
                puVar10 = (uint *)puVar23[1];
                if (puVar3 <= puVar10) {
                  puVar10 = (uint *)((int)puVar10 - (int)puVar3 * ((uint)puVar10 / (uint)puVar3));
                }
                if (puVar10 != puVar1) {
                  if (puRam20103ba0[(int)puVar10] != 0) goto code_r0x0c47cf7e;
                  puRam20103ba0[(int)puVar10] = (uint)puVar20;
                }
                puVar18 = (uint *)*puVar23;
                puVar20 = puVar23;
                puVar1 = puVar10;
                if ((uint *)*puVar23 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c47cfbe;
          }
LAB_0c47d706:
          puVar20 = puRam20103ba8;
          puRam20103ba0[(uint)pbVar24 & (uint)puVar1] = 0x20103ba8;
          uVar14 = (uint)pbVar24 & (uint)puVar1;
          puVar3 = (uint *)*puVar20;
          while (puVar1 = puVar3, puVar1 != (uint *)0x0) {
            uVar4 = puVar1[1] & (uint)pbVar24;
            if (uVar4 != uVar14) {
              if (puRam20103ba0[uVar4] == 0) {
                puRam20103ba0[uVar4] = (uint)puVar20;
              }
              else {
                *puVar20 = *puVar1;
                *puVar1 = *(uint *)puRam20103ba0[uVar4];
                *(uint **)puRam20103ba0[uVar4] = puVar1;
                puVar1 = puVar20;
                uVar4 = uVar14;
              }
            }
            uVar14 = uVar4;
            puVar20 = puVar1;
            puVar3 = (uint *)*puVar1;
          }
        }
      }
      else {
        if (puVar3 == (uint *)0x0) {
          puVar3 = (uint *)0x1;
        }
        puVar18 = (uint *)((int)puVar3 + -1);
        if (((uint)puVar18 & (uint)puVar3) != 0) goto LAB_0c47d4c4;
LAB_0c47cef6:
        if ((uint *)0x3fffffff < puVar3) goto LAB_0c47e1ea;
        puVar20 = (uint *)FUN_0c9c1e5c((int)puVar3 << 2);
        bVar27 = puRam20103ba0 != (uint *)0x0;
        puVar1 = puRam20103ba0;
        puRam20103ba0 = puVar20;
        if (bVar27) goto LAB_0c47cf10;
LAB_0c47cf1e:
        pbVar24 = (byte *)0x0;
        puRam20103ba4 = puVar3;
        *puRam20103ba0 = 0;
        if (puVar3 != (uint *)0x1) goto LAB_0c47cf2c;
        if (puRam20103ba8 != (uint *)0x0) {
          puVar1 = (uint *)puRam20103ba8[1];
          goto LAB_0c47d706;
        }
      }
LAB_0c47cfbe:
      pbVar24 = (byte *)((int)puRam20103ba4 + -1);
      puVar20 = (uint *)puVar21[1];
      uVar14 = (uint)puRam20103ba4 & (uint)pbVar24;
LAB_0c47cfcc:
      puVar1 = puRam20103ba4;
      puVar18 = puRam20103ba0;
      if (uVar14 == 0) goto LAB_0c47d0d8;
      if (puRam20103ba4 <= puVar20) {
        puVar20 = (uint *)((int)puVar20 - (int)puRam20103ba4 * ((uint)puVar20 / (uint)puRam20103ba4)
                          );
      }
      puVar3 = (uint *)puRam20103ba0[(int)puVar20];
      if (puVar3 != (uint *)0x0) goto LAB_0c47cfe6;
LAB_0c47d0e4:
      *puVar21 = (uint)puRam20103ba8;
      puRam20103ba8 = puVar21;
      puRam20103ba0[(int)puVar20] = 0x20103ba8;
      if (*puVar21 != 0) {
        puVar20 = *(uint **)(*puVar21 + 4);
        if (uVar14 == 0) {
          puVar20 = (uint *)((uint)puVar20 & (uint)pbVar24);
        }
        else if (puVar1 <= puVar20) {
          puVar20 = (uint *)((int)puVar20 - (int)puVar1 * ((uint)puVar20 / (uint)puVar1));
        }
        puRam20103ba0[(int)puVar20] = (uint)puVar21;
      }
    }
    else {
      pbVar24 = (byte *)((int)puRam20103ba4 + -1);
      uVar14 = (uint)puRam20103ba4 & (uint)pbVar24;
      if (uVar14 == 0) {
        puVar3 = (uint *)((uint)puVar20 & (uint)pbVar24);
        piVar9 = (int *)puRam20103ba0[(int)puVar3];
        if (piVar9 == (int *)0x0) goto LAB_0c47d446;
LAB_0c47bc60:
        piVar9 = (int *)*piVar9;
        if (piVar9 == (int *)0x0) goto LAB_0c47d446;
        if (uVar14 == 0) {
          do {
            while (puVar20 != (uint *)piVar9[1]) {
              if ((puVar3 != (uint *)((uint)pbVar24 & (uint)piVar9[1])) ||
                 (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c47d002;
            }
            if (piVar9[2] == puVar21[2]) goto LAB_0c47bc9c;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        else {
          do {
            puVar1 = (uint *)piVar9[1];
            if (puVar20 == puVar1) {
              if (puVar21[2] == piVar9[2]) goto LAB_0c47bc9c;
            }
            else {
              if (puRam20103ba4 <= puVar1) {
                puVar1 = (uint *)((int)puVar1 -
                                 (int)puRam20103ba4 * ((uint)puVar1 / (uint)puRam20103ba4));
              }
              if (puVar3 != puVar1) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
LAB_0c47d002:
        fVar29 = (float)(uRam20103bac + 1);
        fVar28 = (float)puRam20103ba4 * fRam20103bb0;
        if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28))) goto LAB_0c47d02c;
        uVar14 = (uint)puRam20103ba4 & (uint)pbVar24;
        goto LAB_0c47cfcc;
      }
      puVar3 = puVar20;
      if (puRam20103ba4 <= puVar20) {
        puVar3 = (uint *)((int)puVar20 - (int)puRam20103ba4 * ((uint)puVar20 / (uint)puRam20103ba4))
        ;
      }
      piVar9 = (int *)puRam20103ba0[(int)puVar3];
      if (piVar9 != (int *)0x0) goto LAB_0c47bc60;
LAB_0c47d446:
      fVar29 = (float)(uRam20103bac + 1);
      if (-1 < (int)((uint)((float)puRam20103ba4 * fRam20103bb0 < fVar29) << 0x1f))
      goto LAB_0c47cfcc;
LAB_0c47d02c:
      puVar20 = (uint *)((int)puRam20103ba4 * 2);
      if (puRam20103ba4 < (uint *)0x3) {
        fVar28 = (float)FPRoundInt(fVar29 / fRam20103bb0,0x20,1,0);
        puVar3 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (puVar3 < (uint *)((int)puVar20 + 1)) {
          puVar3 = (uint *)((int)puVar20 + 1);
        }
        puVar18 = (uint *)((int)puVar3 + -1);
        if (((uint)puVar18 & (uint)puVar3) == 0) goto LAB_0c47cef6;
LAB_0c47d4c4:
        puVar3 = (uint *)FUN_0c9b1a94(puVar3);
LAB_0c47d062:
        if (puRam20103ba4 < puVar3) goto LAB_0c47cef6;
        if (puVar3 < puRam20103ba4) goto LAB_0c47d06a;
        goto LAB_0c47cfbe;
      }
      fVar28 = (float)FPRoundInt(fVar29 / fRam20103bb0,0x20,1,0);
      puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (uVar14 != 0) {
        puVar20 = (uint *)((int)puVar20 + 1);
      }
      puVar3 = puVar20;
      if (puVar20 < puVar18) {
        puVar3 = puVar18;
      }
      if (puVar3 != (uint *)0x1) {
        puVar18 = (uint *)((int)puVar3 + -1);
        if (((uint)puVar18 & (uint)puVar3) != 0) goto LAB_0c47d4c4;
        goto LAB_0c47d062;
      }
      puVar3 = (uint *)0x2;
LAB_0c47d06a:
      puVar1 = puRam20103ba4;
      fVar28 = (float)FPRoundInt((float)uRam20103bac / fRam20103bb0,0x20,1,0);
      puVar23 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      puVar20 = puVar3;
      if (((uint *)0x2 < puRam20103ba4) &&
         (puVar18 = (uint *)((int)puRam20103ba4 + -1), ((uint)puVar18 & (uint)puRam20103ba4) == 0))
      {
        if ((uint *)0x1 < puVar23) {
          puVar18 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar23 + -1)));
          puVar23 = (uint *)(1 << ((uint)puVar18 & 0xff));
          if (puVar3 < puVar23) goto LAB_0c47d62c;
          goto LAB_0c47d632;
        }
        if (puVar23 <= puVar3) goto LAB_0c47d0a6;
        puVar20 = (uint *)0x1;
LAB_0c47d63a:
        puVar1 = (uint *)FUN_0c9c1e5c((int)puVar20 * 4);
        puVar3 = puRam20103ba0;
        bVar27 = puRam20103ba0 != (uint *)0x0;
        puRam20103ba0 = puVar1;
        if (bVar27) {
          FUN_0c9c1eac(puVar3,(int)puRam20103ba4 << 2);
        }
        pbVar24 = (byte *)0x0;
        puRam20103ba4 = puVar20;
        *puRam20103ba0 = 0;
        if (puVar20 == (uint *)0x1) {
          if (puRam20103ba8 != (uint *)0x0) {
            puVar1 = (uint *)puRam20103ba8[1];
LAB_0c47e094:
            puVar20 = puRam20103ba8;
            puRam20103ba0[(uint)puVar1 & (uint)pbVar24] = 0x20103ba8;
            uVar14 = (uint)puVar1 & (uint)pbVar24;
            puVar3 = (uint *)*puVar20;
            while (puVar1 = puVar3, puVar1 != (uint *)0x0) {
              uVar4 = puVar1[1] & (uint)pbVar24;
              if (uVar4 != uVar14) {
                if (puRam20103ba0[uVar4] == 0) {
                  puRam20103ba0[uVar4] = (uint)puVar20;
                }
                else {
                  *puVar20 = *puVar1;
                  *puVar1 = *(uint *)puRam20103ba0[uVar4];
                  *(uint **)puRam20103ba0[uVar4] = puVar1;
                  puVar1 = puVar20;
                  uVar4 = uVar14;
                }
              }
              uVar14 = uVar4;
              puVar20 = puVar1;
              puVar3 = (uint *)*puVar1;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            pbVar24 = (byte *)((int)puRam20103ba0 + iVar6);
            pbVar24[0] = 0;
            puVar3 = puRam20103ba8;
            pbVar24[1] = 0;
            pbVar24[2] = 0;
            pbVar24[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)puVar20 * 4 != iVar6);
          if (puRam20103ba8 != (uint *)0x0) {
            pbVar24 = (byte *)((int)puVar20 + -1);
            puVar1 = (uint *)puRam20103ba8[1];
            if (((uint)pbVar24 & (uint)puVar20) == 0) goto LAB_0c47e094;
            if (puVar20 <= puVar1) {
              puVar1 = (uint *)((int)puVar1 - (int)puVar20 * ((uint)puVar1 / (uint)puVar20));
            }
            puRam20103ba0[(int)puVar1] = 0x20103ba8;
            puVar18 = (uint *)*puVar3;
            while (puVar23 = puVar18, puVar23 != (uint *)0x0) {
              puVar10 = (uint *)puVar23[1];
              if (puVar20 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar20 * ((uint)puVar10 / (uint)puVar20));
              }
              if (puVar10 != puVar1) {
                if (puRam20103ba0[(int)puVar10] == 0) {
                  puRam20103ba0[(int)puVar10] = (uint)puVar3;
                }
                else {
                  *puVar3 = *puVar23;
                  *puVar23 = *(uint *)puRam20103ba0[(int)puVar10];
                  *(uint **)puRam20103ba0[(int)puVar10] = puVar23;
                  puVar23 = puVar3;
                  puVar10 = puVar1;
                }
              }
              puVar1 = puVar10;
              puVar3 = puVar23;
              puVar18 = (uint *)*puVar23;
            }
          }
        }
        goto LAB_0c47cfbe;
      }
      puVar23 = (uint *)FUN_0c9b1a94();
      if (puVar3 < puVar23) {
LAB_0c47d62c:
        puVar20 = puVar23;
        if (puVar1 <= puVar23) goto LAB_0c47cfbe;
LAB_0c47d632:
        if ((uint *)0x3fffffff < puVar20) goto LAB_0c47e1ea;
        goto LAB_0c47d63a;
      }
LAB_0c47d0a6:
      puVar1 = puRam20103ba0;
      if (puVar3 != (uint *)0x0) goto LAB_0c47d632;
      bVar27 = puRam20103ba0 != (uint *)0x0;
      puVar18 = puRam20103ba0;
      puRam20103ba0 = puVar3;
      if (bVar27) {
        FUN_0c9c1eac(puVar1,(int)puRam20103ba4 << 2);
        puVar18 = puRam20103ba0;
      }
      pbVar24 = (byte *)0xffffffff;
      puVar20 = (uint *)puVar21[1];
      puVar1 = (uint *)0x0;
      puRam20103ba4 = puVar3;
LAB_0c47d0d8:
      puVar20 = (uint *)((uint)puVar20 & (uint)pbVar24);
      puVar3 = (uint *)puVar18[(int)puVar20];
      uVar14 = 0;
      if (puVar3 == (uint *)0x0) goto LAB_0c47d0e4;
LAB_0c47cfe6:
      *puVar21 = *puVar3;
      *puVar3 = (uint)puVar21;
    }
    uRam20103bac = uRam20103bac + 1;
LAB_0c47bc9c:
    if (puVar13 != (uint *)0x0) {
      bVar8 = (byte)puVar13[5];
      puVar20 = (uint *)*puVar13;
      while( true ) {
        if ((int)((uint)bVar8 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar13[7],puVar13[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar13,0x24);
        }
        else {
          FUN_0c9c1eac(puVar13,0x24);
        }
        if (puVar20 == (uint *)0x0) break;
        bVar8 = (byte)puVar20[5];
        puVar13 = puVar20;
        puVar20 = (uint *)*puVar20;
      }
    }
    puStack_21c = &uStack_1c0;
LAB_0c47bce0:
    if ((int)(uStack_1d0 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_1c8,uStack_1d0 & 0xfffffffe);
    }
    puVar20 = puRam20103b90;
    puStack_21c[7] = 0xf7;
    puStack_21c[8] = 0xc47a545;
    puStack_21c[0x15] = 0xd2;
    puVar3 = (uint *)0x0;
    puStack_21c[0xe] = 0xb9;
    puStack_21c[1] = 0xc47a531;
    puStack_21c[0x23] = 0xf9;
    *puStack_21c = 0xf6;
    puStack_21c[0x2a] = 0xdd;
    puStack_21c[9] = 0xc47a601;
    puStack_21c[10] = 0;
    puStack_21c[0x16] = 0xc47a559;
    puStack_21c[0x1c] = 0xd3;
    puStack_21c[0x17] = 0xc47a645;
    puStack_21c[3] = 0;
    puStack_21c[0x24] = 0xc47a581;
    *(byte *)(puStack_21c + 6) = 2;
    puStack_21c[0x25] = 0xc47a6cd;
    *(byte *)(puStack_21c + 0xd) = 2;
    puStack_21c[2] = 0xc47a5bd;
    puStack_21c[0x11] = 0;
    puStack_21c[0xf] = 0xc47a755;
    *(byte *)(puStack_21c + 0x14) = 2;
    puStack_21c[0x10] = 0xc47a77d;
    puStack_21c[0x18] = 0;
    puStack_21c[0x1d] = 0xc47a56d;
    *(byte *)(puStack_21c + 0x1b) = 2;
    puStack_21c[0x1e] = 0xc47a689;
    puStack_21c[0x1f] = 0;
    *(byte *)(puStack_21c + 0x22) = 2;
    puStack_21c[0x26] = 0;
    *(byte *)(puStack_21c + 0x29) = 2;
    puStack_21c[0x2b] = 0xc47a595;
    puStack_21c[0x31] = 0xef;
    puStack_21c[0x32] = 0xc47a769;
    puStack_21c[0x2c] = 0xc47a711;
    puStack_21c[0x2d] = 0;
    puStack_21c[0x33] = 0xc47a7c1;
    puVar21 = (uint *)0x20103b8c;
    puStack_21c[0x39] = 0xc47a5a9;
    puStack_21c[0x38] = 0xfc;
    puStack_21c[0x3a] = 0xc47a805;
    puStack_21c[0x41] = 0xc47a869;
    *(byte *)(puStack_21c + 0x30) = 2;
    puStack_21c[0x34] = 0;
    *(byte *)(puStack_21c + 0x37) = 2;
    puStack_21c[0x3f] = 0x120;
    puStack_21c[0x3b] = 0;
    *(byte *)(puStack_21c + 0x3e) = 2;
    puStack_21c[0x40] = 0xc47a849;
    puStack_21c[0x42] = 0;
    *(byte *)(puStack_21c + 0x45) = 2;
    if (puRam20103b90 != (uint *)0x0) {
      do {
        puRam20103b8c[(int)puVar3] = 0;
        puVar1 = puRam20103b94;
        puVar3 = (uint *)((int)puVar3 + 1);
      } while (puVar20 != puVar3);
      puRam20103b94 = (uint *)0x0;
      uRam20103b98 = 0;
      if (puVar1 != (uint *)0x0) {
        puVar20 = auStack_1a4;
        do {
          puVar13 = puVar1 + 2;
          puVar1[2] = puVar20[-7];
          puVar1[3] = puVar20[-6];
          puVar1[4] = puVar20[-5];
          puStack_220 = puVar20;
          FUN_0c9c2ef4(puVar1 + 5,puVar20 + -4);
          puVar18 = (uint *)*puVar13;
          *(byte *)(puVar1 + 8) = (byte)puVar20[-1];
          puVar3 = (uint *)*puVar1;
          puVar1[1] = (uint)puVar18;
          if (puRam20103b90 == (uint *)0x0) {
            fVar28 = (float)FPRoundInt((float)(uRam20103b98 + 1) / fRam20103b9c,0x20,1,0);
            puVar13 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar13 < (uint *)0x2) {
              puVar18 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103b8c != (uint *)0x0) {
                puVar13 = (uint *)0x2;
                puVar23 = puRam20103b8c;
                puRam20103b8c = puVar18;
                goto LAB_0c47cdd4;
              }
              puVar13 = (uint *)0x2;
              puRam20103b8c = puVar18;
              *puVar18 = 0;
              puRam20103b90 = (uint *)0x2;
LAB_0c47cdea:
              iVar6 = 4;
              do {
                pbVar24 = (byte *)((int)puRam20103b8c + iVar6);
                pbVar24[0] = 0;
                puVar18 = puRam20103b94;
                pbVar24[1] = 0;
                pbVar24[2] = 0;
                pbVar24[3] = 0;
                iVar6 = iVar6 + 4;
              } while (iVar6 != (int)puVar13 * 4);
              if (puRam20103b94 != (uint *)0x0) {
                pbVar24 = (byte *)((int)puVar13 + -1);
                puVar23 = (uint *)puRam20103b94[1];
                if (((uint)pbVar24 & (uint)puVar13) != 0) {
                  if (puVar13 <= puVar23) {
                    puVar23 = (uint *)((int)puVar23 - (int)puVar13 * ((uint)puVar23 / (uint)puVar13)
                                      );
                  }
                  puRam20103b8c[(int)puVar23] = 0x20103b94;
                  puVar10 = (uint *)*puVar18;
joined_r0x0c47ce26:
                  if (puVar10 != (uint *)0x0) {
                    do {
                      puVar15 = puVar10;
                      puVar17 = (uint *)puVar15[1];
                      if (puVar13 <= puVar17) {
                        puVar17 = (uint *)((int)puVar17 -
                                          (int)puVar13 * ((uint)puVar17 / (uint)puVar13));
                      }
                      if (puVar17 != puVar23) {
                        if (puRam20103b8c[(int)puVar17] != 0) goto code_r0x0c47ce42;
                        puRam20103b8c[(int)puVar17] = (uint)puVar18;
                      }
                      puVar10 = (uint *)*puVar15;
                      puVar23 = puVar17;
                      puVar18 = puVar15;
                      if ((uint *)*puVar15 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c47ce80;
                }
                goto LAB_0c47d76c;
              }
            }
            else {
              if (puVar13 == (uint *)0x0) {
                puVar13 = (uint *)0x1;
              }
              puVar18 = (uint *)((int)puVar13 + -1);
              if (((uint)puVar18 & (uint)puVar13) != 0) goto LAB_0c47d4fa;
LAB_0c47cdbe:
              if ((uint *)0x3fffffff < puVar13) goto LAB_0c47e1ea;
              puVar18 = (uint *)FUN_0c9c1e5c((int)puVar13 << 2);
              bVar27 = puRam20103b8c != (uint *)0x0;
              puVar23 = puRam20103b8c;
              puRam20103b8c = puVar18;
              if (bVar27) {
LAB_0c47cdd4:
                FUN_0c9c1eac(puVar23,(int)puRam20103b90 << 2);
              }
              puRam20103b90 = puVar13;
              *puRam20103b8c = 0;
              if (puVar13 != (uint *)0x1) goto LAB_0c47cdea;
              if (puRam20103b94 == (uint *)0x0) goto LAB_0c47ce80;
              pbVar24 = (byte *)0x0;
              puVar23 = (uint *)puRam20103b94[1];
LAB_0c47d76c:
              puVar18 = puRam20103b94;
              puRam20103b8c[(uint)puVar23 & (uint)pbVar24] = 0x20103b94;
              uVar14 = (uint)puVar23 & (uint)pbVar24;
              puVar13 = (uint *)*puVar18;
              while (puVar23 = puVar13, puVar23 != (uint *)0x0) {
                uVar4 = puVar23[1] & (uint)pbVar24;
                if (uVar4 != uVar14) {
                  if (puRam20103b8c[uVar4] == 0) {
                    puRam20103b8c[uVar4] = (uint)puVar18;
                  }
                  else {
                    *puVar18 = *puVar23;
                    *puVar23 = *(uint *)puRam20103b8c[uVar4];
                    *(uint **)puRam20103b8c[uVar4] = puVar23;
                    puVar23 = puVar18;
                    uVar4 = uVar14;
                  }
                }
                uVar14 = uVar4;
                puVar18 = puVar23;
                puVar13 = (uint *)*puVar23;
              }
            }
LAB_0c47ce80:
            pbVar24 = (byte *)((int)puRam20103b90 + -1);
            puVar18 = (uint *)puVar1[1];
            puVar23 = (uint *)((uint)puRam20103b90 & (uint)pbVar24);
LAB_0c47ce90:
            puVar15 = puRam20103b90;
            puVar10 = puRam20103b8c;
            if (puVar23 == (uint *)0x0) goto LAB_0c47d1f0;
            if (puRam20103b90 <= puVar18) {
              puVar18 = (uint *)((int)puVar18 -
                                (int)puRam20103b90 * ((uint)puVar18 / (uint)puRam20103b90));
            }
            puVar13 = (uint *)puRam20103b8c[(int)puVar18];
            if (puVar13 != (uint *)0x0) goto LAB_0c47ceac;
LAB_0c47d1fe:
            *puVar1 = (uint)puRam20103b94;
            puRam20103b94 = puVar1;
            puRam20103b8c[(int)puVar18] = 0x20103b94;
            if (*puVar1 != 0) {
              puVar18 = *(uint **)(*puVar1 + 4);
              if (puVar23 == (uint *)0x0) {
                puVar18 = (uint *)((uint)puVar18 & (uint)pbVar24);
              }
              else if (puVar15 <= puVar18) {
                puVar18 = (uint *)((int)puVar18 - (int)puVar15 * ((uint)puVar18 / (uint)puVar15));
              }
              puRam20103b8c[(int)puVar18] = (uint)puVar1;
            }
          }
          else {
            pbVar24 = (byte *)((int)puRam20103b90 + -1);
            puVar23 = (uint *)((uint)puRam20103b90 & (uint)pbVar24);
            if (puVar23 == (uint *)0x0) {
              puVar10 = (uint *)((uint)puVar18 & (uint)pbVar24);
              piVar9 = (int *)puRam20103b8c[(int)puVar10];
              if (piVar9 == (int *)0x0) goto LAB_0c47d400;
LAB_0c47be58:
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) goto LAB_0c47d400;
              if (puVar23 == (uint *)0x0) {
                do {
                  while (puVar18 != (uint *)piVar9[1]) {
                    if ((puVar10 != (uint *)((uint)pbVar24 & (uint)piVar9[1])) ||
                       (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c47d11c;
                  }
                  if (piVar9[2] == *puVar13) goto LAB_0c47befa;
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
              else {
                do {
                  puVar15 = (uint *)piVar9[1];
                  puStack_224 = puVar23;
                  if (puVar18 == puVar15) {
                    if (*puVar13 == piVar9[2]) goto LAB_0c47befa;
                  }
                  else {
                    if (puRam20103b90 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 -
                                        (int)puRam20103b90 * ((uint)puVar15 / (uint)puRam20103b90));
                    }
                    if (puVar10 != puVar15) break;
                  }
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
LAB_0c47d11c:
              fVar29 = (float)(uRam20103b98 + 1);
              fVar28 = (float)puRam20103b90 * fRam20103b9c;
              if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
              goto LAB_0c47d144;
              puVar23 = (uint *)((uint)puRam20103b90 & (uint)pbVar24);
              goto LAB_0c47ce90;
            }
            puVar10 = puVar18;
            if (puRam20103b90 <= puVar18) {
              puVar10 = (uint *)((int)puVar18 -
                                (int)puRam20103b90 * ((uint)puVar18 / (uint)puRam20103b90));
            }
            piVar9 = (int *)puRam20103b8c[(int)puVar10];
            if (piVar9 != (int *)0x0) goto LAB_0c47be58;
LAB_0c47d400:
            fVar29 = (float)(uRam20103b98 + 1);
            fVar28 = (float)puRam20103b90 * fRam20103b9c;
            if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28)))
            goto LAB_0c47ce90;
LAB_0c47d144:
            puVar10 = (uint *)((int)puRam20103b90 * 2);
            if (puRam20103b90 < (uint *)0x3) {
              fVar28 = (float)FPRoundInt(fVar29 / fRam20103b9c,0x20,1,0);
              puVar13 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (puVar13 < (uint *)((int)puVar10 + 1)) {
                puVar13 = (uint *)((int)puVar10 + 1);
              }
              puVar18 = (uint *)((int)puVar13 + -1);
              if (((uint)puVar18 & (uint)puVar13) == 0) goto LAB_0c47cdbe;
LAB_0c47d4fa:
              puVar13 = (uint *)FUN_0c9b1a94(puVar13);
LAB_0c47d17a:
              if (puRam20103b90 < puVar13) goto LAB_0c47cdbe;
              if (puVar13 < puRam20103b90) goto LAB_0c47d184;
              goto LAB_0c47ce80;
            }
            fVar28 = (float)FPRoundInt(fVar29 / fRam20103b9c,0x20,1,0);
            puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar23 != (uint *)0x0) {
              puVar10 = (uint *)((int)puVar10 + 1);
            }
            puVar13 = puVar10;
            if (puVar10 < puVar18) {
              puVar13 = puVar18;
            }
            if (puVar13 != (uint *)0x1) {
              puVar18 = (uint *)((int)puVar13 + -1);
              if (((uint)puVar18 & (uint)puVar13) != 0) goto LAB_0c47d4fa;
              goto LAB_0c47d17a;
            }
            puVar13 = (uint *)0x2;
LAB_0c47d184:
            puVar10 = puRam20103b90;
            fVar28 = (float)FPRoundInt((float)uRam20103b98 / fRam20103b9c,0x20,1,0);
            puVar15 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            puVar23 = puVar13;
            if (((uint *)0x2 < puRam20103b90) &&
               (puVar18 = (uint *)((int)puRam20103b90 + -1),
               ((uint)puVar18 & (uint)puRam20103b90) == 0)) {
              if ((uint *)0x1 < puVar15) {
                puVar18 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar15 + -1)));
                puVar15 = (uint *)(1 << ((uint)puVar18 & 0xff));
                if (puVar13 < puVar15) goto LAB_0c47d568;
                goto LAB_0c47d56e;
              }
              if (puVar15 <= puVar13) goto LAB_0c47d1c0;
              puVar23 = (uint *)0x1;
LAB_0c47d576:
              puVar13 = (uint *)FUN_0c9c1e5c((int)puVar23 * 4);
              puVar18 = puRam20103b8c;
              bVar27 = puRam20103b8c != (uint *)0x0;
              puRam20103b8c = puVar13;
              if (bVar27) {
                FUN_0c9c1eac(puVar18,(int)puRam20103b90 << 2);
              }
              pbVar24 = (byte *)0x0;
              puRam20103b90 = puVar23;
              *puRam20103b8c = 0;
              if (puVar23 == (uint *)0x1) {
                if (puRam20103b94 != (uint *)0x0) {
                  puVar18 = (uint *)puRam20103b94[1];
LAB_0c47e028:
                  puVar13 = puRam20103b94;
                  puRam20103b8c[(uint)pbVar24 & (uint)puVar18] = 0x20103b94;
                  uVar14 = (uint)pbVar24 & (uint)puVar18;
                  puVar18 = (uint *)*puVar13;
                  while (puVar23 = puVar18, puVar23 != (uint *)0x0) {
                    uVar4 = puVar23[1] & (uint)pbVar24;
                    if (uVar4 != uVar14) {
                      if (puRam20103b8c[uVar4] == 0) {
                        puRam20103b8c[uVar4] = (uint)puVar13;
                      }
                      else {
                        *puVar13 = *puVar23;
                        *puVar23 = *(uint *)puRam20103b8c[uVar4];
                        *(uint **)puRam20103b8c[uVar4] = puVar23;
                        puVar23 = puVar13;
                        uVar4 = uVar14;
                      }
                    }
                    uVar14 = uVar4;
                    puVar13 = puVar23;
                    puVar18 = (uint *)*puVar23;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar24 = (byte *)((int)puRam20103b8c + iVar6);
                  pbVar24[0] = 0;
                  puVar13 = puRam20103b94;
                  pbVar24[1] = 0;
                  pbVar24[2] = 0;
                  pbVar24[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)puVar23 * 4 != iVar6);
                if (puRam20103b94 != (uint *)0x0) {
                  pbVar24 = (byte *)((int)puVar23 + -1);
                  puVar18 = (uint *)puRam20103b94[1];
                  if (((uint)pbVar24 & (uint)puVar23) == 0) goto LAB_0c47e028;
                  if (puVar23 <= puVar18) {
                    puVar18 = (uint *)((int)puVar18 - (int)puVar23 * ((uint)puVar18 / (uint)puVar23)
                                      );
                  }
                  puRam20103b8c[(int)puVar18] = 0x20103b94;
                  puVar10 = (uint *)*puVar13;
                  while (puVar15 = puVar10, puVar15 != (uint *)0x0) {
                    puVar17 = (uint *)puVar15[1];
                    if (puVar23 <= puVar17) {
                      puVar17 = (uint *)((int)puVar17 -
                                        (int)puVar23 * ((uint)puVar17 / (uint)puVar23));
                    }
                    if (puVar17 != puVar18) {
                      if (puRam20103b8c[(int)puVar17] == 0) {
                        puRam20103b8c[(int)puVar17] = (uint)puVar13;
                      }
                      else {
                        *puVar13 = *puVar15;
                        *puVar15 = *(uint *)puRam20103b8c[(int)puVar17];
                        *(uint **)puRam20103b8c[(int)puVar17] = puVar15;
                        puVar17 = puVar18;
                        puVar15 = puVar13;
                      }
                    }
                    puVar18 = puVar17;
                    puVar13 = puVar15;
                    puVar10 = (uint *)*puVar15;
                  }
                }
              }
              goto LAB_0c47ce80;
            }
            puVar15 = (uint *)FUN_0c9b1a94();
            if (puVar13 < puVar15) {
LAB_0c47d568:
              puVar23 = puVar15;
              if (puVar10 <= puVar15) goto LAB_0c47ce80;
LAB_0c47d56e:
              if (puVar23 < (uint *)0x40000000) goto LAB_0c47d576;
              goto LAB_0c47e1ea;
            }
LAB_0c47d1c0:
            puVar10 = puRam20103b8c;
            if (puVar13 != (uint *)0x0) goto LAB_0c47d56e;
            if (puRam20103b8c == (uint *)0x0) {
              puVar10 = (uint *)0x0;
              puRam20103b8c = puVar13;
            }
            else {
              puRam20103b8c = puVar13;
              FUN_0c9c1eac(puVar10,(int)puRam20103b90 << 2);
              puVar10 = puRam20103b8c;
            }
            pbVar24 = (byte *)0xffffffff;
            puVar18 = (uint *)puVar1[1];
            puVar15 = (uint *)0x0;
            puRam20103b90 = puVar13;
LAB_0c47d1f0:
            puVar18 = (uint *)((uint)puVar18 & (uint)pbVar24);
            puVar13 = (uint *)puVar10[(int)puVar18];
            puVar23 = (uint *)0x0;
            if (puVar13 == (uint *)0x0) goto LAB_0c47d1fe;
LAB_0c47ceac:
            *puVar1 = *puVar13;
            *puVar13 = (uint)puVar1;
          }
          uRam20103b98 = uRam20103b98 + 1;
LAB_0c47befa:
          if (puVar3 == (uint *)0x0) goto LAB_0c47bf26;
          puVar20 = puVar20 + 7;
          puVar1 = puVar3;
        } while (&uStack_8c != puVar20);
        do {
          while (puVar20 = (uint *)*puVar3, (int)((uint)(byte)puVar3[5] << 0x1f) < 0) {
            FUN_0c9c1eac(puVar3[7],puVar3[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar3,0x24);
            puVar3 = puVar20;
            if (puVar20 == (uint *)0x0) {
              if (puStack_220 == &uStack_a8) goto LAB_0c47bf32;
              goto LAB_0c47c3d6;
            }
          }
          FUN_0c9c1eac(puVar3,0x24);
          puVar3 = puVar20;
        } while (puVar20 != (uint *)0x0);
LAB_0c47bf26:
        if (puStack_220 != &uStack_a8) goto LAB_0c47c3d6;
LAB_0c47bf32:
        if ((int)((uint)(byte)puStack_21c[0x42] << 0x1f) < 0) {
          FUN_0c9c1eac(puStack_21c[0x44],puStack_21c[0x42] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_21c[0x3b] << 0x1f) < 0) goto LAB_0c47db52;
LAB_0c47bf4a:
          if (-1 < (int)((uint)(byte)puStack_21c[0x34] << 0x1f)) goto LAB_0c47bf56;
LAB_0c47db70:
          FUN_0c9c1eac(puStack_21c[0x36],puStack_21c[0x34] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_21c[0x2d] << 0x1f) < 0) goto LAB_0c47db8e;
LAB_0c47bf62:
          if (-1 < (int)((uint)(byte)puStack_21c[0x26] << 0x1f)) goto LAB_0c47bf6e;
LAB_0c47dbac:
          FUN_0c9c1eac(puStack_21c[0x28],puStack_21c[0x26] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_21c[0x1f] << 0x1f) < 0) goto LAB_0c47dbca;
LAB_0c47bf7a:
          puVar13 = (uint *)((uint)(byte)puStack_21c[0x18] << 0x1f);
          if (-1 < (int)puVar13) goto LAB_0c47bf86;
LAB_0c47dbe6:
          FUN_0c9c1eac(puStack_21c[0x1a],puStack_21c[0x18] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_21c[0x11] << 0x1f) < 0) goto LAB_0c47dc00;
LAB_0c47bf92:
          if (-1 < (int)((uint)(byte)puStack_21c[10] << 0x1f)) goto LAB_0c47bf9e;
LAB_0c47dc1a:
          FUN_0c9c1eac(puStack_21c[0xc],puStack_21c[10] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_21c[3] << 0x1f) < 0) goto LAB_0c47dc32;
LAB_0c47bfa8:
          puVar18 = (uint *)(uRam20103b80 & 0xff);
          if (-1 < (int)puVar18 << 0x1f) goto LAB_0c47bfb2;
LAB_0c47dc4a:
          puVar1 = puRam20103b88;
          puVar20 = puRam20103b84;
          if (puRam20103b84 < (uint *)0xb) {
            *(byte *)puStack_21c = (byte)((int)puRam20103b84 << 1);
            uVar14 = (int)&uStack_1c0 + 1;
          }
          else {
            puVar21 = (uint *)0x20103b80;
            puVar3 = puRam20103b84;
            if ((uint *)0xffffffef < puRam20103b84) goto LAB_0c47e1ea;
            puVar21 = puRam20103b84 + 4;
            uVar14 = FUN_0c9c1e5c((uint)puVar21 & 0xfffffff0);
            puVar13 = (uint *)((uint)puVar21 & 0xfffffff0 | 1);
            *puStack_21c = (uint)puVar13;
            puStack_21c[1] = (uint)puVar20;
            puStack_21c[2] = uVar14;
          }
          func_0x0c595c58(uVar14,puVar1,(byte *)((int)puVar20 + 1));
        }
        else {
          if (-1 < (int)((uint)(byte)puStack_21c[0x3b] << 0x1f)) goto LAB_0c47bf4a;
LAB_0c47db52:
          FUN_0c9c1eac(puStack_21c[0x3d],puStack_21c[0x3b] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_21c[0x34] << 0x1f) < 0) goto LAB_0c47db70;
LAB_0c47bf56:
          if (-1 < (int)((uint)(byte)puStack_21c[0x2d] << 0x1f)) goto LAB_0c47bf62;
LAB_0c47db8e:
          FUN_0c9c1eac(puStack_21c[0x2f],puStack_21c[0x2d] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_21c[0x26] << 0x1f) < 0) goto LAB_0c47dbac;
LAB_0c47bf6e:
          if (-1 < (int)((uint)(byte)puStack_21c[0x1f] << 0x1f)) goto LAB_0c47bf7a;
LAB_0c47dbca:
          FUN_0c9c1eac(puStack_21c[0x21],puStack_21c[0x1f] & 0xfffffffe);
          puVar13 = (uint *)((uint)(byte)puStack_21c[0x18] << 0x1f);
          if ((int)puVar13 < 0) goto LAB_0c47dbe6;
LAB_0c47bf86:
          if (-1 < (int)((uint)(byte)puStack_21c[0x11] << 0x1f)) goto LAB_0c47bf92;
LAB_0c47dc00:
          FUN_0c9c1eac(puStack_21c[0x13],puStack_21c[0x11] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_21c[10] << 0x1f) < 0) goto LAB_0c47dc1a;
LAB_0c47bf9e:
          if (-1 < (int)((uint)(byte)puStack_21c[3] << 0x1f)) goto LAB_0c47bfa8;
LAB_0c47dc32:
          FUN_0c9c1eac(puStack_21c[5],puStack_21c[3] & 0xfffffffe);
          puVar18 = (uint *)(uRam20103b80 & 0xff);
          if ((int)puVar18 << 0x1f < 0) goto LAB_0c47dc4a;
LAB_0c47bfb2:
          *puStack_21c = uRam20103b80;
          puStack_21c[1] = (uint)puRam20103b84;
          puStack_21c[2] = (uint)puRam20103b88;
        }
        uVar25 = FUN_0c439b3c();
        puVar20 = puStack_21c;
        FUN_0c47aaac(puStack_21c,0x20103ba0,uVar25);
        if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
          FUN_0c9c1eac(puStack_21c[2],*puStack_21c & 0xfffffffe);
        }
        puVar1 = puRam20103b88;
        puVar20 = puRam20103b84;
        puVar18 = (uint *)(uRam20103b80 << 0x1f);
        puVar21 = (uint *)0x20103b80;
        if ((int)puVar18 < 0) {
          if (puRam20103b84 < (uint *)0xb) {
            *(byte *)puStack_21c = (byte)((int)puRam20103b84 << 1);
            uVar14 = (int)&uStack_1c0 + 1;
          }
          else {
            puVar3 = puRam20103b84;
            if ((uint *)0xffffffef < puRam20103b84) goto LAB_0c47e1ea;
            puVar3 = puRam20103b84 + 4;
            uVar14 = FUN_0c9c1e5c((uint)puVar3 & 0xfffffff0);
            *puStack_21c = (uint)puVar3 & 0xfffffff0 | 1;
            puStack_21c[1] = (uint)puVar20;
            puStack_21c[2] = uVar14;
          }
          func_0x0c595c58(uVar14,puVar1,(byte *)((int)puVar20 + 1));
        }
        else {
          *puStack_21c = uRam20103b80;
          puStack_21c[1] = (uint)puRam20103b84;
          puStack_21c[2] = (uint)puRam20103b88;
        }
        uVar25 = FUN_0c439b3c();
        puVar20 = puStack_21c;
        FUN_0c47b320(puStack_21c,0x20103b8c,uVar25);
        if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
          FUN_0c9c1eac(puStack_21c[2],*puStack_21c & 0xfffffffe);
        }
        puVar1 = puRam20103b88;
        puVar20 = puRam20103b84;
        puVar18 = (uint *)(uRam20103b80 & 0xff);
        if ((int)puVar18 << 0x1f < 0) {
          if (puRam20103b84 < (uint *)0xb) {
            auStack_20c[0] = (char)((int)puRam20103b84 << 1);
            puVar21 = (uint *)(auStack_20c + 1);
          }
          else {
            puVar3 = (uint *)((int)puVar18 << 0x1f);
            puVar13 = puRam20103b84;
            if ((uint *)0xffffffef < puRam20103b84) goto LAB_0c47e1ea;
            puVar3 = puRam20103b84 + 4;
            puVar21 = (uint *)FUN_0c9c1e5c((uint)puVar3 & 0xfffffff0);
            auStack_20c = (undefined1  [4])((uint)puVar3 & 0xfffffff0 | 1);
            puStack_208 = puVar20;
            puStack_204 = puVar21;
          }
          func_0x0c595c58(puVar21,puVar1,(byte *)((int)puVar20 + 1));
        }
        else {
          auStack_20c = (undefined1  [4])uRam20103b80;
          puStack_208 = puRam20103b84;
          puStack_204 = puRam20103b88;
        }
        puVar13 = (uint *)FUN_0c439b50();
        auStack_200 = auStack_20c;
        puStack_1fc = puStack_208;
        puStack_1f8 = puStack_204;
        puVar3 = puStack_204;
        puVar20 = puStack_208;
        if (((uint)auStack_20c & 1) == 0) {
          puVar3 = (uint *)(auStack_200 + 1);
          puVar20 = (uint *)(((uint)auStack_20c & 0xff) >> 1);
        }
        auStack_20c = (undefined1  [4])0x0;
        puStack_208 = (uint *)0x0;
        puStack_204 = (uint *)0x0;
        puVar21 = puVar20;
        puVar1 = puVar20;
        puVar18 = puVar3;
        if ((uint *)0x3 < puVar20) {
          puVar18 = (uint *)(((uint)(puVar20 + -1) & 0xfffffffc) + 4 + (int)puVar3);
          puVar1 = puVar3;
          do {
            puVar23 = puVar1 + 1;
            puVar21 = (uint *)((int)puVar21 * 0x5bd1e995 ^
                              (*puVar1 * 0x5bd1e995 ^ *puVar1 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
            puVar1 = puVar23;
          } while (puVar18 != puVar23);
          puVar1 = (uint *)((uint)puVar20 & 3);
        }
        if (puVar1 == (uint *)0x2) {
LAB_0c47c512:
          puVar21 = (uint *)((uint)puVar21 ^ (uint)*(byte *)((int)puVar18 + 1) << 8);
LAB_0c47c518:
          puVar21 = (uint *)(((uint)(byte)*puVar18 ^ (uint)puVar21) * 0x5bd1e995);
        }
        else {
          if (puVar1 == (uint *)0x3) {
            puVar21 = (uint *)((uint)puVar21 ^ (uint)*(byte *)((int)puVar18 + 2) << 0x10);
            goto LAB_0c47c512;
          }
          if (puVar1 == (uint *)0x1) goto LAB_0c47c518;
        }
        uVar14 = ((uint)puVar21 ^ (uint)puVar21 >> 0xd) * 0x5bd1e995;
        puVar1 = (uint *)puVar13[1];
        puVar21 = (uint *)(uVar14 ^ uVar14 >> 0xf);
        if (puVar1 == (uint *)0x0) {
          puStack_21c = (uint *)0x0;
        }
        else {
          pbVar24 = (byte *)((int)puVar1 + -1);
          puStack_220 = (uint *)((uint)puVar1 & (uint)pbVar24);
          if (puStack_220 == (uint *)0x0) {
            puVar18 = (uint *)((uint)puVar21 & (uint)pbVar24);
          }
          else {
            puVar18 = puVar21;
            if (puVar1 <= puVar21) {
              puVar18 = (uint *)((int)puVar21 - (int)puVar1 * ((uint)puVar21 / (uint)puVar1));
            }
          }
          piVar9 = *(int **)(*puVar13 + (int)puVar18 * 4);
          puStack_21c = (uint *)((int)puVar18 << 2);
          if (piVar9 != (int *)0x0) {
            for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
              puVar23 = (uint *)piVar9[1];
              puStack_228 = puVar13;
              if (puVar21 == puVar23) {
LAB_0c47c0fa:
                uVar14 = (uint)*(byte *)(piVar9 + 2);
                puVar13 = (uint *)(piVar9 + 2);
                if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c47c106;
LAB_0c47cd38:
                if (puVar20 == (uint *)(uVar14 >> 1)) {
                  if (puVar20 == (uint *)0x0) goto LAB_0c47c1a6;
                  pbVar19 = (byte *)((int)puVar3 + -1);
                  puVar23 = puVar13;
                  while( true ) {
                    puVar23 = (uint *)((int)puVar23 + 1);
                    pbVar19 = pbVar19 + 1;
                    if (*(byte *)puVar23 != *pbVar19) break;
                    if ((byte *)((int)puVar13 + ((uVar14 >> 1) - (int)puVar23)) == (byte *)0x0)
                    goto LAB_0c47c1a6;
                  }
                }
              }
              else {
                if (puStack_220 != (uint *)0x0) {
                  do {
                    if (puVar1 <= puVar23) {
                      puVar23 = (uint *)((int)puVar23 - (int)puVar1 * ((uint)puVar23 / (uint)puVar1)
                                        );
                    }
                    if ((puVar18 != puVar23) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                    goto LAB_0c47c126;
                    puVar23 = (uint *)piVar9[1];
                  } while (puVar23 != puVar21);
                  goto LAB_0c47c0fa;
                }
                do {
                  if ((puVar18 != (uint *)((uint)puVar23 & (uint)pbVar24)) ||
                     (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c47c126;
                  puVar23 = (uint *)piVar9[1];
                } while (puVar23 != puVar21);
                uVar14 = (uint)*(byte *)(piVar9 + 2);
                puVar13 = (uint *)(piVar9 + 2);
                if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c47cd38;
LAB_0c47c106:
                if (((uint *)puVar13[1] == puVar20) &&
                   (puStack_224 = puVar3, iVar6 = FUN_0ca4ed90(puVar13[2],puVar3,puVar20),
                   puVar3 = puStack_224, iVar6 == 0)) goto LAB_0c47c1a6;
              }
              puVar13 = puStack_228;
            }
          }
        }
LAB_0c47c126:
        puVar3 = (uint *)FUN_0c9c1e5c(0x20);
        puStack_224 = puVar3 + 2;
        if (puStack_224 != (uint *)0x0) {
          puVar3[5] = (uint)(puVar3 + 6);
          puVar3[6] = 0;
          *puStack_224 = (uint)auStack_200;
          puVar3[3] = (uint)puStack_1fc;
          puVar3[4] = (uint)puStack_1f8;
          auStack_200 = (undefined1  [4])0x0;
          puStack_1fc = (uint *)0x0;
          puVar3[7] = 0;
          puStack_1f8 = (uint *)0x0;
        }
        puVar3[1] = (uint)puVar21;
        *puVar3 = 0;
        fVar29 = (float)(puVar13[3] + 1);
        fVar28 = (float)puVar1 * (float)puVar13[4];
        if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
          if (puVar1 == (uint *)0x0) {
            puVar20 = (uint *)0x1;
            goto LAB_0c47d810;
          }
          uVar14 = *puVar13;
        }
        else {
          puVar20 = (uint *)((int)puVar1 * 2);
          if (puVar1 < (uint *)0x3) {
            puVar20 = (uint *)((int)puVar20 + 1);
          }
          else if (((uint)((int)puVar1 + -1) & (uint)puVar1) != 0) {
            puVar20 = (uint *)((int)puVar20 + 1);
          }
LAB_0c47d810:
          fVar28 = (float)FPRoundInt(fVar29 / (float)puVar13[4],0x20,1,0);
          puVar23 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
          if (puVar23 < puVar20) {
            puVar23 = puVar20;
          }
          if (puVar23 == (uint *)0x1) {
            puVar1 = (uint *)puVar13[1];
            if (puVar1 < (uint *)0x2) {
              puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
              uVar14 = *puVar13;
              *puVar13 = (uint)puVar2;
              if (uVar14 != 0) {
                puVar23 = (uint *)0x2;
LAB_0c47d85a:
                FUN_0c9c1eac(uVar14,puVar13[1] << 2);
                puVar2 = (undefined4 *)*puVar13;
                goto LAB_0c47d864;
              }
              puVar23 = (uint *)0x2;
              puVar13[1] = 2;
              *puVar2 = 0;
LAB_0c47d874:
              iVar6 = 4;
              do {
                *(undefined4 *)(*puVar13 + iVar6) = 0;
                iVar6 = iVar6 + 4;
              } while (iVar6 != (int)puVar23 * 4);
              piVar9 = (int *)puVar13[2];
              if (piVar9 != (int *)0x0) {
                pbVar24 = (byte *)((int)puVar23 + -1);
                puVar20 = (uint *)piVar9[1];
                if (((uint)puVar23 & (uint)pbVar24) != 0) {
                  if (puVar23 <= puVar20) {
                    puVar20 = (uint *)((int)puVar20 - (int)puVar23 * ((uint)puVar20 / (uint)puVar23)
                                      );
                  }
                  *(uint **)(*puVar13 + (int)puVar20 * 4) = puVar13 + 2;
                  piVar11 = (int *)*piVar9;
joined_r0x0c47d8b8:
                  if (piVar11 != (int *)0x0) {
                    do {
                      puVar1 = (uint *)piVar11[1];
                      if (puVar23 <= puVar1) {
                        puVar1 = (uint *)((int)puVar1 -
                                         (int)puVar23 * ((uint)puVar1 / (uint)puVar23));
                      }
                      if (puVar1 != puVar20) {
                        if (*(int *)(*puVar13 + (int)puVar1 * 4) != 0) goto code_r0x0c47d8d6;
                        *(int **)(*puVar13 + (int)puVar1 * 4) = piVar9;
                      }
                      piVar22 = (int *)*piVar11;
                      puVar20 = puVar1;
                      piVar9 = piVar11;
                      piVar11 = piVar22;
                      if (piVar22 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c47d910;
                }
LAB_0c47de86:
                uVar14 = (uint)puVar20 & (uint)pbVar24;
                *(uint **)(*puVar13 + uVar14 * 4) = puVar13 + 2;
                piVar11 = (int *)*piVar9;
joined_r0x0c47de96:
                if (piVar11 != (int *)0x0) {
                  do {
                    uVar4 = (uint)pbVar24 & piVar11[1];
                    if (uVar14 != uVar4) {
                      if (*(int *)(*puVar13 + uVar4 * 4) != 0) goto code_r0x0c47deae;
                      *(int **)(*puVar13 + uVar4 * 4) = piVar9;
                    }
                    piVar22 = (int *)*piVar11;
                    uVar14 = uVar4;
                    piVar9 = piVar11;
                    piVar11 = piVar22;
                    if (piVar22 == (int *)0x0) break;
                  } while( true );
                }
              }
              goto LAB_0c47d910;
            }
            puVar23 = (uint *)0x2;
            puVar18 = (uint *)0x1;
LAB_0c47d9fc:
            if (puVar1 <= puVar23) goto LAB_0c47d914;
            fVar28 = (float)FPRoundInt((float)puVar13[3] / (float)puVar13[4],0x20,1,0);
            puVar20 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (((uint *)0x2 < puVar1) &&
               (puVar18 = (uint *)((int)puVar1 + -1), ((uint)puVar18 & (uint)puVar1) == 0)) {
              if ((uint *)0x1 < puVar20) {
                puVar18 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar20 + -1)));
                puVar20 = (uint *)(1 << ((uint)puVar18 & 0xff));
                if (puVar23 < puVar20) goto LAB_0c47de2c;
                goto LAB_0c47da50;
              }
              if (puVar20 <= puVar23) goto LAB_0c47e0f0;
              puVar23 = (uint *)0x1;
LAB_0c47da58:
              puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar23 * 4);
              uVar14 = *puVar13;
              *puVar13 = (uint)puVar2;
              if (uVar14 == 0) {
                puVar13[1] = (uint)puVar23;
              }
              else {
                FUN_0c9c1eac(uVar14,puVar13[1] << 2);
                puVar2 = (undefined4 *)*puVar13;
                puVar13[1] = (uint)puVar23;
              }
              *puVar2 = 0;
              if (puVar23 == (uint *)0x1) {
                piVar9 = (int *)puVar13[2];
                if (piVar9 != (int *)0x0) {
                  pbVar24 = (byte *)0x0;
                  puVar20 = (uint *)piVar9[1];
LAB_0c47e186:
                  *(uint **)(*puVar13 + ((uint)puVar20 & (uint)pbVar24) * 4) = puVar13 + 2;
                  uVar14 = (uint)puVar20 & (uint)pbVar24;
                  piVar11 = (int *)*piVar9;
                  while (piVar22 = piVar11, piVar22 != (int *)0x0) {
                    uVar4 = piVar22[1] & (uint)pbVar24;
                    if (uVar14 != uVar4) {
                      if (*(int *)(*puVar13 + uVar4 * 4) == 0) {
                        *(int **)(*puVar13 + uVar4 * 4) = piVar9;
                      }
                      else {
                        *piVar9 = *piVar22;
                        *piVar22 = **(undefined4 **)(*puVar13 + uVar4 * 4);
                        **(int **)(*puVar13 + uVar4 * 4) = (int)piVar22;
                        uVar4 = uVar14;
                        piVar22 = piVar9;
                      }
                    }
                    uVar14 = uVar4;
                    piVar9 = piVar22;
                    piVar11 = (int *)*piVar22;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  *(undefined4 *)(*puVar13 + iVar6) = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)puVar23 * 4 != iVar6);
                piVar9 = (int *)puVar13[2];
                if (piVar9 != (int *)0x0) {
                  pbVar24 = (byte *)((int)puVar23 + -1);
                  puVar20 = (uint *)piVar9[1];
                  if (((uint)puVar23 & (uint)pbVar24) == 0) goto LAB_0c47e186;
                  if (puVar23 <= puVar20) {
                    puVar20 = (uint *)((int)puVar20 - (int)puVar23 * ((uint)puVar20 / (uint)puVar23)
                                      );
                  }
                  *(uint **)(*puVar13 + (int)puVar20 * 4) = puVar13 + 2;
                  for (piVar11 = (int *)*piVar9; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
                    puVar1 = (uint *)piVar11[1];
                    if (puVar23 <= puVar1) {
                      puVar1 = (uint *)((int)puVar1 - (int)puVar23 * ((uint)puVar1 / (uint)puVar23))
                      ;
                    }
                    if (puVar1 != puVar20) {
                      if (*(int *)(*puVar13 + (int)puVar1 * 4) == 0) {
                        *(int **)(*puVar13 + (int)puVar1 * 4) = piVar9;
                      }
                      else {
                        *piVar9 = *piVar11;
                        *piVar11 = **(int **)(*puVar13 + (int)puVar1 * 4);
                        **(undefined4 **)(*puVar13 + (int)puVar1 * 4) = piVar11;
                        puVar1 = puVar20;
                        piVar11 = piVar9;
                      }
                    }
                    piVar9 = piVar11;
                    puVar20 = puVar1;
                  }
                }
              }
              goto LAB_0c47d910;
            }
            puVar20 = (uint *)FUN_0c9b1a94();
            if (puVar23 < puVar20) {
LAB_0c47de2c:
              puVar23 = puVar20;
              if (puVar1 <= puVar20) goto LAB_0c47d910;
LAB_0c47da50:
              if ((uint *)0x3fffffff < puVar23) {
LAB_0c47e1ea:
                uVar25 = 0xc47e1ef;
                FUN_0ca47fd4();
                uRam20103bb4 = 0xc47a98d;
                uRam20103bbc = 0xc47a345;
                uRam20103bc4 = 0xc47aa81;
                uRam20103bb8 = 2;
                uRam20103bc0 = 2;
                uRam20103bc8 = 2;
                uRam20103bd0 = 2;
                uRam20103bcc = 0xc47a36d;
                puRam20103ba0 = (uint *)0x0;
                puRam20103ba4 = (uint *)0x0;
                puRam20103ba8 = (uint *)0x0;
                uRam20103bac = 0;
                fRam20103bb0 = 1.0;
                FUN_0ca41f00(0x20103ba0,0xc47a395,0x200ee6fc,0x20103bb4,puVar18 + -0x4f,puVar21,
                             puVar3,puVar13,auStack_230,uVar25);
                puRam20103b8c = (uint *)0x0;
                puRam20103b90 = (uint *)0x0;
                puRam20103b94 = (uint *)0x0;
                uRam20103b98 = 0;
                fRam20103b9c = 1.0;
                FUN_0ca41f00(0x20103b8c,0xc47a3f1,0x200ee6fc);
                FUN_0c9c21e8(0x20103b80,0x2cc1d374,8);
                return (uint *)0x0;
              }
              goto LAB_0c47da58;
            }
LAB_0c47e0f0:
            if (puVar23 != (uint *)0x0) goto LAB_0c47da50;
            uVar14 = *puVar13;
            *puVar13 = 0;
            if (uVar14 == 0) {
              puVar13[1] = 0;
              uVar14 = 0;
            }
            else {
              FUN_0c9c1eac(uVar14,puVar13[1] << 2);
              uVar14 = *puVar13;
              puVar13[1] = 0;
            }
            puVar1 = (uint *)0x0;
          }
          else {
            puVar18 = (uint *)((int)puVar23 + -1);
            if (((uint)puVar18 & (uint)puVar23) != 0) {
              puVar23 = (uint *)FUN_0c9b1a94(puVar23);
            }
            puVar1 = (uint *)puVar13[1];
            if (puVar23 <= puVar1) goto LAB_0c47d9fc;
            if ((uint *)0x3fffffff < puVar23) goto LAB_0c47e1ea;
            puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar23 << 2);
            uVar14 = *puVar13;
            *puVar13 = (uint)puVar2;
            if (uVar14 != 0) goto LAB_0c47d85a;
LAB_0c47d864:
            pbVar24 = (byte *)0x0;
            puVar13[1] = (uint)puVar23;
            *puVar2 = 0;
            if (puVar23 != (uint *)0x1) goto LAB_0c47d874;
            piVar9 = (int *)puVar13[2];
            if (piVar9 != (int *)0x0) {
              puVar20 = (uint *)piVar9[1];
              goto LAB_0c47de86;
            }
LAB_0c47d910:
            puVar1 = (uint *)puVar13[1];
LAB_0c47d914:
            uVar14 = *puVar13;
            if (((uint)((int)puVar1 + -1) & (uint)puVar1) == 0) {
              puVar21 = (uint *)((uint)puVar21 & (uint)((int)puVar1 + -1));
            }
            else if (puVar1 <= puVar21) {
              puStack_21c = (uint *)(((int)puVar21 - (int)puVar1 * ((uint)puVar21 / (uint)puVar1)) *
                                    4);
              puVar20 = *(uint **)(uVar14 + (int)puStack_21c);
              goto joined_r0x0c47d936;
            }
          }
          puStack_21c = (uint *)((int)puVar21 << 2);
        }
        puVar20 = *(uint **)(uVar14 + (int)puStack_21c);
joined_r0x0c47d936:
        if (puVar20 == (uint *)0x0) {
          *puVar3 = puVar13[2];
          puVar13[2] = (uint)puVar3;
          *(uint **)(uVar14 + (int)puStack_21c) = puVar13 + 2;
          if (*puVar3 != 0) {
            puVar20 = *(uint **)(*puVar3 + 4);
            if (((uint)puVar1 & (uint)((int)puVar1 + -1)) == 0) {
              puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar1 + -1));
            }
            else if (puVar1 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 - (int)puVar1 * ((uint)puVar20 / (uint)puVar1));
            }
            *(uint **)(*puVar13 + (int)puVar20 * 4) = puVar3;
          }
        }
        else {
          *puVar3 = *puVar20;
          *puVar20 = (uint)puVar3;
        }
        puVar13[3] = puVar13[3] + 1;
        puVar13 = puStack_224;
LAB_0c47c1a6:
        puStack_224 = puVar13;
        puStack_21c = (uint *)0x2cdaf9b0;
LAB_0c47c1f6:
        puVar3 = (uint *)puStack_21c[-2];
        puVar21 = (uint *)puStack_21c[-1];
        puVar18 = puStack_21c;
        puVar13 = (uint *)FUN_0c9c1e5c(0x1c);
        if (puVar21 < (uint *)0xfffffff0) {
          if (puVar21 < (uint *)0xb) {
            *(byte *)(puVar13 + 4) = (byte)((int)puVar21 << 1);
            pbVar24 = (byte *)((int)puVar13 + 0x11);
            if (puVar21 != (uint *)0x0) goto LAB_0c47d3b0;
            *pbVar24 = 0;
            puVar20 = puStack_224 + 4;
            puVar21 = (uint *)*puVar20;
          }
          else {
            pbVar24 = (byte *)FUN_0c9c1e5c((uint)(puVar21 + 4) & 0xfffffff0);
            puVar13[4] = (uint)(puVar21 + 4) & 0xfffffff0 | 1;
            puVar13[5] = (uint)puVar21;
            puVar13[6] = (uint)pbVar24;
LAB_0c47d3b0:
            iVar6 = func_0x0c595c58(pbVar24,puVar3,puVar21);
            *(byte *)(iVar6 + (int)puVar21) = 0;
            puVar20 = puStack_224 + 4;
            puVar21 = (uint *)*puVar20;
          }
          puVar3 = puVar20;
          if (puVar21 != (uint *)0x0) {
            puStack_220 = puVar13;
            if (((byte)puVar13[4] & 1) == 0) {
              uVar14 = (uint)(byte)((byte)puVar13[4] >> 1);
              pbVar24 = (byte *)((int)puVar13 + 0x11);
LAB_0c47d23e:
              do {
                puVar3 = puVar21;
                if ((int)((uint)(byte)puVar3[4] << 0x1f) < 0) {
                  uVar4 = puVar3[5];
                  pbVar19 = (byte *)puVar3[6];
                }
                else {
                  uVar4 = (uint)(byte)((byte)puVar3[4] >> 1);
                  pbVar19 = (byte *)((int)puVar3 + 0x11);
                }
                uVar16 = uVar14;
                if (uVar4 <= uVar14) {
                  uVar16 = uVar4;
                }
                iVar6 = FUN_0ca4ed90(pbVar24,pbVar19,uVar16);
                if (iVar6 == 0) {
                  if (uVar4 <= uVar14) goto LAB_0c47d26a;
                }
                else if (-1 < iVar6) {
LAB_0c47d26a:
                  iVar6 = FUN_0ca4ed90(pbVar19,pbVar24,uVar16);
                  if (iVar6 == 0) {
                    if (uVar14 <= uVar4) {
LAB_0c47d27c:
                      puVar13 = puStack_220;
                      puVar21 = puStack_220;
                      if (*puVar20 != 0) goto LAB_0c47c1e0;
                      break;
                    }
                  }
                  else if (-1 < iVar6) goto LAB_0c47d27c;
                  if ((uint *)puVar3[1] == (uint *)0x0) goto LAB_0c47d472;
                  puVar20 = puVar3 + 1;
                  puVar21 = (uint *)puVar3[1];
                  goto LAB_0c47d23e;
                }
                puVar20 = puVar3;
                puVar13 = puStack_220;
                puVar21 = (uint *)*puVar3;
              } while ((uint *)*puVar3 != (uint *)0x0);
            }
            else {
              uVar14 = puVar13[5];
              uVar4 = puVar13[6];
LAB_0c47c244:
              do {
                puVar3 = puVar21;
                if ((int)((uint)(byte)puVar3[4] << 0x1f) < 0) {
                  uVar16 = puVar3[5];
                  pbVar24 = (byte *)puVar3[6];
                }
                else {
                  uVar16 = (uint)(byte)((byte)puVar3[4] >> 1);
                  pbVar24 = (byte *)((int)puVar3 + 0x11);
                }
                uVar26 = uVar16;
                if (uVar14 <= uVar16) {
                  uVar26 = uVar14;
                }
                iVar6 = FUN_0ca4ed90(uVar4,pbVar24,uVar26);
                if (iVar6 != 0) {
                  if (iVar6 < 0) goto LAB_0c47c26e;
LAB_0c47c1b4:
                  iVar6 = FUN_0ca4ed90(pbVar24,uVar4,uVar26);
                  puVar21 = puStack_220;
                  if (iVar6 == 0) {
                    if (uVar16 < uVar14) {
LAB_0c47cd76:
                      if ((uint *)puVar3[1] == (uint *)0x0) goto LAB_0c47d472;
                      puVar20 = puVar3 + 1;
                      puVar21 = (uint *)puVar3[1];
                      goto LAB_0c47c244;
                    }
                  }
                  else if (iVar6 < 0) goto LAB_0c47cd76;
                  puVar13 = puStack_220;
                  if (*puVar20 != 0) {
                    FUN_0c9c1eac(uVar4,puStack_220[4] & 0xfffffffe);
LAB_0c47c1e0:
                    puVar20 = (uint *)FUN_0c9c1eac(puVar21,0x1c);
                    goto LAB_0c47c1e8;
                  }
                  break;
                }
                if (uVar16 <= uVar14) goto LAB_0c47c1b4;
LAB_0c47c26e:
                puVar20 = puVar3;
                puVar13 = puStack_220;
                puVar21 = (uint *)*puVar3;
              } while ((uint *)*puVar3 != (uint *)0x0);
            }
          }
          goto LAB_0c47d286;
        }
        goto LAB_0c47e1ea;
      }
    }
    puStack_220 = puStack_21c;
LAB_0c47c3d6:
    puVar20 = puStack_220 + 7;
    puVar13 = (uint *)*puStack_220;
    puVar3 = puRam20103b90;
    do {
      puVar1 = puVar3;
      puRam20103b90 = puVar3;
      if (puVar3 != (uint *)0x0) {
        pbVar24 = (byte *)((int)puVar3 + -1);
        if (((uint)puVar3 & (uint)pbVar24) == 0) {
          puVar18 = (uint *)((uint)puVar13 & (uint)pbVar24);
        }
        else {
          puVar18 = puVar13;
          if (puVar3 <= puVar13) {
            puVar18 = (uint *)((int)puVar13 - (int)puVar3 * ((uint)puVar13 / (uint)puVar3));
          }
        }
        puVar1 = (uint *)((int)puVar18 << 2);
        if (((int *)puRam20103b8c[(int)puVar18] != (int *)0x0) &&
           (piVar9 = *(int **)puRam20103b8c[(int)puVar18], piVar9 != (int *)0x0)) {
          if (((uint)puVar3 & (uint)pbVar24) == 0) {
            do {
              if (puVar13 == (uint *)piVar9[1]) {
                if (puVar13 == (uint *)piVar9[2]) goto joined_r0x0c47c508;
              }
              else if (puVar18 != (uint *)((uint)piVar9[1] & (uint)pbVar24)) break;
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
          }
          else {
            do {
              puVar23 = (uint *)piVar9[1];
              if (puVar13 == puVar23) {
                if (puVar13 == (uint *)piVar9[2]) goto joined_r0x0c47c508;
              }
              else {
                if (puVar3 <= puVar23) {
                  puVar23 = (uint *)((int)puVar23 - (int)puVar3 * ((uint)puVar23 / (uint)puVar3));
                }
                if (puVar18 != puVar23) break;
              }
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
          }
        }
      }
      puVar23 = (uint *)FUN_0c9c1e5c(0x24);
      puVar18 = puVar23 + 2;
      if (puVar18 != (uint *)0x0) {
        uVar14 = puVar20[-6];
        puVar23[2] = puVar20[-7];
        uVar4 = puVar20[-5];
        puVar23[3] = uVar14;
        puVar23[4] = uVar4;
        if ((int)((uint)(byte)puVar20[-4] << 0x1f) < 0) {
          puVar10 = (uint *)puVar20[-3];
          puStack_220 = (uint *)puVar20[-2];
          if (puVar10 < (uint *)0xb) {
            *(byte *)(puVar23 + 5) = (byte)((int)puVar10 << 1);
            pbVar24 = (byte *)((int)puVar23 + 0x15);
            puStack_224 = puVar18;
          }
          else {
            puStack_22c = puVar18;
            if ((uint *)0xffffffef < puVar10) goto LAB_0c47e1ea;
            puStack_224 = (uint *)((uint)(puVar10 + 4) & 0xfffffff0);
            puStack_228 = puVar10;
            pbVar24 = (byte *)FUN_0c9c1e5c(puStack_224);
            puStack_22c[4] = (uint)puStack_228;
            puStack_22c[5] = (uint)pbVar24;
            puStack_22c[3] = (uint)puStack_224 | 1;
            puVar10 = puStack_228;
            puStack_224 = puStack_22c;
          }
          func_0x0c595c58(pbVar24,puStack_220,(byte *)((int)puVar10 + 1));
          puVar18 = puStack_224;
        }
        else {
          uVar14 = puVar20[-3];
          uVar4 = puVar20[-2];
          puVar23[5] = puVar20[-4];
          puVar23[6] = uVar14;
          puVar23[7] = uVar4;
        }
        *(byte *)(puVar18 + 6) = (byte)puVar20[-1];
      }
      fVar28 = fRam20103b9c;
      fVar30 = (float)(uRam20103b98 + 1);
      fVar29 = (float)puVar3 * fRam20103b9c;
      puVar23[1] = (uint)puVar13;
      *puVar23 = 0;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
        puVar10 = puRam20103b8c;
        if (puVar3 == (uint *)0x0) {
          puVar1 = (uint *)0x1;
          goto LAB_0c47c542;
        }
LAB_0c47c4be:
        puVar18 = *(uint **)((int)puVar10 + (int)puVar1);
        if (puVar18 != (uint *)0x0) goto LAB_0c47c4c8;
LAB_0c47c64c:
        puVar18 = puVar23;
        *puVar23 = (uint)puRam20103b94;
        puRam20103b94 = puVar18;
        pbVar24 = (byte *)((int)puVar10 + (int)puVar1);
        pbVar24[0] = 0x94;
        pbVar24[1] = 0x3b;
        pbVar24[2] = 0x10;
        pbVar24[3] = 0x20;
        if (*puVar23 != 0) {
          puVar1 = *(uint **)(*puVar23 + 4);
          if (((uint)puVar3 & (uint)((int)puVar3 + -1)) == 0) {
            puVar1 = (uint *)((uint)puVar1 & (uint)((int)puVar3 + -1));
          }
          else if (puVar3 <= puVar1) {
            puVar1 = (uint *)((int)puVar1 - (int)puVar3 * ((uint)puVar1 / (uint)puVar3));
          }
          puRam20103b8c[(int)puVar1] = (uint)puVar23;
        }
      }
      else {
        puVar1 = (uint *)((int)puVar3 * 2);
        if (puVar3 < (uint *)0x3) {
          puVar1 = (uint *)((int)puVar1 + 1);
        }
        else if (((uint)((int)puVar3 + -1) & (uint)puVar3) != 0) {
          puVar1 = (uint *)((int)puVar1 + 1);
        }
LAB_0c47c542:
        fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
        puVar10 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (puVar10 < puVar1) {
          puVar10 = puVar1;
        }
        if (puVar10 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103b90) {
            puVar10 = (uint *)0x2;
            goto LAB_0c47c940;
          }
          puVar3 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103b8c != (uint *)0x0) {
            puVar10 = (uint *)0x2;
            puVar1 = puRam20103b8c;
            puRam20103b8c = puVar3;
            goto LAB_0c47c58a;
          }
          puRam20103b8c = puVar3;
          *puVar3 = 0;
          puVar10 = (uint *)0x2;
          puRam20103b90 = (uint *)0x2;
LAB_0c47c5a4:
          iVar6 = 4;
          do {
            pbVar24 = (byte *)((int)puRam20103b8c + iVar6);
            pbVar24[0] = 0;
            puVar3 = puRam20103b94;
            pbVar24[1] = 0;
            pbVar24[2] = 0;
            pbVar24[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)puVar10 * 4 != iVar6);
          if (puRam20103b94 != (uint *)0x0) {
            pbVar24 = (byte *)((int)puVar10 + -1);
            puVar1 = (uint *)puRam20103b94[1];
            if (((uint)pbVar24 & (uint)puVar10) != 0) {
              if (puVar10 <= puVar1) {
                puVar1 = (uint *)((int)puVar1 - (int)puVar10 * ((uint)puVar1 / (uint)puVar10));
              }
              puRam20103b8c[(int)puVar1] = 0x20103b94;
              puVar18 = (uint *)*puVar3;
joined_r0x0c47c5dc:
              if (puVar18 != (uint *)0x0) {
                do {
                  puVar15 = (uint *)puVar18[1];
                  if (puVar10 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar10 * ((uint)puVar15 / (uint)puVar10)
                                      );
                  }
                  if (puVar15 != puVar1) {
                    if (puRam20103b8c[(int)puVar15] != 0) goto code_r0x0c47c5ec;
                    puRam20103b8c[(int)puVar15] = (uint)puVar3;
                  }
                  puVar17 = (uint *)*puVar18;
                  puVar1 = puVar15;
                  puVar3 = puVar18;
                  puVar18 = puVar17;
                  if (puVar17 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c47c626;
            }
LAB_0c47cb98:
            puVar3 = puRam20103b94;
            puRam20103b8c[(uint)puVar1 & (uint)pbVar24] = 0x20103b94;
            uVar14 = (uint)puVar1 & (uint)pbVar24;
            puVar1 = (uint *)*puVar3;
            while (puVar18 = puVar1, puVar18 != (uint *)0x0) {
              uVar4 = puVar18[1] & (uint)pbVar24;
              if (uVar14 != uVar4) {
                if (puRam20103b8c[uVar4] == 0) {
                  puRam20103b8c[uVar4] = (uint)puVar3;
                }
                else {
                  *puVar3 = *puVar18;
                  *puVar18 = *(uint *)puRam20103b8c[uVar4];
                  *(uint **)puRam20103b8c[uVar4] = puVar18;
                  uVar4 = uVar14;
                  puVar18 = puVar3;
                }
              }
              uVar14 = uVar4;
              puVar3 = puVar18;
              puVar1 = (uint *)*puVar18;
            }
          }
        }
        else {
          puVar18 = (uint *)((int)puVar10 + -1);
          if (((uint)puVar18 & (uint)puVar10) != 0) {
            puVar10 = (uint *)FUN_0c9b1a94(puVar10);
          }
          if (puRam20103b90 < puVar10) {
            puVar3 = puRam20103b90;
            if ((uint *)0x3fffffff < puVar10) goto LAB_0c47e1ea;
            puVar3 = (uint *)FUN_0c9c1e5c((int)puVar10 << 2);
            bVar27 = puRam20103b8c != (uint *)0x0;
            puVar1 = puRam20103b8c;
            puRam20103b8c = puVar3;
            if (bVar27) {
LAB_0c47c58a:
              FUN_0c9c1eac(puVar1,(int)puRam20103b90 << 2);
            }
            puRam20103b90 = puVar10;
            *puRam20103b8c = 0;
            if (puVar10 != (uint *)0x1) goto LAB_0c47c5a4;
            if (puRam20103b94 != (uint *)0x0) {
              pbVar24 = (byte *)0x0;
              puVar1 = (uint *)puRam20103b94[1];
              goto LAB_0c47cb98;
            }
          }
          else {
LAB_0c47c940:
            puVar18 = puVar10;
            puVar3 = puRam20103b90;
            if (puVar18 < puRam20103b90) {
              fVar28 = (float)FPRoundInt((float)uRam20103b98 / fRam20103b9c,0x20,1,0);
              puVar1 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
              if ((puRam20103b90 < (uint *)0x3) ||
                 (((uint)((int)puRam20103b90 + -1) & (uint)puRam20103b90) != 0)) {
                puVar1 = (uint *)FUN_0c9b1a94();
                if (puVar18 < puVar1) {
LAB_0c47ca5a:
                  puVar18 = puVar1;
                  if (puVar3 <= puVar1) goto LAB_0c47c626;
                }
                else {
LAB_0c47ccd4:
                  puVar1 = puRam20103b8c;
                  if (puVar18 == (uint *)0x0) {
                    if (puRam20103b8c == (uint *)0x0) {
                      puVar10 = (uint *)0x0;
                      puRam20103b8c = puVar18;
                    }
                    else {
                      puRam20103b8c = puVar18;
                      FUN_0c9c1eac(puVar1,(int)puRam20103b90 << 2);
                      puVar10 = puRam20103b8c;
                    }
                    puVar3 = (uint *)0x0;
                    puVar1 = (uint *)((int)puVar13 << 2);
                    puRam20103b90 = puVar18;
                    goto LAB_0c47c4be;
                  }
                }
LAB_0c47c986:
                if ((uint *)0x3fffffff < puVar18) goto LAB_0c47e1ea;
              }
              else {
                if ((uint *)0x1 < puVar1) {
                  puVar1 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar1 + -1)) & 0xff));
                  if (puVar18 < puVar1) goto LAB_0c47ca5a;
                  goto LAB_0c47c986;
                }
                if (puVar1 <= puVar18) goto LAB_0c47ccd4;
                puVar18 = (uint *)0x1;
              }
              puStack_220 = puVar18;
              puVar1 = (uint *)FUN_0c9c1e5c((int)puVar18 * 4);
              puVar3 = puRam20103b8c;
              bVar27 = puRam20103b8c != (uint *)0x0;
              puRam20103b8c = puVar1;
              if (bVar27) {
                FUN_0c9c1eac(puVar3,(int)puRam20103b90 << 2);
              }
              pbVar24 = (byte *)0x0;
              puRam20103b90 = puStack_220;
              *puRam20103b8c = 0;
              if (puStack_220 == (uint *)0x1) {
                if (puRam20103b94 != (uint *)0x0) {
                  puVar3 = (uint *)puRam20103b94[1];
                  goto LAB_0c47def6;
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar24 = (byte *)((int)puRam20103b8c + iVar6);
                  pbVar24[0] = 0;
                  puVar1 = puRam20103b94;
                  pbVar24[1] = 0;
                  pbVar24[2] = 0;
                  pbVar24[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)puVar18 * 4 - iVar6 != 0);
                if (puRam20103b94 != (uint *)0x0) {
                  pbVar24 = (byte *)((int)puStack_220 + -1);
                  puVar3 = (uint *)puRam20103b94[1];
                  if (((uint)pbVar24 & (uint)puStack_220) != 0) {
                    if (puStack_220 <= puVar3) {
                      puVar3 = (uint *)((int)puVar3 -
                                       (int)puStack_220 * ((uint)puVar3 / (uint)puStack_220));
                    }
                    puRam20103b8c[(int)puVar3] = 0x20103b94;
                    puVar18 = (uint *)*puVar1;
joined_r0x0c47c9fa:
                    if (puVar18 != (uint *)0x0) {
                      do {
                        puVar10 = (uint *)puVar18[1];
                        if (puStack_220 <= puVar10) {
                          puVar10 = (uint *)((int)puVar10 -
                                            (int)puStack_220 * ((uint)puVar10 / (uint)puStack_220));
                        }
                        if (puVar10 != puVar3) {
                          if (puRam20103b8c[(int)puVar10] != 0) goto code_r0x0c47ca12;
                          puRam20103b8c[(int)puVar10] = (uint)puVar1;
                        }
                        puVar15 = (uint *)*puVar18;
                        puVar1 = puVar18;
                        puVar18 = puVar15;
                        puVar3 = puVar10;
                        if (puVar15 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c47c626;
                  }
LAB_0c47def6:
                  puVar1 = puRam20103b94;
                  puRam20103b8c[(uint)puVar3 & (uint)pbVar24] = 0x20103b94;
                  uVar14 = (uint)puVar3 & (uint)pbVar24;
                  puVar3 = (uint *)*puVar1;
                  while (puVar18 = puVar3, puVar18 != (uint *)0x0) {
                    uVar4 = puVar18[1] & (uint)pbVar24;
                    if (uVar4 != uVar14) {
                      if (puRam20103b8c[uVar4] == 0) {
                        puRam20103b8c[uVar4] = (uint)puVar1;
                      }
                      else {
                        *puVar1 = *puVar18;
                        *puVar18 = *(uint *)puRam20103b8c[uVar4];
                        *(uint **)puRam20103b8c[uVar4] = puVar18;
                        puVar18 = puVar1;
                        uVar4 = uVar14;
                      }
                    }
                    uVar14 = uVar4;
                    puVar1 = puVar18;
                    puVar3 = (uint *)*puVar18;
                  }
                }
              }
            }
          }
        }
LAB_0c47c626:
        puVar3 = puRam20103b90;
        puVar10 = puRam20103b8c;
        if (((uint)((int)puRam20103b90 + -1) & (uint)puRam20103b90) == 0) {
          puVar13 = (uint *)((uint)puVar13 & (uint)((int)puRam20103b90 + -1));
LAB_0c47c7e0:
          puVar1 = (uint *)((int)puVar13 << 2);
          goto LAB_0c47c4be;
        }
        if (puVar13 < puRam20103b90) goto LAB_0c47c7e0;
        iVar6 = (int)puVar13 - (int)puRam20103b90 * ((uint)puVar13 / (uint)puRam20103b90);
        puVar1 = (uint *)(iVar6 * 4);
        puVar18 = (uint *)puRam20103b8c[iVar6];
        if (puVar18 == (uint *)0x0) goto LAB_0c47c64c;
LAB_0c47c4c8:
        *puVar23 = *puVar18;
        *puVar18 = (uint)puVar23;
      }
      uRam20103b98 = uRam20103b98 + 1;
joined_r0x0c47c508:
      if (puVar20 == &uStack_a8) goto LAB_0c47bf32;
      puVar20 = puVar20 + 7;
      puVar13 = (uint *)puVar20[-7];
      puVar3 = puRam20103b90;
    } while( true );
  }
LAB_0c47b474:
  fVar28 = (float)puVar3[4];
  fVar30 = (float)(puVar3[3] + 1);
  fVar29 = (float)uVar4 * fVar28;
  puVar21[1] = uVar16;
  *puVar21 = 0;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
    if (uVar4 == 0) {
      uVar7 = 1;
      goto LAB_0c47b6b4;
    }
    puVar1 = (uint *)*puVar3;
  }
  else {
    uVar7 = uVar4 * 2;
    if (uVar4 < 3) {
      uVar7 = uVar7 + 1;
    }
    else if ((uVar4 - 1 & uVar4) != 0) {
      uVar7 = uVar7 + 1;
    }
LAB_0c47b6b4:
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    uVar26 = (uint)(0.0 < fVar28) * (int)fVar28;
    if (uVar26 < uVar7) {
      uVar26 = uVar7;
    }
    if (uVar26 == 1) {
      uVar4 = puVar3[1];
      if (1 < uVar4) {
        uVar26 = 2;
        goto LAB_0c47b844;
      }
      puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
      uVar14 = *puVar3;
      *puVar3 = (uint)puVar2;
      if (uVar14 != 0) {
        uVar26 = 2;
LAB_0c47b702:
        FUN_0c9c1eac(uVar14,puVar3[1] << 2);
        puVar2 = (undefined4 *)*puVar3;
        goto LAB_0c47b710;
      }
      uVar26 = 2;
      *puVar2 = 0;
      puVar3[1] = 2;
LAB_0c47b724:
      iVar6 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar2 + iVar6) = 0;
        iVar6 = iVar6 + 4;
        if (uVar26 * 4 == iVar6) break;
        puVar2 = (undefined4 *)*puVar3;
      }
      piVar9 = (int *)puVar3[2];
      if (piVar9 != (int *)0x0) {
        uVar14 = uVar26 - 1;
        uVar4 = piVar9[1];
        if ((uVar14 & uVar26) != 0) {
          if (uVar26 <= uVar4) {
            uVar4 = uVar4 - uVar26 * (uVar4 / uVar26);
          }
          *(uint **)(*puVar3 + uVar4 * 4) = puVar3 + 2;
          piVar11 = (int *)*piVar9;
joined_r0x0c47b770:
          if (piVar11 != (int *)0x0) {
            do {
              uVar14 = piVar11[1];
              if (uVar26 <= uVar14) {
                uVar14 = uVar14 - uVar26 * (uVar14 / uVar26);
              }
              if (uVar14 != uVar4) {
                if (*(int *)(*puVar3 + uVar14 * 4) != 0) goto code_r0x0c47b786;
                *(int **)(*puVar3 + uVar14 * 4) = piVar9;
              }
              piVar22 = (int *)*piVar11;
              uVar4 = uVar14;
              piVar9 = piVar11;
              piVar11 = piVar22;
              if (piVar22 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c47b7c4;
        }
LAB_0c47ba2a:
        uVar4 = uVar4 & uVar14;
        *(uint **)(*puVar3 + uVar4 * 4) = puVar3 + 2;
        piVar11 = (int *)*piVar9;
joined_r0x0c47ba3c:
        if (piVar11 != (int *)0x0) {
          do {
            uVar26 = uVar14 & piVar11[1];
            if (uVar26 != uVar4) {
              if (*(int *)(*puVar3 + uVar26 * 4) != 0) goto code_r0x0c47ba54;
              *(int **)(*puVar3 + uVar26 * 4) = piVar9;
            }
            piVar22 = (int *)*piVar11;
            uVar4 = uVar26;
            piVar9 = piVar11;
            piVar11 = piVar22;
            if (piVar22 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c47b7c4:
      uVar4 = puVar3[1];
LAB_0c47b7c8:
      puVar1 = (uint *)*puVar3;
      if ((uVar4 - 1 & uVar4) == 0) {
        uVar16 = uVar16 & uVar4 - 1;
      }
      else if (uVar4 <= uVar16) {
        iVar6 = uVar16 - uVar4 * (uVar16 / uVar4);
        iStack_6c = iVar6 * 4;
        puVar18 = (uint *)puVar1[iVar6];
        goto joined_r0x0c47b7ec;
      }
    }
    else {
      if ((uVar26 - 1 & uVar26) != 0) {
        uVar26 = FUN_0c9b1a94(uVar26);
      }
      uVar4 = puVar3[1];
      if (uVar4 < uVar26) {
        if (0x3fffffff < uVar26) goto LAB_0c47bb90;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar26 << 2);
        uVar14 = *puVar3;
        *puVar3 = (uint)puVar2;
        if (uVar14 != 0) goto LAB_0c47b702;
LAB_0c47b710:
        uVar14 = 0;
        puVar3[1] = uVar26;
        *puVar2 = 0;
        if (uVar26 != 1) {
          puVar2 = (undefined4 *)*puVar3;
          goto LAB_0c47b724;
        }
        piVar9 = (int *)puVar3[2];
        if (piVar9 != (int *)0x0) {
          uVar4 = piVar9[1];
          goto LAB_0c47ba2a;
        }
        goto LAB_0c47b7c4;
      }
LAB_0c47b844:
      if (uVar4 <= uVar26) goto LAB_0c47b7c8;
      fVar28 = (float)FPRoundInt((float)puVar3[3] / (float)puVar3[4],0x20,1,0);
      uVar7 = (uint)(0.0 < fVar28) * (int)fVar28;
      uVar14 = uVar26;
      if ((2 < uVar4) && ((uVar4 - 1 & uVar4) == 0)) {
        if (1 < uVar7) {
          uVar7 = 1 << (0x20U - LZCOUNT(uVar7 - 1) & 0xff);
          if (uVar26 < uVar7) goto LAB_0c47b9c0;
          goto LAB_0c47b898;
        }
        if (uVar7 <= uVar26) goto LAB_0c47bac2;
        uVar14 = 1;
LAB_0c47b8a0:
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar14 * 4);
        uVar4 = *puVar3;
        *puVar3 = (uint)puVar2;
        if (uVar4 == 0) {
          puVar3[1] = uVar14;
        }
        else {
          FUN_0c9c1eac(uVar4,puVar3[1] << 2);
          puVar2 = (undefined4 *)*puVar3;
          puVar3[1] = uVar14;
        }
        *puVar2 = 0;
        if (uVar14 == 1) {
          piVar9 = (int *)puVar3[2];
          if (piVar9 != (int *)0x0) {
            uVar26 = 0;
            uVar4 = piVar9[1];
LAB_0c47bb10:
            *(uint **)(*puVar3 + (uVar4 & uVar26) * 4) = puVar3 + 2;
            uVar14 = uVar4 & uVar26;
            piVar11 = (int *)*piVar9;
            while (piVar22 = piVar11, piVar22 != (int *)0x0) {
              uVar4 = piVar22[1] & uVar26;
              if (uVar4 != uVar14) {
                if (*(int *)(*puVar3 + uVar4 * 4) == 0) {
                  *(int **)(*puVar3 + uVar4 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar22;
                  *piVar22 = **(undefined4 **)(*puVar3 + uVar4 * 4);
                  **(int **)(*puVar3 + uVar4 * 4) = (int)piVar22;
                  uVar4 = uVar14;
                  piVar22 = piVar9;
                }
              }
              uVar14 = uVar4;
              piVar9 = piVar22;
              piVar11 = (int *)*piVar22;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            *(undefined4 *)(*puVar3 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while (uVar14 * 4 != iVar6);
          piVar9 = (int *)puVar3[2];
          if (piVar9 != (int *)0x0) {
            uVar26 = uVar14 - 1;
            uVar4 = piVar9[1];
            if ((uVar26 & uVar14) == 0) goto LAB_0c47bb10;
            if (uVar14 <= uVar4) {
              uVar4 = uVar4 - uVar14 * (uVar4 / uVar14);
            }
            *(uint **)(*puVar3 + uVar4 * 4) = puVar3 + 2;
            for (piVar11 = (int *)*piVar9; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
              uVar26 = piVar11[1];
              if (uVar14 <= uVar26) {
                uVar26 = uVar26 - uVar14 * (uVar26 / uVar14);
              }
              if (uVar26 != uVar4) {
                if (*(int *)(*puVar3 + uVar26 * 4) == 0) {
                  *(int **)(*puVar3 + uVar26 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar11;
                  *piVar11 = **(int **)(*puVar3 + uVar26 * 4);
                  **(undefined4 **)(*puVar3 + uVar26 * 4) = piVar11;
                  uVar26 = uVar4;
                  piVar11 = piVar9;
                }
              }
              piVar9 = piVar11;
              uVar4 = uVar26;
            }
          }
        }
        goto LAB_0c47b7c4;
      }
      uVar7 = FUN_0c9b1a94();
      if (uVar26 < uVar7) {
LAB_0c47b9c0:
        uVar14 = uVar7;
        if (uVar4 <= uVar7) goto LAB_0c47b7c4;
LAB_0c47b898:
        if (0x3fffffff < uVar14) goto LAB_0c47bb90;
        goto LAB_0c47b8a0;
      }
LAB_0c47bac2:
      if (uVar26 != 0) goto LAB_0c47b898;
      uVar14 = *puVar3;
      *puVar3 = 0;
      if (uVar14 == 0) {
        puVar3[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(uVar14,puVar3[1] << 2);
        puVar1 = (uint *)*puVar3;
        puVar3[1] = 0;
      }
      uVar4 = 0;
    }
    iStack_6c = uVar16 << 2;
  }
  puVar18 = *(uint **)((int)puVar1 + iStack_6c);
joined_r0x0c47b7ec:
  uVar31 = CONCAT44(iStack_78,puStack_74);
  if (puVar18 == (uint *)0x0) {
    uVar14 = puVar3[2];
    puVar3[2] = (uint)puVar21;
    *puVar21 = uVar14;
    *(uint **)((int)puVar1 + iStack_6c) = puVar3 + 2;
    if (*puVar21 != 0) {
      uVar14 = *(uint *)(*puVar21 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar14 = uVar14 & uVar4 - 1;
      }
      else if (uVar4 <= uVar14) {
        uVar14 = uVar14 - uVar4 * (uVar14 / uVar4);
      }
      *(uint **)(*puVar3 + uVar14 * 4) = puVar21;
    }
  }
  else {
    *puVar21 = *puVar18;
    *puVar18 = (uint)puVar21;
  }
  puVar3[3] = puVar3[3] + 1;
LAB_0c47b4ca:
  iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
  piVar9 = *(int **)(iStack_78 + 8);
  if (piVar9 != (int *)0x0) {
    puVar21 = puVar20 + 4;
LAB_0c47b4e0:
    do {
      iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
      puStack_74 = (uint *)uVar31;
      puVar18 = (uint *)puVar20[4];
      puVar13 = puVar21;
      puVar3 = puVar21;
      if (puVar18 != (uint *)0x0) {
        uVar14 = puVar18[4];
        do {
          puVar13 = puVar18;
          if (piVar9[2] < (int)uVar14) {
            puVar23 = (uint *)*puVar18;
            puVar3 = puVar18;
          }
          else {
            if (piVar9[2] <= (int)uVar14) {
              if (*puVar3 != 0) {
                piVar9 = (int *)*piVar9;
                if (piVar9 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c47b4e0;
              }
              break;
            }
            puVar23 = (uint *)puVar18[1];
            puVar3 = puVar18 + 1;
          }
          if (puVar23 == (uint *)0x0) break;
          uVar14 = puVar23[4];
          puVar18 = puVar23;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar31 = CONCAT44(iStack_78,puStack_74);
      uVar14 = piVar9[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar14;
      puVar1[2] = (uint)puVar13;
      *puVar3 = (uint)puVar1;
      uVar14 = *(uint *)puVar20[3];
      if (uVar14 != 0) {
        puVar20[3] = uVar14;
        puVar1 = (uint *)*puVar3;
      }
      puVar3 = (uint *)puVar20[4];
      bVar27 = puVar3 == puVar1;
      if (bVar27) {
        uVar14 = 1;
      }
      bVar8 = (byte)uVar14;
      if (!bVar27) {
        bVar8 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar8;
      puVar18 = puVar1;
      if (!bVar27) {
        do {
          puVar1 = puVar18;
          puVar13 = (uint *)puVar1[2];
          if ((byte)puVar13[3] != 0) break;
          puVar18 = (uint *)puVar13[2];
          puVar23 = (uint *)*puVar18;
          if (puVar13 == puVar23) {
            puVar23 = (uint *)puVar18[1];
            if ((puVar23 == (uint *)0x0) || ((byte)puVar23[3] != 0)) {
              if ((uint *)*puVar13 != puVar1) {
                puVar3 = (uint *)puVar13[1];
                uVar14 = *puVar3;
                puVar13[1] = uVar14;
                if (uVar14 != 0) {
                  *(uint **)(uVar14 + 8) = puVar13;
                  puVar18 = (uint *)puVar13[2];
                }
                puVar3[2] = (uint)puVar18;
                puVar1 = (uint *)*puVar18;
                if (puVar13 == puVar1) {
                  *puVar18 = (uint)puVar3;
                }
                if (puVar13 != puVar1) {
                  puVar18[1] = (uint)puVar3;
                }
                *puVar3 = (uint)puVar13;
                puVar13[2] = (uint)puVar3;
                puVar18 = (uint *)puVar3[2];
                puVar13 = puVar3;
              }
              *(byte *)(puVar13 + 3) = 1;
              uVar4 = *puVar18;
              *(byte *)(puVar18 + 3) = 0;
              uVar14 = *(uint *)(uVar4 + 4);
              *puVar18 = uVar14;
              if (uVar14 != 0) {
                *(uint **)(uVar14 + 8) = puVar18;
              }
              puVar3 = (uint *)puVar18[2];
              *(uint **)(uVar4 + 8) = puVar3;
              puVar1 = (uint *)*puVar3;
              if (puVar1 == puVar18) {
                *puVar3 = uVar4;
              }
              if (puVar1 != puVar18) {
                puVar3[1] = uVar4;
              }
              *(uint **)(uVar4 + 4) = puVar18;
              puVar18[2] = uVar4;
              break;
            }
          }
          else if ((puVar23 == (uint *)0x0) || ((byte)puVar23[3] != 0)) {
            if ((uint *)*puVar13 == puVar1) {
              uVar14 = puVar1[1];
              *puVar13 = uVar14;
              if (uVar14 != 0) {
                *(uint **)(uVar14 + 8) = puVar13;
                puVar18 = (uint *)puVar13[2];
              }
              puVar1[2] = (uint)puVar18;
              puVar3 = (uint *)*puVar18;
              if (puVar13 == puVar3) {
                *puVar18 = (uint)puVar1;
              }
              if (puVar13 != puVar3) {
                puVar18[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar13;
              puVar13[2] = (uint)puVar1;
              puVar18 = (uint *)puVar1[2];
              puVar13 = puVar1;
            }
            *(byte *)(puVar13 + 3) = 1;
            puVar3 = (uint *)puVar18[1];
            *(byte *)(puVar18 + 3) = 0;
            uVar14 = *puVar3;
            puVar18[1] = uVar14;
            if (uVar14 != 0) {
              *(uint **)(uVar14 + 8) = puVar18;
            }
            puVar2 = (undefined4 *)puVar18[2];
            puVar3[2] = (uint)puVar2;
            puVar1 = (uint *)*puVar2;
            if (puVar1 == puVar18) {
              *puVar2 = puVar3;
            }
            if (puVar1 != puVar18) {
              puVar2[1] = puVar3;
            }
            *puVar3 = (uint)puVar18;
            puVar18[2] = (uint)puVar3;
            puVar20[5] = puVar20[5] + 1;
            goto LAB_0c47b5de;
          }
          puVar1 = (uint *)(uint)(puVar3 == puVar18);
          *(byte *)(puVar13 + 3) = 1;
          *(bool *)(puVar18 + 3) = puVar3 == puVar18;
          *(byte *)(puVar23 + 3) = 1;
        } while (puVar3 != puVar18);
      }
      puVar20[5] = puVar20[5] + 1;
LAB_0c47b5de:
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
  return puVar1;
code_r0x0c47af12:
  *piVar11 = *piVar22;
  *piVar22 = **(int **)(*param_3 + (int)puVar3 * 4);
  **(undefined4 **)(*param_3 + (int)puVar3 * 4) = piVar22;
  piVar22 = (int *)*piVar11;
  goto joined_r0x0c47aefc;
code_r0x0c47b1e0:
  *piVar11 = *piVar22;
  *piVar22 = **(int **)(*param_3 + uVar4 * 4);
  **(undefined4 **)(*param_3 + uVar4 * 4) = piVar22;
  piVar22 = (int *)*piVar11;
  goto joined_r0x0c47b1c8;
code_r0x0c47b786:
  *piVar9 = *piVar11;
  *piVar11 = **(int **)(*puVar3 + uVar14 * 4);
  **(undefined4 **)(*puVar3 + uVar14 * 4) = piVar11;
  piVar11 = (int *)*piVar9;
  goto joined_r0x0c47b770;
code_r0x0c47ba54:
  *piVar9 = *piVar11;
  *piVar11 = **(int **)(*puVar3 + uVar26 * 4);
  **(undefined4 **)(*puVar3 + uVar26 * 4) = piVar11;
  piVar11 = (int *)*piVar9;
  goto joined_r0x0c47ba3c;
joined_r0x0c47c3ce:
  if (puVar20 == puStack_21c) goto LAB_0c47bce0;
LAB_0c47c300:
  puVar20 = puVar20 + 7;
  puVar3 = (uint *)puVar20[-7];
  puVar21 = puRam20103ba4;
  goto joined_r0x0c47c2aa;
code_r0x0c47c8e2:
  *puVar1 = *puVar23;
  *puVar23 = *(uint *)puRam20103ba0[(int)puVar10];
  *(uint **)puRam20103ba0[(int)puVar10] = puVar23;
  puVar18 = (uint *)*puVar1;
  goto joined_r0x0c47c8ca;
code_r0x0c47c744:
  *puVar21 = *puVar10;
  *puVar10 = *(uint *)puRam20103ba0[(int)puVar15];
  *(uint **)puRam20103ba0[(int)puVar15] = puVar10;
  puVar18 = (uint *)*puVar21;
  goto joined_r0x0c47c732;
code_r0x0c47cf7e:
  *puVar20 = *puVar23;
  *puVar23 = *(uint *)puRam20103ba0[(int)puVar10];
  *(uint **)puRam20103ba0[(int)puVar10] = puVar23;
  puVar18 = (uint *)*puVar20;
  goto joined_r0x0c47cf6c;
code_r0x0c47ce42:
  *puVar18 = *puVar15;
  *puVar15 = *(uint *)puRam20103b8c[(int)puVar17];
  *(uint **)puRam20103b8c[(int)puVar17] = puVar15;
  puVar10 = (uint *)*puVar18;
  goto joined_r0x0c47ce26;
code_r0x0c47ca12:
  *puVar1 = *puVar18;
  *puVar18 = *(uint *)puRam20103b8c[(int)puVar10];
  *(uint **)puRam20103b8c[(int)puVar10] = puVar18;
  puVar18 = (uint *)*puVar1;
  goto joined_r0x0c47c9fa;
code_r0x0c47c5ec:
  *puVar3 = *puVar18;
  *puVar18 = *(uint *)puRam20103b8c[(int)puVar15];
  *(uint **)puRam20103b8c[(int)puVar15] = puVar18;
  puVar18 = (uint *)*puVar3;
  goto joined_r0x0c47c5dc;
code_r0x0c47d8d6:
  *piVar9 = *piVar11;
  *piVar11 = **(int **)(*puVar13 + (int)puVar1 * 4);
  **(undefined4 **)(*puVar13 + (int)puVar1 * 4) = piVar11;
  piVar11 = (int *)*piVar9;
  goto joined_r0x0c47d8b8;
code_r0x0c47deae:
  *piVar9 = *piVar11;
  *piVar11 = **(int **)(*puVar13 + uVar4 * 4);
  **(undefined4 **)(*puVar13 + uVar4 * 4) = piVar11;
  piVar11 = (int *)*piVar9;
  goto joined_r0x0c47de96;
LAB_0c47d472:
  puVar20 = puVar3 + 1;
  puVar13 = puStack_220;
LAB_0c47d286:
  *puVar13 = 0;
  puVar13[1] = 0;
  puVar13[2] = (uint)puVar3;
  *puVar20 = (uint)puVar13;
  if (*(uint *)puStack_224[3] != 0) {
    puStack_224[3] = *(uint *)puStack_224[3];
    puVar13 = (uint *)*puVar20;
  }
  puVar20 = (uint *)puStack_224[4];
  bVar27 = puVar20 == puVar13;
  puVar21 = puStack_224;
  if (bVar27) {
    puVar21 = (uint *)0x1;
  }
  bVar8 = (byte)puVar21;
  if (!bVar27) {
    bVar8 = 0;
  }
  *(byte *)(puVar13 + 3) = bVar8;
  if (!bVar27) {
    do {
      puVar21 = (uint *)puVar13[2];
      if ((byte)puVar21[3] != 0) break;
      puVar1 = (uint *)puVar21[2];
      puVar3 = (uint *)*puVar1;
      if (puVar21 == puVar3) {
        puVar3 = (uint *)puVar1[1];
        if ((puVar3 == (uint *)0x0) || ((byte)puVar3[3] != 0)) {
          if ((uint *)*puVar21 != puVar13) {
            puVar20 = (uint *)puVar21[1];
            uVar14 = *puVar20;
            puVar21[1] = uVar14;
            if (uVar14 != 0) {
              *(uint **)(uVar14 + 8) = puVar21;
              puVar1 = (uint *)puVar21[2];
            }
            puVar20[2] = (uint)puVar1;
            puVar3 = (uint *)*puVar1;
            if (puVar21 == puVar3) {
              *puVar1 = (uint)puVar20;
            }
            if (puVar21 != puVar3) {
              puVar1[1] = (uint)puVar20;
            }
            *puVar20 = (uint)puVar21;
            puVar21[2] = (uint)puVar20;
            puVar1 = (uint *)puVar20[2];
            puVar21 = puVar20;
          }
          *(byte *)(puVar21 + 3) = 1;
          *(byte *)(puVar1 + 3) = 0;
          uVar4 = *puVar1;
          uVar14 = *(uint *)(uVar4 + 4);
          *puVar1 = uVar14;
          if (uVar14 != 0) {
            *(uint **)(uVar14 + 8) = puVar1;
          }
          puVar21 = (uint *)puVar1[2];
          *(uint **)(uVar4 + 8) = puVar21;
          puVar20 = (uint *)*puVar21;
          if (puVar20 == puVar1) {
            *puVar21 = uVar4;
          }
          if (puVar20 != puVar1) {
            puVar21[1] = uVar4;
          }
          *(uint **)(uVar4 + 4) = puVar1;
          puVar1[2] = uVar4;
          break;
        }
      }
      else if ((puVar3 == (uint *)0x0) || ((byte)puVar3[3] != 0)) {
        if ((uint *)*puVar21 == puVar13) {
          uVar14 = puVar13[1];
          *puVar21 = uVar14;
          if (uVar14 != 0) {
            *(uint **)(uVar14 + 8) = puVar21;
            puVar1 = (uint *)puVar21[2];
          }
          puVar13[2] = (uint)puVar1;
          puVar20 = (uint *)*puVar1;
          if (puVar21 == puVar20) {
            *puVar1 = (uint)puVar13;
          }
          if (puVar21 != puVar20) {
            puVar1[1] = (uint)puVar13;
          }
          puVar13[1] = (uint)puVar21;
          puVar21[2] = (uint)puVar13;
          puVar1 = (uint *)puVar13[2];
          puVar21 = puVar13;
        }
        *(byte *)(puVar21 + 3) = 1;
        *(byte *)(puVar1 + 3) = 0;
        puVar21 = (uint *)puVar1[1];
        uVar14 = *puVar21;
        puVar1[1] = uVar14;
        if (uVar14 != 0) {
          *(uint **)(uVar14 + 8) = puVar1;
        }
        puVar2 = (undefined4 *)puVar1[2];
        puVar21[2] = (uint)puVar2;
        puVar20 = (uint *)*puVar2;
        if (puVar20 == puVar1) {
          *puVar2 = puVar21;
        }
        if (puVar20 != puVar1) {
          puVar2[1] = puVar21;
        }
        *puVar21 = (uint)puVar1;
        puVar1[2] = (uint)puVar21;
        puStack_224[5] = puStack_224[5] + 1;
        goto LAB_0c47c1e8;
      }
      *(byte *)(puVar21 + 3) = 1;
      *(bool *)(puVar1 + 3) = puVar20 == puVar1;
      *(byte *)(puVar3 + 3) = 1;
      puVar13 = puVar1;
    } while (puVar20 != puVar1);
  }
  puStack_224[5] = puStack_224[5] + 1;
LAB_0c47c1e8:
  puStack_21c = puStack_21c + 2;
  if (puStack_21c == (uint *)0x2cdaf9d0) {
    if (-1 < (int)auStack_200 << 0x1f) {
      return puVar20;
    }
    puStack_88 = puStack_98;
    puVar20 = (uint *)FUN_0c9c1e9c(puStack_1f8,(uint)auStack_200 & 0xfffffffe);
    return puVar20;
  }
  goto LAB_0c47c1f6;
}


