// FUN_0c41f5bc @ 0xc41f5bc  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c41f5bc(uint *param_1,int param_2,int *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  byte bVar17;
  int *piVar18;
  uint *puVar19;
  int *piVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  uint *puVar24;
  uint uVar25;
  int *piVar26;
  uint *puVar27;
  uint *puVar28;
  uint **ppuVar29;
  uint *puVar30;
  int *piVar31;
  uint *puVar32;
  byte *pbVar33;
  undefined4 uVar34;
  uint uVar35;
  bool bVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  uint **ppuStack_1c4;
  uint uStack_1c0;
  undefined1 uStack_1bc;
  uint uStack_1b8;
  int iStack_19c;
  int aiStack_198 [9];
  uint *puStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  uint uStack_168;
  undefined4 uStack_160;
  undefined1 uStack_15c;
  uint *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  undefined1 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined1 uStack_124;
  undefined4 uStack_120;
  uint uStack_11c;
  int iStack_118;
  uint uStack_114;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  uint *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  undefined4 uStack_f0;
  undefined1 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  uint uStack_dc;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  uint *puStack_b0;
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
  
  bVar17 = (byte)*param_1;
  bVar36 = (bVar17 & 1) == 0;
  if (bVar36) {
    bVar17 = bVar17 >> 1;
  }
  puVar28 = (uint *)(uint)bVar17;
  if (bVar36) {
    puVar30 = (uint *)((int)param_1 + 1);
  }
  else {
    puVar28 = (uint *)param_1[1];
    puVar30 = (uint *)param_1[2];
  }
  puVar4 = param_1;
  puVar10 = puVar28;
  puVar27 = puVar28;
  puVar22 = puVar30;
  if ((uint *)0x3 < puVar28) {
    puVar22 = (uint *)(((uint)(puVar28 + -1) & 0xfffffffc) + 4 + (int)puVar30);
    puVar27 = puVar30;
    do {
      puVar4 = puVar27 + 1;
      puVar10 = (uint *)((int)puVar10 * 0x5bd1e995 ^
                        (*puVar27 * 0x5bd1e995 ^ *puVar27 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar27 = puVar4;
    } while (puVar4 != puVar22);
    puVar27 = (uint *)((uint)puVar28 & 3);
  }
  if (puVar27 == (uint *)0x2) {
LAB_0c41f62e:
    puVar10 = (uint *)((uint)puVar10 ^ (uint)*(byte *)((int)puVar22 + 1) << 8);
LAB_0c41f634:
    puVar10 = (uint *)(((uint)(byte)*puVar22 ^ (uint)puVar10) * 0x5bd1e995);
  }
  else {
    if (puVar27 == (uint *)0x3) {
      puVar10 = (uint *)((uint)puVar10 ^ (uint)*(byte *)((int)puVar22 + 2) << 0x10);
      goto LAB_0c41f62e;
    }
    if (puVar27 == (uint *)0x1) goto LAB_0c41f634;
  }
  puVar10 = (uint *)((uint)puVar10 ^ (uint)puVar10 >> 0xd);
  uVar23 = (int)puVar10 * 0x5bd1e995;
  puVar27 = (uint *)param_3[1];
  puVar22 = (uint *)(uVar23 ^ uVar23 >> 0xf);
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (puVar27 == (uint *)0x0) {
    puStack_2c = (uint *)0x0;
  }
  else {
    pbVar33 = (byte *)((int)puVar27 + -1);
    puStack_30 = (uint *)((uint)puVar27 & (uint)pbVar33);
    if (puStack_30 == (uint *)0x0) {
      puVar32 = (uint *)((uint)puVar22 & (uint)pbVar33);
    }
    else {
      puVar32 = puVar22;
      if (puVar27 <= puVar22) {
        puVar32 = (uint *)((int)puVar22 - (int)puVar27 * ((uint)puVar22 / (uint)puVar27));
      }
    }
    puStack_2c = (uint *)((int)puVar32 << 2);
    piVar18 = *(int **)(*param_3 + (int)puVar32 * 4);
    puVar10 = puStack_2c;
    if (piVar18 != (int *)0x0) {
      for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        puVar19 = (uint *)piVar18[1];
        piStack_3c = param_3;
        if (puVar22 == puVar19) {
LAB_0c41f6ba:
          uVar23 = (uint)*(byte *)(piVar18 + 2);
          puVar19 = (uint *)(piVar18 + 2);
          puVar10 = (uint *)(uVar23 << 0x1f);
          if ((int)puVar10 < 0) goto LAB_0c41f6c6;
LAB_0c41f8b4:
          if (puVar28 == (uint *)(uVar23 >> 1)) {
            if (puVar28 == (uint *)0x0) goto LAB_0c41f766;
            puVar10 = (uint *)((int)puVar30 + -1);
            puVar24 = puVar19;
            while( true ) {
              puVar24 = (uint *)((int)puVar24 + 1);
              puVar10 = (uint *)((int)puVar10 + 1);
              puVar4 = (uint *)(uint)*(byte *)puVar10;
              if ((uint *)(uint)*(byte *)puVar24 != puVar4) break;
              puVar4 = (uint *)((int)puVar19 - (int)puVar24);
              if ((byte *)((int)puVar4 + (uVar23 >> 1)) == (byte *)0x0) goto LAB_0c41f766;
            }
          }
        }
        else {
          puVar10 = puStack_30;
          if (puStack_30 != (uint *)0x0) {
            do {
              if (puVar27 <= puVar19) {
                puVar10 = (uint *)((uint)puVar19 / (uint)puVar27);
                puVar19 = (uint *)((int)puVar19 - (int)puVar27 * (int)puVar10);
              }
              if ((puVar32 != puVar19) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
              goto LAB_0c41f6e6;
              puVar19 = (uint *)piVar18[1];
            } while (puVar22 != puVar19);
            goto LAB_0c41f6ba;
          }
          do {
            if ((puVar32 != (uint *)((uint)pbVar33 & (uint)puVar19)) ||
               (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c41f6e6;
            puVar19 = (uint *)piVar18[1];
          } while (puVar22 != puVar19);
          uVar23 = (uint)*(byte *)(piVar18 + 2);
          puVar19 = (uint *)(piVar18 + 2);
          puVar10 = (uint *)(uVar23 << 0x1f);
          if (-1 < (int)puVar10) goto LAB_0c41f8b4;
LAB_0c41f6c6:
          if (((uint *)puVar19[1] == puVar28) &&
             (puVar10 = puVar28, puStack_40 = puVar30, puVar4 = (uint *)FUN_0ca4ed90(puVar19[2]),
             puVar30 = puStack_40, puVar4 == (uint *)0x0)) goto LAB_0c41f766;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c41f6e6:
  piVar18 = (int *)FUN_0c9c1e5c(0x20);
  puVar19 = (uint *)(piVar18 + 2);
  if (puVar19 == (uint *)0x0) {
LAB_0c41f710:
    fVar37 = (float)param_3[4];
    fVar39 = (float)(param_3[3] + 1);
    fVar38 = (float)puVar27 * fVar37;
    piVar18[1] = (int)puVar22;
    *piVar18 = 0;
    if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
      if (puVar27 == (uint *)0x0) {
        puVar4 = (uint *)0x1;
        goto LAB_0c41f950;
      }
      puVar4 = (uint *)*param_3;
    }
    else {
      puVar4 = (uint *)((int)puVar27 * 2);
      if (puVar27 < (uint *)0x3) {
        puVar4 = (uint *)((int)puVar4 + 1);
      }
      else if (((uint)((int)puVar27 + -1) & (uint)puVar27) != 0) {
        puVar4 = (uint *)((int)puVar4 + 1);
      }
LAB_0c41f950:
      fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
      puVar30 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
      if (puVar30 < puVar4) {
        puVar30 = puVar4;
      }
      if (puVar30 == (uint *)0x1) {
        puVar27 = (uint *)param_3[1];
        if ((uint *)0x1 < puVar27) {
          puVar30 = (uint *)0x2;
          goto LAB_0c41fae0;
        }
        puVar7 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar13 = *param_3;
        *param_3 = (int)puVar7;
        if (iVar13 != 0) {
          puVar30 = (uint *)0x2;
LAB_0c41f99e:
          FUN_0c9c1eac(iVar13,param_3[1] << 2);
          puVar7 = (undefined4 *)*param_3;
          goto LAB_0c41f9ac;
        }
        puVar30 = (uint *)0x2;
        *puVar7 = 0;
        param_3[1] = 2;
LAB_0c41f9c0:
        iVar13 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar7 + iVar13) = 0;
          iVar13 = iVar13 + 4;
          if ((int)puVar30 * 4 == iVar13) break;
          puVar7 = (undefined4 *)*param_3;
        }
        piVar20 = (int *)param_3[2];
        if (piVar20 != (int *)0x0) {
          pbVar33 = (byte *)((int)puVar30 + -1);
          puVar28 = (uint *)piVar20[1];
          if (((uint)pbVar33 & (uint)puVar30) != 0) {
            if (puVar30 <= puVar28) {
              puVar28 = (uint *)((int)puVar28 - (int)puVar30 * ((uint)puVar28 / (uint)puVar30));
            }
            *(int **)(*param_3 + (int)puVar28 * 4) = param_3 + 2;
            piVar31 = (int *)*piVar20;
joined_r0x0c41fa0c:
            if (piVar31 != (int *)0x0) {
              do {
                puVar10 = (uint *)piVar31[1];
                if (puVar30 <= puVar10) {
                  puVar10 = (uint *)((int)puVar10 - (int)puVar30 * ((uint)puVar10 / (uint)puVar30));
                }
                if (puVar10 != puVar28) {
                  if (*(int *)(*param_3 + (int)puVar10 * 4) != 0) goto code_r0x0c41fa22;
                  *(int **)(*param_3 + (int)puVar10 * 4) = piVar20;
                }
                piVar12 = (int *)*piVar31;
                puVar28 = puVar10;
                piVar20 = piVar31;
                piVar31 = piVar12;
                if (piVar12 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c41fa60;
          }
LAB_0c41fcc6:
          uVar23 = (uint)puVar28 & (uint)pbVar33;
          *(int **)(*param_3 + uVar23 * 4) = param_3 + 2;
          piVar31 = (int *)*piVar20;
joined_r0x0c41fcd8:
          if (piVar31 != (int *)0x0) {
            do {
              uVar11 = (uint)pbVar33 & piVar31[1];
              if (uVar11 != uVar23) {
                if (*(int *)(*param_3 + uVar11 * 4) != 0) goto code_r0x0c41fcf0;
                *(int **)(*param_3 + uVar11 * 4) = piVar20;
              }
              piVar12 = (int *)*piVar31;
              uVar23 = uVar11;
              piVar20 = piVar31;
              piVar31 = piVar12;
              if (piVar12 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c41fa60:
        puVar27 = (uint *)param_3[1];
LAB_0c41fa64:
        puVar4 = (uint *)*param_3;
        if (((uint)((int)puVar27 + -1) & (uint)puVar27) == 0) {
          puVar22 = (uint *)((uint)puVar22 & (uint)((int)puVar27 + -1));
        }
        else if (puVar27 <= puVar22) {
          iVar13 = (int)puVar22 - (int)puVar27 * ((uint)puVar22 / (uint)puVar27);
          puStack_2c = (uint *)(iVar13 * 4);
          piVar20 = (int *)puVar4[iVar13];
          goto joined_r0x0c41fa88;
        }
      }
      else {
        if (((uint)((int)puVar30 + -1) & (uint)puVar30) != 0) {
          puVar30 = (uint *)FUN_0c9b1a94(puVar30);
        }
        puVar27 = (uint *)param_3[1];
        if (puVar27 < puVar30) {
          if ((uint *)0x3fffffff < puVar30) goto LAB_0c41fe2c;
          puVar7 = (undefined4 *)FUN_0c9c1e5c((int)puVar30 << 2);
          iVar13 = *param_3;
          *param_3 = (int)puVar7;
          if (iVar13 != 0) goto LAB_0c41f99e;
LAB_0c41f9ac:
          pbVar33 = (byte *)0x0;
          param_3[1] = (int)puVar30;
          *puVar7 = 0;
          if (puVar30 != (uint *)0x1) {
            puVar7 = (undefined4 *)*param_3;
            goto LAB_0c41f9c0;
          }
          piVar20 = (int *)param_3[2];
          if (piVar20 != (int *)0x0) {
            puVar28 = (uint *)piVar20[1];
            goto LAB_0c41fcc6;
          }
          goto LAB_0c41fa60;
        }
LAB_0c41fae0:
        if (puVar27 <= puVar30) goto LAB_0c41fa64;
        fVar37 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        puVar4 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
        puVar28 = puVar30;
        if (((uint *)0x2 < puVar27) && (((uint)((int)puVar27 + -1) & (uint)puVar27) == 0)) {
          if ((uint *)0x1 < puVar4) {
            puVar4 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar4 + -1)) & 0xff));
            if (puVar30 < puVar4) goto LAB_0c41fc5c;
            goto LAB_0c41fb34;
          }
          if (puVar4 <= puVar30) goto LAB_0c41fd5e;
          puVar28 = (uint *)0x1;
LAB_0c41fb3c:
          puVar7 = (undefined4 *)FUN_0c9c1e5c((int)puVar28 * 4);
          iVar13 = *param_3;
          *param_3 = (int)puVar7;
          if (iVar13 == 0) {
            param_3[1] = (int)puVar28;
          }
          else {
            FUN_0c9c1eac(iVar13,param_3[1] << 2);
            puVar7 = (undefined4 *)*param_3;
            param_3[1] = (int)puVar28;
          }
          *puVar7 = 0;
          if (puVar28 == (uint *)0x1) {
            piVar20 = (int *)param_3[2];
            if (piVar20 != (int *)0x0) {
              pbVar33 = (byte *)0x0;
              puVar30 = (uint *)piVar20[1];
LAB_0c41fdac:
              *(int **)(*param_3 + ((uint)puVar30 & (uint)pbVar33) * 4) = param_3 + 2;
              uVar23 = (uint)puVar30 & (uint)pbVar33;
              piVar31 = (int *)*piVar20;
              while (piVar12 = piVar31, piVar12 != (int *)0x0) {
                uVar11 = piVar12[1] & (uint)pbVar33;
                if (uVar11 != uVar23) {
                  if (*(int *)(*param_3 + uVar11 * 4) == 0) {
                    *(int **)(*param_3 + uVar11 * 4) = piVar20;
                  }
                  else {
                    *piVar20 = *piVar12;
                    *piVar12 = **(undefined4 **)(*param_3 + uVar11 * 4);
                    **(int **)(*param_3 + uVar11 * 4) = (int)piVar12;
                    uVar11 = uVar23;
                    piVar12 = piVar20;
                  }
                }
                uVar23 = uVar11;
                piVar20 = piVar12;
                piVar31 = (int *)*piVar12;
              }
            }
          }
          else {
            iVar13 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar13) = 0;
              iVar13 = iVar13 + 4;
            } while ((int)puVar28 * 4 != iVar13);
            piVar20 = (int *)param_3[2];
            if (piVar20 != (int *)0x0) {
              pbVar33 = (byte *)((int)puVar28 + -1);
              puVar30 = (uint *)piVar20[1];
              if (((uint)pbVar33 & (uint)puVar28) == 0) goto LAB_0c41fdac;
              if (puVar28 <= puVar30) {
                puVar30 = (uint *)((int)puVar30 - (int)puVar28 * ((uint)puVar30 / (uint)puVar28));
              }
              *(int **)(*param_3 + (int)puVar30 * 4) = param_3 + 2;
              for (piVar31 = (int *)*piVar20; piVar31 != (int *)0x0; piVar31 = (int *)*piVar31) {
                puVar10 = (uint *)piVar31[1];
                if (puVar28 <= puVar10) {
                  puVar10 = (uint *)((int)puVar10 - (int)puVar28 * ((uint)puVar10 / (uint)puVar28));
                }
                if (puVar10 != puVar30) {
                  if (*(int *)(*param_3 + (int)puVar10 * 4) == 0) {
                    *(int **)(*param_3 + (int)puVar10 * 4) = piVar20;
                  }
                  else {
                    *piVar20 = *piVar31;
                    *piVar31 = **(int **)(*param_3 + (int)puVar10 * 4);
                    **(undefined4 **)(*param_3 + (int)puVar10 * 4) = piVar31;
                    puVar10 = puVar30;
                    piVar31 = piVar20;
                  }
                }
                piVar20 = piVar31;
                puVar30 = puVar10;
              }
            }
          }
          goto LAB_0c41fa60;
        }
        puVar4 = (uint *)FUN_0c9b1a94();
        if (puVar30 < puVar4) {
LAB_0c41fc5c:
          puVar28 = puVar4;
          if (puVar27 <= puVar4) goto LAB_0c41fa60;
LAB_0c41fb34:
          if ((uint *)0x3fffffff < puVar28) goto LAB_0c41fe2c;
          goto LAB_0c41fb3c;
        }
LAB_0c41fd5e:
        if (puVar30 != (uint *)0x0) goto LAB_0c41fb34;
        iVar13 = *param_3;
        *param_3 = 0;
        if (iVar13 == 0) {
          param_3[1] = 0;
          puVar4 = (uint *)0x0;
        }
        else {
          FUN_0c9c1eac(iVar13,param_3[1] << 2);
          puVar4 = (uint *)*param_3;
          param_3[1] = 0;
        }
        puVar27 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar22 << 2);
    }
    piVar20 = *(int **)((int)puVar4 + (int)puStack_2c);
joined_r0x0c41fa88:
    if (piVar20 == (int *)0x0) {
      iVar13 = param_3[2];
      param_3[2] = (int)piVar18;
      *piVar18 = iVar13;
      *(int **)((int)puVar4 + (int)puStack_2c) = param_3 + 2;
      if (*piVar18 != 0) {
        puVar28 = *(uint **)(*piVar18 + 4);
        if (((uint)puVar27 & (uint)((int)puVar27 + -1)) == 0) {
          puVar28 = (uint *)((uint)puVar28 & (uint)((int)puVar27 + -1));
        }
        else if (puVar27 <= puVar28) {
          puVar28 = (uint *)((int)puVar28 - (int)puVar27 * ((uint)puVar28 / (uint)puVar27));
        }
        *(int **)(*param_3 + (int)puVar28 * 4) = piVar18;
      }
    }
    else {
      *piVar18 = *piVar20;
      *piVar20 = (int)piVar18;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c41f766:
    piVar18 = *(int **)(iStack_38 + 8);
    if (piVar18 != (int *)0x0) {
      puVar28 = puVar19 + 4;
LAB_0c41f77c:
      do {
        puVar10 = (uint *)puVar19[4];
        puVar27 = puVar28;
        puVar30 = puVar28;
        if (puVar10 != (uint *)0x0) {
          uVar23 = puVar10[4];
          do {
            puVar27 = puVar10;
            if (piVar18[2] < (int)uVar23) {
              puVar22 = (uint *)*puVar10;
              puVar30 = puVar10;
            }
            else {
              if (piVar18[2] <= (int)uVar23) {
                if (*puVar30 != 0) {
                  piVar18 = (int *)*piVar18;
                  if (piVar18 == (int *)0x0) {
                    return puVar4;
                  }
                  goto LAB_0c41f77c;
                }
                break;
              }
              puVar22 = (uint *)puVar10[1];
              puVar30 = puVar10 + 1;
            }
            if (puVar22 == (uint *)0x0) break;
            uVar23 = puVar22[4];
            puVar10 = puVar22;
          } while( true );
        }
        puVar4 = (uint *)FUN_0c9c1e5c(0x14);
        uVar23 = piVar18[2];
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[4] = uVar23;
        puVar4[2] = (uint)puVar27;
        *puVar30 = (uint)puVar4;
        uVar23 = *(uint *)puVar19[3];
        if (uVar23 != 0) {
          puVar19[3] = uVar23;
          puVar4 = (uint *)*puVar30;
        }
        puVar30 = (uint *)puVar19[4];
        bVar36 = puVar30 == puVar4;
        if (bVar36) {
          uVar23 = 1;
        }
        bVar17 = (byte)uVar23;
        if (!bVar36) {
          bVar17 = 0;
        }
        *(byte *)(puVar4 + 3) = bVar17;
        puVar10 = puVar4;
        if (!bVar36) {
          do {
            puVar4 = puVar10;
            puVar27 = (uint *)puVar4[2];
            if ((byte)puVar27[3] != 0) break;
            puVar10 = (uint *)puVar27[2];
            puVar22 = (uint *)*puVar10;
            if (puVar27 == puVar22) {
              puVar22 = (uint *)puVar10[1];
              if ((puVar22 == (uint *)0x0) || ((byte)puVar22[3] != 0)) {
                if ((uint *)*puVar27 != puVar4) {
                  puVar30 = (uint *)puVar27[1];
                  uVar23 = *puVar30;
                  puVar27[1] = uVar23;
                  if (uVar23 != 0) {
                    *(uint **)(uVar23 + 8) = puVar27;
                    puVar10 = (uint *)puVar27[2];
                  }
                  puVar30[2] = (uint)puVar10;
                  puVar4 = (uint *)*puVar10;
                  if (puVar27 == puVar4) {
                    *puVar10 = (uint)puVar30;
                  }
                  if (puVar27 != puVar4) {
                    puVar10[1] = (uint)puVar30;
                  }
                  *puVar30 = (uint)puVar27;
                  puVar27[2] = (uint)puVar30;
                  puVar10 = (uint *)puVar30[2];
                  puVar27 = puVar30;
                }
                *(byte *)(puVar27 + 3) = 1;
                uVar11 = *puVar10;
                *(byte *)(puVar10 + 3) = 0;
                uVar23 = *(uint *)(uVar11 + 4);
                *puVar10 = uVar23;
                if (uVar23 != 0) {
                  *(uint **)(uVar23 + 8) = puVar10;
                }
                puVar30 = (uint *)puVar10[2];
                *(uint **)(uVar11 + 8) = puVar30;
                puVar4 = (uint *)*puVar30;
                if (puVar4 == puVar10) {
                  *puVar30 = uVar11;
                }
                if (puVar4 != puVar10) {
                  puVar30[1] = uVar11;
                }
                *(uint **)(uVar11 + 4) = puVar10;
                puVar10[2] = uVar11;
                break;
              }
            }
            else if ((puVar22 == (uint *)0x0) || ((byte)puVar22[3] != 0)) {
              if ((uint *)*puVar27 == puVar4) {
                uVar23 = puVar4[1];
                *puVar27 = uVar23;
                if (uVar23 != 0) {
                  *(uint **)(uVar23 + 8) = puVar27;
                  puVar10 = (uint *)puVar27[2];
                }
                puVar4[2] = (uint)puVar10;
                puVar30 = (uint *)*puVar10;
                if (puVar27 == puVar30) {
                  *puVar10 = (uint)puVar4;
                }
                if (puVar27 != puVar30) {
                  puVar10[1] = (uint)puVar4;
                }
                puVar4[1] = (uint)puVar27;
                puVar27[2] = (uint)puVar4;
                puVar10 = (uint *)puVar4[2];
                puVar27 = puVar4;
              }
              *(byte *)(puVar27 + 3) = 1;
              puVar30 = (uint *)puVar10[1];
              *(byte *)(puVar10 + 3) = 0;
              uVar23 = *puVar30;
              puVar10[1] = uVar23;
              if (uVar23 != 0) {
                *(uint **)(uVar23 + 8) = puVar10;
              }
              puVar7 = (undefined4 *)puVar10[2];
              puVar30[2] = (uint)puVar7;
              puVar4 = (uint *)*puVar7;
              if (puVar4 == puVar10) {
                *puVar7 = puVar30;
              }
              if (puVar4 != puVar10) {
                puVar7[1] = puVar30;
              }
              *puVar30 = (uint)puVar10;
              puVar10[2] = (uint)puVar30;
              puVar19[5] = puVar19[5] + 1;
              goto LAB_0c41f87a;
            }
            puVar4 = (uint *)(uint)(puVar30 == puVar10);
            *(byte *)(puVar27 + 3) = 1;
            *(bool *)(puVar10 + 3) = puVar30 == puVar10;
            *(byte *)(puVar22 + 3) = 1;
          } while (puVar30 != puVar10);
        }
        puVar19[5] = puVar19[5] + 1;
LAB_0c41f87a:
        piVar18 = (int *)*piVar18;
      } while (piVar18 != (int *)0x0);
    }
    return puVar4;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar23 = puStack_34[1];
    uVar11 = puStack_34[2];
    *puVar19 = *puStack_34;
    piVar18[3] = uVar23;
    piVar18[4] = uVar11;
LAB_0c41f704:
    puVar10 = (uint *)(piVar18 + 6);
    piVar18[5] = (int)puVar10;
    piVar18[6] = 0;
    piVar18[7] = 0;
    goto LAB_0c41f710;
  }
  puVar28 = (uint *)puStack_34[1];
  puVar30 = (uint *)puStack_34[2];
  if (puVar28 < (uint *)0xb) {
    *(byte *)puVar19 = (byte)((int)puVar28 << 1);
    iVar13 = (int)piVar18 + 9;
LAB_0c41fc80:
    func_0x0c595c58(iVar13,puVar30,(byte *)((int)puVar28 + 1));
    goto LAB_0c41f704;
  }
  puVar10 = puStack_34;
  if (puVar28 < (uint *)0xfffffff0) {
    puStack_30 = (uint *)((uint)(puVar28 + 4) & 0xfffffff0);
    iVar13 = FUN_0c9c1e5c(puStack_30);
    piVar18[4] = iVar13;
    *puVar19 = (uint)puStack_30 | 1;
    piVar18[3] = (int)puVar28;
    goto LAB_0c41fc80;
  }
LAB_0c41fe2c:
  uVar34 = 0xc41fe31;
  uVar40 = FUN_0ca47fd4();
  puVar4 = (uint *)uVar40;
  bVar17 = (byte)*puVar4;
  bVar36 = (bVar17 & 1) == 0;
  if (bVar36) {
    bVar17 = bVar17 >> 1;
  }
  uVar23 = (uint)bVar17;
  if (bVar36) {
    puVar32 = (uint *)((int)puVar4 + 1);
  }
  else {
    uVar23 = puVar4[1];
    puVar32 = (uint *)puVar4[2];
  }
  uVar11 = uVar23;
  uVar25 = uVar23;
  puVar24 = puVar32;
  if (3 < uVar23) {
    puVar24 = (uint *)((uVar23 - 4 & 0xfffffffc) + 4 + (int)puVar32);
    puVar5 = puVar32;
    do {
      puVar4 = puVar5 + 1;
      uVar11 = uVar11 * 0x5bd1e995 ^
               (*puVar5 * 0x5bd1e995 ^ *puVar5 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar5 = puVar4;
    } while (puVar4 != puVar24);
    uVar25 = uVar23 & 3;
  }
  if (uVar25 == 2) {
LAB_0c41fea2:
    uVar11 = uVar11 ^ (uint)*(byte *)((int)puVar24 + 1) << 8;
LAB_0c41fea8:
    uVar11 = ((byte)*puVar24 ^ uVar11) * 0x5bd1e995;
  }
  else {
    if (uVar25 == 3) {
      uVar11 = uVar11 ^ (uint)*(byte *)((int)puVar24 + 2) << 0x10;
      goto LAB_0c41fea2;
    }
    if (uVar25 == 1) goto LAB_0c41fea8;
  }
  uVar25 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
  uVar11 = puVar10[1];
  uVar25 = uVar25 ^ uVar25 >> 0xf;
  puStack_64 = puVar22;
  piStack_60 = piVar18;
  puStack_5c = puVar19;
  piStack_54 = param_3;
  puStack_50 = puVar27;
  puStack_4c = puVar30;
  puStack_48 = puVar28;
  uStack_44 = uVar34;
  if (uVar11 == 0) {
    iStack_6c = 0;
    puStack_58 = (undefined1 *)&puStack_40;
  }
  else {
    uVar35 = uVar11 - 1;
    uStack_70 = uVar11 & uVar35;
    if (uStack_70 == 0) {
      uVar14 = uVar25 & uVar35;
    }
    else {
      uVar14 = uVar25;
      if (uVar11 <= uVar25) {
        uVar14 = uVar25 - uVar11 * (uVar25 / uVar11);
      }
    }
    iStack_6c = uVar14 << 2;
    piVar18 = *(int **)(*puVar10 + uVar14 * 4);
    puStack_58 = (undefined1 *)&puStack_40;
    if (piVar18 != (int *)0x0) {
      puStack_58 = (undefined1 *)&puStack_40;
      for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        iStack_78 = (int)((ulonglong)uVar40 >> 0x20);
        puStack_74 = (uint *)uVar40;
        uVar21 = piVar18[1];
        puStack_7c = puVar10;
        if (uVar25 == uVar21) {
LAB_0c41ff2e:
          uVar21 = (uint)*(byte *)(piVar18 + 2);
          puVar28 = (uint *)(piVar18 + 2);
          if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c41ff3a;
LAB_0c420128:
          if (uVar23 == uVar21 >> 1) {
            if (uVar23 == 0) goto LAB_0c41ffda;
            pbVar33 = (byte *)((int)puVar32 + -1);
            puVar30 = puVar28;
            while( true ) {
              puVar30 = (uint *)((int)puVar30 + 1);
              pbVar33 = pbVar33 + 1;
              puVar4 = (uint *)(uint)*pbVar33;
              if ((uint *)(uint)*(byte *)puVar30 != puVar4) break;
              puVar4 = (uint *)((int)puVar28 - (int)puVar30);
              if ((byte *)((int)puVar4 + (uVar21 >> 1)) == (byte *)0x0) goto LAB_0c41ffda;
            }
          }
        }
        else {
          if (uStack_70 != 0) {
            do {
              if (uVar11 <= uVar21) {
                uVar21 = uVar21 - uVar11 * (uVar21 / uVar11);
              }
              if ((uVar14 != uVar21) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
              goto LAB_0c41ff5a;
              uVar21 = piVar18[1];
            } while (uVar25 != uVar21);
            goto LAB_0c41ff2e;
          }
          do {
            if ((uVar14 != (uVar35 & uVar21)) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
            goto LAB_0c41ff5a;
            uVar21 = piVar18[1];
          } while (uVar25 != uVar21);
          uVar21 = (uint)*(byte *)(piVar18 + 2);
          puVar28 = (uint *)(piVar18 + 2);
          if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c420128;
LAB_0c41ff3a:
          if (puVar28[1] == uVar23) {
            puStack_80 = puVar32;
            puVar4 = (uint *)FUN_0ca4ed90(puVar28[2],puVar32,uVar23);
            uVar40 = CONCAT44(iStack_78,puStack_74);
            puVar32 = puStack_80;
            if (puVar4 == (uint *)0x0) goto LAB_0c41ffda;
          }
        }
        puVar10 = puStack_7c;
      }
    }
  }
LAB_0c41ff5a:
  iStack_78 = (int)((ulonglong)uVar40 >> 0x20);
  puStack_74 = (uint *)uVar40;
  puVar30 = (uint *)FUN_0c9c1e5c(0x20);
  puVar28 = puVar30 + 2;
  if (puVar28 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_74 << 0x1f)) {
      uVar35 = puStack_74[1];
      uVar14 = puStack_74[2];
      *puVar28 = *puStack_74;
      puVar30[3] = uVar35;
      puVar30[4] = uVar14;
LAB_0c41ff78:
      puVar30[5] = (uint)(puVar30 + 6);
      puVar30[6] = 0;
      puVar30[7] = 0;
      goto LAB_0c41ff84;
    }
    uVar23 = puStack_74[1];
    uVar35 = puStack_74[2];
    if (uVar23 < 0xb) {
      *(byte *)puVar28 = (byte)(uVar23 << 1);
      uVar14 = (int)puVar30 + 9;
LAB_0c4204f4:
      func_0x0c595c58(uVar14,uVar35,uVar23 + 1);
      goto LAB_0c41ff78;
    }
    if (uVar23 < 0xfffffff0) {
      uStack_70 = uVar23 + 0x10 & 0xfffffff0;
      uVar14 = FUN_0c9c1e5c(uStack_70);
      puVar30[4] = uVar14;
      *puVar28 = uStack_70 | 1;
      puVar30[3] = uVar23;
      goto LAB_0c4204f4;
    }
LAB_0c4206a0:
    uVar34 = 0xc4206a5;
    FUN_0ca47fd4();
    uStack_170 = 0xc41ef85;
    uStack_140 = 2;
    uStack_15c = 2;
    puStack_174 = (uint *)0x7530;
    uStack_1b8 = uStack_1b8 & 0xffffff00;
    uStack_1c0 = CONCAT31((int3)uRam2cc86dc4,0xe);
    uStack_1bc = (undefined1)((uint)uRam2cc86dc4 >> 0x18);
    uStack_148 = CONCAT13(uRam2cc86dca,CONCAT21(uRam2cc86dc8,uStack_1bc));
    uStack_154 = 0xc41f05d;
    uStack_150 = 0xc41ee9d;
    uStack_14c = uStack_1c0;
    uStack_144 = uStack_1b8;
    puStack_158 = (uint *)0x73;
    iStack_16c = 0;
    uStack_168 = 0;
    puStack_94 = puVar10;
    uStack_90 = uVar11;
    uStack_8c = uVar35;
    puStack_88 = (undefined1 *)uVar23;
    uStack_84 = uVar34;
    puVar7 = (undefined4 *)FUN_0c9c1e5c(0x10);
    *(undefined1 *)((int)puVar7 + 0xb) = 0;
    uVar3 = uRam2cc1cdca;
    uVar2 = uRam2cc1cdc4;
    uVar34 = uRam2cc1cdc0;
    *(undefined2 *)(puVar7 + 2) = uRam2cc1cdc8;
    *puVar7 = uVar34;
    puVar7[1] = uVar2;
    *(undefined1 *)((int)puVar7 + 10) = uVar3;
    puVar6 = (undefined4 *)FUN_0c9c1e5c(0x10);
    *puVar6 = *puVar7;
    puVar6[1] = puVar7[1];
    puVar6[2] = puVar7[2];
    uStack_138 = 0xc41eee1;
    uStack_134 = 0xc41eef5;
    uStack_13c = 0xb;
    puStack_128 = (undefined4 *)FUN_0c9c1e5c(0x10);
    uStack_130 = 0x11;
    uStack_12c = 0xb;
    *puStack_128 = *puVar6;
    puVar28 = puRam201036a4;
    puStack_128[1] = puVar6[1];
    uStack_124 = 8;
    puStack_128[2] = puVar6[2];
    if (puVar28 != (uint *)0x0) {
      puVar30 = (uint *)0x0;
      do {
        puRam201036a0[(int)puVar30] = 0;
        piVar18 = piRam201036a8;
        puVar30 = (uint *)((int)puVar30 + 1);
      } while (puVar28 != puVar30);
      piRam201036a8 = (int *)0x0;
      uRam201036ac = 0;
      if (piVar18 != (int *)0x0) {
        ppuVar29 = &puStack_158;
        do {
          ppuStack_1c4 = ppuVar29;
          piVar31 = piVar18 + 2;
          piVar18[2] = (int)ppuStack_1c4[-7];
          piVar18[3] = (int)ppuStack_1c4[-6];
          piVar18[4] = (int)ppuStack_1c4[-5];
          FUN_0c9c2ef4(piVar18 + 5,ppuStack_1c4 + -4);
          puVar28 = (uint *)*piVar31;
          *(undefined1 *)(piVar18 + 8) = *(undefined1 *)(ppuStack_1c4 + -1);
          piVar20 = (int *)*piVar18;
          piVar18[1] = (int)puVar28;
          if (puRam201036a4 == (uint *)0x0) {
            fVar37 = (float)FPRoundInt((float)(uRam201036ac + 1) / fRam201036b0,0x20,1,0);
            puVar30 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
            if (puVar30 < (uint *)0x2) {
              puVar28 = (uint *)FUN_0c9c1e5c(8);
              if (puRam201036a0 != (uint *)0x0) {
                puVar30 = (uint *)0x2;
                puVar10 = puRam201036a0;
                puRam201036a0 = puVar28;
                goto LAB_0c421c66;
              }
              puVar30 = (uint *)0x2;
              puRam201036a0 = puVar28;
              *puVar28 = 0;
              puRam201036a4 = (uint *)0x2;
LAB_0c421c7c:
              iVar13 = 4;
              do {
                *(undefined4 *)((int)puRam201036a0 + iVar13) = 0;
                piVar31 = piRam201036a8;
                iVar13 = iVar13 + 4;
              } while (iVar13 != (int)puVar30 * 4);
              if (piRam201036a8 != (int *)0x0) {
                uVar23 = (int)puVar30 - 1;
                puVar28 = (uint *)piRam201036a8[1];
                if ((uVar23 & (uint)puVar30) != 0) {
                  if (puVar30 <= puVar28) {
                    puVar28 = (uint *)((int)puVar28 - (int)puVar30 * ((uint)puVar28 / (uint)puVar30)
                                      );
                  }
                  puRam201036a0[(int)puVar28] = 0x201036a8;
                  piVar12 = (int *)*piVar31;
joined_r0x0c421cb4:
                  if (piVar12 != (int *)0x0) {
                    do {
                      puVar10 = (uint *)piVar12[1];
                      if (puVar30 <= puVar10) {
                        puVar10 = (uint *)((int)puVar10 -
                                          (int)puVar30 * ((uint)puVar10 / (uint)puVar30));
                      }
                      if (puVar10 != puVar28) {
                        if (puRam201036a0[(int)puVar10] != 0) goto code_r0x0c421cc4;
                        puRam201036a0[(int)puVar10] = (uint)piVar31;
                      }
                      piVar26 = (int *)*piVar12;
                      piVar31 = piVar12;
                      piVar12 = piVar26;
                      puVar28 = puVar10;
                      if (piVar26 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c421cfc;
                }
                goto LAB_0c4228a8;
              }
            }
            else {
              if (puVar30 == (uint *)0x0) {
                puVar30 = (uint *)0x1;
              }
              if (((int)puVar30 - 1U & (uint)puVar30) != 0) goto LAB_0c422496;
LAB_0c421c50:
              if ((uint *)0x3fffffff < puVar30) goto LAB_0c422de6;
              puVar28 = (uint *)FUN_0c9c1e5c((int)puVar30 << 2);
              bVar36 = puRam201036a0 != (uint *)0x0;
              puVar10 = puRam201036a0;
              puRam201036a0 = puVar28;
              if (bVar36) {
LAB_0c421c66:
                FUN_0c9c1eac(puVar10,(int)puRam201036a4 << 2);
              }
              puRam201036a4 = puVar30;
              *puRam201036a0 = 0;
              if (puVar30 != (uint *)0x1) goto LAB_0c421c7c;
              if (piRam201036a8 == (int *)0x0) goto LAB_0c421cfc;
              uVar23 = 0;
              puVar28 = (uint *)piRam201036a8[1];
LAB_0c4228a8:
              piVar31 = piRam201036a8;
              puRam201036a0[(uint)puVar28 & uVar23] = 0x201036a8;
              uVar11 = (uint)puVar28 & uVar23;
              piVar12 = (int *)*piVar31;
              while (piVar26 = piVar12, piVar26 != (int *)0x0) {
                uVar25 = piVar26[1] & uVar23;
                if (uVar25 != uVar11) {
                  if (puRam201036a0[uVar25] == 0) {
                    puRam201036a0[uVar25] = (uint)piVar31;
                  }
                  else {
                    *piVar31 = *piVar26;
                    *piVar26 = *(int *)puRam201036a0[uVar25];
                    *(int **)puRam201036a0[uVar25] = piVar26;
                    piVar26 = piVar31;
                    uVar25 = uVar11;
                  }
                }
                uVar11 = uVar25;
                piVar31 = piVar26;
                piVar12 = (int *)*piVar26;
              }
            }
LAB_0c421cfc:
            uVar11 = (int)puRam201036a4 - 1;
            puVar28 = (uint *)piVar18[1];
            uVar23 = (uint)puRam201036a4 & uVar11;
LAB_0c421d0a:
            puVar4 = puRam201036a4;
            puVar10 = puRam201036a0;
            if (uVar23 == 0) goto LAB_0c422300;
            if (puRam201036a4 <= puVar28) {
              puVar28 = (uint *)((int)puVar28 -
                                (int)puRam201036a4 * ((uint)puVar28 / (uint)puRam201036a4));
            }
            piVar31 = (int *)puRam201036a0[(int)puVar28];
            if (piVar31 == (int *)0x0) goto LAB_0c42230e;
LAB_0c421d26:
            *piVar18 = *piVar31;
            *piVar31 = (int)piVar18;
          }
          else {
            uVar11 = (int)puRam201036a4 - 1;
            uVar23 = (uint)puRam201036a4 & uVar11;
            if (uVar23 != 0) {
              puVar30 = puVar28;
              if (puRam201036a4 <= puVar28) {
                puVar30 = (uint *)((int)puVar28 -
                                  (int)puRam201036a4 * ((uint)puVar28 / (uint)puRam201036a4));
              }
              piVar12 = (int *)puRam201036a0[(int)puVar30];
              if (piVar12 == (int *)0x0) goto LAB_0c422364;
LAB_0c420814:
              piVar12 = (int *)*piVar12;
              if (piVar12 == (int *)0x0) goto LAB_0c422364;
              if (uVar23 == 0) {
                do {
                  while (puVar28 != (uint *)piVar12[1]) {
                    if ((puVar30 != (uint *)(uVar11 & (uint)piVar12[1])) ||
                       (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c422236;
                  }
                  if (piVar12[2] == *piVar31) goto joined_r0x0c420854;
                  piVar12 = (int *)*piVar12;
                } while (piVar12 != (int *)0x0);
              }
              else {
                do {
                  puVar10 = (uint *)piVar12[1];
                  if (puVar28 == puVar10) {
                    if (*piVar31 == piVar12[2]) goto joined_r0x0c420854;
                  }
                  else {
                    if (puRam201036a4 <= puVar10) {
                      puVar10 = (uint *)((int)puVar10 -
                                        (int)puRam201036a4 * ((uint)puVar10 / (uint)puRam201036a4));
                    }
                    if (puVar30 != puVar10) break;
                  }
                  piVar12 = (int *)*piVar12;
                } while (piVar12 != (int *)0x0);
              }
LAB_0c422236:
              fVar38 = (float)(uRam201036ac + 1);
              fVar37 = (float)puRam201036a4 * fRam201036b0;
              if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37)))
              goto LAB_0c42225e;
              uVar23 = (uint)puRam201036a4 & uVar11;
              goto LAB_0c421d0a;
            }
            puVar30 = (uint *)((uint)puVar28 & uVar11);
            piVar12 = (int *)puRam201036a0[(int)puVar30];
            if (piVar12 != (int *)0x0) goto LAB_0c420814;
LAB_0c422364:
            fVar38 = (float)(uRam201036ac + 1);
            if (-1 < (int)((uint)((float)puRam201036a4 * fRam201036b0 < fVar38) << 0x1f))
            goto LAB_0c421d0a;
LAB_0c42225e:
            puVar28 = (uint *)((int)puRam201036a4 * 2);
            if (puRam201036a4 < (uint *)0x3) {
              fVar37 = (float)FPRoundInt(fVar38 / fRam201036b0,0x20,1,0);
              puVar30 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
              if (puVar30 < (uint *)((int)puVar28 + 1)) {
                puVar30 = (uint *)((int)puVar28 + 1);
              }
              if (((int)puVar30 - 1U & (uint)puVar30) == 0) goto LAB_0c421c50;
LAB_0c422496:
              puVar30 = (uint *)FUN_0c9b1a94(puVar30);
LAB_0c422292:
              if (puRam201036a4 < puVar30) goto LAB_0c421c50;
              if (puVar30 < puRam201036a4) goto LAB_0c42229c;
              goto LAB_0c421cfc;
            }
            fVar37 = (float)FPRoundInt(fVar38 / fRam201036b0,0x20,1,0);
            puVar10 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
            if (uVar23 != 0) {
              puVar28 = (uint *)((int)puVar28 + 1);
            }
            puVar30 = puVar28;
            if (puVar28 < puVar10) {
              puVar30 = puVar10;
            }
            if (puVar30 != (uint *)0x1) {
              if (((int)puVar30 - 1U & (uint)puVar30) != 0) goto LAB_0c422496;
              goto LAB_0c422292;
            }
            puVar30 = (uint *)0x2;
LAB_0c42229c:
            puVar28 = puRam201036a4;
            fVar37 = (float)FPRoundInt((float)uRam201036ac / fRam201036b0,0x20,1,0);
            puVar10 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
            if (((uint *)0x2 < puRam201036a4) &&
               (((int)puRam201036a4 - 1U & (uint)puRam201036a4) == 0)) {
              if ((uint *)0x1 < puVar10) {
                puVar10 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar10 + -1) & 0xff));
                if (puVar30 < puVar10) goto LAB_0c422700;
                goto LAB_0c422706;
              }
              if (puVar10 <= puVar30) goto LAB_0c4222d2;
              puVar30 = (uint *)0x1;
LAB_0c42270e:
              puVar10 = (uint *)FUN_0c9c1e5c((int)puVar30 * 4);
              puVar28 = puRam201036a0;
              bVar36 = puRam201036a0 != (uint *)0x0;
              puRam201036a0 = puVar10;
              if (bVar36) {
                FUN_0c9c1eac(puVar28,(int)puRam201036a4 << 2);
              }
              uVar23 = 0;
              puRam201036a4 = puVar30;
              *puRam201036a0 = 0;
              if (puVar30 == (uint *)0x1) {
                if (piRam201036a8 != (int *)0x0) {
                  puVar28 = (uint *)piRam201036a8[1];
LAB_0c422d5a:
                  piVar31 = piRam201036a8;
                  puRam201036a0[(uint)puVar28 & uVar23] = 0x201036a8;
                  uVar11 = (uint)puVar28 & uVar23;
                  piVar12 = (int *)*piVar31;
                  while (piVar26 = piVar12, piVar26 != (int *)0x0) {
                    uVar25 = piVar26[1] & uVar23;
                    if (uVar25 != uVar11) {
                      if (puRam201036a0[uVar25] == 0) {
                        puRam201036a0[uVar25] = (uint)piVar31;
                      }
                      else {
                        *piVar31 = *piVar26;
                        *piVar26 = *(int *)puRam201036a0[uVar25];
                        *(int **)puRam201036a0[uVar25] = piVar26;
                        piVar26 = piVar31;
                        uVar25 = uVar11;
                      }
                    }
                    uVar11 = uVar25;
                    piVar31 = piVar26;
                    piVar12 = (int *)*piVar26;
                  }
                }
              }
              else {
                iVar13 = 4;
                do {
                  *(undefined4 *)((int)puRam201036a0 + iVar13) = 0;
                  piVar31 = piRam201036a8;
                  iVar13 = iVar13 + 4;
                } while ((int)puVar30 * 4 != iVar13);
                if (piRam201036a8 != (int *)0x0) {
                  uVar23 = (int)puVar30 - 1;
                  puVar28 = (uint *)piRam201036a8[1];
                  if ((uVar23 & (uint)puVar30) == 0) goto LAB_0c422d5a;
                  if (puVar30 <= puVar28) {
                    puVar28 = (uint *)((int)puVar28 - (int)puVar30 * ((uint)puVar28 / (uint)puVar30)
                                      );
                  }
                  puRam201036a0[(int)puVar28] = 0x201036a8;
LAB_0c42276e:
                  puVar10 = puVar28;
                  piVar12 = piVar31;
                  piVar31 = (int *)*piVar12;
                  if (piVar31 != (int *)0x0) {
                    while( true ) {
                      puVar28 = (uint *)piVar31[1];
                      if (puVar30 <= puVar28) {
                        puVar28 = (uint *)((int)puVar28 -
                                          (int)puVar30 * ((uint)puVar28 / (uint)puVar30));
                      }
                      if (puVar28 == puVar10) goto LAB_0c42276e;
                      if (puRam201036a0[(int)puVar28] == 0) break;
                      *piVar12 = *piVar31;
                      *piVar31 = *(int *)puRam201036a0[(int)puVar28];
                      *(int **)puRam201036a0[(int)puVar28] = piVar31;
                      piVar31 = (int *)*piVar12;
                      if (piVar31 == (int *)0x0) goto LAB_0c421cfc;
                    }
                    puRam201036a0[(int)puVar28] = (uint)piVar12;
                    goto LAB_0c42276e;
                  }
                }
              }
              goto LAB_0c421cfc;
            }
            puVar10 = (uint *)FUN_0c9b1a94();
            if (puVar30 < puVar10) {
LAB_0c422700:
              puVar30 = puVar10;
              if (puVar28 <= puVar10) goto LAB_0c421cfc;
LAB_0c422706:
              if (puVar30 < (uint *)0x40000000) goto LAB_0c42270e;
              goto LAB_0c422de6;
            }
LAB_0c4222d2:
            puVar28 = puRam201036a0;
            if (puVar30 != (uint *)0x0) goto LAB_0c422706;
            if (puRam201036a0 == (uint *)0x0) {
              puVar10 = (uint *)0x0;
              puRam201036a0 = puVar30;
            }
            else {
              puRam201036a0 = puVar30;
              FUN_0c9c1eac(puVar28,(int)puRam201036a4 << 2);
              puVar10 = puRam201036a0;
            }
            uVar11 = 0xffffffff;
            puVar28 = (uint *)piVar18[1];
            puVar4 = (uint *)0x0;
            puRam201036a4 = puVar30;
LAB_0c422300:
            puVar28 = (uint *)((uint)puVar28 & uVar11);
            piVar31 = (int *)puVar10[(int)puVar28];
            uVar23 = 0;
            if (piVar31 != (int *)0x0) goto LAB_0c421d26;
LAB_0c42230e:
            *piVar18 = (int)piRam201036a8;
            piRam201036a8 = piVar18;
            puRam201036a0[(int)puVar28] = 0x201036a8;
            if (*piVar18 != 0) {
              puVar28 = *(uint **)(*piVar18 + 4);
              if (uVar23 == 0) {
                puVar28 = (uint *)((uint)puVar28 & uVar11);
              }
              else if (puVar4 <= puVar28) {
                puVar28 = (uint *)((int)puVar28 - (int)puVar4 * ((uint)puVar28 / (uint)puVar4));
              }
              puRam201036a0[(int)puVar28] = (uint)piVar18;
            }
          }
          uRam201036ac = uRam201036ac + 1;
joined_r0x0c420854:
          if (piVar20 == (int *)0x0) goto joined_r0x0c421d4a;
          ppuVar29 = ppuStack_1c4 + 7;
          piVar18 = piVar20;
        } while (ppuStack_1c4 + 7 != &puStack_104);
        bVar17 = *(byte *)(piVar20 + 5);
        piVar18 = (int *)*piVar20;
        while( true ) {
          if ((int)((uint)bVar17 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar20[7],piVar20[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar20,0x24);
          }
          else {
            FUN_0c9c1eac(piVar20,0x24);
          }
          if (piVar18 == (int *)0x0) break;
          bVar17 = *(byte *)(piVar18 + 5);
          piVar20 = piVar18;
          piVar18 = (int *)*piVar18;
        }
joined_r0x0c421d4a:
        if (ppuStack_1c4 == (uint **)&uStack_120) {
joined_r0x0c4208b4:
          if ((int)(uStack_130 << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_128,uStack_130 & 0xfffffffe);
          }
          if ((int)(uStack_14c << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_144,uStack_14c & 0xfffffffe);
          }
          if ((int)(uStack_168 << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_160,uStack_168 & 0xfffffffe);
          }
          FUN_0c9c1eac(puVar6,0x10);
          FUN_0c9c1eac(puVar7,0x10);
          puVar28 = puRam20103690;
          puVar30 = (uint *)0x0;
          puStack_104 = (uint *)0x100;
          uStack_120 = (uint *)0xff;
          uStack_100 = 0xc41ef21;
          uStack_fc = 0xc41f111;
          uStack_f8 = 0;
          uStack_cc = 0x108;
          uStack_e8 = 0x107;
          uStack_e4 = 0xc41f129;
          uStack_e0 = 0xc41ef3d;
          uStack_dc = 0;
          uStack_c8 = 0xc41f235;
          uStack_c4 = 0xc41ef61;
          uStack_11c = 0xc41ef05;
          uStack_114 = 0;
          uStack_108 = 0;
          uStack_ec = 0;
          uStack_d0 = 0;
          uStack_c0 = 0;
          uStack_b4 = 0;
          iStack_118 = 0xc41eec9;
          ppuStack_1c4 = (uint **)&uStack_120;
          if (puRam20103690 != (uint *)0x0) {
            do {
              puRam2010368c[(int)puVar30] = 0;
              piVar18 = piRam20103694;
              puVar30 = (uint *)((int)puVar30 + 1);
            } while (puVar28 != puVar30);
            piRam20103694 = (int *)0x0;
            uRam20103698 = 0;
            if (piVar18 != (int *)0x0) {
              ppuVar29 = &puStack_104;
              do {
                ppuStack_1c4 = ppuVar29;
                piVar31 = piVar18 + 2;
                piVar18[2] = (int)ppuStack_1c4[-7];
                piVar18[3] = (int)ppuStack_1c4[-6];
                piVar18[4] = (int)ppuStack_1c4[-5];
                FUN_0c9c2ef4(piVar18 + 5,ppuStack_1c4 + -4);
                puVar28 = (uint *)*piVar31;
                *(undefined1 *)(piVar18 + 8) = *(undefined1 *)(ppuStack_1c4 + -1);
                piVar20 = (int *)*piVar18;
                piVar18[1] = (int)puVar28;
                if (puRam20103690 == (uint *)0x0) {
                  fVar37 = (float)FPRoundInt((float)(uRam20103698 + 1) / fRam2010369c,0x20,1,0);
                  puVar30 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
                  if (puVar30 < (uint *)0x2) {
                    puVar28 = (uint *)FUN_0c9c1e5c(8);
                    if (puRam2010368c != (uint *)0x0) {
                      puVar30 = (uint *)0x2;
                      puVar10 = puRam2010368c;
                      puRam2010368c = puVar28;
                      goto LAB_0c421d9c;
                    }
                    puVar30 = (uint *)0x2;
                    puRam2010368c = puVar28;
                    *puVar28 = 0;
                    puRam20103690 = (uint *)0x2;
LAB_0c421db2:
                    iVar13 = 4;
                    do {
                      *(undefined4 *)((int)puRam2010368c + iVar13) = 0;
                      piVar31 = piRam20103694;
                      iVar13 = iVar13 + 4;
                    } while (iVar13 != (int)puVar30 * 4);
                    if (piRam20103694 != (int *)0x0) {
                      uVar23 = (int)puVar30 - 1;
                      puVar28 = (uint *)piRam20103694[1];
                      if ((uVar23 & (uint)puVar30) != 0) {
                        if (puVar30 <= puVar28) {
                          puVar28 = (uint *)((int)puVar28 -
                                            (int)puVar30 * ((uint)puVar28 / (uint)puVar30));
                        }
                        puRam2010368c[(int)puVar28] = 0x20103694;
                        piVar12 = (int *)*piVar31;
joined_r0x0c421dee:
                        if (piVar12 != (int *)0x0) {
                          do {
                            piVar26 = piVar12;
                            puVar10 = (uint *)piVar26[1];
                            if (puVar30 <= puVar10) {
                              puVar10 = (uint *)((int)puVar10 -
                                                (int)puVar30 * ((uint)puVar10 / (uint)puVar30));
                            }
                            if (puVar10 != puVar28) {
                              if (puRam2010368c[(int)puVar10] != 0) goto code_r0x0c421e04;
                              puRam2010368c[(int)puVar10] = (uint)piVar31;
                            }
                            piVar12 = (int *)*piVar26;
                            puVar28 = puVar10;
                            piVar31 = piVar26;
                            if ((int *)*piVar26 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c421e42;
                      }
                      goto LAB_0c4227c2;
                    }
                  }
                  else {
                    if (puVar30 == (uint *)0x0) {
                      puVar30 = (uint *)0x1;
                    }
                    if (((int)puVar30 - 1U & (uint)puVar30) != 0) goto LAB_0c4224c4;
LAB_0c421d86:
                    if ((uint *)0x3fffffff < puVar30) goto LAB_0c422de6;
                    puVar28 = (uint *)FUN_0c9c1e5c((int)puVar30 << 2);
                    bVar36 = puRam2010368c != (uint *)0x0;
                    puVar10 = puRam2010368c;
                    puRam2010368c = puVar28;
                    if (bVar36) {
LAB_0c421d9c:
                      FUN_0c9c1eac(puVar10,(int)puRam20103690 << 2);
                    }
                    puRam20103690 = puVar30;
                    *puRam2010368c = 0;
                    if (puVar30 != (uint *)0x1) goto LAB_0c421db2;
                    if (piRam20103694 == (int *)0x0) goto LAB_0c421e42;
                    uVar23 = 0;
                    puVar28 = (uint *)piRam20103694[1];
LAB_0c4227c2:
                    piVar31 = piRam20103694;
                    puRam2010368c[(uint)puVar28 & uVar23] = 0x20103694;
                    uVar11 = (uint)puVar28 & uVar23;
                    piVar12 = (int *)*piVar31;
                    while (piVar26 = piVar12, piVar26 != (int *)0x0) {
                      uVar25 = piVar26[1] & uVar23;
                      if (uVar25 != uVar11) {
                        if (puRam2010368c[uVar25] == 0) {
                          puRam2010368c[uVar25] = (uint)piVar31;
                        }
                        else {
                          *piVar31 = *piVar26;
                          *piVar26 = *(int *)puRam2010368c[uVar25];
                          *(int **)puRam2010368c[uVar25] = piVar26;
                          piVar26 = piVar31;
                          uVar25 = uVar11;
                        }
                      }
                      uVar11 = uVar25;
                      piVar31 = piVar26;
                      piVar12 = (int *)*piVar26;
                    }
                  }
LAB_0c421e42:
                  uVar11 = (int)puRam20103690 - 1;
                  puVar28 = (uint *)piVar18[1];
                  uVar23 = (uint)puRam20103690 & uVar11;
LAB_0c421e52:
                  puVar4 = puRam20103690;
                  puVar10 = puRam2010368c;
                  if (uVar23 == 0) goto LAB_0c4221f2;
                  if (puRam20103690 <= puVar28) {
                    puVar28 = (uint *)((int)puVar28 -
                                      (int)puRam20103690 * ((uint)puVar28 / (uint)puRam20103690));
                  }
                  piVar31 = (int *)puRam2010368c[(int)puVar28];
                  if (piVar31 == (int *)0x0) goto LAB_0c422200;
LAB_0c421e6e:
                  *piVar18 = *piVar31;
                  *piVar31 = (int)piVar18;
                }
                else {
                  uVar11 = (int)puRam20103690 - 1;
                  uVar23 = (uint)puRam20103690 & uVar11;
                  if (uVar23 != 0) {
                    puVar30 = puVar28;
                    if (puRam20103690 <= puVar28) {
                      puVar30 = (uint *)((int)puVar28 -
                                        (int)puRam20103690 * ((uint)puVar28 / (uint)puRam20103690));
                    }
                    piVar12 = (int *)puRam2010368c[(int)puVar30];
                    if (piVar12 == (int *)0x0) goto LAB_0c4223b2;
LAB_0c420ab2:
                    piVar12 = (int *)*piVar12;
                    if (piVar12 == (int *)0x0) goto LAB_0c4223b2;
                    if (uVar23 == 0) {
                      do {
                        while (puVar28 != (uint *)piVar12[1]) {
                          if ((puVar30 != (uint *)(uVar11 & (uint)piVar12[1])) ||
                             (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c42211e;
                        }
                        if (piVar12[2] == *piVar31) goto joined_r0x0c420af0;
                        piVar12 = (int *)*piVar12;
                      } while (piVar12 != (int *)0x0);
                    }
                    else {
                      do {
                        puVar10 = (uint *)piVar12[1];
                        if (puVar28 == puVar10) {
                          if (*piVar31 == piVar12[2]) goto joined_r0x0c420af0;
                        }
                        else {
                          if (puRam20103690 <= puVar10) {
                            puVar10 = (uint *)((int)puVar10 -
                                              (int)puRam20103690 *
                                              ((uint)puVar10 / (uint)puRam20103690));
                          }
                          if (puVar30 != puVar10) break;
                        }
                        piVar12 = (int *)*piVar12;
                      } while (piVar12 != (int *)0x0);
                    }
LAB_0c42211e:
                    fVar38 = (float)(uRam20103698 + 1);
                    fVar37 = (float)puRam20103690 * fRam2010369c;
                    if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37)))
                    goto LAB_0c422146;
                    uVar23 = (uint)puRam20103690 & uVar11;
                    goto LAB_0c421e52;
                  }
                  puVar30 = (uint *)((uint)puVar28 & uVar11);
                  piVar12 = (int *)puRam2010368c[(int)puVar30];
                  if (piVar12 != (int *)0x0) goto LAB_0c420ab2;
LAB_0c4223b2:
                  fVar38 = (float)(uRam20103698 + 1);
                  fVar37 = (float)puRam20103690 * fRam2010369c;
                  if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37)))
                  goto LAB_0c421e52;
LAB_0c422146:
                  puVar28 = (uint *)((int)puRam20103690 * 2);
                  if (puRam20103690 < (uint *)0x3) {
                    fVar37 = (float)FPRoundInt(fVar38 / fRam2010369c,0x20,1,0);
                    puVar30 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
                    if (puVar30 < (uint *)((int)puVar28 + 1)) {
                      puVar30 = (uint *)((int)puVar28 + 1);
                    }
                    if (((int)puVar30 - 1U & (uint)puVar30) == 0) goto LAB_0c421d86;
LAB_0c4224c4:
                    puVar30 = (uint *)FUN_0c9b1a94(puVar30);
LAB_0c42217c:
                    if (puRam20103690 < puVar30) goto LAB_0c421d86;
                    if (puVar30 < puRam20103690) goto LAB_0c422186;
                    goto LAB_0c421e42;
                  }
                  fVar37 = (float)FPRoundInt(fVar38 / fRam2010369c,0x20,1,0);
                  puVar10 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
                  if (uVar23 != 0) {
                    puVar28 = (uint *)((int)puVar28 + 1);
                  }
                  puVar30 = puVar28;
                  if (puVar28 < puVar10) {
                    puVar30 = puVar10;
                  }
                  if (puVar30 != (uint *)0x1) {
                    if (((int)puVar30 - 1U & (uint)puVar30) != 0) goto LAB_0c4224c4;
                    goto LAB_0c42217c;
                  }
                  puVar30 = (uint *)0x2;
LAB_0c422186:
                  puVar28 = puRam20103690;
                  fVar37 = (float)FPRoundInt((float)uRam20103698 / fRam2010369c,0x20,1,0);
                  puVar10 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
                  if (((uint *)0x2 < puRam20103690) &&
                     (((int)puRam20103690 - 1U & (uint)puRam20103690) == 0)) {
                    if ((uint *)0x1 < puVar10) {
                      puVar10 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar10 + -1) & 0xff));
                      if (puVar30 < puVar10) goto LAB_0c42263a;
                      goto LAB_0c422640;
                    }
                    if (puVar10 <= puVar30) goto LAB_0c4221c2;
                    puVar30 = (uint *)0x1;
LAB_0c422648:
                    puVar10 = (uint *)FUN_0c9c1e5c((int)puVar30 * 4);
                    puVar28 = puRam2010368c;
                    bVar36 = puRam2010368c != (uint *)0x0;
                    puRam2010368c = puVar10;
                    if (bVar36) {
                      FUN_0c9c1eac(puVar28,(int)puRam20103690 << 2);
                    }
                    uVar23 = 0;
                    puRam20103690 = puVar30;
                    *puRam2010368c = 0;
                    if (puVar30 == (uint *)0x1) {
                      if (piRam20103694 != (int *)0x0) {
                        puVar28 = (uint *)piRam20103694[1];
LAB_0c422c8a:
                        piVar31 = piRam20103694;
                        puRam2010368c[(uint)puVar28 & uVar23] = 0x20103694;
                        uVar11 = (uint)puVar28 & uVar23;
                        piVar12 = (int *)*piVar31;
                        while (piVar26 = piVar12, piVar26 != (int *)0x0) {
                          uVar25 = piVar26[1] & uVar23;
                          if (uVar25 != uVar11) {
                            if (puRam2010368c[uVar25] == 0) {
                              puRam2010368c[uVar25] = (uint)piVar31;
                            }
                            else {
                              *piVar31 = *piVar26;
                              *piVar26 = *(int *)puRam2010368c[uVar25];
                              *(int **)puRam2010368c[uVar25] = piVar26;
                              piVar26 = piVar31;
                              uVar25 = uVar11;
                            }
                          }
                          uVar11 = uVar25;
                          piVar31 = piVar26;
                          piVar12 = (int *)*piVar26;
                        }
                      }
                    }
                    else {
                      iVar13 = 4;
                      do {
                        *(undefined4 *)((int)puRam2010368c + iVar13) = 0;
                        piVar31 = piRam20103694;
                        iVar13 = iVar13 + 4;
                      } while ((int)puVar30 * 4 != iVar13);
                      if (piRam20103694 != (int *)0x0) {
                        uVar23 = (int)puVar30 - 1;
                        puVar28 = (uint *)piRam20103694[1];
                        if ((uVar23 & (uint)puVar30) == 0) goto LAB_0c422c8a;
                        if (puVar30 <= puVar28) {
                          puVar28 = (uint *)((int)puVar28 -
                                            (int)puVar30 * ((uint)puVar28 / (uint)puVar30));
                        }
                        puRam2010368c[(int)puVar28] = 0x20103694;
                        piVar12 = (int *)*piVar31;
                        while (piVar26 = piVar12, piVar26 != (int *)0x0) {
                          puVar10 = (uint *)piVar26[1];
                          if (puVar30 <= puVar10) {
                            puVar10 = (uint *)((int)puVar10 -
                                              (int)puVar30 * ((uint)puVar10 / (uint)puVar30));
                          }
                          if (puVar10 != puVar28) {
                            if (puRam2010368c[(int)puVar10] == 0) {
                              puRam2010368c[(int)puVar10] = (uint)piVar31;
                            }
                            else {
                              *piVar31 = *piVar26;
                              *piVar26 = *(int *)puRam2010368c[(int)puVar10];
                              *(int **)puRam2010368c[(int)puVar10] = piVar26;
                              piVar26 = piVar31;
                              puVar10 = puVar28;
                            }
                          }
                          puVar28 = puVar10;
                          piVar31 = piVar26;
                          piVar12 = (int *)*piVar26;
                        }
                      }
                    }
                    goto LAB_0c421e42;
                  }
                  puVar10 = (uint *)FUN_0c9b1a94();
                  if (puVar30 < puVar10) {
LAB_0c42263a:
                    puVar30 = puVar10;
                    if (puVar28 <= puVar10) goto LAB_0c421e42;
LAB_0c422640:
                    if (puVar30 < (uint *)0x40000000) goto LAB_0c422648;
                    goto LAB_0c422de6;
                  }
LAB_0c4221c2:
                  puVar28 = puRam2010368c;
                  if (puVar30 != (uint *)0x0) goto LAB_0c422640;
                  if (puRam2010368c == (uint *)0x0) {
                    puVar10 = (uint *)0x0;
                    puRam2010368c = puVar30;
                  }
                  else {
                    puRam2010368c = puVar30;
                    FUN_0c9c1eac(puVar28,(int)puRam20103690 << 2);
                    puVar10 = puRam2010368c;
                  }
                  uVar11 = 0xffffffff;
                  puVar28 = (uint *)piVar18[1];
                  puVar4 = (uint *)0x0;
                  puRam20103690 = puVar30;
LAB_0c4221f2:
                  puVar28 = (uint *)((uint)puVar28 & uVar11);
                  piVar31 = (int *)puVar10[(int)puVar28];
                  uVar23 = 0;
                  if (piVar31 != (int *)0x0) goto LAB_0c421e6e;
LAB_0c422200:
                  *piVar18 = (int)piRam20103694;
                  piRam20103694 = piVar18;
                  puRam2010368c[(int)puVar28] = 0x20103694;
                  if (*piVar18 != 0) {
                    puVar28 = *(uint **)(*piVar18 + 4);
                    if (uVar23 == 0) {
                      puVar28 = (uint *)((uint)puVar28 & uVar11);
                    }
                    else if (puVar4 <= puVar28) {
                      puVar28 = (uint *)((int)puVar28 - (int)puVar4 * ((uint)puVar28 / (uint)puVar4)
                                        );
                    }
                    puRam2010368c[(int)puVar28] = (uint)piVar18;
                  }
                }
                uRam20103698 = uRam20103698 + 1;
joined_r0x0c420af0:
                if (piVar20 == (int *)0x0) goto joined_r0x0c421e8e;
                piVar18 = piVar20;
                ppuVar29 = ppuStack_1c4 + 7;
              } while (ppuStack_1c4 + 7 != &puStack_94);
              bVar17 = *(byte *)(piVar20 + 5);
              piVar18 = (int *)*piVar20;
              while( true ) {
                if ((int)((uint)bVar17 << 0x1f) < 0) {
                  FUN_0c9c1eac(piVar20[7],piVar20[5] & 0xfffffffe);
                  FUN_0c9c1eac(piVar20,0x24);
                }
                else {
                  FUN_0c9c1eac(piVar20,0x24);
                }
                if (piVar18 == (int *)0x0) break;
                bVar17 = *(byte *)(piVar18 + 5);
                piVar20 = piVar18;
                piVar18 = (int *)*piVar18;
              }
joined_r0x0c421e8e:
              if (ppuStack_1c4 == &puStack_b0) {
joined_r0x0c420d1c:
                if ((int)(uStack_c0 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_b8,uStack_c0 & 0xfffffffe);
                }
                if ((int)(uStack_dc << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_d4,uStack_dc & 0xfffffffe);
                }
                if ((int)(uStack_f8 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_f0,uStack_f8 & 0xfffffffe);
                }
                if ((int)(uStack_114 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_10c,uStack_114 & 0xfffffffe);
                }
                puVar7 = puRam2010367c;
                iStack_19c = iRam2cdac828;
                aiStack_198[0] = iRam2cdac82c;
                aiStack_198[1] = uRam2cdac830;
                aiStack_198[2] = uRam2cdac834;
                aiStack_198[3] = uRam2cdac838;
                aiStack_198[4] = uRam2cdac83c;
                aiStack_198[5] = uRam2cdac840;
                aiStack_198[6] = uRam2cdac844;
                aiStack_198[7] = uRam2cdac848;
                aiStack_198[8] = uRam2cdac84c;
                if (puRam2010367c != (undefined4 *)0x0) {
                  puVar6 = (undefined4 *)0x0;
                  do {
                    puRam20103678[(int)puVar6] = 0;
                    piVar18 = piRam20103680;
                    puVar6 = (undefined4 *)((int)puVar6 + 1);
                  } while (puVar7 != puVar6);
                  piRam20103680 = (int *)0x0;
                  uRam20103684 = 0;
                  if (piVar18 != (int *)0x0) {
                    piVar20 = aiStack_198 + 1;
LAB_0c420d94:
                    piVar12 = piVar20;
                    uVar1 = *(ushort *)(piVar12 + -2);
                    iVar13 = piVar12[-1];
                    *(ushort *)(piVar18 + 2) = uVar1;
                    piVar18[3] = iVar13;
                    puVar7 = (undefined4 *)(uint)uVar1;
                    piVar31 = (int *)*piVar18;
                    piVar18[1] = (int)puVar7;
                    if (puRam2010367c == (undefined4 *)0x0) {
                      fVar37 = (float)(uRam20103684 + 1);
                      if ((int)((uint)(fRam20103688 * 0.0 < fVar37) << 0x1f) < 0) {
                        puVar6 = (undefined4 *)0x0;
LAB_0c422390:
                        puVar7 = (undefined4 *)((int)puVar6 + 1);
                      }
                      else {
                        puVar7 = (undefined4 *)0x1;
                      }
                      fVar37 = (float)FPRoundInt(fVar37 / fRam20103688,0x20,1,0);
                      puVar6 = (undefined4 *)((uint)(0.0 < fVar37) * (int)fVar37);
                      if (puVar6 < puVar7) {
                        puVar6 = puVar7;
                      }
                      if (puVar6 == (undefined4 *)0x1) {
                        if ((undefined4 *)0x1 < puRam2010367c) {
                          puVar6 = (undefined4 *)0x2;
                          goto LAB_0c422340;
                        }
                        puVar7 = (undefined4 *)FUN_0c9c1e5c(8);
                        if (puRam20103678 != (undefined4 *)0x0) {
                          puVar6 = (undefined4 *)0x2;
                          puVar15 = puRam20103678;
                          puRam20103678 = puVar7;
                          goto LAB_0c421f02;
                        }
                        puRam20103678 = puVar7;
                        *puVar7 = 0;
                        puVar6 = (undefined4 *)0x2;
                        puRam2010367c = (undefined4 *)0x2;
LAB_0c421f1c:
                        iVar13 = 4;
                        do {
                          *(undefined4 *)((int)puRam20103678 + iVar13) = 0;
                          piVar20 = piRam20103680;
                          iVar13 = iVar13 + 4;
                        } while (iVar13 != (int)puVar6 * 4);
                        if (piRam20103680 != (int *)0x0) {
                          uVar23 = (int)puVar6 - 1;
                          puVar7 = (undefined4 *)piRam20103680[1];
                          if ((uVar23 & (uint)puVar6) != 0) {
                            if (puVar6 <= puVar7) {
                              puVar7 = (undefined4 *)
                                       ((int)puVar7 - (int)puVar6 * ((uint)puVar7 / (uint)puVar6));
                            }
                            puRam20103678[(int)puVar7] = 0x20103680;
                            piVar26 = (int *)*piVar20;
joined_r0x0c421f5a:
                            if (piVar26 != (int *)0x0) {
                              do {
                                piVar16 = piVar26;
                                puVar15 = (undefined4 *)piVar16[1];
                                if (puVar6 <= puVar15) {
                                  puVar15 = (undefined4 *)
                                            ((int)puVar15 -
                                            (int)puVar6 * ((uint)puVar15 / (uint)puVar6));
                                }
                                if (puVar15 != puVar7) {
                                  if (puRam20103678[(int)puVar15] != 0) goto code_r0x0c421f78;
                                  puRam20103678[(int)puVar15] = piVar20;
                                }
                                piVar26 = (int *)*piVar16;
                                piVar20 = piVar16;
                                puVar7 = puVar15;
                                if ((int *)*piVar16 == (int *)0x0) break;
                              } while( true );
                            }
                            goto LAB_0c421fb2;
                          }
LAB_0c42282c:
                          piVar26 = piRam20103680;
                          uVar11 = (uint)puVar7 & uVar23;
                          puRam20103678[uVar11] = 0x20103680;
                          piVar20 = (int *)*piVar26;
joined_r0x0c42283e:
                          if (piVar20 != (int *)0x0) {
                            do {
                              piVar16 = piVar20;
                              uVar25 = piVar16[1] & uVar23;
                              if (uVar25 != uVar11) {
                                if (puRam20103678[uVar25] != 0) goto code_r0x0c422852;
                                puRam20103678[uVar25] = piVar26;
                              }
                              piVar20 = (int *)*piVar16;
                              piVar26 = piVar16;
                              uVar11 = uVar25;
                              if ((int *)*piVar16 == (int *)0x0) break;
                            } while( true );
                          }
                        }
                      }
                      else {
LAB_0c421ed8:
                        if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
                          puVar6 = (undefined4 *)FUN_0c9b1a94(puVar6);
                        }
                        if (puRam2010367c < puVar6) {
                          if (puVar6 < (undefined4 *)0x40000000) {
                            puVar7 = (undefined4 *)FUN_0c9c1e5c((int)puVar6 << 2);
                            bVar36 = puRam20103678 != (undefined4 *)0x0;
                            puVar15 = puRam20103678;
                            puRam20103678 = puVar7;
                            if (bVar36) {
LAB_0c421f02:
                              FUN_0c9c1eac(puVar15,(int)puRam2010367c << 2);
                            }
                            uVar23 = 0;
                            puRam2010367c = puVar6;
                            *puRam20103678 = 0;
                            if (puVar6 != (undefined4 *)0x1) goto LAB_0c421f1c;
                            if (piRam20103680 != (int *)0x0) {
                              puVar7 = (undefined4 *)piRam20103680[1];
                              goto LAB_0c42282c;
                            }
                            goto LAB_0c421fb2;
                          }
                          goto LAB_0c422de6;
                        }
LAB_0c422340:
                        if (puVar6 < puRam2010367c) goto LAB_0c422072;
                      }
LAB_0c421fb2:
                      uVar11 = (int)puRam2010367c - 1;
                      puVar7 = (undefined4 *)piVar18[1];
                      uVar23 = (uint)puRam2010367c & uVar11;
                      goto LAB_0c421fc0;
                    }
                    uVar11 = (int)puRam2010367c - 1;
                    uVar23 = (uint)puRam2010367c & uVar11;
                    if (uVar23 == 0) {
                      puVar6 = (undefined4 *)((uint)puVar7 & uVar11);
                      piVar20 = (int *)puRam20103678[(int)puVar6];
                      if (piVar20 == (int *)0x0) goto LAB_0c4223f6;
LAB_0c420dd8:
                      piVar20 = (int *)*piVar20;
                      if (piVar20 == (int *)0x0) goto LAB_0c4223f6;
                      if (uVar23 == 0) {
                        do {
                          while (puVar7 != (undefined4 *)piVar20[1]) {
                            if ((puVar6 != (undefined4 *)(uVar11 & (uint)piVar20[1])) ||
                               (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                            goto LAB_0c422014;
                          }
                          if ((short)piVar20[2] == (short)piVar18[2]) goto joined_r0x0c420e1c;
                          piVar20 = (int *)*piVar20;
                        } while (piVar20 != (int *)0x0);
                      }
                      else {
                        do {
                          puVar15 = (undefined4 *)piVar20[1];
                          if (puVar7 == puVar15) {
                            if ((short)piVar18[2] == (short)piVar20[2]) goto joined_r0x0c420e1c;
                          }
                          else {
                            if (puRam2010367c <= puVar15) {
                              puVar15 = (undefined4 *)
                                        ((int)puVar15 -
                                        (int)puRam2010367c * ((uint)puVar15 / (uint)puRam2010367c));
                            }
                            if (puVar6 != puVar15) break;
                          }
                          piVar20 = (int *)*piVar20;
                        } while (piVar20 != (int *)0x0);
                      }
LAB_0c422014:
                      fVar37 = (float)(uRam20103684 + 1);
                      fVar38 = (float)puRam2010367c * fRam20103688;
                      if (fVar37 != fVar38 && fVar37 < fVar38 == (NAN(fVar37) || NAN(fVar38)))
                      goto LAB_0c42203a;
LAB_0c421fc0:
                      puVar15 = puRam20103678;
                      puVar8 = puRam2010367c;
                      if (uVar23 == 0) goto LAB_0c4220d6;
                      if (puRam2010367c <= puVar7) {
                        puVar7 = (undefined4 *)
                                 ((int)puVar7 -
                                 (int)puRam2010367c * ((uint)puVar7 / (uint)puRam2010367c));
                      }
                      piVar20 = (int *)puRam20103678[(int)puVar7];
                      if (piVar20 != (int *)0x0) goto LAB_0c421fdc;
LAB_0c4220e6:
                      *piVar18 = (int)piRam20103680;
                      piRam20103680 = piVar18;
                      puRam20103678[(int)puVar7] = 0x20103680;
                      if (*piVar18 != 0) {
                        puVar7 = *(undefined4 **)(*piVar18 + 4);
                        if (uVar23 == 0) {
                          puVar7 = (undefined4 *)((uint)puVar7 & uVar11);
                        }
                        else if (puVar8 <= puVar7) {
                          puVar7 = (undefined4 *)
                                   ((int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8));
                        }
                        puRam20103678[(int)puVar7] = piVar18;
                      }
                    }
                    else {
                      puVar6 = puVar7;
                      if (puRam2010367c <= puVar7) {
                        puVar6 = (undefined4 *)
                                 ((int)puVar7 -
                                 (int)puRam2010367c * ((uint)puVar7 / (uint)puRam2010367c));
                      }
                      piVar20 = (int *)puRam20103678[(int)puVar6];
                      if (piVar20 != (int *)0x0) goto LAB_0c420dd8;
LAB_0c4223f6:
                      fVar37 = (float)(uRam20103684 + 1);
                      if (-1 < (int)((uint)((float)puRam2010367c * fRam20103688 < fVar37) << 0x1f))
                      goto LAB_0c421fc0;
LAB_0c42203a:
                      puVar6 = (undefined4 *)((int)puRam2010367c * 2);
                      if (puRam2010367c < (undefined4 *)0x3) goto LAB_0c422390;
                      fVar37 = (float)FPRoundInt(fVar37 / fRam20103688,0x20,1,0);
                      puVar7 = (undefined4 *)((uint)(0.0 < fVar37) * (int)fVar37);
                      if ((uVar11 & (uint)puRam2010367c) != 0) {
                        puVar6 = (undefined4 *)((int)puVar6 + 1);
                      }
                      if (puVar6 < puVar7) {
                        puVar6 = puVar7;
                      }
                      if (puVar6 != (undefined4 *)0x1) goto LAB_0c421ed8;
                      puVar6 = (undefined4 *)0x2;
LAB_0c422072:
                      puVar7 = puRam2010367c;
                      fVar37 = (float)FPRoundInt((float)uRam20103684 / fRam20103688,0x20,1,0);
                      puVar15 = (undefined4 *)((uint)(0.0 < fVar37) * (int)fVar37);
                      if (((undefined4 *)0x2 < puRam2010367c) &&
                         (((int)puRam2010367c - 1U & (uint)puRam2010367c) == 0)) {
                        if ((undefined4 *)0x1 < puVar15) {
                          puVar15 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar15 + -1) & 0xff))
                          ;
                          if (puVar6 < puVar15) goto LAB_0c42256a;
                          goto LAB_0c422570;
                        }
                        if (puVar15 <= puVar6) goto LAB_0c4220a8;
                        puVar6 = (undefined4 *)0x1;
LAB_0c422578:
                        puVar15 = (undefined4 *)FUN_0c9c1e5c((int)puVar6 * 4);
                        puVar7 = puRam20103678;
                        bVar36 = puRam20103678 != (undefined4 *)0x0;
                        puRam20103678 = puVar15;
                        if (bVar36) {
                          FUN_0c9c1eac(puVar7,(int)puRam2010367c << 2);
                        }
                        uVar23 = 0;
                        puRam2010367c = puVar6;
                        *puRam20103678 = 0;
                        if (puVar6 == (undefined4 *)0x1) {
                          if (piRam20103680 != (int *)0x0) {
                            puVar7 = (undefined4 *)piRam20103680[1];
LAB_0c422cf2:
                            piVar20 = piRam20103680;
                            puRam20103678[(uint)puVar7 & uVar23] = 0x20103680;
                            uVar11 = (uint)puVar7 & uVar23;
                            piVar26 = (int *)*piVar20;
                            while (piVar16 = piVar26, piVar16 != (int *)0x0) {
                              uVar25 = piVar16[1] & uVar23;
                              if (uVar25 != uVar11) {
                                if (puRam20103678[uVar25] == 0) {
                                  puRam20103678[uVar25] = piVar20;
                                }
                                else {
                                  *piVar20 = *piVar16;
                                  *piVar16 = *(int *)puRam20103678[uVar25];
                                  *(int **)puRam20103678[uVar25] = piVar16;
                                  piVar16 = piVar20;
                                  uVar25 = uVar11;
                                }
                              }
                              uVar11 = uVar25;
                              piVar20 = piVar16;
                              piVar26 = (int *)*piVar16;
                            }
                          }
                        }
                        else {
                          iVar13 = 4;
                          do {
                            *(undefined4 *)((int)puRam20103678 + iVar13) = 0;
                            piVar20 = piRam20103680;
                            iVar13 = iVar13 + 4;
                          } while ((int)puVar6 * 4 - iVar13 != 0);
                          if (piRam20103680 != (int *)0x0) {
                            uVar23 = (int)puVar6 - 1;
                            puVar7 = (undefined4 *)piRam20103680[1];
                            if ((uVar23 & (uint)puVar6) == 0) goto LAB_0c422cf2;
                            if (puVar6 <= puVar7) {
                              puVar7 = (undefined4 *)
                                       ((int)puVar7 - (int)puVar6 * ((uint)puVar7 / (uint)puVar6));
                            }
                            puRam20103678[(int)puVar7] = 0x20103680;
                            piVar26 = (int *)*piVar20;
                            while (piVar16 = piVar26, piVar16 != (int *)0x0) {
                              puVar15 = (undefined4 *)piVar16[1];
                              if (puVar6 <= puVar15) {
                                puVar15 = (undefined4 *)
                                          ((int)puVar15 -
                                          (int)puVar6 * ((uint)puVar15 / (uint)puVar6));
                              }
                              if (puVar15 != puVar7) {
                                if (puRam20103678[(int)puVar15] == 0) {
                                  puRam20103678[(int)puVar15] = piVar20;
                                }
                                else {
                                  *piVar20 = *piVar16;
                                  *piVar16 = *(int *)puRam20103678[(int)puVar15];
                                  *(int **)puRam20103678[(int)puVar15] = piVar16;
                                  piVar16 = piVar20;
                                  puVar15 = puVar7;
                                }
                              }
                              puVar7 = puVar15;
                              piVar20 = piVar16;
                              piVar26 = (int *)*piVar16;
                            }
                          }
                        }
                        goto LAB_0c421fb2;
                      }
                      puVar15 = (undefined4 *)FUN_0c9b1a94();
                      if (puVar6 < puVar15) {
LAB_0c42256a:
                        puVar6 = puVar15;
                        if (puVar7 <= puVar15) goto LAB_0c421fb2;
LAB_0c422570:
                        if (puVar6 < (undefined4 *)0x40000000) goto LAB_0c422578;
                        goto LAB_0c422de6;
                      }
LAB_0c4220a8:
                      puVar7 = puRam20103678;
                      if (puVar6 != (undefined4 *)0x0) goto LAB_0c422570;
                      if (puRam20103678 == (undefined4 *)0x0) {
                        puVar15 = (undefined4 *)0x0;
                        puRam20103678 = puVar6;
                      }
                      else {
                        puRam20103678 = puVar6;
                        FUN_0c9c1eac(puVar7,(int)puRam2010367c << 2);
                        puVar15 = puRam20103678;
                      }
                      uVar11 = 0xffffffff;
                      puVar7 = (undefined4 *)piVar18[1];
                      puVar8 = (undefined4 *)0x0;
                      puRam2010367c = puVar6;
LAB_0c4220d6:
                      puVar7 = (undefined4 *)((uint)puVar7 & uVar11);
                      piVar20 = (int *)puVar15[(int)puVar7];
                      uVar23 = 0;
                      if (piVar20 == (int *)0x0) goto LAB_0c4220e6;
LAB_0c421fdc:
                      *piVar18 = *piVar20;
                      *piVar20 = (int)piVar18;
                    }
                    uRam20103684 = uRam20103684 + 1;
joined_r0x0c420e1c:
                    if (piVar31 == (int *)0x0) goto joined_r0x0c421ffc;
                    piVar18 = piVar31;
                    piVar20 = piVar12 + 2;
                    if (aiStack_198 + 0xb == piVar12 + 2) goto LAB_0c420e32;
                    goto LAB_0c420d94;
                  }
                }
                piVar12 = &iStack_19c;
LAB_0c420f50:
                piVar18 = piVar12 + 2;
LAB_0c420f5a:
                do {
                  puVar7 = puRam2010367c;
                  puVar6 = (undefined4 *)(uint)*(ushort *)(piVar18 + -2);
                  if (puRam2010367c == (undefined4 *)0x0) {
                    iVar13 = 0;
                  }
                  else {
                    uVar23 = (int)puRam2010367c - 1;
                    if (((uint)puRam2010367c & uVar23) == 0) {
                      puVar15 = (undefined4 *)((uint)puVar6 & uVar23);
                    }
                    else {
                      puVar15 = puVar6;
                      if (puRam2010367c <= puVar6) {
                        puVar15 = (undefined4 *)
                                  ((int)puVar6 -
                                  (int)puRam2010367c * ((uint)puVar6 / (uint)puRam2010367c));
                      }
                    }
                    iVar13 = (int)puVar15 << 2;
                    if (((int *)puRam20103678[(int)puVar15] != (int *)0x0) &&
                       (piVar20 = *(int **)puRam20103678[(int)puVar15], piVar20 != (int *)0x0)) {
                      if (((uint)puRam2010367c & uVar23) == 0) {
                        do {
                          while (puVar6 != (undefined4 *)piVar20[1]) {
                            if ((puVar15 != (undefined4 *)(uVar23 & (uint)piVar20[1])) ||
                               (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                            goto LAB_0c42105a;
                          }
                          if ((undefined4 *)(uint)*(ushort *)(piVar20 + 2) == puVar6)
                          goto LAB_0c420fb4;
                          piVar20 = (int *)*piVar20;
                        } while (piVar20 != (int *)0x0);
                      }
                      else {
                        do {
                          puVar8 = (undefined4 *)piVar20[1];
                          if (puVar6 == puVar8) {
                            if ((undefined4 *)(uint)*(ushort *)(piVar20 + 2) == puVar6)
                            goto LAB_0c420fb4;
                          }
                          else {
                            if (puRam2010367c <= puVar8) {
                              puVar8 = (undefined4 *)
                                       ((int)puVar8 -
                                       (int)puRam2010367c * ((uint)puVar8 / (uint)puRam2010367c));
                            }
                            if (puVar15 != puVar8) break;
                          }
                          piVar20 = (int *)*piVar20;
                        } while (piVar20 != (int *)0x0);
                      }
                    }
                  }
LAB_0c42105a:
                  piVar20 = (int *)FUN_0c9c1e5c(0x10);
                  if (piVar20 + 2 != (int *)0x0) {
                    iVar9 = piVar18[-1];
                    piVar20[2] = piVar18[-2];
                    piVar20[3] = iVar9;
                  }
                  fVar37 = fRam20103688;
                  fVar39 = (float)(uRam20103684 + 1);
                  fVar38 = (float)puVar7 * fRam20103688;
                  piVar20[1] = (int)puVar6;
                  *piVar20 = 0;
                  if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
                    puVar15 = puRam20103678;
                    if (puVar7 == (undefined4 *)0x0) {
                      puVar15 = (undefined4 *)0x1;
                      goto LAB_0c42123e;
                    }
LAB_0c4210ac:
                    piVar31 = *(int **)((int)puVar15 + iVar13);
                    if (piVar31 == (int *)0x0) goto LAB_0c421342;
LAB_0c4210b4:
                    *piVar20 = *piVar31;
                    *piVar31 = (int)piVar20;
                  }
                  else {
                    puVar15 = (undefined4 *)((int)puVar7 * 2);
                    if (puVar7 < (undefined4 *)0x3) {
                      puVar15 = (undefined4 *)((int)puVar15 + 1);
                    }
                    else if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
                      puVar15 = (undefined4 *)((int)puVar15 + 1);
                    }
LAB_0c42123e:
                    fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
                    puVar8 = (undefined4 *)((uint)(0.0 < fVar37) * (int)fVar37);
                    if (puVar8 < puVar15) {
                      puVar8 = puVar15;
                    }
                    if (puVar8 == (undefined4 *)0x1) {
                      if ((undefined4 *)0x1 < puRam2010367c) {
                        puVar8 = (undefined4 *)0x2;
                        goto LAB_0c42160c;
                      }
                      puVar7 = (undefined4 *)FUN_0c9c1e5c(8);
                      if (puRam20103678 != (undefined4 *)0x0) {
                        puVar8 = (undefined4 *)0x2;
                        puVar15 = puRam20103678;
                        puRam20103678 = puVar7;
                        goto LAB_0c421282;
                      }
                      puVar8 = (undefined4 *)0x2;
                      puRam20103678 = puVar7;
                      *puVar7 = 0;
                      puRam2010367c = (undefined4 *)0x2;
LAB_0c421298:
                      iVar13 = 4;
                      do {
                        *(undefined4 *)((int)puRam20103678 + iVar13) = 0;
                        piVar31 = piRam20103680;
                        iVar13 = iVar13 + 4;
                      } while ((int)puVar8 * 4 - iVar13 != 0);
                      if (piRam20103680 != (int *)0x0) {
                        uVar23 = (int)puVar8 - 1;
                        puVar7 = (undefined4 *)piRam20103680[1];
                        if ((uVar23 & (uint)puVar8) != 0) {
                          if (puVar8 <= puVar7) {
                            puVar7 = (undefined4 *)
                                     ((int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8));
                          }
                          puRam20103678[(int)puVar7] = 0x20103680;
                          piVar12 = (int *)*piVar31;
joined_r0x0c4212ce:
                          if (piVar12 != (int *)0x0) {
                            do {
                              piVar26 = piVar12;
                              puVar15 = (undefined4 *)piVar26[1];
                              if (puVar8 <= puVar15) {
                                puVar15 = (undefined4 *)
                                          ((int)puVar15 -
                                          (int)puVar8 * ((uint)puVar15 / (uint)puVar8));
                              }
                              if (puVar15 != puVar7) {
                                if (puRam20103678[(int)puVar15] != 0) goto code_r0x0c4212e4;
                                puRam20103678[(int)puVar15] = piVar31;
                              }
                              puVar7 = puVar15;
                              piVar12 = (int *)*piVar26;
                              piVar31 = piVar26;
                              if ((int *)*piVar26 == (int *)0x0) break;
                            } while( true );
                          }
                          goto LAB_0c421320;
                        }
LAB_0c42194e:
                        piVar31 = piRam20103680;
                        puRam20103678[(uint)puVar7 & uVar23] = 0x20103680;
                        uVar11 = (uint)puVar7 & uVar23;
                        piVar12 = (int *)*piVar31;
                        while (piVar26 = piVar12, piVar26 != (int *)0x0) {
                          uVar25 = piVar26[1] & uVar23;
                          if (uVar25 != uVar11) {
                            if (puRam20103678[uVar25] == 0) {
                              puRam20103678[uVar25] = piVar31;
                            }
                            else {
                              *piVar31 = *piVar26;
                              *piVar26 = *(int *)puRam20103678[uVar25];
                              *(int **)puRam20103678[uVar25] = piVar26;
                              piVar26 = piVar31;
                              uVar25 = uVar11;
                            }
                          }
                          uVar11 = uVar25;
                          piVar31 = piVar26;
                          piVar12 = (int *)*piVar26;
                        }
                      }
                    }
                    else {
                      if (((int)puVar8 - 1U & (uint)puVar8) != 0) {
                        puVar8 = (undefined4 *)FUN_0c9b1a94(puVar8);
                      }
                      if (puRam2010367c < puVar8) {
                        if ((undefined4 *)0x3fffffff < puVar8) goto LAB_0c422de6;
                        puVar7 = (undefined4 *)FUN_0c9c1e5c((int)puVar8 << 2);
                        bVar36 = puRam20103678 != (undefined4 *)0x0;
                        puVar15 = puRam20103678;
                        puRam20103678 = puVar7;
                        if (bVar36) {
LAB_0c421282:
                          FUN_0c9c1eac(puVar15,(int)puRam2010367c << 2);
                        }
                        puRam2010367c = puVar8;
                        *puRam20103678 = 0;
                        if (puVar8 != (undefined4 *)0x1) goto LAB_0c421298;
                        if (piRam20103680 != (int *)0x0) {
                          uVar23 = 0;
                          puVar7 = (undefined4 *)piRam20103680[1];
                          goto LAB_0c42194e;
                        }
                      }
                      else {
LAB_0c42160c:
                        puVar7 = puRam2010367c;
                        if (puVar8 < puRam2010367c) {
                          fVar37 = (float)FPRoundInt((float)uRam20103684 / fRam20103688,0x20,1,0);
                          puVar15 = (undefined4 *)((uint)(0.0 < fVar37) * (int)fVar37);
                          if ((puRam2010367c < (undefined4 *)0x3) ||
                             (((int)puRam2010367c - 1U & (uint)puRam2010367c) != 0)) {
                            puVar15 = (undefined4 *)FUN_0c9b1a94();
                            if (puVar8 < puVar15) {
LAB_0c42164a:
                              puVar8 = puVar15;
                              if (puVar7 <= puVar15) goto LAB_0c421320;
                            }
                            else {
LAB_0c421b62:
                              puVar7 = puRam20103678;
                              if (puVar8 == (undefined4 *)0x0) {
                                if (puRam20103678 == (undefined4 *)0x0) {
                                  puVar15 = (undefined4 *)0x0;
                                  puRam20103678 = puVar8;
                                }
                                else {
                                  puRam20103678 = puVar8;
                                  FUN_0c9c1eac(puVar7,(int)puRam2010367c << 2);
                                  puVar15 = puRam20103678;
                                }
                                puVar7 = (undefined4 *)0x0;
                                iVar13 = (int)puVar6 << 2;
                                puRam2010367c = puVar8;
                                goto LAB_0c4210ac;
                              }
                            }
LAB_0c421650:
                            if ((undefined4 *)0x3fffffff < puVar8) goto LAB_0c422de6;
                          }
                          else {
                            if ((undefined4 *)0x1 < puVar15) {
                              puVar15 = (undefined4 *)
                                        (1 << (0x20U - LZCOUNT((int)puVar15 + -1) & 0xff));
                              if (puVar8 < puVar15) goto LAB_0c42164a;
                              goto LAB_0c421650;
                            }
                            if (puVar15 <= puVar8) goto LAB_0c421b62;
                            puVar8 = (undefined4 *)0x1;
                          }
                          puVar15 = (undefined4 *)FUN_0c9c1e5c((int)puVar8 * 4);
                          puVar7 = puRam20103678;
                          bVar36 = puRam20103678 != (undefined4 *)0x0;
                          puRam20103678 = puVar15;
                          if (bVar36) {
                            FUN_0c9c1eac(puVar7,(int)puRam2010367c << 2);
                          }
                          puRam2010367c = puVar8;
                          *puRam20103678 = 0;
                          if (puVar8 == (undefined4 *)0x1) {
                            if (piRam20103680 != (int *)0x0) {
                              uVar23 = 0;
                              puVar7 = (undefined4 *)piRam20103680[1];
LAB_0c422c00:
                              piVar12 = piRam20103680;
                              uVar11 = (uint)puVar7 & uVar23;
                              puRam20103678[uVar11] = 0x20103680;
                              piVar31 = (int *)*piVar12;
joined_r0x0c422c10:
                              if (piVar31 != (int *)0x0) {
                                do {
                                  uVar25 = uVar23 & piVar31[1];
                                  if (uVar25 != uVar11) {
                                    if (puRam20103678[uVar25] != 0) goto code_r0x0c422c1e;
                                    puRam20103678[uVar25] = piVar12;
                                  }
                                  piVar26 = (int *)*piVar31;
                                  piVar12 = piVar31;
                                  uVar11 = uVar25;
                                  piVar31 = piVar26;
                                  if (piVar26 == (int *)0x0) break;
                                } while( true );
                              }
                            }
                          }
                          else {
                            iVar13 = 4;
                            do {
                              *(undefined4 *)((int)puRam20103678 + iVar13) = 0;
                              piVar31 = piRam20103680;
                              iVar13 = iVar13 + 4;
                            } while ((int)puVar8 * 4 - iVar13 != 0);
                            if (piRam20103680 != (int *)0x0) {
                              uVar23 = (int)puVar8 - 1;
                              puVar7 = (undefined4 *)piRam20103680[1];
                              if ((uVar23 & (uint)puVar8) == 0) goto LAB_0c422c00;
                              if (puVar8 <= puVar7) {
                                puVar7 = (undefined4 *)
                                         ((int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8))
                                ;
                              }
                              puRam20103678[(int)puVar7] = 0x20103680;
                              piVar12 = (int *)*piVar31;
                              while (piVar26 = piVar12, piVar26 != (int *)0x0) {
                                puVar15 = (undefined4 *)piVar26[1];
                                if (puVar8 <= puVar15) {
                                  puVar15 = (undefined4 *)
                                            ((int)puVar15 -
                                            (int)puVar8 * ((uint)puVar15 / (uint)puVar8));
                                }
                                if (puVar15 != puVar7) {
                                  if (puRam20103678[(int)puVar15] == 0) {
                                    puRam20103678[(int)puVar15] = piVar31;
                                  }
                                  else {
                                    *piVar31 = *piVar26;
                                    *piVar26 = *(int *)puRam20103678[(int)puVar15];
                                    *(int **)puRam20103678[(int)puVar15] = piVar26;
                                    piVar26 = piVar31;
                                    puVar15 = puVar7;
                                  }
                                }
                                puVar7 = puVar15;
                                piVar31 = piVar26;
                                piVar12 = (int *)*piVar26;
                              }
                            }
                          }
                        }
                      }
                    }
LAB_0c421320:
                    puVar7 = puRam2010367c;
                    puVar15 = puRam20103678;
                    if (((int)puRam2010367c - 1U & (uint)puRam2010367c) == 0) {
                      puVar6 = (undefined4 *)((uint)puVar6 & (int)puRam2010367c - 1U);
LAB_0c4214cc:
                      iVar13 = (int)puVar6 << 2;
                      goto LAB_0c4210ac;
                    }
                    if (puVar6 < puRam2010367c) goto LAB_0c4214cc;
                    iVar9 = (int)puVar6 - (int)puRam2010367c * ((uint)puVar6 / (uint)puRam2010367c);
                    iVar13 = iVar9 * 4;
                    piVar31 = (int *)puRam20103678[iVar9];
                    if (piVar31 != (int *)0x0) goto LAB_0c4210b4;
LAB_0c421342:
                    piVar31 = piVar20;
                    *piVar20 = (int)piRam20103680;
                    piRam20103680 = piVar31;
                    *(undefined4 *)((int)puVar15 + iVar13) = 0x20103680;
                    if (*piVar20 != 0) {
                      puVar6 = *(undefined4 **)(*piVar20 + 4);
                      if (((uint)puVar7 & (int)puVar7 - 1U) == 0) {
                        puVar6 = (undefined4 *)((uint)puVar6 & (int)puVar7 - 1U);
                      }
                      else if (puVar7 <= puVar6) {
                        puVar6 = (undefined4 *)
                                 ((int)puVar6 - (int)puVar7 * ((uint)puVar6 / (uint)puVar7));
                      }
                      puRam20103678[(int)puVar6] = piVar20;
                    }
                  }
                  uRam20103684 = uRam20103684 + 1;
                  bVar36 = piVar18 != aiStack_198 + 9;
                  piVar18 = piVar18 + 2;
                  uVar23 = uRam20103670;
                  uVar34 = uRam20103674;
                } while (bVar36);
                goto joined_r0x0c420e50;
              }
            }
          }
          ppuVar29 = ppuStack_1c4 + 7;
LAB_0c420c80:
          do {
            puVar28 = puRam20103690;
            puVar30 = ppuVar29[-7];
            if (puRam20103690 == (uint *)0x0) {
              iVar13 = 0;
            }
            else {
              uVar23 = (int)puRam20103690 - 1;
              if (((uint)puRam20103690 & uVar23) == 0) {
                puVar10 = (uint *)((uint)puVar30 & uVar23);
              }
              else {
                puVar10 = puVar30;
                if (puRam20103690 <= puVar30) {
                  puVar10 = (uint *)((int)puVar30 -
                                    (int)puRam20103690 * ((uint)puVar30 / (uint)puRam20103690));
                }
              }
              iVar13 = (int)puVar10 << 2;
              if (((int *)puRam2010368c[(int)puVar10] != (int *)0x0) &&
                 (piVar18 = *(int **)puRam2010368c[(int)puVar10], piVar18 != (int *)0x0)) {
                if (((uint)puRam20103690 & uVar23) == 0) {
                  do {
                    while (puVar30 != (uint *)piVar18[1]) {
                      if ((puVar10 != (uint *)((uint)piVar18[1] & uVar23)) ||
                         (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c420ea8;
                    }
                    if (puVar30 == (uint *)piVar18[2]) goto LAB_0c420d08;
                    piVar18 = (int *)*piVar18;
                  } while (piVar18 != (int *)0x0);
                }
                else {
                  do {
                    puVar4 = (uint *)piVar18[1];
                    if (puVar30 == puVar4) {
                      if (puVar30 == (uint *)piVar18[2]) goto LAB_0c420d08;
                    }
                    else {
                      if (puRam20103690 <= puVar4) {
                        puVar4 = (uint *)((int)puVar4 -
                                         (int)puRam20103690 * ((uint)puVar4 / (uint)puRam20103690));
                      }
                      if (puVar10 != puVar4) break;
                    }
                    piVar18 = (int *)*piVar18;
                  } while (piVar18 != (int *)0x0);
                }
              }
            }
LAB_0c420ea8:
            piVar18 = (int *)FUN_0c9c1e5c(0x24);
            if (piVar18 != (int *)0xfffffff8) {
              puVar10 = ppuVar29[-6];
              piVar18[2] = (int)ppuVar29[-7];
              puVar4 = ppuVar29[-5];
              piVar18[3] = (int)puVar10;
              piVar18[4] = (int)puVar4;
              if ((int)((uint)*(byte *)(ppuVar29 + -4) << 0x1f) < 0) {
                puVar4 = ppuVar29[-3];
                puVar10 = ppuVar29[-2];
                if (puVar4 < (uint *)0xb) {
                  *(char *)(piVar18 + 5) = (char)((int)puVar4 << 1);
                  iVar9 = (int)piVar18 + 0x15;
                }
                else {
                  if ((uint *)0xffffffef < puVar4) goto LAB_0c422de6;
                  iVar9 = FUN_0c9c1e5c((uint)(puVar4 + 4) & 0xfffffff0);
                  piVar18[6] = (int)puVar4;
                  piVar18[7] = iVar9;
                  piVar18[5] = (uint)(puVar4 + 4) & 0xfffffff0 | 1;
                }
                func_0x0c595c58(iVar9,puVar10,(int)puVar4 + 1);
              }
              else {
                puVar10 = ppuVar29[-3];
                puVar4 = ppuVar29[-2];
                piVar18[5] = (int)ppuVar29[-4];
                piVar18[6] = (int)puVar10;
                piVar18[7] = (int)puVar4;
              }
              *(undefined1 *)(piVar18 + 8) = *(undefined1 *)(ppuVar29 + -1);
            }
            fVar37 = fRam2010369c;
            fVar39 = (float)(uRam20103698 + 1);
            fVar38 = (float)puVar28 * fRam2010369c;
            piVar18[1] = (int)puVar30;
            *piVar18 = 0;
            if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
              puVar10 = puRam2010368c;
              if (puVar28 == (uint *)0x0) {
                puVar10 = (uint *)0x1;
                goto LAB_0c4210fa;
              }
LAB_0c420f20:
              piVar20 = *(int **)((int)puVar10 + iVar13);
              if (piVar20 == (int *)0x0) goto LAB_0c421204;
LAB_0c420f2a:
              *piVar18 = *piVar20;
              *piVar20 = (int)piVar18;
            }
            else {
              puVar10 = (uint *)((int)puVar28 * 2);
              if (puVar28 < (uint *)0x3) {
                puVar10 = (uint *)((int)puVar10 + 1);
              }
              else if (((int)puVar28 - 1U & (uint)puVar28) != 0) {
                puVar10 = (uint *)((int)puVar10 + 1);
              }
LAB_0c4210fa:
              fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
              puVar4 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
              if (puVar4 < puVar10) {
                puVar4 = puVar10;
              }
              if (puVar4 == (uint *)0x1) {
                if ((uint *)0x1 < puRam20103690) {
                  puVar4 = (uint *)0x2;
                  goto LAB_0c421720;
                }
                puVar28 = (uint *)FUN_0c9c1e5c(8);
                if (puRam2010368c != (uint *)0x0) {
                  puVar4 = (uint *)0x2;
                  puVar10 = puRam2010368c;
                  puRam2010368c = puVar28;
                  goto LAB_0c421142;
                }
                puRam2010368c = puVar28;
                *puVar28 = 0;
                puVar4 = (uint *)0x2;
                puRam20103690 = (uint *)0x2;
LAB_0c42115c:
                iVar13 = 4;
                do {
                  *(undefined4 *)((int)puRam2010368c + iVar13) = 0;
                  piVar20 = piRam20103694;
                  iVar13 = iVar13 + 4;
                } while ((int)puVar4 * 4 != iVar13);
                if (piRam20103694 != (int *)0x0) {
                  uVar23 = (int)puVar4 - 1;
                  puVar28 = (uint *)piRam20103694[1];
                  if ((uVar23 & (uint)puVar4) != 0) {
                    if (puVar4 <= puVar28) {
                      puVar28 = (uint *)((int)puVar28 - (int)puVar4 * ((uint)puVar28 / (uint)puVar4)
                                        );
                    }
                    puRam2010368c[(int)puVar28] = 0x20103694;
                    piVar31 = (int *)*piVar20;
joined_r0x0c421194:
                    if (piVar31 != (int *)0x0) {
                      do {
                        piVar12 = piVar31;
                        puVar10 = (uint *)piVar12[1];
                        if (puVar4 <= puVar10) {
                          puVar10 = (uint *)((int)puVar10 -
                                            (int)puVar4 * ((uint)puVar10 / (uint)puVar4));
                        }
                        if (puVar10 != puVar28) {
                          if (puRam2010368c[(int)puVar10] != 0) goto code_r0x0c4211a4;
                          puRam2010368c[(int)puVar10] = (uint)piVar20;
                        }
                        piVar31 = (int *)*piVar12;
                        piVar20 = piVar12;
                        puVar28 = puVar10;
                        if ((int *)*piVar12 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c4211de;
                  }
LAB_0c421a24:
                  piVar20 = piRam20103694;
                  puRam2010368c[(uint)puVar28 & uVar23] = 0x20103694;
                  uVar11 = (uint)puVar28 & uVar23;
                  piVar31 = (int *)*piVar20;
                  while (piVar12 = piVar31, piVar12 != (int *)0x0) {
                    uVar25 = piVar12[1] & uVar23;
                    if (uVar25 != uVar11) {
                      if (puRam2010368c[uVar25] == 0) {
                        puRam2010368c[uVar25] = (uint)piVar20;
                      }
                      else {
                        *piVar20 = *piVar12;
                        *piVar12 = *(int *)puRam2010368c[uVar25];
                        *(int **)puRam2010368c[uVar25] = piVar12;
                        piVar12 = piVar20;
                        uVar25 = uVar11;
                      }
                    }
                    uVar11 = uVar25;
                    piVar20 = piVar12;
                    piVar31 = (int *)*piVar12;
                  }
                }
              }
              else {
                if (((int)puVar4 - 1U & (uint)puVar4) != 0) {
                  puVar4 = (uint *)FUN_0c9b1a94(puVar4);
                }
                if (puRam20103690 < puVar4) {
                  if ((uint *)0x3fffffff < puVar4) goto LAB_0c422de6;
                  puVar28 = (uint *)FUN_0c9c1e5c((int)puVar4 << 2);
                  bVar36 = puRam2010368c != (uint *)0x0;
                  puVar10 = puRam2010368c;
                  puRam2010368c = puVar28;
                  if (bVar36) {
LAB_0c421142:
                    FUN_0c9c1eac(puVar10,(int)puRam20103690 << 2);
                  }
                  puRam20103690 = puVar4;
                  *puRam2010368c = 0;
                  if (puVar4 != (uint *)0x1) goto LAB_0c42115c;
                  if (piRam20103694 != (int *)0x0) {
                    uVar23 = 0;
                    puVar28 = (uint *)piRam20103694[1];
                    goto LAB_0c421a24;
                  }
                }
                else {
LAB_0c421720:
                  puVar28 = puRam20103690;
                  if (puVar4 < puRam20103690) {
                    fVar37 = (float)FPRoundInt((float)uRam20103698 / fRam2010369c,0x20,1,0);
                    puVar10 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
                    if ((puRam20103690 < (uint *)0x3) ||
                       (((int)puRam20103690 - 1U & (uint)puRam20103690) != 0)) {
                      puVar10 = (uint *)FUN_0c9b1a94();
                      if (puVar4 < puVar10) {
LAB_0c42183a:
                        puVar4 = puVar10;
                        if (puVar28 <= puVar10) goto LAB_0c4211de;
                      }
                      else {
LAB_0c421bb0:
                        puVar28 = puRam2010368c;
                        if (puVar4 == (uint *)0x0) {
                          if (puRam2010368c == (uint *)0x0) {
                            puVar10 = (uint *)0x0;
                            puRam2010368c = puVar4;
                          }
                          else {
                            puRam2010368c = puVar4;
                            FUN_0c9c1eac(puVar28,(int)puRam20103690 << 2);
                            puVar10 = puRam2010368c;
                          }
                          puVar28 = (uint *)0x0;
                          iVar13 = (int)puVar30 << 2;
                          puRam20103690 = puVar4;
                          goto LAB_0c420f20;
                        }
                      }
LAB_0c421766:
                      if ((uint *)0x3fffffff < puVar4) goto LAB_0c422de6;
                    }
                    else {
                      if ((uint *)0x1 < puVar10) {
                        puVar10 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar10 + -1) & 0xff));
                        if (puVar4 < puVar10) goto LAB_0c42183a;
                        goto LAB_0c421766;
                      }
                      if (puVar10 <= puVar4) goto LAB_0c421bb0;
                      puVar4 = (uint *)0x1;
                    }
                    puVar10 = (uint *)FUN_0c9c1e5c((int)puVar4 * 4);
                    puVar28 = puRam2010368c;
                    bVar36 = puRam2010368c != (uint *)0x0;
                    puRam2010368c = puVar10;
                    if (bVar36) {
                      FUN_0c9c1eac(puVar28,(int)puRam20103690 << 2);
                    }
                    uVar23 = 0;
                    puRam20103690 = puVar4;
                    *puRam2010368c = 0;
                    if (puVar4 == (uint *)0x1) {
                      if (piRam20103694 != (int *)0x0) {
                        puVar28 = (uint *)piRam20103694[1];
                        goto LAB_0c422b8c;
                      }
                    }
                    else {
                      iVar13 = 4;
                      do {
                        *(undefined4 *)((int)puRam2010368c + iVar13) = 0;
                        piVar20 = piRam20103694;
                        iVar13 = iVar13 + 4;
                      } while ((int)puVar4 * 4 - iVar13 != 0);
                      if (piRam20103694 != (int *)0x0) {
                        uVar23 = (int)puVar4 - 1;
                        puVar28 = (uint *)piRam20103694[1];
                        if ((uVar23 & (uint)puVar4) != 0) {
                          if (puVar4 <= puVar28) {
                            puVar28 = (uint *)((int)puVar28 -
                                              (int)puVar4 * ((uint)puVar28 / (uint)puVar4));
                          }
                          puRam2010368c[(int)puVar28] = 0x20103694;
                          piVar31 = (int *)*piVar20;
joined_r0x0c4217da:
                          if (piVar31 != (int *)0x0) {
                            do {
                              piVar12 = piVar31;
                              puVar10 = (uint *)piVar12[1];
                              if (puVar4 <= puVar10) {
                                puVar10 = (uint *)((int)puVar10 -
                                                  (int)puVar4 * ((uint)puVar10 / (uint)puVar4));
                              }
                              if (puVar10 != puVar28) {
                                if (puRam2010368c[(int)puVar10] != 0) goto code_r0x0c4217f2;
                                puRam2010368c[(int)puVar10] = (uint)piVar20;
                              }
                              piVar31 = (int *)*piVar12;
                              piVar20 = piVar12;
                              puVar28 = puVar10;
                              if ((int *)*piVar12 == (int *)0x0) break;
                            } while( true );
                          }
                          goto LAB_0c4211de;
                        }
LAB_0c422b8c:
                        piVar20 = piRam20103694;
                        puRam2010368c[(uint)puVar28 & uVar23] = 0x20103694;
                        uVar11 = (uint)puVar28 & uVar23;
                        piVar31 = (int *)*piVar20;
                        while (piVar12 = piVar31, piVar12 != (int *)0x0) {
                          uVar25 = piVar12[1] & uVar23;
                          if (uVar25 != uVar11) {
                            if (puRam2010368c[uVar25] == 0) {
                              puRam2010368c[uVar25] = (uint)piVar20;
                            }
                            else {
                              *piVar20 = *piVar12;
                              *piVar12 = *(int *)puRam2010368c[uVar25];
                              *(int **)puRam2010368c[uVar25] = piVar12;
                              piVar12 = piVar20;
                              uVar25 = uVar11;
                            }
                          }
                          uVar11 = uVar25;
                          piVar20 = piVar12;
                          piVar31 = (int *)*piVar12;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c4211de:
              puVar28 = puRam20103690;
              puVar10 = puRam2010368c;
              if (((int)puRam20103690 - 1U & (uint)puRam20103690) == 0) {
                puVar30 = (uint *)((uint)puVar30 & (int)puRam20103690 - 1U);
LAB_0c4214d2:
                iVar13 = (int)puVar30 << 2;
                goto LAB_0c420f20;
              }
              if (puVar30 < puRam20103690) goto LAB_0c4214d2;
              iVar9 = (int)puVar30 - (int)puRam20103690 * ((uint)puVar30 / (uint)puRam20103690);
              iVar13 = iVar9 * 4;
              piVar20 = (int *)puRam2010368c[iVar9];
              if (piVar20 != (int *)0x0) goto LAB_0c420f2a;
LAB_0c421204:
              piVar20 = piVar18;
              *piVar18 = (int)piRam20103694;
              piRam20103694 = piVar20;
              *(undefined4 *)((int)puVar10 + iVar13) = 0x20103694;
              if (*piVar18 != 0) {
                puVar30 = *(uint **)(*piVar18 + 4);
                if (((uint)puVar28 & (int)puVar28 - 1U) == 0) {
                  puVar30 = (uint *)((uint)puVar30 & (int)puVar28 - 1U);
                }
                else if (puVar28 <= puVar30) {
                  puVar30 = (uint *)((int)puVar30 - (int)puVar28 * ((uint)puVar30 / (uint)puVar28));
                }
                puRam2010368c[(int)puVar30] = (uint)piVar18;
              }
            }
            uRam20103698 = uRam20103698 + 1;
            bVar36 = ppuVar29 != &puStack_b0;
            ppuVar29 = ppuVar29 + 7;
          } while (bVar36);
          goto joined_r0x0c420d1c;
        }
        goto LAB_0c4208fa;
      }
    }
    ppuStack_1c4 = (uint **)(aiStack_198 + 9);
LAB_0c4208fa:
    ppuStack_1c4 = ppuStack_1c4 + 7;
LAB_0c420904:
    do {
      puVar28 = puRam201036a4;
      puVar30 = ppuStack_1c4[-7];
      if (puRam201036a4 == (uint *)0x0) {
        iVar13 = 0;
      }
      else {
        uVar23 = (int)puRam201036a4 - 1;
        if (((uint)puRam201036a4 & uVar23) == 0) {
          puVar10 = (uint *)((uint)puVar30 & uVar23);
        }
        else {
          puVar10 = puVar30;
          if (puRam201036a4 <= puVar30) {
            puVar10 = (uint *)((int)puVar30 -
                              (int)puRam201036a4 * ((uint)puVar30 / (uint)puRam201036a4));
          }
        }
        iVar13 = (int)puVar10 << 2;
        if (((int *)puRam201036a0[(int)puVar10] != (int *)0x0) &&
           (piVar18 = *(int **)puRam201036a0[(int)puVar10], piVar18 != (int *)0x0)) {
          if (((uint)puRam201036a4 & uVar23) == 0) {
            do {
              while (puVar30 != (uint *)piVar18[1]) {
                if ((puVar10 != (uint *)((uint)piVar18[1] & uVar23)) ||
                   (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c420bd4;
              }
              if (puVar30 == (uint *)piVar18[2]) goto LAB_0c420988;
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
          }
          else {
            do {
              puVar4 = (uint *)piVar18[1];
              if (puVar30 == puVar4) {
                if (puVar30 == (uint *)piVar18[2]) goto LAB_0c420988;
              }
              else {
                if (puRam201036a4 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 -
                                   (int)puRam201036a4 * ((uint)puVar4 / (uint)puRam201036a4));
                }
                if (puVar10 != puVar4) break;
              }
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
          }
        }
      }
LAB_0c420bd4:
      piVar18 = (int *)FUN_0c9c1e5c(0x24);
      if (piVar18 != (int *)0xfffffff8) {
        piVar18[2] = (int)ppuStack_1c4[-7];
        piVar18[4] = (int)ppuStack_1c4[-5];
        piVar18[3] = (int)ppuStack_1c4[-6];
        if ((int)((uint)*(byte *)(ppuStack_1c4 + -4) << 0x1f) < 0) {
          puVar4 = ppuStack_1c4[-3];
          puVar10 = ppuStack_1c4[-2];
          if (puVar4 < (uint *)0xb) {
            *(char *)(piVar18 + 5) = (char)((int)puVar4 << 1);
            iVar9 = (int)piVar18 + 0x15;
          }
          else {
            if ((uint *)0xffffffef < puVar4) goto LAB_0c422de6;
            iVar9 = FUN_0c9c1e5c((uint)(puVar4 + 4) & 0xfffffff0);
            piVar18[6] = (int)puVar4;
            piVar18[7] = iVar9;
            piVar18[5] = (uint)(puVar4 + 4) & 0xfffffff0 | 1;
          }
          func_0x0c595c58(iVar9,puVar10,(int)puVar4 + 1);
        }
        else {
          puVar10 = ppuStack_1c4[-3];
          puVar4 = ppuStack_1c4[-2];
          piVar18[5] = (int)ppuStack_1c4[-4];
          piVar18[6] = (int)puVar10;
          piVar18[7] = (int)puVar4;
        }
        *(undefined1 *)(piVar18 + 8) = *(undefined1 *)(ppuStack_1c4 + -1);
      }
      fVar37 = fRam201036b0;
      fVar39 = (float)(uRam201036ac + 1);
      fVar38 = (float)puVar28 * fRam201036b0;
      piVar18[1] = (int)puVar30;
      *piVar18 = 0;
      if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
        puVar10 = puRam201036a0;
        if (puVar28 == (uint *)0x0) {
          puVar10 = (uint *)0x1;
          goto LAB_0c42137c;
        }
LAB_0c420c4c:
        piVar20 = *(int **)((int)puVar10 + iVar13);
        if (piVar20 == (int *)0x0) goto LAB_0c421490;
LAB_0c420c56:
        *piVar18 = *piVar20;
        *piVar20 = (int)piVar18;
      }
      else {
        puVar10 = (uint *)((int)puVar28 * 2);
        if (puVar28 < (uint *)0x3) {
          puVar10 = (uint *)((int)puVar10 + 1);
        }
        else if (((int)puVar28 - 1U & (uint)puVar28) != 0) {
          puVar10 = (uint *)((int)puVar10 + 1);
        }
LAB_0c42137c:
        fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
        puVar4 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
        if (puVar4 < puVar10) {
          puVar4 = puVar10;
        }
        if (puVar4 == (uint *)0x1) {
          if ((uint *)0x1 < puRam201036a4) {
            puVar4 = (uint *)0x2;
            goto LAB_0c4214e4;
          }
          puVar28 = (uint *)FUN_0c9c1e5c(8);
          if (puRam201036a0 != (uint *)0x0) {
            puVar4 = (uint *)0x2;
            puVar10 = puRam201036a0;
            puRam201036a0 = puVar28;
            goto LAB_0c4213c4;
          }
          puRam201036a0 = puVar28;
          *puVar28 = 0;
          puVar4 = (uint *)0x2;
          puRam201036a4 = (uint *)0x2;
LAB_0c4213de:
          iVar13 = 4;
          do {
            *(undefined4 *)((int)puRam201036a0 + iVar13) = 0;
            piVar20 = piRam201036a8;
            iVar13 = iVar13 + 4;
          } while (iVar13 != (int)puVar4 * 4);
          if (piRam201036a8 != (int *)0x0) {
            uVar23 = (int)puVar4 - 1;
            puVar28 = (uint *)piRam201036a8[1];
            if ((uVar23 & (uint)puVar4) != 0) {
              if (puVar4 <= puVar28) {
                puVar28 = (uint *)((int)puVar28 - (int)puVar4 * ((uint)puVar28 / (uint)puVar4));
              }
              puRam201036a0[(int)puVar28] = 0x201036a8;
              piVar31 = (int *)*piVar20;
joined_r0x0c421416:
              if (piVar31 != (int *)0x0) {
                do {
                  piVar12 = piVar31;
                  puVar10 = (uint *)piVar12[1];
                  if (puVar4 <= puVar10) {
                    puVar10 = (uint *)((int)puVar10 - (int)puVar4 * ((uint)puVar10 / (uint)puVar4));
                  }
                  if (puVar10 != puVar28) {
                    if (puRam201036a0[(int)puVar10] != 0) goto code_r0x0c421434;
                    puRam201036a0[(int)puVar10] = (uint)piVar20;
                  }
                  piVar31 = (int *)*piVar12;
                  piVar20 = piVar12;
                  puVar28 = puVar10;
                  if ((int *)*piVar12 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c42146e;
            }
LAB_0c4219ba:
            piVar20 = piRam201036a8;
            puRam201036a0[(uint)puVar28 & uVar23] = 0x201036a8;
            uVar11 = (uint)puVar28 & uVar23;
            piVar31 = (int *)*piVar20;
            while (piVar12 = piVar31, piVar12 != (int *)0x0) {
              uVar25 = piVar12[1] & uVar23;
              if (uVar25 != uVar11) {
                if (puRam201036a0[uVar25] == 0) {
                  puRam201036a0[uVar25] = (uint)piVar20;
                }
                else {
                  *piVar20 = *piVar12;
                  *piVar12 = *(int *)puRam201036a0[uVar25];
                  *(int **)puRam201036a0[uVar25] = piVar12;
                  piVar12 = piVar20;
                  uVar25 = uVar11;
                }
              }
              uVar11 = uVar25;
              piVar20 = piVar12;
              piVar31 = (int *)*piVar12;
            }
          }
        }
        else {
          if (((int)puVar4 - 1U & (uint)puVar4) != 0) {
            puVar4 = (uint *)FUN_0c9b1a94(puVar4);
          }
          if (puRam201036a4 < puVar4) {
            if ((uint *)0x3fffffff < puVar4) goto LAB_0c422de6;
            puVar28 = (uint *)FUN_0c9c1e5c((int)puVar4 << 2);
            bVar36 = puRam201036a0 != (uint *)0x0;
            puVar10 = puRam201036a0;
            puRam201036a0 = puVar28;
            if (bVar36) {
LAB_0c4213c4:
              FUN_0c9c1eac(puVar10,(int)puRam201036a4 << 2);
            }
            puRam201036a4 = puVar4;
            *puRam201036a0 = 0;
            if (puVar4 != (uint *)0x1) goto LAB_0c4213de;
            if (piRam201036a8 != (int *)0x0) {
              uVar23 = 0;
              puVar28 = (uint *)piRam201036a8[1];
              goto LAB_0c4219ba;
            }
          }
          else {
LAB_0c4214e4:
            puVar28 = puRam201036a4;
            if (puVar4 < puRam201036a4) {
              fVar37 = (float)FPRoundInt((float)uRam201036ac / fRam201036b0,0x20,1,0);
              puVar10 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
              if ((puRam201036a4 < (uint *)0x3) ||
                 (((int)puRam201036a4 - 1U & (uint)puRam201036a4) != 0)) {
                puVar10 = (uint *)FUN_0c9b1a94();
                if (puVar4 < puVar10) {
LAB_0c4215fc:
                  puVar4 = puVar10;
                  if (puVar28 <= puVar10) goto LAB_0c42146e;
                }
                else {
LAB_0c421b84:
                  puVar28 = puRam201036a0;
                  if (puVar4 == (uint *)0x0) {
                    if (puRam201036a0 == (uint *)0x0) {
                      puVar10 = (uint *)0x0;
                      puRam201036a0 = puVar4;
                    }
                    else {
                      puRam201036a0 = puVar4;
                      FUN_0c9c1eac(puVar28,(int)puRam201036a4 << 2);
                      puVar10 = puRam201036a0;
                    }
                    puVar28 = (uint *)0x0;
                    iVar13 = (int)puVar30 << 2;
                    puRam201036a4 = puVar4;
                    goto LAB_0c420c4c;
                  }
                }
LAB_0c421528:
                if ((uint *)0x3fffffff < puVar4) goto LAB_0c422de6;
              }
              else {
                if ((uint *)0x1 < puVar10) {
                  puVar10 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar10 + -1) & 0xff));
                  if (puVar4 < puVar10) goto LAB_0c4215fc;
                  goto LAB_0c421528;
                }
                if (puVar10 <= puVar4) goto LAB_0c421b84;
                puVar4 = (uint *)0x1;
              }
              puVar10 = (uint *)FUN_0c9c1e5c((int)puVar4 * 4);
              puVar28 = puRam201036a0;
              bVar36 = puRam201036a0 != (uint *)0x0;
              puRam201036a0 = puVar10;
              if (bVar36) {
                FUN_0c9c1eac(puVar28,(int)puRam201036a4 << 2);
              }
              uVar23 = 0;
              puRam201036a4 = puVar4;
              *puRam201036a0 = 0;
              if (puVar4 == (uint *)0x1) {
                if (piRam201036a8 != (int *)0x0) {
                  puVar28 = (uint *)piRam201036a8[1];
                  goto LAB_0c422b24;
                }
              }
              else {
                iVar13 = 4;
                do {
                  *(undefined4 *)((int)puRam201036a0 + iVar13) = 0;
                  piVar20 = piRam201036a8;
                  iVar13 = iVar13 + 4;
                } while ((int)puVar4 * 4 - iVar13 != 0);
                if (piRam201036a8 != (int *)0x0) {
                  uVar23 = (int)puVar4 - 1;
                  puVar28 = (uint *)piRam201036a8[1];
                  if ((uVar23 & (uint)puVar4) != 0) {
                    if (puVar4 <= puVar28) {
                      puVar28 = (uint *)((int)puVar28 - (int)puVar4 * ((uint)puVar28 / (uint)puVar4)
                                        );
                    }
                    puRam201036a0[(int)puVar28] = 0x201036a8;
                    piVar31 = (int *)*piVar20;
joined_r0x0c42159c:
                    if (piVar31 != (int *)0x0) {
                      do {
                        piVar12 = piVar31;
                        puVar10 = (uint *)piVar12[1];
                        if (puVar4 <= puVar10) {
                          puVar10 = (uint *)((int)puVar10 -
                                            (int)puVar4 * ((uint)puVar10 / (uint)puVar4));
                        }
                        if (puVar10 != puVar28) {
                          if (puRam201036a0[(int)puVar10] != 0) goto code_r0x0c4215b4;
                          puRam201036a0[(int)puVar10] = (uint)piVar20;
                        }
                        piVar31 = (int *)*piVar12;
                        piVar20 = piVar12;
                        puVar28 = puVar10;
                        if ((int *)*piVar12 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c42146e;
                  }
LAB_0c422b24:
                  piVar20 = piRam201036a8;
                  puRam201036a0[(uint)puVar28 & uVar23] = 0x201036a8;
                  uVar11 = (uint)puVar28 & uVar23;
                  piVar31 = (int *)*piVar20;
                  while (piVar12 = piVar31, piVar12 != (int *)0x0) {
                    uVar25 = piVar12[1] & uVar23;
                    if (uVar11 != uVar25) {
                      if (puRam201036a0[uVar25] == 0) {
                        puRam201036a0[uVar25] = (uint)piVar20;
                      }
                      else {
                        *piVar20 = *piVar12;
                        *piVar12 = *(int *)puRam201036a0[uVar25];
                        *(int **)puRam201036a0[uVar25] = piVar12;
                        piVar12 = piVar20;
                        uVar25 = uVar11;
                      }
                    }
                    uVar11 = uVar25;
                    piVar20 = piVar12;
                    piVar31 = (int *)*piVar12;
                  }
                }
              }
            }
          }
        }
LAB_0c42146e:
        puVar28 = puRam201036a4;
        puVar10 = puRam201036a0;
        if (((int)puRam201036a4 - 1U & (uint)puRam201036a4) == 0) {
          puVar30 = (uint *)((uint)puVar30 & (int)puRam201036a4 - 1U);
LAB_0c4214c2:
          iVar13 = (int)puVar30 << 2;
          goto LAB_0c420c4c;
        }
        if (puVar30 < puRam201036a4) goto LAB_0c4214c2;
        iVar9 = (int)puVar30 - (int)puRam201036a4 * ((uint)puVar30 / (uint)puRam201036a4);
        iVar13 = iVar9 * 4;
        piVar20 = (int *)puRam201036a0[iVar9];
        if (piVar20 != (int *)0x0) goto LAB_0c420c56;
LAB_0c421490:
        piVar20 = piVar18;
        *piVar18 = (int)piRam201036a8;
        piRam201036a8 = piVar20;
        *(undefined4 *)((int)puVar10 + iVar13) = 0x201036a8;
        if (*piVar18 != 0) {
          puVar30 = *(uint **)(*piVar18 + 4);
          if (((uint)puVar28 & (int)puVar28 - 1U) == 0) {
            puVar30 = (uint *)((uint)puVar30 & (int)puVar28 - 1U);
          }
          else if (puVar28 <= puVar30) {
            puVar30 = (uint *)((int)puVar30 - (int)puVar28 * ((uint)puVar30 / (uint)puVar28));
          }
          puRam201036a0[(int)puVar30] = (uint)piVar18;
        }
      }
      uRam201036ac = uRam201036ac + 1;
      bVar36 = ppuStack_1c4 != (uint **)&uStack_120;
      ppuStack_1c4 = ppuStack_1c4 + 7;
    } while (bVar36);
    goto joined_r0x0c4208b4;
  }
LAB_0c41ff84:
  fVar37 = (float)puVar10[4];
  fVar39 = (float)(puVar10[3] + 1);
  fVar38 = (float)uVar11 * fVar37;
  puVar30[1] = uVar25;
  *puVar30 = 0;
  if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
    if (uVar11 == 0) {
      uVar14 = 1;
      goto LAB_0c4201c4;
    }
    puVar4 = (uint *)*puVar10;
  }
  else {
    uVar14 = uVar11 * 2;
    if (uVar11 < 3) {
      uVar14 = uVar14 + 1;
    }
    else if ((uVar11 - 1 & uVar11) != 0) {
      uVar14 = uVar14 + 1;
    }
LAB_0c4201c4:
    fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
    uVar35 = (uint)(0.0 < fVar37) * (int)fVar37;
    if (uVar35 < uVar14) {
      uVar35 = uVar14;
    }
    if (uVar35 == 1) {
      uVar11 = puVar10[1];
      if (1 < uVar11) {
        uVar35 = 2;
        goto LAB_0c420354;
      }
      puVar7 = (undefined4 *)FUN_0c9c1e5c(8);
      uVar23 = *puVar10;
      *puVar10 = (uint)puVar7;
      if (uVar23 != 0) {
        uVar35 = 2;
LAB_0c420212:
        FUN_0c9c1eac(uVar23,puVar10[1] << 2);
        puVar7 = (undefined4 *)*puVar10;
        goto LAB_0c420220;
      }
      uVar35 = 2;
      *puVar7 = 0;
      puVar10[1] = 2;
LAB_0c420234:
      iVar13 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar7 + iVar13) = 0;
        iVar13 = iVar13 + 4;
        if (uVar35 * 4 == iVar13) break;
        puVar7 = (undefined4 *)*puVar10;
      }
      piVar18 = (int *)puVar10[2];
      if (piVar18 != (int *)0x0) {
        uVar23 = uVar35 - 1;
        uVar11 = piVar18[1];
        if ((uVar23 & uVar35) != 0) {
          if (uVar35 <= uVar11) {
            uVar11 = uVar11 - uVar35 * (uVar11 / uVar35);
          }
          *(uint **)(*puVar10 + uVar11 * 4) = puVar10 + 2;
          piVar20 = (int *)*piVar18;
joined_r0x0c420280:
          if (piVar20 != (int *)0x0) {
            do {
              uVar23 = piVar20[1];
              if (uVar35 <= uVar23) {
                uVar23 = uVar23 - uVar35 * (uVar23 / uVar35);
              }
              if (uVar23 != uVar11) {
                if (*(int *)(*puVar10 + uVar23 * 4) != 0) goto code_r0x0c420296;
                *(int **)(*puVar10 + uVar23 * 4) = piVar18;
              }
              piVar31 = (int *)*piVar20;
              uVar11 = uVar23;
              piVar18 = piVar20;
              piVar20 = piVar31;
              if (piVar31 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c4202d4;
        }
LAB_0c42053a:
        uVar11 = uVar11 & uVar23;
        *(uint **)(*puVar10 + uVar11 * 4) = puVar10 + 2;
        piVar20 = (int *)*piVar18;
joined_r0x0c42054c:
        if (piVar20 != (int *)0x0) {
          do {
            uVar35 = uVar23 & piVar20[1];
            if (uVar35 != uVar11) {
              if (*(int *)(*puVar10 + uVar35 * 4) != 0) goto code_r0x0c420564;
              *(int **)(*puVar10 + uVar35 * 4) = piVar18;
            }
            piVar31 = (int *)*piVar20;
            uVar11 = uVar35;
            piVar18 = piVar20;
            piVar20 = piVar31;
            if (piVar31 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c4202d4:
      uVar11 = puVar10[1];
LAB_0c4202d8:
      puVar4 = (uint *)*puVar10;
      if ((uVar11 - 1 & uVar11) == 0) {
        uVar25 = uVar25 & uVar11 - 1;
      }
      else if (uVar11 <= uVar25) {
        iVar13 = uVar25 - uVar11 * (uVar25 / uVar11);
        iStack_6c = iVar13 * 4;
        puVar27 = (uint *)puVar4[iVar13];
        goto joined_r0x0c4202fc;
      }
    }
    else {
      if ((uVar35 - 1 & uVar35) != 0) {
        uVar35 = FUN_0c9b1a94(uVar35);
      }
      uVar11 = puVar10[1];
      if (uVar11 < uVar35) {
        if (0x3fffffff < uVar35) goto LAB_0c4206a0;
        puVar7 = (undefined4 *)FUN_0c9c1e5c(uVar35 << 2);
        uVar23 = *puVar10;
        *puVar10 = (uint)puVar7;
        if (uVar23 != 0) goto LAB_0c420212;
LAB_0c420220:
        uVar23 = 0;
        puVar10[1] = uVar35;
        *puVar7 = 0;
        if (uVar35 != 1) {
          puVar7 = (undefined4 *)*puVar10;
          goto LAB_0c420234;
        }
        piVar18 = (int *)puVar10[2];
        if (piVar18 != (int *)0x0) {
          uVar11 = piVar18[1];
          goto LAB_0c42053a;
        }
        goto LAB_0c4202d4;
      }
LAB_0c420354:
      if (uVar11 <= uVar35) goto LAB_0c4202d8;
      fVar37 = (float)FPRoundInt((float)puVar10[3] / (float)puVar10[4],0x20,1,0);
      uVar14 = (uint)(0.0 < fVar37) * (int)fVar37;
      uVar23 = uVar35;
      if ((2 < uVar11) && ((uVar11 - 1 & uVar11) == 0)) {
        if (1 < uVar14) {
          uVar14 = 1 << (0x20U - LZCOUNT(uVar14 - 1) & 0xff);
          if (uVar35 < uVar14) goto LAB_0c4204d0;
          goto LAB_0c4203a8;
        }
        if (uVar14 <= uVar35) goto LAB_0c4205d2;
        uVar23 = 1;
LAB_0c4203b0:
        puVar7 = (undefined4 *)FUN_0c9c1e5c(uVar23 * 4);
        uVar11 = *puVar10;
        *puVar10 = (uint)puVar7;
        if (uVar11 == 0) {
          puVar10[1] = uVar23;
        }
        else {
          FUN_0c9c1eac(uVar11,puVar10[1] << 2);
          puVar7 = (undefined4 *)*puVar10;
          puVar10[1] = uVar23;
        }
        *puVar7 = 0;
        if (uVar23 == 1) {
          piVar18 = (int *)puVar10[2];
          if (piVar18 != (int *)0x0) {
            uVar35 = 0;
            uVar11 = piVar18[1];
LAB_0c420620:
            *(uint **)(*puVar10 + (uVar11 & uVar35) * 4) = puVar10 + 2;
            uVar23 = uVar11 & uVar35;
            piVar20 = (int *)*piVar18;
            while (piVar31 = piVar20, piVar31 != (int *)0x0) {
              uVar11 = piVar31[1] & uVar35;
              if (uVar11 != uVar23) {
                if (*(int *)(*puVar10 + uVar11 * 4) == 0) {
                  *(int **)(*puVar10 + uVar11 * 4) = piVar18;
                }
                else {
                  *piVar18 = *piVar31;
                  *piVar31 = **(undefined4 **)(*puVar10 + uVar11 * 4);
                  **(int **)(*puVar10 + uVar11 * 4) = (int)piVar31;
                  uVar11 = uVar23;
                  piVar31 = piVar18;
                }
              }
              uVar23 = uVar11;
              piVar18 = piVar31;
              piVar20 = (int *)*piVar31;
            }
          }
        }
        else {
          iVar13 = 4;
          do {
            *(undefined4 *)(*puVar10 + iVar13) = 0;
            iVar13 = iVar13 + 4;
          } while (uVar23 * 4 != iVar13);
          piVar18 = (int *)puVar10[2];
          if (piVar18 != (int *)0x0) {
            uVar35 = uVar23 - 1;
            uVar11 = piVar18[1];
            if ((uVar35 & uVar23) == 0) goto LAB_0c420620;
            if (uVar23 <= uVar11) {
              uVar11 = uVar11 - uVar23 * (uVar11 / uVar23);
            }
            *(uint **)(*puVar10 + uVar11 * 4) = puVar10 + 2;
            for (piVar20 = (int *)*piVar18; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
              uVar35 = piVar20[1];
              if (uVar23 <= uVar35) {
                uVar35 = uVar35 - uVar23 * (uVar35 / uVar23);
              }
              if (uVar35 != uVar11) {
                if (*(int *)(*puVar10 + uVar35 * 4) == 0) {
                  *(int **)(*puVar10 + uVar35 * 4) = piVar18;
                }
                else {
                  *piVar18 = *piVar20;
                  *piVar20 = **(int **)(*puVar10 + uVar35 * 4);
                  **(undefined4 **)(*puVar10 + uVar35 * 4) = piVar20;
                  uVar35 = uVar11;
                  piVar20 = piVar18;
                }
              }
              piVar18 = piVar20;
              uVar11 = uVar35;
            }
          }
        }
        goto LAB_0c4202d4;
      }
      uVar14 = FUN_0c9b1a94();
      if (uVar35 < uVar14) {
LAB_0c4204d0:
        uVar23 = uVar14;
        if (uVar11 <= uVar14) goto LAB_0c4202d4;
LAB_0c4203a8:
        if (0x3fffffff < uVar23) goto LAB_0c4206a0;
        goto LAB_0c4203b0;
      }
LAB_0c4205d2:
      if (uVar35 != 0) goto LAB_0c4203a8;
      uVar23 = *puVar10;
      *puVar10 = 0;
      if (uVar23 == 0) {
        puVar10[1] = 0;
        puVar4 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(uVar23,puVar10[1] << 2);
        puVar4 = (uint *)*puVar10;
        puVar10[1] = 0;
      }
      uVar11 = 0;
    }
    iStack_6c = uVar25 << 2;
  }
  puVar27 = *(uint **)((int)puVar4 + iStack_6c);
joined_r0x0c4202fc:
  uVar40 = CONCAT44(iStack_78,puStack_74);
  if (puVar27 == (uint *)0x0) {
    uVar23 = puVar10[2];
    puVar10[2] = (uint)puVar30;
    *puVar30 = uVar23;
    *(uint **)((int)puVar4 + iStack_6c) = puVar10 + 2;
    if (*puVar30 != 0) {
      uVar23 = *(uint *)(*puVar30 + 4);
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar23 = uVar23 & uVar11 - 1;
      }
      else if (uVar11 <= uVar23) {
        uVar23 = uVar23 - uVar11 * (uVar23 / uVar11);
      }
      *(uint **)(*puVar10 + uVar23 * 4) = puVar30;
    }
  }
  else {
    *puVar30 = *puVar27;
    *puVar27 = (uint)puVar30;
  }
  puVar10[3] = puVar10[3] + 1;
LAB_0c41ffda:
  iStack_78 = (int)((ulonglong)uVar40 >> 0x20);
  piVar18 = *(int **)(iStack_78 + 8);
  if (piVar18 != (int *)0x0) {
    puVar30 = puVar28 + 4;
LAB_0c41fff0:
    do {
      iStack_78 = (int)((ulonglong)uVar40 >> 0x20);
      puStack_74 = (uint *)uVar40;
      puVar27 = (uint *)puVar28[4];
      puVar22 = puVar30;
      puVar10 = puVar30;
      if (puVar27 != (uint *)0x0) {
        uVar23 = puVar27[4];
        do {
          puVar22 = puVar27;
          if (piVar18[2] < (int)uVar23) {
            puVar32 = (uint *)*puVar27;
            puVar10 = puVar27;
          }
          else {
            if (piVar18[2] <= (int)uVar23) {
              if (*puVar10 != 0) {
                piVar18 = (int *)*piVar18;
                if (piVar18 == (int *)0x0) {
                  return puVar4;
                }
                goto LAB_0c41fff0;
              }
              break;
            }
            puVar32 = (uint *)puVar27[1];
            puVar10 = puVar27 + 1;
          }
          if (puVar32 == (uint *)0x0) break;
          uVar23 = puVar32[4];
          puVar27 = puVar32;
        } while( true );
      }
      puVar4 = (uint *)FUN_0c9c1e5c(0x14);
      uVar40 = CONCAT44(iStack_78,puStack_74);
      uVar23 = piVar18[2];
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = uVar23;
      puVar4[2] = (uint)puVar22;
      *puVar10 = (uint)puVar4;
      uVar23 = *(uint *)puVar28[3];
      if (uVar23 != 0) {
        puVar28[3] = uVar23;
        puVar4 = (uint *)*puVar10;
      }
      puVar10 = (uint *)puVar28[4];
      bVar36 = puVar10 == puVar4;
      if (bVar36) {
        uVar23 = 1;
      }
      bVar17 = (byte)uVar23;
      if (!bVar36) {
        bVar17 = 0;
      }
      *(byte *)(puVar4 + 3) = bVar17;
      puVar27 = puVar4;
      if (!bVar36) {
        do {
          puVar4 = puVar27;
          puVar22 = (uint *)puVar4[2];
          if ((byte)puVar22[3] != 0) break;
          puVar27 = (uint *)puVar22[2];
          puVar32 = (uint *)*puVar27;
          if (puVar22 == puVar32) {
            puVar32 = (uint *)puVar27[1];
            if ((puVar32 == (uint *)0x0) || ((byte)puVar32[3] != 0)) {
              if ((uint *)*puVar22 != puVar4) {
                puVar10 = (uint *)puVar22[1];
                uVar23 = *puVar10;
                puVar22[1] = uVar23;
                if (uVar23 != 0) {
                  *(uint **)(uVar23 + 8) = puVar22;
                  puVar27 = (uint *)puVar22[2];
                }
                puVar10[2] = (uint)puVar27;
                puVar4 = (uint *)*puVar27;
                if (puVar22 == puVar4) {
                  *puVar27 = (uint)puVar10;
                }
                if (puVar22 != puVar4) {
                  puVar27[1] = (uint)puVar10;
                }
                *puVar10 = (uint)puVar22;
                puVar22[2] = (uint)puVar10;
                puVar27 = (uint *)puVar10[2];
                puVar22 = puVar10;
              }
              *(byte *)(puVar22 + 3) = 1;
              uVar11 = *puVar27;
              *(byte *)(puVar27 + 3) = 0;
              uVar23 = *(uint *)(uVar11 + 4);
              *puVar27 = uVar23;
              if (uVar23 != 0) {
                *(uint **)(uVar23 + 8) = puVar27;
              }
              puVar10 = (uint *)puVar27[2];
              *(uint **)(uVar11 + 8) = puVar10;
              puVar4 = (uint *)*puVar10;
              if (puVar4 == puVar27) {
                *puVar10 = uVar11;
              }
              if (puVar4 != puVar27) {
                puVar10[1] = uVar11;
              }
              *(uint **)(uVar11 + 4) = puVar27;
              puVar27[2] = uVar11;
              break;
            }
          }
          else if ((puVar32 == (uint *)0x0) || ((byte)puVar32[3] != 0)) {
            if ((uint *)*puVar22 == puVar4) {
              uVar23 = puVar4[1];
              *puVar22 = uVar23;
              if (uVar23 != 0) {
                *(uint **)(uVar23 + 8) = puVar22;
                puVar27 = (uint *)puVar22[2];
              }
              puVar4[2] = (uint)puVar27;
              puVar10 = (uint *)*puVar27;
              if (puVar22 == puVar10) {
                *puVar27 = (uint)puVar4;
              }
              if (puVar22 != puVar10) {
                puVar27[1] = (uint)puVar4;
              }
              puVar4[1] = (uint)puVar22;
              puVar22[2] = (uint)puVar4;
              puVar27 = (uint *)puVar4[2];
              puVar22 = puVar4;
            }
            *(byte *)(puVar22 + 3) = 1;
            puVar10 = (uint *)puVar27[1];
            *(byte *)(puVar27 + 3) = 0;
            uVar23 = *puVar10;
            puVar27[1] = uVar23;
            if (uVar23 != 0) {
              *(uint **)(uVar23 + 8) = puVar27;
            }
            puVar7 = (undefined4 *)puVar27[2];
            puVar10[2] = (uint)puVar7;
            puVar4 = (uint *)*puVar7;
            if (puVar4 == puVar27) {
              *puVar7 = puVar10;
            }
            if (puVar4 != puVar27) {
              puVar7[1] = puVar10;
            }
            *puVar10 = (uint)puVar27;
            puVar27[2] = (uint)puVar10;
            puVar28[5] = puVar28[5] + 1;
            goto LAB_0c4200ee;
          }
          puVar4 = (uint *)(uint)(puVar10 == puVar27);
          *(byte *)(puVar22 + 3) = 1;
          *(bool *)(puVar27 + 3) = puVar10 == puVar27;
          *(byte *)(puVar32 + 3) = 1;
        } while (puVar10 != puVar27);
      }
      puVar28[5] = puVar28[5] + 1;
LAB_0c4200ee:
      piVar18 = (int *)*piVar18;
    } while (piVar18 != (int *)0x0);
  }
  return puVar4;
code_r0x0c41fa22:
  *piVar20 = *piVar31;
  *piVar31 = **(int **)(*param_3 + (int)puVar10 * 4);
  **(undefined4 **)(*param_3 + (int)puVar10 * 4) = piVar31;
  piVar31 = (int *)*piVar20;
  goto joined_r0x0c41fa0c;
code_r0x0c41fcf0:
  *piVar20 = *piVar31;
  *piVar31 = **(int **)(*param_3 + uVar11 * 4);
  **(undefined4 **)(*param_3 + uVar11 * 4) = piVar31;
  piVar31 = (int *)*piVar20;
  goto joined_r0x0c41fcd8;
code_r0x0c420296:
  *piVar18 = *piVar20;
  *piVar20 = **(int **)(*puVar10 + uVar23 * 4);
  **(undefined4 **)(*puVar10 + uVar23 * 4) = piVar20;
  piVar20 = (int *)*piVar18;
  goto joined_r0x0c420280;
code_r0x0c420564:
  *piVar18 = *piVar20;
  *piVar20 = **(int **)(*puVar10 + uVar35 * 4);
  **(undefined4 **)(*puVar10 + uVar35 * 4) = piVar20;
  piVar20 = (int *)*piVar18;
  goto joined_r0x0c42054c;
code_r0x0c421cc4:
  *piVar31 = *piVar12;
  *piVar12 = *(int *)puRam201036a0[(int)puVar10];
  *(int **)puRam201036a0[(int)puVar10] = piVar12;
  piVar12 = (int *)*piVar31;
  goto joined_r0x0c421cb4;
LAB_0c420988:
  bVar36 = ppuStack_1c4 == (uint **)&uStack_120;
  ppuStack_1c4 = ppuStack_1c4 + 7;
  if (bVar36) goto joined_r0x0c4208b4;
  goto LAB_0c420904;
code_r0x0c4215b4:
  *piVar20 = *piVar12;
  *piVar12 = *(int *)puRam201036a0[(int)puVar10];
  *(int **)puRam201036a0[(int)puVar10] = piVar12;
  piVar31 = (int *)*piVar20;
  goto joined_r0x0c42159c;
code_r0x0c421434:
  *piVar20 = *piVar12;
  *piVar12 = *(int *)puRam201036a0[(int)puVar10];
  *(int **)puRam201036a0[(int)puVar10] = piVar12;
  piVar31 = (int *)*piVar20;
  goto joined_r0x0c421416;
code_r0x0c421e04:
  *piVar31 = *piVar26;
  *piVar26 = *(int *)puRam2010368c[(int)puVar10];
  *(int **)puRam2010368c[(int)puVar10] = piVar26;
  piVar12 = (int *)*piVar31;
  goto joined_r0x0c421dee;
LAB_0c420d08:
  bVar36 = ppuVar29 == &puStack_b0;
  ppuVar29 = ppuVar29 + 7;
  if (bVar36) goto joined_r0x0c420d1c;
  goto LAB_0c420c80;
code_r0x0c4217f2:
  *piVar20 = *piVar12;
  *piVar12 = *(int *)puRam2010368c[(int)puVar10];
  *(int **)puRam2010368c[(int)puVar10] = piVar12;
  piVar31 = (int *)*piVar20;
  goto joined_r0x0c4217da;
code_r0x0c4211a4:
  *piVar20 = *piVar12;
  *piVar12 = *(int *)puRam2010368c[(int)puVar10];
  *(int **)puRam2010368c[(int)puVar10] = piVar12;
  piVar31 = (int *)*piVar20;
  goto joined_r0x0c421194;
code_r0x0c421f78:
  *piVar20 = *piVar16;
  *piVar16 = *(int *)puRam20103678[(int)puVar15];
  *(int **)puRam20103678[(int)puVar15] = piVar16;
  piVar26 = (int *)*piVar20;
  goto joined_r0x0c421f5a;
code_r0x0c422852:
  *piVar26 = *piVar16;
  *piVar16 = *(int *)puRam20103678[uVar25];
  *(int **)puRam20103678[uVar25] = piVar16;
  piVar20 = (int *)*piVar26;
  goto joined_r0x0c42283e;
LAB_0c420e32:
  do {
    piVar18 = (int *)*piVar31;
    FUN_0c9c1eac(piVar31,0x10);
    piVar31 = piVar18;
  } while (piVar18 != (int *)0x0);
joined_r0x0c421ffc:
  uVar23 = uRam20103670;
  uVar34 = uRam20103674;
  if (piVar12 == aiStack_198 + 9) {
joined_r0x0c420e50:
    uRam20103670 = uVar23;
    uRam20103674 = uVar34;
    if (iRam2010366c << 0x1f < 0) {
      if (uVar23 < 0xb) {
        uStack_120._1_3_ = (undefined3)((uint)uStack_120 >> 8);
        uStack_120 = (uint *)CONCAT31(uStack_120._1_3_,(char)(uVar23 << 1));
        iVar13 = (int)&uStack_120 + 1;
      }
      else {
        if (0xffffffef < uVar23) goto LAB_0c422de6;
        uVar11 = uVar23 + 0x10 & 0xfffffff0;
        iVar13 = FUN_0c9c1e5c(uVar11);
        uStack_120 = (uint *)(uVar11 | 1);
        uStack_11c = uVar23;
        iStack_118 = iVar13;
      }
      func_0x0c595c58(iVar13,uVar34,uVar23 + 1);
    }
    uVar34 = FUN_0c439b3c();
    FUN_0c41f5bc(&uStack_120,0x201036a0,uVar34);
    if ((int)uStack_120 << 0x1f < 0) {
      FUN_0c9c1eac(iStack_118,(uint)uStack_120 & 0xfffffffe);
    }
    uVar34 = uRam20103674;
    uVar23 = uRam20103670;
    if (iRam2010366c << 0x1f < 0) {
      if (uRam20103670 < 0xb) {
        uStack_120 = (uint *)CONCAT31(uStack_120._1_3_,(char)(uRam20103670 << 1));
        iVar13 = (int)&uStack_120 + 1;
      }
      else {
        if (0xffffffef < uRam20103670) {
LAB_0c422de6:
          FUN_0ca47fd4();
          puRam201036a4 = (uint *)0x0;
          piRam201036a8 = (int *)0x0;
          puRam201036a0 = (uint *)0x0;
          fRam201036b0 = 1.0;
          uRam201036ac = 0;
          FUN_0ca41f00(0x201036a0,0xc41ec01,0x200ee6fc);
          puRam2010368c = (uint *)0x0;
          puRam20103690 = (uint *)0x0;
          piRam20103694 = (int *)0x0;
          uRam20103698 = 0;
          fRam2010369c = 1.0;
          FUN_0ca41f00(0x2010368c,0xc41ede9,0x200ee6fc);
          puRam20103678 = (undefined4 *)0x0;
          puRam2010367c = (undefined4 *)0x0;
          piRam20103680 = (int *)0x0;
          uRam20103684 = 0;
          fRam20103688 = 1.0;
          FUN_0ca41f00(0x20103678,0xc41ec5d,0x200ee6fc);
          FUN_0c9c21e8(0x2010366c,0x2cc1c6ec,3);
          return (uint *)0x0;
        }
        uVar11 = uRam20103670 + 0x10 & 0xfffffff0;
        iVar13 = FUN_0c9c1e5c(uVar11);
        uStack_120 = (uint *)(uVar11 | 1);
        uStack_11c = uVar23;
        iStack_118 = iVar13;
      }
      func_0x0c595c58(iVar13,uVar34,uVar23 + 1);
    }
    uVar34 = FUN_0c439b3c();
    puVar28 = (uint *)FUN_0c41fe30(&uStack_120,0x2010368c,uVar34);
    if ((int)uStack_120 << 0x1f < 0) {
      puStack_88 = (undefined1 *)&puStack_80;
      puVar28 = (uint *)FUN_0c9c1e9c(iStack_118,(uint)uStack_120 & 0xfffffffe);
      return puVar28;
    }
    return puVar28;
  }
  goto LAB_0c420f50;
LAB_0c420fb4:
  bVar36 = piVar18 == aiStack_198 + 9;
  piVar18 = piVar18 + 2;
  uVar23 = uRam20103670;
  uVar34 = uRam20103674;
  if (bVar36) goto joined_r0x0c420e50;
  goto LAB_0c420f5a;
code_r0x0c422c1e:
  *piVar12 = *piVar31;
  *piVar31 = *(int *)puRam20103678[uVar25];
  *(int **)puRam20103678[uVar25] = piVar31;
  piVar31 = (int *)*piVar12;
  goto joined_r0x0c422c10;
code_r0x0c4212e4:
  *piVar31 = *piVar26;
  *piVar26 = *(int *)puRam20103678[(int)puVar15];
  *(int **)puRam20103678[(int)puVar15] = piVar26;
  piVar12 = (int *)*piVar31;
  goto joined_r0x0c4212ce;
}


