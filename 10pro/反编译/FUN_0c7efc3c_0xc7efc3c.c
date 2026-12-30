// FUN_0c7efc3c @ 0xc7efc3c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c7efc3c(uint *param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  byte *pbVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  int *piVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  byte *pbVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  uint *puVar24;
  uint uVar25;
  uint *puVar26;
  uint *puVar27;
  uint *puVar28;
  uint *puVar29;
  int *piVar30;
  byte *pbVar31;
  undefined4 uVar32;
  bool bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  uint uVar37;
  undefined8 uVar38;
  uint **ppuVar39;
  uint *puStack_90;
  int *piStack_8c;
  uint *puStack_88;
  int *piStack_84;
  uint *puStack_80;
  int iStack_7c;
  uint *puStack_78;
  uint uStack_74;
  uint *puStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  undefined1 *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  uint *puStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  
  bVar1 = (byte)*param_2;
  bVar33 = (bVar1 & 1) == 0;
  if (bVar33) {
    bVar1 = bVar1 >> 1;
  }
  puVar29 = (uint *)(uint)bVar1;
  if (bVar33) {
    puVar8 = (uint *)((int)param_2 + 1);
  }
  else {
    puVar29 = (uint *)param_2[1];
    puVar8 = (uint *)param_2[2];
  }
  puVar3 = param_1;
  puVar11 = param_3;
  puVar24 = puVar29;
  puVar28 = puVar8;
  puVar6 = puVar29;
  if ((uint *)0x3 < puVar29) {
    puVar28 = (uint *)(((uint)(puVar29 + -1) & 0xfffffffc) + 4 + (int)puVar8);
    puVar6 = puVar8;
    do {
      puVar3 = puVar6 + 1;
      puVar24 = (uint *)((int)puVar24 * 0x5bd1e995 ^
                        (*puVar6 * 0x5bd1e995 ^ *puVar6 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar6 = puVar3;
    } while (puVar3 != puVar28);
    puVar11 = (uint *)0x5bd1e995;
    puVar6 = (uint *)((uint)puVar29 & 3);
  }
  puVar15 = puVar29;
  uVar25 = uStack_48;
  puVar4 = puStack_38;
  puStack_34 = param_3;
  puStack_30 = param_2;
  if (puVar6 != (uint *)0x2) {
    if (puVar6 == (uint *)0x3) {
      puVar24 = (uint *)((uint)puVar24 ^ (uint)*(byte *)((int)puVar28 + 2) << 0x10);
      goto LAB_0c7efe6e;
    }
    if (puVar6 == (uint *)0x1) goto LAB_0c7efe76;
    puVar27 = (uint *)param_1[1];
    if (puVar27 != (uint *)0x0) goto LAB_0c7efe8c;
    if ((uint *)0x3 < puVar29) goto LAB_0c7efccc;
LAB_0c7efd02:
    if (puVar6 == (uint *)0x3) {
      puVar15 = (uint *)((uint)puVar15 ^ (uint)*(byte *)((int)puVar28 + 2) << 0x10);
LAB_0c7f037c:
      puVar15 = (uint *)((uint)puVar15 ^ (uint)*(byte *)((int)puVar28 + 1) << 8);
LAB_0c7efd10:
      puVar11 = (uint *)((uint)(byte)*puVar28 ^ (uint)puVar15);
      puVar15 = (uint *)((int)puVar11 * 0x5bd1e995);
    }
    else if (puVar6 == (uint *)0x1) goto LAB_0c7efd10;
    uVar25 = ((uint)puVar15 ^ (uint)puVar15 >> 0xd) * 0x5bd1e995;
    puVar24 = (uint *)(uVar25 ^ uVar25 >> 0xf);
    if (puVar27 == (uint *)0x0) {
      puStack_2c = (uint *)0x0;
    }
    else {
      pbVar31 = (byte *)((int)puVar27 + -1);
      puStack_38 = (uint *)((uint)pbVar31 & (uint)puVar27);
      if (puStack_38 == (uint *)0x0) {
        puVar6 = (uint *)((uint)puVar24 & (uint)pbVar31);
      }
      else {
        puVar6 = puVar24;
        if (puVar27 <= puVar24) {
          puVar6 = (uint *)((int)puVar24 - (int)puVar27 * ((uint)puVar24 / (uint)puVar27));
        }
      }
      puStack_2c = (uint *)((int)puVar6 << 2);
      piVar16 = *(int **)(*param_1 + (int)puVar6 * 4);
      puVar11 = puStack_2c;
      if (piVar16 != (int *)0x0) {
        for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          puVar28 = (uint *)piVar16[1];
          puStack_40 = param_1;
          if (puVar24 == puVar28) {
LAB_0c7efd86:
            uVar25 = (uint)*(byte *)(piVar16 + 2);
            puVar28 = (uint *)(piVar16 + 2);
            puVar11 = (uint *)(uVar25 << 0x1f);
            if ((int)puVar11 < 0) goto LAB_0c7efd92;
LAB_0c7f0342:
            if (puVar29 == (uint *)(uVar25 >> 1)) {
              if (puVar29 == (uint *)0x0) goto LAB_0c7efe26;
              puVar11 = (uint *)((int)puVar8 + -1);
              puVar4 = puVar28;
              while( true ) {
                puVar4 = (uint *)((int)puVar4 + 1);
                puVar11 = (uint *)((int)puVar11 + 1);
                puVar3 = (uint *)(uint)*(byte *)puVar11;
                if ((uint *)(uint)*(byte *)puVar4 != puVar3) break;
                puVar3 = (uint *)((int)puVar28 - (int)puVar4);
                if ((byte *)((int)puVar3 + (uVar25 >> 1)) == (byte *)0x0) goto LAB_0c7efe26;
              }
            }
          }
          else {
            puVar11 = puStack_38;
            if (puStack_38 != (uint *)0x0) {
              do {
                if (puVar27 <= puVar28) {
                  puVar11 = (uint *)((uint)puVar28 / (uint)puVar27);
                  puVar28 = (uint *)((int)puVar28 - (int)puVar27 * (int)puVar11);
                }
                if ((puVar6 != puVar28) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
                goto LAB_0c7efdb4;
                puVar28 = (uint *)piVar16[1];
              } while (puVar24 != puVar28);
              goto LAB_0c7efd86;
            }
            do {
              if ((puVar6 != (uint *)((uint)pbVar31 & (uint)puVar28)) ||
                 (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c7efdb4;
              puVar28 = (uint *)piVar16[1];
            } while (puVar24 != puVar28);
            uVar25 = (uint)*(byte *)(piVar16 + 2);
            puVar28 = (uint *)(piVar16 + 2);
            puVar11 = (uint *)(uVar25 << 0x1f);
            if (-1 < (int)puVar11) goto LAB_0c7f0342;
LAB_0c7efd92:
            if ((puVar29 == (uint *)puVar28[1]) &&
               (puVar11 = puVar29, puStack_3c = puVar8, puVar3 = (uint *)FUN_0c130b48(puVar28[2]),
               puVar8 = puStack_3c, puVar3 == (uint *)0x0)) goto LAB_0c7efe26;
          }
          param_1 = puStack_40;
        }
      }
    }
LAB_0c7efdb4:
    puVar8 = (uint *)FUN_0c689664(0x1c);
    puVar28 = puVar8 + 2;
    if (puVar28 != (uint *)0x0) {
      if ((int)((uint)(byte)*puStack_30 << 0x1f) < 0) {
        puVar29 = (uint *)puStack_30[1];
        puVar6 = (uint *)puStack_30[2];
        if (puVar29 < (uint *)0xb) {
          *(byte *)puVar28 = (byte)((int)puVar29 << 1);
          uVar25 = (int)puVar8 + 9;
        }
        else {
          puVar11 = puStack_30;
          if ((uint *)0xffffffef < puVar29) goto LAB_0c7f11b6;
          puStack_30 = (uint *)((uint)(puVar29 + 4) & 0xfffffff0);
          uVar25 = FUN_0c689664(puStack_30);
          puVar8[4] = uVar25;
          *puVar28 = (uint)puStack_30 | 1;
          puVar8[3] = (uint)puVar29;
        }
        puVar11 = (uint *)((int)puVar29 + 1);
        func_0x0c4c7d80(uVar25,puVar6);
      }
      else {
        uVar25 = puStack_30[1];
        puVar11 = (uint *)puStack_30[2];
        *puVar28 = *puStack_30;
        puVar8[3] = uVar25;
        puVar8[4] = (uint)puVar11;
      }
      puVar8[5] = 0;
      puVar8[6] = 0;
    }
    fVar34 = (float)param_1[4];
    fVar36 = (float)(param_1[3] + 1);
    fVar35 = (float)puVar27 * fVar34;
    puVar8[1] = (uint)puVar24;
    *puVar8 = 0;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
      if (puVar27 == (uint *)0x0) {
        puVar3 = (uint *)0x1;
        goto LAB_0c7f09ac;
      }
      puVar3 = (uint *)*param_1;
    }
    else {
      puVar3 = (uint *)((int)puVar27 * 2);
      if (puVar27 < (uint *)0x3) {
        puVar3 = (uint *)((int)puVar3 + 1);
      }
      else if (((uint)((int)puVar27 + -1) & (uint)puVar27) != 0) {
        puVar3 = (uint *)((int)puVar3 + 1);
      }
LAB_0c7f09ac:
      fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
      puVar29 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (puVar29 < puVar3) {
        puVar29 = puVar3;
      }
      if (puVar29 == (uint *)0x1) {
        puVar27 = (uint *)param_1[1];
        if ((uint *)0x1 < puVar27) {
          puVar29 = (uint *)0x2;
          goto LAB_0c7f0b3e;
        }
        puVar5 = (undefined4 *)FUN_0c689664(8);
        uVar25 = *param_1;
        *param_1 = (uint)puVar5;
        if (uVar25 != 0) {
          puVar29 = (uint *)0x2;
LAB_0c7f09f6:
          FUN_0c688864(uVar25,param_1[1] << 2);
          puVar5 = (undefined4 *)*param_1;
          goto LAB_0c7f0a00;
        }
        puVar29 = (uint *)0x2;
        *puVar5 = 0;
        param_1[1] = 2;
LAB_0c7f0a12:
        iVar12 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar5 + iVar12) = 0;
          iVar12 = iVar12 + 4;
          if ((int)puVar29 * 4 == iVar12) break;
          puVar5 = (undefined4 *)*param_1;
        }
        piVar16 = (int *)param_1[2];
        if (piVar16 != (int *)0x0) {
          pbVar31 = (byte *)((int)puVar29 + -1);
          puVar6 = (uint *)piVar16[1];
          if (((uint)pbVar31 & (uint)puVar29) == 0) {
LAB_0c7f0f56:
            *(uint **)(*param_1 + ((uint)puVar6 & (uint)pbVar31) * 4) = param_1 + 2;
            uVar25 = (uint)puVar6 & (uint)pbVar31;
            piVar30 = (int *)*piVar16;
            while (piVar22 = piVar30, piVar22 != (int *)0x0) {
              uVar17 = (uint)pbVar31 & piVar22[1];
              if (uVar25 != uVar17) {
                if (*(int *)(*param_1 + uVar17 * 4) == 0) {
                  *(int **)(*param_1 + uVar17 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar22;
                  *piVar22 = **(int **)(*param_1 + uVar17 * 4);
                  **(undefined4 **)(*param_1 + uVar17 * 4) = piVar22;
                  uVar17 = uVar25;
                  piVar22 = piVar16;
                }
              }
              uVar25 = uVar17;
              piVar16 = piVar22;
              piVar30 = (int *)*piVar22;
            }
          }
          else {
            if (puVar29 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar29 * ((uint)puVar6 / (uint)puVar29));
            }
            *(uint **)(*param_1 + (int)puVar6 * 4) = param_1 + 2;
            for (piVar30 = (int *)*piVar16; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30) {
              puVar3 = (uint *)piVar30[1];
              if (puVar29 <= puVar3) {
                puVar3 = (uint *)((int)puVar3 - (int)puVar29 * ((uint)puVar3 / (uint)puVar29));
              }
              if (puVar3 != puVar6) {
                if (*(int *)(*param_1 + (int)puVar3 * 4) == 0) {
                  *(int **)(*param_1 + (int)puVar3 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar30;
                  *piVar30 = **(undefined4 **)(*param_1 + (int)puVar3 * 4);
                  **(int **)(*param_1 + (int)puVar3 * 4) = (int)piVar30;
                  puVar3 = puVar6;
                  piVar30 = piVar16;
                }
              }
              piVar16 = piVar30;
              puVar6 = puVar3;
            }
          }
        }
LAB_0c7f0ab2:
        puVar27 = (uint *)param_1[1];
LAB_0c7f0ab6:
        puVar3 = (uint *)*param_1;
        if (((uint)((int)puVar27 + -1) & (uint)puVar27) == 0) {
          puVar24 = (uint *)((uint)puVar24 & (uint)((int)puVar27 + -1));
        }
        else if (puVar27 <= puVar24) {
          puStack_2c = (uint *)(((int)puVar24 - (int)puVar27 * ((uint)puVar24 / (uint)puVar27)) * 4)
          ;
          goto LAB_0c7efe10;
        }
      }
      else {
        if (((uint)((int)puVar29 + -1) & (uint)puVar29) != 0) {
          puVar29 = (uint *)FUN_0c14b6ec(puVar29);
        }
        puVar27 = (uint *)param_1[1];
        if (puVar27 < puVar29) {
          if ((uint *)0x3fffffff < puVar29) goto LAB_0c7f11b6;
          puVar5 = (undefined4 *)FUN_0c689664((int)puVar29 << 2);
          uVar25 = *param_1;
          *param_1 = (uint)puVar5;
          if (uVar25 != 0) goto LAB_0c7f09f6;
LAB_0c7f0a00:
          pbVar31 = (byte *)0x0;
          param_1[1] = (uint)puVar29;
          *puVar5 = 0;
          if (puVar29 != (uint *)0x1) {
            puVar5 = (undefined4 *)*param_1;
            goto LAB_0c7f0a12;
          }
          piVar16 = (int *)param_1[2];
          if (piVar16 != (int *)0x0) {
            puVar6 = (uint *)piVar16[1];
            goto LAB_0c7f0f56;
          }
          goto LAB_0c7f0ab2;
        }
LAB_0c7f0b3e:
        if (puVar27 <= puVar29) goto LAB_0c7f0ab6;
        fVar34 = (float)FPRoundInt((float)param_1[3] / (float)param_1[4],0x20,1,0);
        puVar3 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
        puVar6 = puVar29;
        if (((uint *)0x2 < puVar27) && (((uint)((int)puVar27 + -1) & (uint)puVar27) == 0)) {
          if ((uint *)0x1 < puVar3) {
            puVar3 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar3 + -1)) & 0xff));
            if (puVar29 < puVar3) goto LAB_0c7f0b72;
            goto LAB_0c7f0b76;
          }
          if (puVar3 <= puVar29) goto LAB_0c7f0fea;
          puVar6 = (uint *)0x1;
LAB_0c7f0b7e:
          puVar5 = (undefined4 *)FUN_0c689664((int)puVar6 * 4);
          uVar25 = *param_1;
          *param_1 = (uint)puVar5;
          if (uVar25 == 0) {
            param_1[1] = (uint)puVar6;
          }
          else {
            FUN_0c688864(uVar25,param_1[1] << 2);
            puVar5 = (undefined4 *)*param_1;
            param_1[1] = (uint)puVar6;
          }
          pbVar31 = (byte *)0x0;
          *puVar5 = 0;
          if (puVar6 == (uint *)0x1) {
            piVar16 = (int *)param_1[2];
            if (piVar16 != (int *)0x0) {
              puVar29 = (uint *)piVar16[1];
LAB_0c7f1156:
              *(uint **)(*param_1 + ((uint)puVar29 & (uint)pbVar31) * 4) = param_1 + 2;
              uVar25 = (uint)puVar29 & (uint)pbVar31;
              piVar30 = (int *)*piVar16;
              while (piVar22 = piVar30, piVar22 != (int *)0x0) {
                uVar17 = piVar22[1] & (uint)pbVar31;
                if (uVar25 != uVar17) {
                  if (*(int *)(*param_1 + uVar17 * 4) == 0) {
                    *(int **)(*param_1 + uVar17 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar22;
                    *piVar22 = **(undefined4 **)(*param_1 + uVar17 * 4);
                    **(int **)(*param_1 + uVar17 * 4) = (int)piVar22;
                    uVar17 = uVar25;
                    piVar22 = piVar16;
                  }
                }
                uVar25 = uVar17;
                piVar16 = piVar22;
                piVar30 = (int *)*piVar22;
              }
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)(*param_1 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)puVar6 * 4 != iVar12);
            piVar16 = (int *)param_1[2];
            if (piVar16 != (int *)0x0) {
              pbVar31 = (byte *)((int)puVar6 + -1);
              puVar29 = (uint *)piVar16[1];
              if (((uint)pbVar31 & (uint)puVar6) == 0) goto LAB_0c7f1156;
              if (puVar6 <= puVar29) {
                puVar29 = (uint *)((int)puVar29 - (int)puVar6 * ((uint)puVar29 / (uint)puVar6));
              }
              *(uint **)(*param_1 + (int)puVar29 * 4) = param_1 + 2;
              for (piVar30 = (int *)*piVar16; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30) {
                puVar3 = (uint *)piVar30[1];
                if (puVar6 <= puVar3) {
                  puVar3 = (uint *)((int)puVar3 - (int)puVar6 * ((uint)puVar3 / (uint)puVar6));
                }
                if (puVar3 != puVar29) {
                  if (*(int *)(*param_1 + (int)puVar3 * 4) == 0) {
                    *(int **)(*param_1 + (int)puVar3 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar30;
                    *piVar30 = **(int **)(*param_1 + (int)puVar3 * 4);
                    **(undefined4 **)(*param_1 + (int)puVar3 * 4) = piVar30;
                    puVar3 = puVar29;
                    piVar30 = piVar16;
                  }
                }
                piVar16 = piVar30;
                puVar29 = puVar3;
              }
            }
          }
          goto LAB_0c7f0ab2;
        }
        puVar3 = (uint *)FUN_0c14b6ec();
        if (puVar29 < puVar3) {
LAB_0c7f0b72:
          puVar6 = puVar3;
          if (puVar27 <= puVar3) goto LAB_0c7f0ab2;
LAB_0c7f0b76:
          if ((uint *)0x3fffffff < puVar6) goto LAB_0c7f11b6;
          goto LAB_0c7f0b7e;
        }
LAB_0c7f0fea:
        if (puVar29 != (uint *)0x0) goto LAB_0c7f0b76;
        uVar25 = *param_1;
        *param_1 = 0;
        if (uVar25 == 0) {
          param_1[1] = 0;
          puVar3 = (uint *)0x0;
        }
        else {
          FUN_0c688864(uVar25,param_1[1] << 2);
          puVar3 = (uint *)*param_1;
          param_1[1] = 0;
        }
        puVar27 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar24 << 2);
    }
LAB_0c7efe10:
    puVar29 = *(uint **)((int)puVar3 + (int)puStack_2c);
    if (puVar29 == (uint *)0x0) {
      uVar25 = param_1[2];
      param_1[2] = (uint)puVar8;
      *puVar8 = uVar25;
      *(uint **)((int)puVar3 + (int)puStack_2c) = param_1 + 2;
      if (*puVar8 != 0) {
        puVar29 = *(uint **)(*puVar8 + 4);
        if (((uint)puVar27 & (uint)((int)puVar27 + -1)) == 0) {
          puVar29 = (uint *)((uint)puVar29 & (uint)((int)puVar27 + -1));
        }
        else if (puVar27 <= puVar29) {
          puVar29 = (uint *)((int)puVar29 - (int)puVar27 * ((uint)puVar29 / (uint)puVar27));
        }
        *(uint **)(*param_1 + (int)puVar29 * 4) = puVar8;
      }
    }
    else {
      *puVar8 = *puVar29;
      *puVar29 = (uint)puVar8;
    }
    param_1[3] = param_1[3] + 1;
LAB_0c7efe26:
    uVar25 = *puStack_34;
    uVar17 = puStack_34[1];
    if (uVar17 != 0) {
      piVar16 = (int *)(uVar17 + 4);
      do {
        ExclusiveAccess(piVar16);
        bVar33 = (bool)hasExclusiveAccess(piVar16);
        if (bVar33) {
          *piVar16 = *piVar16 + 1;
        }
        puVar3 = (uint *)(uint)!bVar33;
      } while (puVar3 != (uint *)0x0);
    }
    piVar16 = (int *)puVar28[4];
    puVar28[3] = uVar25;
    puVar28[4] = uVar17;
    if (piVar16 == (int *)0x0) {
      return puVar3;
    }
    iVar12 = piVar16[1];
    piVar16[1] = iVar12 + -1;
joined_r0x0c7f02a4:
    puVar29 = (uint *)0x0;
    if (iVar12 == 0) {
      (**(code **)(*piVar16 + 8))(piVar16);
      puVar29 = (uint *)FUN_0c15ca60(piVar16);
    }
    return puVar29;
  }
LAB_0c7efe6e:
  puVar24 = (uint *)((uint)puVar24 ^ (uint)*(byte *)((int)puVar28 + 1) << 8);
LAB_0c7efe76:
  puVar27 = (uint *)param_1[1];
  if (puVar27 == (uint *)0x0) {
LAB_0c7eff2a:
    puStack_38 = puVar4;
    uStack_48 = uVar25;
    if ((uint *)0x3 < puVar29) {
LAB_0c7efccc:
      puVar11 = (uint *)0x5bd1e995;
      puVar24 = puVar8;
      do {
        puVar3 = puVar24 + 1;
        puVar15 = (uint *)((int)puVar15 * 0x5bd1e995 ^
                          (*puVar24 * 0x5bd1e995 ^ *puVar24 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
        puVar24 = puVar3;
      } while (puVar3 != (uint *)(((uint)(puVar29 + -1) & 0xfffffffc) + 4 + (int)puVar8));
    }
    if (puVar6 != (uint *)0x2) goto LAB_0c7efd02;
    goto LAB_0c7f037c;
  }
  puVar24 = (uint *)(((uint)(byte)*puVar28 ^ (uint)puVar24) * 0x5bd1e995);
LAB_0c7efe8c:
  uVar17 = ((uint)puVar24 ^ (uint)puVar24 >> 0xd) * 0x5bd1e995;
  puVar24 = (uint *)((int)puVar27 + -1);
  puStack_2c = (uint *)((uint)puVar24 & (uint)puVar27);
  puVar26 = (uint *)(uVar17 ^ uVar17 >> 0xf);
  if (puStack_2c == (uint *)0x0) {
    puVar13 = (uint *)((uint)puVar24 & (uint)puVar26);
  }
  else {
    puVar13 = puVar26;
    if (puVar27 <= puVar26) {
      puVar13 = (uint *)((int)puVar26 - (int)puVar27 * ((uint)puVar26 / (uint)puVar27));
    }
  }
  piVar16 = *(int **)(*param_1 + (int)puVar13 * 4);
  puVar11 = puVar13;
  puStack_3c = puVar24;
  if (piVar16 == (int *)0x0) goto LAB_0c7eff2a;
  piVar16 = (int *)*piVar16;
  uVar17 = *param_1;
joined_r0x0c7efebe:
  puStack_38 = puVar28;
  uStack_48 = uVar17;
  puVar28 = puStack_38;
  if (piVar16 == (int *)0x0) goto LAB_0c7eff2a;
  puVar18 = (uint *)piVar16[1];
  puStack_44 = param_1;
  puStack_40 = puVar6;
  if (puVar26 == puVar18) {
LAB_0c7efef8:
    uVar25 = (uint)*(byte *)(piVar16 + 2);
    pbVar31 = (byte *)(piVar16 + 2);
    if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c7eff02;
LAB_0c7eff58:
    if (puVar29 == (uint *)(uVar25 >> 1)) {
      if (puVar29 == (uint *)0x0) goto LAB_0c7effca;
      puVar3 = (uint *)((int)puVar8 + -1);
      pbVar20 = pbVar31;
      while( true ) {
        pbVar20 = pbVar20 + 1;
        puVar3 = (uint *)((int)puVar3 + 1);
        puVar11 = (uint *)(uint)*(byte *)puVar3;
        if ((uint *)(uint)*pbVar20 != puVar11) break;
        if (pbVar31 + ((uVar25 >> 1) - (int)pbVar20) == (byte *)0x0) goto LAB_0c7eff86;
      }
    }
LAB_0c7eff1a:
    piVar16 = (int *)*piVar16;
    uVar17 = uStack_48;
    puVar28 = puStack_38;
    puVar6 = puStack_40;
    param_1 = puStack_44;
    puVar4 = puStack_38;
    uVar25 = uStack_48;
    goto joined_r0x0c7efebe;
  }
  puVar11 = puStack_2c;
  uVar25 = uStack_48;
  puVar4 = puStack_38;
  if (puStack_2c != (uint *)0x0) {
    do {
      if (puVar27 <= puVar18) {
        puVar11 = (uint *)((uint)puVar18 / (uint)puVar27);
        puVar18 = (uint *)((int)puVar18 - (int)puVar27 * (int)puVar11);
      }
      if ((puVar13 != puVar18) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
      goto LAB_0c7eff2a;
      puVar18 = (uint *)piVar16[1];
    } while (puVar26 != puVar18);
    goto LAB_0c7efef8;
  }
  do {
    if ((puVar13 != (uint *)((uint)puVar18 & (uint)puVar24)) ||
       (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c7eff2a;
    puVar18 = (uint *)piVar16[1];
  } while (puVar26 != puVar18);
  uVar25 = (uint)*(byte *)(piVar16 + 2);
  pbVar31 = (byte *)(piVar16 + 2);
  if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c7eff58;
LAB_0c7eff02:
  if ((*(uint **)(pbVar31 + 4) != puVar29) ||
     (puVar11 = puVar29, puVar3 = (uint *)FUN_0c130b48(*(undefined4 *)(pbVar31 + 8),puVar8),
     puVar3 != (uint *)0x0)) goto LAB_0c7eff1a;
LAB_0c7eff86:
  if ((uint *)0x3 < puVar29) {
    puVar6 = puVar8;
    do {
      puVar3 = puVar6 + 1;
      puVar15 = (uint *)((int)puVar15 * 0x5bd1e995 ^
                        (*puVar6 * 0x5bd1e995 ^ *puVar6 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar6 = puVar3;
    } while (puVar3 != (uint *)(((uint)(puVar29 + -1) & 0xfffffffc) + 4 + (int)puVar8));
  }
LAB_0c7effca:
  puVar3 = puStack_3c;
  if (puStack_40 == (uint *)0x2) {
LAB_0c7f03e4:
    puVar15 = (uint *)((uint)puVar15 ^ (uint)*(byte *)((int)puStack_38 + 1) << 8);
LAB_0c7effe0:
    puVar15 = (uint *)(((uint)(byte)*puStack_38 ^ (uint)puVar15) * 0x5bd1e995);
  }
  else {
    if (puStack_40 == (uint *)0x3) {
      puVar15 = (uint *)((uint)puVar15 ^ (uint)*(byte *)((int)puStack_38 + 2) << 0x10);
      goto LAB_0c7f03e4;
    }
    if (puStack_40 == (uint *)0x1) goto LAB_0c7effe0;
  }
  uVar25 = ((uint)puVar15 ^ (uint)puVar15 >> 0xd) * 0x5bd1e995;
  puVar24 = (uint *)(uVar25 ^ uVar25 >> 0xf);
  if (puStack_2c == (uint *)0x0) {
    puVar28 = (uint *)((uint)puStack_3c & (uint)puVar24);
  }
  else {
    puVar28 = puVar24;
    if (puVar27 <= puVar24) {
      puVar28 = (uint *)((int)puVar24 - (int)puVar27 * ((uint)puVar24 / (uint)puVar27));
    }
  }
  piVar16 = *(int **)(uStack_48 + (int)puVar28 * 4);
  puStack_38 = (uint *)((int)puVar28 << 2);
  puVar11 = puStack_38;
  param_1 = puStack_44;
  if (piVar16 != (int *)0x0) {
    for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
      puVar6 = (uint *)piVar16[1];
      puStack_40 = param_1;
      if (puVar24 == puVar6) {
LAB_0c7f0046:
        uVar25 = (uint)*(byte *)(piVar16 + 2);
        puVar6 = (uint *)(piVar16 + 2);
        puVar4 = (uint *)(uVar25 << 0x1f);
        if ((int)puVar4 < 0) goto LAB_0c7f0052;
LAB_0c7f02ec:
        if (puVar29 == (uint *)(uVar25 >> 1)) {
          if (puVar29 == (uint *)0x0) goto LAB_0c7f00e0;
          puVar11 = (uint *)((int)puVar8 + -1);
          puVar15 = puVar6;
          while( true ) {
            puVar15 = (uint *)((int)puVar15 + 1);
            puVar11 = (uint *)((int)puVar11 + 1);
            if (*(byte *)puVar15 != *(byte *)puVar11) break;
            puVar4 = (uint *)((int)puVar6 - (int)puVar15);
            if ((byte *)((int)puVar4 + (uVar25 >> 1)) == (byte *)0x0) goto LAB_0c7f00e0;
          }
        }
      }
      else {
        puVar11 = puStack_2c;
        if (puStack_2c != (uint *)0x0) {
          do {
            if (puVar27 <= puVar6) {
              puVar11 = (uint *)((uint)puVar6 / (uint)puVar27);
              puVar6 = (uint *)((int)puVar6 - (int)puVar27 * (int)puVar11);
            }
            if ((puVar28 != puVar6) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
            goto LAB_0c7f0076;
            puVar6 = (uint *)piVar16[1];
          } while (puVar24 != puVar6);
          goto LAB_0c7f0046;
        }
        do {
          if ((puVar28 != (uint *)((uint)puVar6 & (uint)puVar3)) ||
             (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c7f0076;
          puVar6 = (uint *)piVar16[1];
        } while (puVar24 != puVar6);
        uVar25 = (uint)*(byte *)(piVar16 + 2);
        puVar6 = (uint *)(piVar16 + 2);
        puVar4 = (uint *)(uVar25 << 0x1f);
        if (-1 < (int)puVar4) goto LAB_0c7f02ec;
LAB_0c7f0052:
        if ((puVar29 == (uint *)puVar6[1]) &&
           (puVar11 = puVar29, puStack_3c = puVar8, puVar4 = (uint *)FUN_0c130b48(puVar6[2]),
           puVar8 = puStack_3c, param_1 = puStack_40, puVar4 == (uint *)0x0)) goto LAB_0c7f00e0;
      }
      param_1 = puStack_40;
    }
  }
LAB_0c7f0076:
  puVar8 = (uint *)FUN_0c689664(0x1c);
  puVar6 = puVar8 + 2;
  if (puVar6 == (uint *)0x0) {
LAB_0c7f009a:
    fVar34 = (float)param_1[4];
    fVar36 = (float)(param_1[3] + 1);
    fVar35 = (float)puVar27 * fVar34;
    puVar8[1] = (uint)puVar24;
    *puVar8 = 0;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
      puVar4 = (uint *)*param_1;
LAB_0c7f00ca:
      puVar29 = *(uint **)((int)puVar4 + (int)puStack_38);
      if (puVar29 == (uint *)0x0) goto LAB_0c7f0528;
LAB_0c7f00d4:
      *puVar8 = *puVar29;
      *puVar29 = (uint)puVar8;
    }
    else {
      if (puVar27 < (uint *)0x3) {
        puVar28 = (uint *)0x1;
      }
      else {
        puVar28 = puStack_2c;
        if (puStack_2c != (uint *)0x0) {
          puVar28 = (uint *)0x1;
        }
      }
      fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
      puVar3 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
      puVar28 = (uint *)((int)puVar27 * 2 + (int)puVar28);
      if (puVar28 < puVar3) {
        puVar28 = puVar3;
      }
      if (puVar28 == (uint *)0x1) {
        puVar27 = (uint *)param_1[1];
        if ((uint *)0x1 < puVar27) {
          puVar28 = (uint *)0x2;
          goto LAB_0c7f056e;
        }
        puVar5 = (undefined4 *)FUN_0c689664(8);
        uVar25 = *param_1;
        *param_1 = (uint)puVar5;
        if (uVar25 == 0) {
          puVar28 = (uint *)0x2;
          *puVar5 = 0;
          param_1[1] = 2;
LAB_0c7f046c:
          iVar12 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar5 + iVar12) = 0;
            iVar12 = iVar12 + 4;
            if (iVar12 == (int)puVar28 * 4) break;
            puVar5 = (undefined4 *)*param_1;
          }
          piVar16 = (int *)param_1[2];
          if (piVar16 != (int *)0x0) {
            pbVar31 = (byte *)((int)puVar28 + -1);
            puVar29 = (uint *)piVar16[1];
            if (((uint)pbVar31 & (uint)puVar28) == 0) {
LAB_0c7f0c70:
              *(uint **)(*param_1 + ((uint)puVar29 & (uint)pbVar31) * 4) = param_1 + 2;
              uVar25 = (uint)puVar29 & (uint)pbVar31;
              piVar30 = (int *)*piVar16;
              while (piVar22 = piVar30, piVar22 != (int *)0x0) {
                uVar17 = piVar22[1] & (uint)pbVar31;
                if (uVar17 != uVar25) {
                  if (*(int *)(*param_1 + uVar17 * 4) == 0) {
                    *(int **)(*param_1 + uVar17 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar22;
                    *piVar22 = **(int **)(*param_1 + uVar17 * 4);
                    **(undefined4 **)(*param_1 + uVar17 * 4) = piVar22;
                    piVar22 = piVar16;
                    uVar17 = uVar25;
                  }
                }
                uVar25 = uVar17;
                piVar16 = piVar22;
                piVar30 = (int *)*piVar22;
              }
            }
            else {
              if (puVar28 <= puVar29) {
                puVar29 = (uint *)((int)puVar29 - (int)puVar28 * ((uint)puVar29 / (uint)puVar28));
              }
              *(uint **)(*param_1 + (int)puVar29 * 4) = param_1 + 2;
              for (piVar30 = (int *)*piVar16; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30) {
                puVar3 = (uint *)piVar30[1];
                if (puVar28 <= puVar3) {
                  puVar3 = (uint *)((int)puVar3 - (int)puVar28 * ((uint)puVar3 / (uint)puVar28));
                }
                if (puVar3 != puVar29) {
                  if (*(int *)(*param_1 + (int)puVar3 * 4) == 0) {
                    *(int **)(*param_1 + (int)puVar3 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar30;
                    *piVar30 = **(undefined4 **)(*param_1 + (int)puVar3 * 4);
                    **(int **)(*param_1 + (int)puVar3 * 4) = (int)piVar30;
                    puVar3 = puVar29;
                    piVar30 = piVar16;
                  }
                }
                piVar16 = piVar30;
                puVar29 = puVar3;
              }
            }
          }
        }
        else {
          puVar28 = (uint *)0x2;
LAB_0c7f0450:
          FUN_0c688864(uVar25,param_1[1] << 2);
          puVar5 = (undefined4 *)*param_1;
LAB_0c7f045a:
          pbVar31 = (byte *)0x0;
          param_1[1] = (uint)puVar28;
          *puVar5 = 0;
          if (puVar28 != (uint *)0x1) {
            puVar5 = (undefined4 *)*param_1;
            goto LAB_0c7f046c;
          }
          piVar16 = (int *)param_1[2];
          if (piVar16 != (int *)0x0) {
            puVar29 = (uint *)piVar16[1];
            goto LAB_0c7f0c70;
          }
        }
        goto LAB_0c7f04fc;
      }
      if (((uint)((int)puVar28 + -1) & (uint)puVar28) != 0) {
        puVar28 = (uint *)FUN_0c14b6ec(puVar28);
      }
      puVar27 = (uint *)param_1[1];
      if (puVar27 < puVar28) {
        if (puVar28 < (uint *)0x40000000) {
          puVar5 = (undefined4 *)FUN_0c689664((int)puVar28 << 2);
          uVar25 = *param_1;
          *param_1 = (uint)puVar5;
          if (uVar25 != 0) goto LAB_0c7f0450;
          goto LAB_0c7f045a;
        }
        goto LAB_0c7f11b6;
      }
LAB_0c7f056e:
      if (puVar28 < puVar27) {
        fVar34 = (float)FPRoundInt((float)param_1[3] / (float)param_1[4],0x20,1,0);
        puVar3 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
        puVar29 = puVar28;
        if (((uint *)0x2 < puVar27) && (((uint)((int)puVar27 + -1) & (uint)puVar27) == 0)) {
          if ((uint *)0x1 < puVar3) {
            puVar3 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar3 + -1)) & 0xff));
            if (puVar28 < puVar3) goto LAB_0c7f05bc;
            goto LAB_0c7f05c0;
          }
          if (puVar3 <= puVar28) goto LAB_0c7f0692;
          puVar29 = (uint *)0x1;
LAB_0c7f05c8:
          puVar5 = (undefined4 *)FUN_0c689664((int)puVar29 * 4);
          uVar25 = *param_1;
          *param_1 = (uint)puVar5;
          if (uVar25 == 0) {
            param_1[1] = (uint)puVar29;
          }
          else {
            FUN_0c688864(uVar25,param_1[1] << 2);
            puVar5 = (undefined4 *)*param_1;
            param_1[1] = (uint)puVar29;
          }
          pbVar31 = (byte *)0x0;
          *puVar5 = 0;
          if (puVar29 == (uint *)0x1) {
            piVar16 = (int *)param_1[2];
            if (piVar16 != (int *)0x0) {
              puVar3 = (uint *)piVar16[1];
LAB_0c7f104c:
              *(uint **)(*param_1 + ((uint)puVar3 & (uint)pbVar31) * 4) = param_1 + 2;
              uVar25 = (uint)puVar3 & (uint)pbVar31;
              piVar30 = (int *)*piVar16;
              while (piVar22 = piVar30, piVar22 != (int *)0x0) {
                uVar17 = piVar22[1] & (uint)pbVar31;
                if (uVar17 != uVar25) {
                  if (*(int *)(*param_1 + uVar17 * 4) == 0) {
                    *(int **)(*param_1 + uVar17 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar22;
                    *piVar22 = **(undefined4 **)(*param_1 + uVar17 * 4);
                    **(int **)(*param_1 + uVar17 * 4) = (int)piVar22;
                    piVar22 = piVar16;
                    uVar17 = uVar25;
                  }
                }
                uVar25 = uVar17;
                piVar16 = piVar22;
                piVar30 = (int *)*piVar22;
              }
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)(*param_1 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)puVar29 * 4 != iVar12);
            piVar16 = (int *)param_1[2];
            if (piVar16 != (int *)0x0) {
              pbVar31 = (byte *)((int)puVar29 + -1);
              puVar3 = (uint *)piVar16[1];
              if (((uint)pbVar31 & (uint)puVar29) == 0) goto LAB_0c7f104c;
              if (puVar29 <= puVar3) {
                puVar3 = (uint *)((int)puVar3 - (int)puVar29 * ((uint)puVar3 / (uint)puVar29));
              }
              *(uint **)(*param_1 + (int)puVar3 * 4) = param_1 + 2;
              for (piVar30 = (int *)*piVar16; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30) {
                puVar11 = (uint *)piVar30[1];
                if (puVar29 <= puVar11) {
                  puVar11 = (uint *)((int)puVar11 - (int)puVar29 * ((uint)puVar11 / (uint)puVar29));
                }
                if (puVar11 != puVar3) {
                  if (*(int *)(*param_1 + (int)puVar11 * 4) == 0) {
                    *(int **)(*param_1 + (int)puVar11 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar30;
                    *piVar30 = **(int **)(*param_1 + (int)puVar11 * 4);
                    **(undefined4 **)(*param_1 + (int)puVar11 * 4) = piVar30;
                    puVar11 = puVar3;
                    piVar30 = piVar16;
                  }
                }
                piVar16 = piVar30;
                puVar3 = puVar11;
              }
            }
          }
LAB_0c7f04fc:
          puVar27 = (uint *)param_1[1];
          goto LAB_0c7f0500;
        }
        puVar3 = (uint *)FUN_0c14b6ec();
        if (puVar28 < puVar3) {
LAB_0c7f05bc:
          puVar29 = puVar3;
          if (puVar27 <= puVar3) goto LAB_0c7f04fc;
LAB_0c7f05c0:
          if ((uint *)0x3fffffff < puVar29) goto LAB_0c7f11b6;
          goto LAB_0c7f05c8;
        }
LAB_0c7f0692:
        if (puVar28 != (uint *)0x0) goto LAB_0c7f05c0;
        uVar25 = *param_1;
        *param_1 = 0;
        if (uVar25 == 0) {
          param_1[1] = 0;
          puVar4 = (uint *)0x0;
        }
        else {
          FUN_0c688864(uVar25,param_1[1] << 2);
          puVar4 = (uint *)*param_1;
          param_1[1] = 0;
        }
        puVar27 = (uint *)0x0;
LAB_0c7f0558:
        puStack_38 = (uint *)((int)puVar24 << 2);
        goto LAB_0c7f00ca;
      }
LAB_0c7f0500:
      puVar4 = (uint *)*param_1;
      if (((uint)((int)puVar27 + -1) & (uint)puVar27) == 0) {
        puVar24 = (uint *)((uint)puVar24 & (uint)((int)puVar27 + -1));
        goto LAB_0c7f0558;
      }
      if (puVar24 < puVar27) goto LAB_0c7f0558;
      iVar12 = (int)puVar24 - (int)puVar27 * ((uint)puVar24 / (uint)puVar27);
      puStack_38 = (uint *)(iVar12 * 4);
      puVar29 = (uint *)puVar4[iVar12];
      if (puVar29 != (uint *)0x0) goto LAB_0c7f00d4;
LAB_0c7f0528:
      uVar25 = param_1[2];
      param_1[2] = (uint)puVar8;
      *puVar8 = uVar25;
      *(uint **)((int)puVar4 + (int)puStack_38) = param_1 + 2;
      if (*puVar8 != 0) {
        puVar29 = *(uint **)(*puVar8 + 4);
        if (((uint)puVar27 & (uint)((int)puVar27 + -1)) == 0) {
          puVar29 = (uint *)((uint)puVar29 & (uint)((int)puVar27 + -1));
        }
        else if (puVar27 <= puVar29) {
          puVar29 = (uint *)((int)puVar29 - (int)puVar27 * ((uint)puVar29 / (uint)puVar27));
        }
        *(uint **)(*param_1 + (int)puVar29 * 4) = puVar8;
      }
    }
    param_1[3] = param_1[3] + 1;
LAB_0c7f00e0:
    puVar11 = (uint *)*puStack_34;
    if (puVar11 == (uint *)puVar6[3]) {
      return puVar4;
    }
    bVar1 = (byte)*puStack_30;
    bVar33 = (bVar1 & 1) == 0;
    if (bVar33) {
      bVar1 = bVar1 >> 1;
    }
    puVar29 = (uint *)(uint)bVar1;
    if (bVar33) {
      puVar8 = (uint *)((int)puStack_30 + 1);
    }
    else {
      puVar29 = (uint *)puStack_30[1];
      puVar8 = (uint *)puStack_30[2];
    }
    puVar3 = puVar29;
    puVar24 = puVar29;
    puVar28 = puVar8;
    if ((uint *)0x3 < puVar29) {
      puVar11 = (uint *)0x5bd1e995;
      puVar28 = (uint *)(((uint)(puVar29 + -1) & 0xfffffffc) + 4 + (int)puVar8);
      puVar3 = puVar8;
      do {
        puVar4 = puVar3 + 1;
        puVar24 = (uint *)((int)puVar24 * 0x5bd1e995 ^
                          (*puVar3 * 0x5bd1e995 ^ *puVar3 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
        puVar3 = puVar4;
      } while (puVar4 != puVar28);
      puVar3 = (uint *)((uint)puVar29 & 3);
    }
    if (puVar3 == (uint *)0x2) {
LAB_0c7f06c0:
      puVar24 = (uint *)((uint)puVar24 ^ (uint)*(byte *)((int)puVar28 + 1) << 8);
LAB_0c7f014e:
      puVar24 = (uint *)(((uint)(byte)*puVar28 ^ (uint)puVar24) * 0x5bd1e995);
    }
    else {
      if (puVar3 == (uint *)0x3) {
        puVar24 = (uint *)((uint)puVar24 ^ (uint)*(byte *)((int)puVar28 + 2) << 0x10);
        goto LAB_0c7f06c0;
      }
      if (puVar3 == (uint *)0x1) goto LAB_0c7f014e;
    }
    uVar25 = ((uint)puVar24 ^ (uint)puVar24 >> 0xd) * 0x5bd1e995;
    puVar27 = (uint *)param_1[1];
    puVar24 = (uint *)(uVar25 ^ uVar25 >> 0xf);
    if (puVar27 == (uint *)0x0) {
      puStack_2c = (uint *)0x0;
    }
    else {
      pbVar31 = (byte *)((int)puVar27 + -1);
      puStack_38 = (uint *)((uint)puVar27 & (uint)pbVar31);
      if (puStack_38 == (uint *)0x0) {
        puVar6 = (uint *)((uint)puVar24 & (uint)pbVar31);
      }
      else {
        puVar6 = puVar24;
        if (puVar27 <= puVar24) {
          puVar6 = (uint *)((int)puVar24 - (int)puVar27 * ((uint)puVar24 / (uint)puVar27));
        }
      }
      puStack_2c = (uint *)((int)puVar6 << 2);
      piVar16 = *(int **)(*param_1 + (int)puVar6 * 4);
      puVar11 = puStack_2c;
      if (piVar16 != (int *)0x0) {
        for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          puVar3 = (uint *)piVar16[1];
          puStack_40 = param_1;
          if (puVar24 == puVar3) {
LAB_0c7f01c6:
            uVar25 = (uint)*(byte *)(piVar16 + 2);
            puVar28 = (uint *)(piVar16 + 2);
            puVar11 = (uint *)(uVar25 << 0x1f);
            if (-1 < (int)puVar11) goto LAB_0c7f03aa;
LAB_0c7f01d2:
            if (((uint *)puVar28[1] == puVar29) &&
               (puVar11 = puVar29, puStack_3c = puVar8, puVar4 = (uint *)FUN_0c130b48(puVar28[2]),
               puVar8 = puStack_3c, puVar4 == (uint *)0x0)) goto LAB_0c7f026c;
          }
          else {
            puVar11 = puStack_38;
            if (puStack_38 != (uint *)0x0) {
              do {
                if (puVar27 <= puVar3) {
                  puVar11 = (uint *)((uint)puVar3 / (uint)puVar27);
                  puVar3 = (uint *)((int)puVar3 - (int)puVar27 * (int)puVar11);
                }
                if ((puVar6 != puVar3) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
                goto LAB_0c7f01f4;
                puVar3 = (uint *)piVar16[1];
              } while (puVar24 != puVar3);
              goto LAB_0c7f01c6;
            }
            do {
              if ((puVar6 != (uint *)((uint)pbVar31 & (uint)puVar3)) ||
                 (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c7f01f4;
              puVar3 = (uint *)piVar16[1];
            } while (puVar24 != puVar3);
            uVar25 = (uint)*(byte *)(piVar16 + 2);
            puVar28 = (uint *)(piVar16 + 2);
            puVar11 = (uint *)(uVar25 << 0x1f);
            if ((int)puVar11 < 0) goto LAB_0c7f01d2;
LAB_0c7f03aa:
            if (puVar29 == (uint *)(uVar25 >> 1)) {
              if (puVar29 == (uint *)0x0) goto LAB_0c7f026c;
              puVar11 = (uint *)((int)puVar8 + -1);
              puVar3 = puVar28;
              while( true ) {
                puVar3 = (uint *)((int)puVar3 + 1);
                puVar11 = (uint *)((int)puVar11 + 1);
                puVar4 = (uint *)(uint)*(byte *)puVar11;
                if ((uint *)(uint)*(byte *)puVar3 != puVar4) break;
                puVar4 = (uint *)((int)puVar28 - (int)puVar3);
                if ((byte *)((int)puVar4 + (uVar25 >> 1)) == (byte *)0x0) goto LAB_0c7f026c;
              }
            }
          }
          param_1 = puStack_40;
        }
      }
    }
LAB_0c7f01f4:
    puVar8 = (uint *)FUN_0c689664(0x1c);
    puVar28 = puVar8 + 2;
    if (puVar28 != (uint *)0x0) {
      if ((int)((uint)(byte)*puStack_30 << 0x1f) < 0) {
        puVar29 = (uint *)puStack_30[1];
        puVar6 = (uint *)puStack_30[2];
        if (puVar29 < (uint *)0xb) {
          *(byte *)puVar28 = (byte)((int)puVar29 << 1);
          uVar25 = (int)puVar8 + 9;
        }
        else {
          puVar11 = puStack_30;
          if ((uint *)0xffffffef < puVar29) goto LAB_0c7f11b6;
          puStack_30 = (uint *)((uint)(puVar29 + 4) & 0xfffffff0);
          uVar25 = FUN_0c689664(puStack_30);
          puVar8[4] = uVar25;
          *puVar28 = (uint)puStack_30 | 1;
          puVar8[3] = (uint)puVar29;
        }
        puVar11 = (uint *)((int)puVar29 + 1);
        func_0x0c4c7d80(uVar25,puVar6);
      }
      else {
        uVar25 = puStack_30[1];
        puVar11 = (uint *)puStack_30[2];
        *puVar28 = *puStack_30;
        puVar8[3] = uVar25;
        puVar8[4] = (uint)puVar11;
      }
      puVar8[5] = 0;
      puVar8[6] = 0;
    }
    fVar34 = (float)param_1[4];
    fVar36 = (float)(param_1[3] + 1);
    fVar35 = (float)puVar27 * fVar34;
    puVar8[1] = (uint)puVar24;
    *puVar8 = 0;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
      if (puVar27 == (uint *)0x0) {
        puVar3 = (uint *)0x1;
        goto LAB_0c7f06e8;
      }
      puVar4 = (uint *)*param_1;
LAB_0c7f0250:
      puVar29 = *(uint **)((int)puVar4 + (int)puStack_2c);
      if (puVar29 == (uint *)0x0) goto LAB_0c7f0810;
LAB_0c7f0260:
      *puVar8 = *puVar29;
      *puVar29 = (uint)puVar8;
    }
    else {
      puVar3 = (uint *)((int)puVar27 * 2);
      if (puVar27 < (uint *)0x3) {
        puVar3 = (uint *)((int)puVar3 + 1);
      }
      else if (((uint)((int)puVar27 + -1) & (uint)puVar27) != 0) {
        puVar3 = (uint *)((int)puVar3 + 1);
      }
LAB_0c7f06e8:
      fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
      puVar29 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (puVar29 < puVar3) {
        puVar29 = puVar3;
      }
      if (puVar29 == (uint *)0x1) {
        puVar27 = (uint *)param_1[1];
        if ((uint *)0x1 < puVar27) {
          puVar29 = (uint *)0x2;
          goto LAB_0c7f0858;
        }
        puVar5 = (undefined4 *)FUN_0c689664(8);
        uVar25 = *param_1;
        *param_1 = (uint)puVar5;
        if (uVar25 != 0) {
          puVar29 = (uint *)0x2;
LAB_0c7f0732:
          FUN_0c688864(uVar25,param_1[1] << 2);
          puVar5 = (undefined4 *)*param_1;
          goto LAB_0c7f073c;
        }
        puVar29 = (uint *)0x2;
        *puVar5 = 0;
        param_1[1] = 2;
LAB_0c7f074e:
        iVar12 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar5 + iVar12) = 0;
          iVar12 = iVar12 + 4;
          if (iVar12 == (int)puVar29 * 4) break;
          puVar5 = (undefined4 *)*param_1;
        }
        piVar16 = (int *)param_1[2];
        if (piVar16 != (int *)0x0) {
          pbVar31 = (byte *)((int)puVar29 + -1);
          puVar6 = (uint *)piVar16[1];
          if (((uint)pbVar31 & (uint)puVar29) == 0) {
LAB_0c7f0da2:
            *(uint **)(*param_1 + ((uint)puVar6 & (uint)pbVar31) * 4) = param_1 + 2;
            uVar25 = (uint)puVar6 & (uint)pbVar31;
            piVar30 = (int *)*piVar16;
            while (piVar22 = piVar30, piVar22 != (int *)0x0) {
              uVar17 = (uint)pbVar31 & piVar22[1];
              if (uVar17 != uVar25) {
                if (*(int *)(*param_1 + uVar17 * 4) == 0) {
                  *(int **)(*param_1 + uVar17 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar22;
                  *piVar22 = **(undefined4 **)(*param_1 + uVar17 * 4);
                  **(int **)(*param_1 + uVar17 * 4) = (int)piVar22;
                  uVar17 = uVar25;
                  piVar22 = piVar16;
                }
              }
              uVar25 = uVar17;
              piVar16 = piVar22;
              piVar30 = (int *)*piVar22;
            }
          }
          else {
            if (puVar29 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar29 * ((uint)puVar6 / (uint)puVar29));
            }
            *(uint **)(*param_1 + (int)puVar6 * 4) = param_1 + 2;
            for (piVar30 = (int *)*piVar16; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30) {
              puVar3 = (uint *)piVar30[1];
              if (puVar29 <= puVar3) {
                puVar3 = (uint *)((int)puVar3 - (int)puVar29 * ((uint)puVar3 / (uint)puVar29));
              }
              if (puVar3 != puVar6) {
                if (*(int *)(*param_1 + (int)puVar3 * 4) == 0) {
                  *(int **)(*param_1 + (int)puVar3 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar30;
                  *piVar30 = **(int **)(*param_1 + (int)puVar3 * 4);
                  **(undefined4 **)(*param_1 + (int)puVar3 * 4) = piVar30;
                  puVar3 = puVar6;
                  piVar30 = piVar16;
                }
              }
              piVar16 = piVar30;
              puVar6 = puVar3;
            }
          }
        }
LAB_0c7f07de:
        puVar27 = (uint *)param_1[1];
LAB_0c7f07e2:
        puVar4 = (uint *)*param_1;
        if (((uint)((int)puVar27 + -1) & (uint)puVar27) == 0) {
          puVar24 = (uint *)((uint)puVar24 & (uint)((int)puVar27 + -1));
        }
        else if (puVar27 <= puVar24) {
          puStack_2c = (uint *)(((int)puVar24 - (int)puVar27 * ((uint)puVar24 / (uint)puVar27)) * 4)
          ;
          goto LAB_0c7f0250;
        }
      }
      else {
        if (((uint)((int)puVar29 + -1) & (uint)puVar29) != 0) {
          puVar29 = (uint *)FUN_0c14b6ec(puVar29);
        }
        puVar27 = (uint *)param_1[1];
        if (puVar27 < puVar29) {
          if ((uint *)0x3fffffff < puVar29) goto LAB_0c7f11b6;
          puVar5 = (undefined4 *)FUN_0c689664((int)puVar29 << 2);
          uVar25 = *param_1;
          *param_1 = (uint)puVar5;
          if (uVar25 != 0) goto LAB_0c7f0732;
LAB_0c7f073c:
          pbVar31 = (byte *)0x0;
          param_1[1] = (uint)puVar29;
          *puVar5 = 0;
          if (puVar29 != (uint *)0x1) {
            puVar5 = (undefined4 *)*param_1;
            goto LAB_0c7f074e;
          }
          piVar16 = (int *)param_1[2];
          if (piVar16 != (int *)0x0) {
            puVar6 = (uint *)piVar16[1];
            goto LAB_0c7f0da2;
          }
          goto LAB_0c7f07de;
        }
LAB_0c7f0858:
        if (puVar27 <= puVar29) goto LAB_0c7f07e2;
        fVar34 = (float)FPRoundInt((float)param_1[3] / (float)param_1[4],0x20,1,0);
        puVar3 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
        puVar6 = puVar29;
        if (((uint *)0x2 < puVar27) && (((uint)((int)puVar27 + -1) & (uint)puVar27) == 0)) {
          if ((uint *)0x1 < puVar3) {
            puVar3 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar3 + -1)) & 0xff));
            if (puVar29 < puVar3) goto LAB_0c7f08b4;
            goto LAB_0c7f08b8;
          }
          if (puVar3 <= puVar29) goto LAB_0c7f0ece;
          puVar6 = (uint *)0x1;
LAB_0c7f08c0:
          puVar5 = (undefined4 *)FUN_0c689664((int)puVar6 * 4);
          uVar25 = *param_1;
          *param_1 = (uint)puVar5;
          if (uVar25 == 0) {
            param_1[1] = (uint)puVar6;
          }
          else {
            FUN_0c688864(uVar25,param_1[1] << 2);
            puVar5 = (undefined4 *)*param_1;
            param_1[1] = (uint)puVar6;
          }
          pbVar31 = (byte *)0x0;
          *puVar5 = 0;
          if (puVar6 == (uint *)0x1) {
            piVar16 = (int *)param_1[2];
            if (piVar16 != (int *)0x0) {
              puVar29 = (uint *)piVar16[1];
LAB_0c7f10d2:
              *(uint **)(*param_1 + ((uint)puVar29 & (uint)pbVar31) * 4) = param_1 + 2;
              uVar25 = (uint)puVar29 & (uint)pbVar31;
              piVar30 = (int *)*piVar16;
              while (piVar22 = piVar30, piVar22 != (int *)0x0) {
                uVar17 = (uint)pbVar31 & piVar22[1];
                if (uVar17 != uVar25) {
                  if (*(int *)(*param_1 + uVar17 * 4) == 0) {
                    *(int **)(*param_1 + uVar17 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar22;
                    *piVar22 = **(undefined4 **)(*param_1 + uVar17 * 4);
                    **(int **)(*param_1 + uVar17 * 4) = (int)piVar22;
                    uVar17 = uVar25;
                    piVar22 = piVar16;
                  }
                }
                uVar25 = uVar17;
                piVar16 = piVar22;
                piVar30 = (int *)*piVar22;
              }
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)(*param_1 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)puVar6 * 4 != iVar12);
            piVar16 = (int *)param_1[2];
            if (piVar16 != (int *)0x0) {
              pbVar31 = (byte *)((int)puVar6 + -1);
              puVar29 = (uint *)piVar16[1];
              if (((uint)pbVar31 & (uint)puVar6) == 0) goto LAB_0c7f10d2;
              if (puVar6 <= puVar29) {
                puVar29 = (uint *)((int)puVar29 - (int)puVar6 * ((uint)puVar29 / (uint)puVar6));
              }
              *(uint **)(*param_1 + (int)puVar29 * 4) = param_1 + 2;
              for (piVar30 = (int *)*piVar16; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30) {
                puVar3 = (uint *)piVar30[1];
                if (puVar6 <= puVar3) {
                  puVar3 = (uint *)((int)puVar3 - (int)puVar6 * ((uint)puVar3 / (uint)puVar6));
                }
                if (puVar3 != puVar29) {
                  if (*(int *)(*param_1 + (int)puVar3 * 4) == 0) {
                    *(int **)(*param_1 + (int)puVar3 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar30;
                    *piVar30 = **(int **)(*param_1 + (int)puVar3 * 4);
                    **(undefined4 **)(*param_1 + (int)puVar3 * 4) = piVar30;
                    puVar3 = puVar29;
                    piVar30 = piVar16;
                  }
                }
                piVar16 = piVar30;
                puVar29 = puVar3;
              }
            }
          }
          goto LAB_0c7f07de;
        }
        puVar3 = (uint *)FUN_0c14b6ec();
        if (puVar29 < puVar3) {
LAB_0c7f08b4:
          puVar6 = puVar3;
          if (puVar27 <= puVar3) goto LAB_0c7f07de;
LAB_0c7f08b8:
          if ((uint *)0x3fffffff < puVar6) goto LAB_0c7f11b6;
          goto LAB_0c7f08c0;
        }
LAB_0c7f0ece:
        if (puVar29 != (uint *)0x0) goto LAB_0c7f08b8;
        uVar25 = *param_1;
        *param_1 = 0;
        if (uVar25 == 0) {
          param_1[1] = 0;
          puVar4 = (uint *)0x0;
        }
        else {
          FUN_0c688864(uVar25,param_1[1] << 2);
          puVar4 = (uint *)*param_1;
          param_1[1] = 0;
        }
        puVar27 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar24 * 4);
      puVar29 = (uint *)puVar4[(int)puVar24];
      if (puVar29 != (uint *)0x0) goto LAB_0c7f0260;
LAB_0c7f0810:
      uVar25 = param_1[2];
      param_1[2] = (uint)puVar8;
      *puVar8 = uVar25;
      *(uint **)((int)puVar4 + (int)puStack_2c) = param_1 + 2;
      if (*puVar8 != 0) {
        puVar29 = *(uint **)(*puVar8 + 4);
        if (((uint)puVar27 & (uint)((int)puVar27 + -1)) == 0) {
          puVar29 = (uint *)((uint)puVar29 & (uint)((int)puVar27 + -1));
        }
        else if (puVar27 <= puVar29) {
          puVar29 = (uint *)((int)puVar29 - (int)puVar27 * ((uint)puVar29 / (uint)puVar27));
        }
        *(uint **)(*param_1 + (int)puVar29 * 4) = puVar8;
      }
    }
    param_1[3] = param_1[3] + 1;
LAB_0c7f026c:
    uVar25 = *puStack_34;
    uVar17 = puStack_34[1];
    if (uVar17 != 0) {
      piVar16 = (int *)(uVar17 + 4);
      do {
        ExclusiveAccess(piVar16);
        bVar33 = (bool)hasExclusiveAccess(piVar16);
        if (bVar33) {
          *piVar16 = *piVar16 + 1;
        }
        puVar4 = (uint *)(uint)!bVar33;
      } while (puVar4 != (uint *)0x0);
    }
    piVar16 = (int *)puVar28[4];
    puVar28[3] = uVar25;
    puVar28[4] = uVar17;
    if (piVar16 == (int *)0x0) {
      return puVar4;
    }
    iVar12 = piVar16[1];
    piVar16[1] = iVar12 + -1;
    goto joined_r0x0c7f02a4;
  }
  if (-1 < (int)((uint)(byte)*puStack_30 << 0x1f)) {
    uVar25 = puStack_30[1];
    puVar11 = (uint *)puStack_30[2];
    *puVar6 = *puStack_30;
    puVar8[3] = uVar25;
    puVar8[4] = (uint)puVar11;
LAB_0c7f0094:
    puVar8[5] = 0;
    puVar8[6] = 0;
    goto LAB_0c7f009a;
  }
  puVar29 = (uint *)puStack_30[1];
  puVar3 = (uint *)puStack_30[2];
  if (puVar29 < (uint *)0xb) {
    *(byte *)puVar6 = (byte)((int)puVar29 << 1);
    uVar25 = (int)puVar8 + 9;
LAB_0c7f0af6:
    puVar11 = (uint *)((int)puVar29 + 1);
    func_0x0c4c7d80(uVar25,puVar3);
    goto LAB_0c7f0094;
  }
  puVar11 = puStack_30;
  puStack_40 = puVar3;
  if (puVar29 < (uint *)0xfffffff0) {
    puStack_3c = (uint *)((uint)(puVar29 + 4) & 0xfffffff0);
    uVar25 = FUN_0c689664(puStack_3c);
    *puVar6 = (uint)puStack_3c | 1;
    puVar8[3] = (uint)puVar29;
    puVar8[4] = uVar25;
    puVar3 = puStack_40;
    goto LAB_0c7f0af6;
  }
LAB_0c7f11b6:
  uVar32 = 0xc7f11bb;
  uVar38 = heapcheck();
  piVar16 = (int *)((ulonglong)uVar38 >> 0x20);
  puStack_78 = (uint *)uVar38;
  ppuVar39 = &puStack_90;
  bVar1 = (byte)*puVar11;
  bVar33 = (bVar1 & 1) == 0;
  if (bVar33) {
    bVar1 = bVar1 >> 1;
  }
  piVar30 = (int *)(uint)bVar1;
  if (bVar33) {
    puVar3 = (uint *)((int)puVar11 + 1);
  }
  else {
    piVar30 = (int *)puVar11[1];
    puVar3 = (uint *)puVar11[2];
  }
  piStack_84 = piVar30;
  piVar22 = piVar30;
  puStack_88 = puVar3;
  if ((int *)0x3 < piVar30) {
    puStack_88 = (uint *)(((uint)(piVar30 + -1) & 0xfffffffc) + 4 + (int)puVar3);
    puVar4 = puVar3;
    do {
      puVar15 = puVar4 + 1;
      piVar22 = (int *)((int)piVar22 * 0x5bd1e995 ^
                       (*puVar4 * 0x5bd1e995 ^ *puVar4 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar4 = puVar15;
    } while (puVar15 != puStack_88);
    piStack_84 = (int *)((uint)piVar30 & 3);
  }
  if (piStack_84 == (int *)0x2) {
LAB_0c7f1246:
    piVar22 = (int *)((uint)piVar22 ^ (uint)*(byte *)((int)puStack_88 + 1) << 8);
LAB_0c7f124c:
    uVar25 = piVar16[1];
    piVar22 = (int *)(((uint)(byte)*puStack_88 ^ (uint)piVar22) * 0x5bd1e995);
  }
  else {
    if (piStack_84 == (int *)0x3) {
      piVar22 = (int *)((uint)piVar22 ^ (uint)*(byte *)((int)puStack_88 + 2) << 0x10);
      goto LAB_0c7f1246;
    }
    if (piStack_84 == (int *)0x1) goto LAB_0c7f124c;
    uVar25 = piVar16[1];
  }
  if (uVar25 == 0) {
LAB_0c7f122e:
    *puStack_78 = 0;
    puStack_78[1] = 0;
    return puStack_78;
  }
  uVar23 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
  uVar17 = uVar25 - 1;
  uStack_74 = uVar25 & uVar17;
  uVar23 = uVar23 ^ uVar23 >> 0xf;
  if (uStack_74 == 0) {
    uVar21 = uVar23 & uVar17;
  }
  else {
    uVar21 = uVar23;
    if (uVar25 <= uVar23) {
      uVar21 = uVar23 - uVar25 * (uVar23 / uVar25);
    }
  }
  iStack_7c = *piVar16;
  piVar16 = *(int **)(iStack_7c + uVar21 * 4);
  if (piVar16 == (int *)0x0) goto LAB_0c7f122e;
  piVar16 = (int *)*piVar16;
  puStack_60 = (undefined1 *)&uStack_48;
  puStack_80 = (uint *)uVar17;
  puStack_90 = puVar11;
  puStack_6c = param_1;
  puStack_68 = puVar24;
  puStack_64 = puVar8;
  puStack_5c = puVar27;
  puStack_58 = puVar28;
  puStack_54 = puVar29;
  puStack_50 = puVar6;
  uStack_4c = uVar32;
joined_r0x0c7f129e:
  if (piVar16 == (int *)0x0) goto LAB_0c7f122e;
  piStack_8c = (int *)((ulonglong)uVar38 >> 0x20);
  puStack_78 = (uint *)uVar38;
  uVar19 = piVar16[1];
  piVar22 = piVar30;
  if (uVar23 == uVar19) {
LAB_0c7f12d4:
    uVar19 = (uint)*(byte *)(piVar16 + 2);
    pbVar31 = (byte *)(piVar16 + 2);
    if ((int)(uVar19 << 0x1f) < 0) goto LAB_0c7f12de;
FUN_0c7f131c:
    if (piVar30 == (int *)(uVar19 >> 1)) {
      if (piVar30 == (int *)0x0) goto LAB_0c7f138c;
      pbVar7 = (byte *)((int)puVar3 + -1);
      pbVar20 = pbVar31;
      while( true ) {
        pbVar20 = pbVar20 + 1;
        pbVar7 = pbVar7 + 1;
        if (*pbVar20 != *pbVar7) break;
        if (pbVar31 + ((uVar19 >> 1) - (int)pbVar20) == (byte *)0x0) goto LAB_0c7f134a;
      }
    }
LAB_0c7f12f4:
    puStack_78 = (uint *)uVar38;
    piVar16 = (int *)*piVar16;
    goto joined_r0x0c7f129e;
  }
  if (uStack_74 != 0) {
    do {
      if (uVar25 <= uVar19) {
        uVar19 = uVar19 - uVar25 * (uVar19 / uVar25);
      }
      if ((uVar21 != uVar19) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
      goto LAB_0c7f122e;
      uVar19 = piVar16[1];
    } while (uVar23 != uVar19);
    goto LAB_0c7f12d4;
  }
  do {
    if ((uVar21 != (uVar19 & uVar17)) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
    goto LAB_0c7f122e;
    uVar19 = piVar16[1];
  } while (uVar23 != uVar19);
  uVar19 = (uint)*(byte *)(piVar16 + 2);
  pbVar31 = (byte *)(piVar16 + 2);
  if (-1 < (int)(uVar19 << 0x1f)) goto FUN_0c7f131c;
LAB_0c7f12de:
  if (*(int **)(pbVar31 + 4) != piVar30) goto LAB_0c7f12f4;
  iVar12 = FUN_0c130b48(*(undefined4 *)(pbVar31 + 8),puVar3,piVar30);
  uVar38 = CONCAT44(piStack_8c,puStack_78);
  if (iVar12 != 0) goto LAB_0c7f12f4;
LAB_0c7f134a:
  if ((int *)0x3 < piVar30) {
    puVar29 = puVar3;
    do {
      puVar8 = puVar29 + 1;
      piVar22 = (int *)((int)piVar22 * 0x5bd1e995 ^
                       (*puVar29 * 0x5bd1e995 ^ *puVar29 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar29 = puVar8;
    } while (puVar8 != (uint *)(((uint)(piVar30 + -1) & 0xfffffffc) + 4 + (int)puVar3));
  }
LAB_0c7f138c:
  puVar29 = puStack_80;
  piStack_8c = (int *)((ulonglong)uVar38 >> 0x20);
  if (piStack_84 == (int *)0x2) {
LAB_0c7f1528:
    piVar22 = (int *)((uint)piVar22 ^ (uint)*(byte *)((int)puStack_88 + 1) << 8);
LAB_0c7f139c:
    piVar22 = (int *)(((uint)(byte)*puStack_88 ^ (uint)piVar22) * 0x5bd1e995);
  }
  else {
    if (piStack_84 == (int *)0x3) {
      piVar22 = (int *)((uint)piVar22 ^ (uint)*(byte *)((int)puStack_88 + 2) << 0x10);
      goto LAB_0c7f1528;
    }
    if (piStack_84 == (int *)0x1) goto LAB_0c7f139c;
  }
  uVar17 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
  uVar17 = uVar17 ^ uVar17 >> 0xf;
  if (uStack_74 == 0) {
    uVar23 = (uint)puStack_80 & uVar17;
  }
  else {
    uVar23 = uVar17;
    if (uVar25 <= uVar17) {
      uVar23 = uVar17 - uVar25 * (uVar17 / uVar25);
    }
  }
  piVar16 = *(int **)(iStack_7c + uVar23 * 4);
  puVar8 = puStack_90;
  piVar22 = piStack_8c;
  iStack_7c = uVar23 << 2;
  if (piVar16 != (int *)0x0) {
    puStack_80 = puVar3;
    uVar2 = uVar38;
    for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
      piStack_84 = (int *)((ulonglong)uVar2 >> 0x20);
      puStack_78 = (uint *)uVar2;
      uVar21 = piVar16[1];
      puStack_88 = puVar8;
      if (uVar17 == uVar21) {
LAB_0c7f1406:
        uVar21 = (uint)*(byte *)(piVar16 + 2);
        puVar8 = (uint *)(piVar16 + 2);
        if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c7f14f4;
LAB_0c7f1410:
        if (piVar30 == (int *)puVar8[1]) {
          iVar12 = FUN_0c130b48(puVar8[2],puStack_80,piVar30);
          uVar2 = CONCAT44(piStack_84,puStack_78);
          if (iVar12 == 0) goto LAB_0c7f14a6;
        }
      }
      else {
        piVar22 = piStack_84;
        if (uStack_74 != 0) {
          do {
            if (uVar25 <= uVar21) {
              uVar21 = uVar21 - uVar25 * (uVar21 / uVar25);
            }
            uVar38 = CONCAT44(piStack_8c,puStack_78);
            if ((uVar23 != uVar21) ||
               (piVar16 = (int *)*piVar16, uVar38 = CONCAT44(piStack_8c,puStack_78),
               piVar16 == (int *)0x0)) goto LAB_0c7f1434;
            uVar21 = piVar16[1];
          } while (uVar17 != uVar21);
          goto LAB_0c7f1406;
        }
        do {
          uVar38 = CONCAT44(piStack_8c,puStack_78);
          if ((uVar23 != ((uint)puVar29 & uVar21)) ||
             (piVar16 = (int *)*piVar16, uVar38 = CONCAT44(piStack_8c,puStack_78),
             piVar16 == (int *)0x0)) goto LAB_0c7f1434;
          uVar21 = piVar16[1];
        } while (uVar17 != uVar21);
        uVar21 = (uint)*(byte *)(piVar16 + 2);
        puVar8 = (uint *)(piVar16 + 2);
        if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c7f1410;
LAB_0c7f14f4:
        if (piVar30 == (int *)(uVar21 >> 1)) {
          if (piVar30 == (int *)0x0) goto LAB_0c7f14a6;
          pbVar31 = (byte *)((int)puStack_80 + -1);
          puVar6 = puVar8;
          while( true ) {
            puVar6 = (uint *)((int)puVar6 + 1);
            pbVar31 = pbVar31 + 1;
            if (*(byte *)puVar6 != *pbVar31) break;
            if ((byte *)((int)puVar8 + ((uVar21 >> 1) - (int)puVar6)) == (byte *)0x0)
            goto LAB_0c7f14a6;
          }
        }
      }
      piStack_84 = (int *)((ulonglong)uVar2 >> 0x20);
      puStack_78 = (uint *)uVar2;
      uVar38 = CONCAT44(piStack_8c,puStack_78);
      puVar8 = puStack_88;
      piVar22 = piStack_84;
    }
  }
LAB_0c7f1434:
  piStack_8c = (int *)((ulonglong)uVar38 >> 0x20);
  puStack_78 = (uint *)uVar38;
  puStack_80 = puVar8;
  piVar16 = (int *)FUN_0c689664(0x1c);
  puVar8 = (uint *)(piVar16 + 2);
  if (puVar8 != (uint *)0x0) {
    uVar21 = (uint)(byte)*puStack_80 << 0x1f;
    if ((int)uVar21 < 0) {
      uVar19 = puStack_80[1];
      piVar30 = (int *)puStack_80[2];
      if (uVar19 < 0xb) {
        *(byte *)puVar8 = (byte)(uVar19 << 1);
        iVar12 = (int)piVar16 + 9;
      }
      else {
        if (0xffffffef < uVar19) goto LAB_0c7f19d0;
        puStack_80 = (uint *)(uVar19 + 0x10 & 0xfffffff0);
        piStack_84 = piVar30;
        iVar12 = FUN_0c689664(puStack_80);
        *puVar8 = (uint)puStack_80 | 1;
        piVar16[3] = uVar19;
        piVar16[4] = iVar12;
        piVar30 = piStack_84;
      }
      func_0x0c4c7d80(iVar12,piVar30,uVar19 + 1);
    }
    else {
      uVar23 = puStack_80[1];
      uVar21 = puStack_80[2];
      *puVar8 = *puStack_80;
      piVar16[3] = uVar23;
      piVar16[4] = uVar21;
    }
    piVar16[5] = 0;
    piVar16[6] = 0;
  }
  fVar34 = (float)piVar22[4];
  fVar36 = (float)(piVar22[3] + 1);
  fVar35 = (float)uVar25 * fVar34;
  piVar16[1] = uVar17;
  *piVar16 = 0;
  if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
    iVar12 = *piVar22;
  }
  else {
    if (uVar25 < 3) {
      uVar23 = 1;
    }
    else {
      uVar23 = uStack_74;
      if (uStack_74 != 0) {
        uVar23 = 1;
      }
    }
    fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
    uVar21 = (uint)(0.0 < fVar34) * (int)fVar34;
    uVar23 = uVar25 * 2 + uVar23;
    if (uVar23 < uVar21) {
      uVar23 = uVar21;
    }
    if (uVar23 == 1) {
      uVar25 = piVar22[1];
      if (uVar25 < 2) {
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *piVar22;
        *piVar22 = (int)puVar5;
        if (iVar12 != 0) {
          uVar23 = 2;
LAB_0c7f158e:
          FUN_0c688864(iVar12,piVar22[1] << 2);
          puVar5 = (undefined4 *)*piVar22;
          goto LAB_0c7f159c;
        }
        uVar23 = 2;
        *puVar5 = 0;
        piVar22[1] = 2;
LAB_0c7f15ae:
        iVar12 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar5 + iVar12) = 0;
          iVar12 = iVar12 + 4;
          if (uVar23 * 4 - iVar12 == 0) break;
          puVar5 = (undefined4 *)*piVar22;
        }
        piVar30 = (int *)piVar22[2];
        if (piVar30 != (int *)0x0) {
          uVar25 = uVar23 - 1;
          uVar21 = piVar30[1];
          if ((uVar25 & uVar23) == 0) {
LAB_0c7f186a:
            *(int **)(*piVar22 + (uVar21 & uVar25) * 4) = piVar22 + 2;
            uVar23 = uVar21 & uVar25;
            piVar9 = (int *)*piVar30;
            while (piVar10 = piVar9, piVar10 != (int *)0x0) {
              uVar21 = piVar10[1] & uVar25;
              if (uVar21 != uVar23) {
                if (*(int *)(*piVar22 + uVar21 * 4) == 0) {
                  *(int **)(*piVar22 + uVar21 * 4) = piVar30;
                }
                else {
                  *piVar30 = *piVar10;
                  *piVar10 = **(undefined4 **)(*piVar22 + uVar21 * 4);
                  **(int **)(*piVar22 + uVar21 * 4) = (int)piVar10;
                  uVar21 = uVar23;
                  piVar10 = piVar30;
                }
              }
              uVar23 = uVar21;
              piVar30 = piVar10;
              piVar9 = (int *)*piVar10;
            }
          }
          else {
            if (uVar23 <= uVar21) {
              uVar21 = uVar21 - uVar23 * (uVar21 / uVar23);
            }
            *(int **)(*piVar22 + uVar21 * 4) = piVar22 + 2;
            for (piVar9 = (int *)*piVar30; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
              uVar25 = piVar9[1];
              if (uVar23 <= uVar25) {
                uVar25 = uVar25 - uVar23 * (uVar25 / uVar23);
              }
              if (uVar25 != uVar21) {
                if (*(int *)(*piVar22 + uVar25 * 4) == 0) {
                  *(int **)(*piVar22 + uVar25 * 4) = piVar30;
                }
                else {
                  *piVar30 = *piVar9;
                  *piVar9 = **(int **)(*piVar22 + uVar25 * 4);
                  **(undefined4 **)(*piVar22 + uVar25 * 4) = piVar9;
                  uVar25 = uVar21;
                  piVar9 = piVar30;
                }
              }
              piVar30 = piVar9;
              uVar21 = uVar25;
            }
          }
        }
        goto LAB_0c7f1642;
      }
      uVar23 = 2;
LAB_0c7f16b6:
      if (uVar25 <= uVar23) goto LAB_0c7f1646;
      fVar34 = (float)FPRoundInt((float)(uint)piVar22[3] / (float)piVar22[4],0x20,1,0);
      uVar37 = (uint)(0.0 < fVar34) * (int)fVar34;
      uVar19 = uVar23;
      if ((2 < uVar25) && (uVar21 = uVar25 - 1, (uVar21 & uVar25) == 0)) {
        if (1 < uVar37) {
          uVar21 = 0x20 - LZCOUNT(uVar37 - 1);
          uVar37 = 1 << (uVar21 & 0xff);
          if (uVar23 < uVar37) goto LAB_0c7f1704;
          goto LAB_0c7f1708;
        }
        if (uVar37 <= uVar23) goto LAB_0c7f17e0;
        uVar19 = 1;
LAB_0c7f1710:
        puVar5 = (undefined4 *)FUN_0c689664(uVar19 * 4);
        iVar12 = *piVar22;
        *piVar22 = (int)puVar5;
        if (iVar12 == 0) {
          piVar22[1] = uVar19;
        }
        else {
          FUN_0c688864(iVar12,piVar22[1] << 2);
          puVar5 = (undefined4 *)*piVar22;
          piVar22[1] = uVar19;
        }
        uVar25 = 0;
        *puVar5 = 0;
        if (uVar19 == 1) {
          piVar30 = (int *)piVar22[2];
          if (piVar30 != (int *)0x0) {
            uVar23 = piVar30[1];
LAB_0c7f196e:
            *(int **)(*piVar22 + (uVar23 & uVar25) * 4) = piVar22 + 2;
            uVar23 = uVar23 & uVar25;
            piVar9 = (int *)*piVar30;
            while (piVar10 = piVar9, piVar10 != (int *)0x0) {
              uVar21 = piVar10[1] & uVar25;
              if (uVar21 != uVar23) {
                if (*(int *)(*piVar22 + uVar21 * 4) == 0) {
                  *(int **)(*piVar22 + uVar21 * 4) = piVar30;
                }
                else {
                  *piVar30 = *piVar10;
                  *piVar10 = **(undefined4 **)(*piVar22 + uVar21 * 4);
                  **(int **)(*piVar22 + uVar21 * 4) = (int)piVar10;
                  uVar21 = uVar23;
                  piVar10 = piVar30;
                }
              }
              uVar23 = uVar21;
              piVar30 = piVar10;
              piVar9 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar12 = 4;
          do {
            *(undefined4 *)(*piVar22 + iVar12) = 0;
            iVar12 = iVar12 + 4;
          } while (uVar19 * 4 != iVar12);
          piVar30 = (int *)piVar22[2];
          if (piVar30 != (int *)0x0) {
            uVar25 = uVar19 - 1;
            uVar23 = piVar30[1];
            if ((uVar25 & uVar19) == 0) goto LAB_0c7f196e;
            if (uVar19 <= uVar23) {
              uVar23 = uVar23 - uVar19 * (uVar23 / uVar19);
            }
            *(int **)(*piVar22 + uVar23 * 4) = piVar22 + 2;
            for (piVar9 = (int *)*piVar30; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
              uVar25 = piVar9[1];
              if (uVar19 <= uVar25) {
                uVar25 = uVar25 - uVar19 * (uVar25 / uVar19);
              }
              if (uVar25 != uVar23) {
                if (*(int *)(*piVar22 + uVar25 * 4) == 0) {
                  *(int **)(*piVar22 + uVar25 * 4) = piVar30;
                }
                else {
                  *piVar30 = *piVar9;
                  *piVar9 = **(int **)(*piVar22 + uVar25 * 4);
                  **(undefined4 **)(*piVar22 + uVar25 * 4) = piVar9;
                  uVar25 = uVar23;
                  piVar9 = piVar30;
                }
              }
              piVar30 = piVar9;
              uVar23 = uVar25;
            }
          }
        }
        goto LAB_0c7f1642;
      }
      uVar37 = FUN_0c14b6ec();
      if (uVar23 < uVar37) {
LAB_0c7f1704:
        uVar19 = uVar37;
        if (uVar25 <= uVar37) goto LAB_0c7f1642;
LAB_0c7f1708:
        if (0x3fffffff < uVar19) {
LAB_0c7f19d0:
          uVar32 = 0xc7f19d5;
          uVar38 = heapcheck();
          puVar29 = (uint *)uVar38;
          Jul(puVar29,0);
          *puVar29 = 0x2cda6e24;
          puVar29[2] = 0x2cda6e70;
          puVar29[0xf] = 0;
          puVar29[0x10] = 0;
          puVar29[0x11] = 0;
          puVar29[0x12] = 0;
          puVar29[0x13] = 0;
          puVar29[0x14] = 0;
          puVar29[0x15] = 0;
          puVar29[0x16] = 0;
          puVar29[0x17] = 0;
          puVar29[0x18] = 0;
          puVar29[0x19] = 0;
          puVar29[0x1a] = 0;
          FUN_0c15dc40(puVar29 + 0xf,(int)((ulonglong)uVar38 >> 0x20),0x2cda6e70,0x2cda6e24,uVar21,
                       uVar17,piVar16,uVar23,ppuVar39,uVar32);
          piVar16 = (int *)puVar29[0x18];
          puVar29[0x1e] = 0;
          puVar29[0x1f] = 0;
          puVar29[0x1b] = 0;
          puVar29[0x1c] = 0;
          puVar29[0x17] = 0;
          puVar29[0x18] = 0;
          puVar29[0x1d] = 0;
          puVar29[0xb] = puVar29[0xb] & 0xffffefff;
          if ((piVar16 != (int *)0x0) &&
             (iVar12 = piVar16[1], piVar16[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)(*piVar16 + 8))(piVar16);
            FUN_0c15ca60(piVar16);
          }
          puVar29[0x22] = 0;
          puVar29[0x23] = 0;
          puVar29[0x20] = 0;
          puVar29[0x21] = 0;
          return puVar29;
        }
        goto LAB_0c7f1710;
      }
LAB_0c7f17e0:
      if (uVar23 != 0) goto LAB_0c7f1708;
      iVar12 = *piVar22;
      *piVar22 = 0;
      if (iVar12 == 0) {
        piVar22[1] = 0;
        iVar12 = 0;
      }
      else {
        FUN_0c688864(iVar12,piVar22[1] << 2);
        iVar12 = *piVar22;
        piVar22[1] = 0;
      }
      uVar25 = 0;
    }
    else {
      uVar21 = uVar23 - 1;
      if ((uVar21 & uVar23) != 0) {
        uVar23 = FUN_0c14b6ec(uVar23);
      }
      uVar25 = piVar22[1];
      if (uVar23 <= uVar25) goto LAB_0c7f16b6;
      if (0x3fffffff < uVar23) goto LAB_0c7f19d0;
      puVar5 = (undefined4 *)FUN_0c689664(uVar23 << 2);
      iVar12 = *piVar22;
      *piVar22 = (int)puVar5;
      if (iVar12 != 0) goto LAB_0c7f158e;
LAB_0c7f159c:
      uVar25 = 0;
      piVar22[1] = uVar23;
      *puVar5 = 0;
      if (uVar23 != 1) {
        puVar5 = (undefined4 *)*piVar22;
        goto LAB_0c7f15ae;
      }
      piVar30 = (int *)piVar22[2];
      if (piVar30 != (int *)0x0) {
        uVar21 = piVar30[1];
        goto LAB_0c7f186a;
      }
LAB_0c7f1642:
      uVar25 = piVar22[1];
LAB_0c7f1646:
      iVar12 = *piVar22;
      if ((uVar25 - 1 & uVar25) == 0) {
        uVar17 = uVar17 & uVar25 - 1;
      }
      else if (uVar25 <= uVar17) {
        iStack_7c = (uVar17 - uVar25 * (uVar17 / uVar25)) * 4;
        piVar30 = *(int **)(iVar12 + iStack_7c);
        goto joined_r0x0c7f166a;
      }
    }
    iStack_7c = uVar17 << 2;
  }
  piVar30 = *(int **)(iVar12 + iStack_7c);
joined_r0x0c7f166a:
  if (piVar30 == (int *)0x0) {
    iVar14 = piVar22[2];
    piVar22[2] = (int)piVar16;
    *piVar16 = iVar14;
    *(int **)(iVar12 + iStack_7c) = piVar22 + 2;
    if (*piVar16 != 0) {
      uVar17 = *(uint *)(*piVar16 + 4);
      if ((uVar25 & uVar25 - 1) == 0) {
        uVar17 = uVar17 & uVar25 - 1;
      }
      else if (uVar25 <= uVar17) {
        uVar17 = uVar17 - uVar25 * (uVar17 / uVar25);
      }
      *(int **)(*piVar22 + uVar17 * 4) = piVar16;
    }
  }
  else {
    *piVar16 = *piVar30;
    *piVar30 = (int)piVar16;
  }
  piVar22[3] = piVar22[3] + 1;
LAB_0c7f14a6:
  uVar25 = puVar8[4];
  *puStack_78 = puVar8[3];
  puStack_78[1] = uVar25;
  if (uVar25 != 0) {
    piVar16 = (int *)(uVar25 + 4);
    do {
      ExclusiveAccess(piVar16);
      bVar33 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar33);
    *piVar16 = *piVar16 + 1;
    return puStack_78;
  }
  return puStack_78;
}


