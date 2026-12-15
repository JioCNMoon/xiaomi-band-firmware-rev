// FUN_0c42686c @ 0xc42686c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c42686c(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  int *piVar10;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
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
  uint *puStack_1f0;
  uint *puStack_1ec;
  uint *puStack_1e8;
  uint *puStack_1e4;
  uint uStack_1e0;
  undefined1 uStack_1dc;
  undefined1 uStack_1db;
  undefined1 uStack_1da;
  undefined1 uStack_1d9;
  undefined4 uStack_1d8;
  undefined1 auStack_1d4 [4];
  uint *puStack_1d0;
  uint *puStack_1cc;
  undefined1 auStack_1c8 [4];
  uint *puStack_1c4;
  uint *puStack_1c0;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined4 uStack_190;
  undefined1 uStack_18c;
  uint uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  undefined4 uStack_174;
  undefined1 uStack_170;
  undefined1 auStack_16c [4];
  uint *puStack_168;
  uint *puStack_164;
  uint uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  undefined4 uStack_120;
  undefined1 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_e8;
  undefined1 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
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
  
  bVar9 = (byte)*param_1;
  bVar27 = (bVar9 & 1) == 0;
  if (bVar27) {
    bVar9 = bVar9 >> 1;
  }
  puVar20 = (uint *)(uint)bVar9;
  if (bVar27) {
    puVar21 = (uint *)((int)param_1 + 1);
  }
  else {
    puVar20 = (uint *)param_1[1];
    puVar21 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  puVar4 = puVar20;
  puVar18 = puVar20;
  puVar14 = puVar21;
  if ((uint *)0x3 < puVar20) {
    puVar14 = (uint *)(((uint)(puVar20 + -1) & 0xfffffffc) + 4 + (int)puVar21);
    puVar18 = puVar21;
    do {
      puVar1 = puVar18 + 1;
      puVar4 = (uint *)((int)puVar4 * 0x5bd1e995 ^
                       (*puVar18 * 0x5bd1e995 ^ *puVar18 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar18 = puVar1;
    } while (puVar1 != puVar14);
    puVar18 = (uint *)((uint)puVar20 & 3);
  }
  if (puVar18 == (uint *)0x2) {
LAB_0c4268de:
    puVar4 = (uint *)((uint)puVar4 ^ (uint)*(byte *)((int)puVar14 + 1) << 8);
LAB_0c4268e4:
    puVar4 = (uint *)(((uint)(byte)*puVar14 ^ (uint)puVar4) * 0x5bd1e995);
  }
  else {
    if (puVar18 == (uint *)0x3) {
      puVar4 = (uint *)((uint)puVar4 ^ (uint)*(byte *)((int)puVar14 + 2) << 0x10);
      goto LAB_0c4268de;
    }
    if (puVar18 == (uint *)0x1) goto LAB_0c4268e4;
  }
  puVar4 = (uint *)((uint)puVar4 ^ (uint)puVar4 >> 0xd);
  uVar15 = (int)puVar4 * 0x5bd1e995;
  puVar18 = (uint *)param_3[1];
  puVar14 = (uint *)(uVar15 ^ uVar15 >> 0xf);
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (puVar18 == (uint *)0x0) {
    puStack_2c = (uint *)0x0;
  }
  else {
    pbVar24 = (byte *)((int)puVar18 + -1);
    puStack_30 = (uint *)((uint)puVar18 & (uint)pbVar24);
    if (puStack_30 == (uint *)0x0) {
      puVar23 = (uint *)((uint)puVar14 & (uint)pbVar24);
    }
    else {
      puVar23 = puVar14;
      if (puVar18 <= puVar14) {
        puVar23 = (uint *)((int)puVar14 - (int)puVar18 * ((uint)puVar14 / (uint)puVar18));
      }
    }
    puStack_2c = (uint *)((int)puVar23 << 2);
    piVar10 = *(int **)(*param_3 + (int)puVar23 * 4);
    puVar4 = puStack_2c;
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        puVar11 = (uint *)piVar10[1];
        piStack_3c = param_3;
        if (puVar14 == puVar11) {
LAB_0c42696a:
          uVar15 = (uint)*(byte *)(piVar10 + 2);
          puVar11 = (uint *)(piVar10 + 2);
          puVar4 = (uint *)(uVar15 << 0x1f);
          if ((int)puVar4 < 0) goto LAB_0c426976;
LAB_0c426b64:
          if (puVar20 == (uint *)(uVar15 >> 1)) {
            if (puVar20 == (uint *)0x0) goto LAB_0c426a16;
            puVar4 = (uint *)((int)puVar21 + -1);
            puVar16 = puVar11;
            while( true ) {
              puVar16 = (uint *)((int)puVar16 + 1);
              puVar4 = (uint *)((int)puVar4 + 1);
              puVar1 = (uint *)(uint)*(byte *)puVar4;
              if ((uint *)(uint)*(byte *)puVar16 != puVar1) break;
              puVar1 = (uint *)((int)puVar11 - (int)puVar16);
              if ((byte *)((int)puVar1 + (uVar15 >> 1)) == (byte *)0x0) goto LAB_0c426a16;
            }
          }
        }
        else {
          puVar4 = puStack_30;
          if (puStack_30 != (uint *)0x0) {
            do {
              if (puVar18 <= puVar11) {
                puVar4 = (uint *)((uint)puVar11 / (uint)puVar18);
                puVar11 = (uint *)((int)puVar11 - (int)puVar18 * (int)puVar4);
              }
              if ((puVar23 != puVar11) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c426996;
              puVar11 = (uint *)piVar10[1];
            } while (puVar14 != puVar11);
            goto LAB_0c42696a;
          }
          do {
            if ((puVar23 != (uint *)((uint)pbVar24 & (uint)puVar11)) ||
               (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c426996;
            puVar11 = (uint *)piVar10[1];
          } while (puVar14 != puVar11);
          uVar15 = (uint)*(byte *)(piVar10 + 2);
          puVar11 = (uint *)(piVar10 + 2);
          puVar4 = (uint *)(uVar15 << 0x1f);
          if (-1 < (int)puVar4) goto LAB_0c426b64;
LAB_0c426976:
          if (((uint *)puVar11[1] == puVar20) &&
             (puVar4 = puVar20, puStack_40 = puVar21, puVar1 = (uint *)FUN_0ca4ed90(puVar11[2]),
             puVar21 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c426a16;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c426996:
  piVar10 = (int *)FUN_0c9c1e5c(0x20);
  puVar11 = (uint *)(piVar10 + 2);
  if (puVar11 == (uint *)0x0) {
LAB_0c4269c0:
    fVar28 = (float)param_3[4];
    fVar30 = (float)(param_3[3] + 1);
    fVar29 = (float)puVar18 * fVar28;
    piVar10[1] = (int)puVar14;
    *piVar10 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (puVar18 == (uint *)0x0) {
        puVar1 = (uint *)0x1;
        goto LAB_0c426c00;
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
LAB_0c426c00:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      puVar21 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (puVar21 < puVar1) {
        puVar21 = puVar1;
      }
      if (puVar21 == (uint *)0x1) {
        puVar18 = (uint *)param_3[1];
        if ((uint *)0x1 < puVar18) {
          puVar21 = (uint *)0x2;
          goto LAB_0c426d90;
        }
        puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar7 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar7 != 0) {
          puVar21 = (uint *)0x2;
LAB_0c426c4e:
          FUN_0c9c1eac(iVar7,param_3[1] << 2);
          puVar3 = (undefined4 *)*param_3;
          goto LAB_0c426c5c;
        }
        puVar21 = (uint *)0x2;
        *puVar3 = 0;
        param_3[1] = 2;
LAB_0c426c70:
        iVar7 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar3 + iVar7) = 0;
          iVar7 = iVar7 + 4;
          if ((int)puVar21 * 4 == iVar7) break;
          puVar3 = (undefined4 *)*param_3;
        }
        piVar12 = (int *)param_3[2];
        if (piVar12 != (int *)0x0) {
          pbVar24 = (byte *)((int)puVar21 + -1);
          puVar20 = (uint *)piVar12[1];
          if (((uint)pbVar24 & (uint)puVar21) != 0) {
            if (puVar21 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 - (int)puVar21 * ((uint)puVar20 / (uint)puVar21));
            }
            *(int **)(*param_3 + (int)puVar20 * 4) = param_3 + 2;
            piVar22 = (int *)*piVar12;
joined_r0x0c426cbc:
            if (piVar22 != (int *)0x0) {
              do {
                puVar4 = (uint *)piVar22[1];
                if (puVar21 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar21 * ((uint)puVar4 / (uint)puVar21));
                }
                if (puVar4 != puVar20) {
                  if (*(int *)(*param_3 + (int)puVar4 * 4) != 0) goto code_r0x0c426cd2;
                  *(int **)(*param_3 + (int)puVar4 * 4) = piVar12;
                }
                piVar6 = (int *)*piVar22;
                puVar20 = puVar4;
                piVar12 = piVar22;
                piVar22 = piVar6;
                if (piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c426d10;
          }
LAB_0c426f76:
          uVar15 = (uint)puVar20 & (uint)pbVar24;
          *(int **)(*param_3 + uVar15 * 4) = param_3 + 2;
          piVar22 = (int *)*piVar12;
joined_r0x0c426f88:
          if (piVar22 != (int *)0x0) {
            do {
              uVar5 = (uint)pbVar24 & piVar22[1];
              if (uVar5 != uVar15) {
                if (*(int *)(*param_3 + uVar5 * 4) != 0) goto code_r0x0c426fa0;
                *(int **)(*param_3 + uVar5 * 4) = piVar12;
              }
              piVar6 = (int *)*piVar22;
              uVar15 = uVar5;
              piVar12 = piVar22;
              piVar22 = piVar6;
              if (piVar6 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c426d10:
        puVar18 = (uint *)param_3[1];
LAB_0c426d14:
        puVar1 = (uint *)*param_3;
        if (((uint)((int)puVar18 + -1) & (uint)puVar18) == 0) {
          puVar14 = (uint *)((uint)puVar14 & (uint)((int)puVar18 + -1));
        }
        else if (puVar18 <= puVar14) {
          iVar7 = (int)puVar14 - (int)puVar18 * ((uint)puVar14 / (uint)puVar18);
          puStack_2c = (uint *)(iVar7 * 4);
          piVar12 = (int *)puVar1[iVar7];
          goto joined_r0x0c426d38;
        }
      }
      else {
        if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) {
          puVar21 = (uint *)FUN_0c9b1a94(puVar21);
        }
        puVar18 = (uint *)param_3[1];
        if (puVar18 < puVar21) {
          if ((uint *)0x3fffffff < puVar21) goto LAB_0c4270dc;
          puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar21 << 2);
          iVar7 = *param_3;
          *param_3 = (int)puVar3;
          if (iVar7 != 0) goto LAB_0c426c4e;
LAB_0c426c5c:
          pbVar24 = (byte *)0x0;
          param_3[1] = (int)puVar21;
          *puVar3 = 0;
          if (puVar21 != (uint *)0x1) {
            puVar3 = (undefined4 *)*param_3;
            goto LAB_0c426c70;
          }
          piVar12 = (int *)param_3[2];
          if (piVar12 != (int *)0x0) {
            puVar20 = (uint *)piVar12[1];
            goto LAB_0c426f76;
          }
          goto LAB_0c426d10;
        }
LAB_0c426d90:
        if (puVar18 <= puVar21) goto LAB_0c426d14;
        fVar28 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        puVar1 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        puVar20 = puVar21;
        if (((uint *)0x2 < puVar18) && (((uint)((int)puVar18 + -1) & (uint)puVar18) == 0)) {
          if ((uint *)0x1 < puVar1) {
            puVar1 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar1 + -1)) & 0xff));
            if (puVar21 < puVar1) goto LAB_0c426f0c;
            goto LAB_0c426de4;
          }
          if (puVar1 <= puVar21) goto LAB_0c42700e;
          puVar20 = (uint *)0x1;
LAB_0c426dec:
          puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar20 * 4);
          iVar7 = *param_3;
          *param_3 = (int)puVar3;
          if (iVar7 == 0) {
            param_3[1] = (int)puVar20;
          }
          else {
            FUN_0c9c1eac(iVar7,param_3[1] << 2);
            puVar3 = (undefined4 *)*param_3;
            param_3[1] = (int)puVar20;
          }
          *puVar3 = 0;
          if (puVar20 == (uint *)0x1) {
            piVar12 = (int *)param_3[2];
            if (piVar12 != (int *)0x0) {
              pbVar24 = (byte *)0x0;
              puVar21 = (uint *)piVar12[1];
LAB_0c42705c:
              *(int **)(*param_3 + ((uint)puVar21 & (uint)pbVar24) * 4) = param_3 + 2;
              uVar15 = (uint)puVar21 & (uint)pbVar24;
              piVar22 = (int *)*piVar12;
              while (piVar6 = piVar22, piVar6 != (int *)0x0) {
                uVar5 = piVar6[1] & (uint)pbVar24;
                if (uVar5 != uVar15) {
                  if (*(int *)(*param_3 + uVar5 * 4) == 0) {
                    *(int **)(*param_3 + uVar5 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar6;
                    *piVar6 = **(undefined4 **)(*param_3 + uVar5 * 4);
                    **(int **)(*param_3 + uVar5 * 4) = (int)piVar6;
                    uVar5 = uVar15;
                    piVar6 = piVar12;
                  }
                }
                uVar15 = uVar5;
                piVar12 = piVar6;
                piVar22 = (int *)*piVar6;
              }
            }
          }
          else {
            iVar7 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)puVar20 * 4 != iVar7);
            piVar12 = (int *)param_3[2];
            if (piVar12 != (int *)0x0) {
              pbVar24 = (byte *)((int)puVar20 + -1);
              puVar21 = (uint *)piVar12[1];
              if (((uint)pbVar24 & (uint)puVar20) == 0) goto LAB_0c42705c;
              if (puVar20 <= puVar21) {
                puVar21 = (uint *)((int)puVar21 - (int)puVar20 * ((uint)puVar21 / (uint)puVar20));
              }
              *(int **)(*param_3 + (int)puVar21 * 4) = param_3 + 2;
              for (piVar22 = (int *)*piVar12; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
                puVar4 = (uint *)piVar22[1];
                if (puVar20 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar20 * ((uint)puVar4 / (uint)puVar20));
                }
                if (puVar4 != puVar21) {
                  if (*(int *)(*param_3 + (int)puVar4 * 4) == 0) {
                    *(int **)(*param_3 + (int)puVar4 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar22;
                    *piVar22 = **(int **)(*param_3 + (int)puVar4 * 4);
                    **(undefined4 **)(*param_3 + (int)puVar4 * 4) = piVar22;
                    puVar4 = puVar21;
                    piVar22 = piVar12;
                  }
                }
                piVar12 = piVar22;
                puVar21 = puVar4;
              }
            }
          }
          goto LAB_0c426d10;
        }
        puVar1 = (uint *)FUN_0c9b1a94();
        if (puVar21 < puVar1) {
LAB_0c426f0c:
          puVar20 = puVar1;
          if (puVar18 <= puVar1) goto LAB_0c426d10;
LAB_0c426de4:
          if ((uint *)0x3fffffff < puVar20) goto LAB_0c4270dc;
          goto LAB_0c426dec;
        }
LAB_0c42700e:
        if (puVar21 != (uint *)0x0) goto LAB_0c426de4;
        iVar7 = *param_3;
        *param_3 = 0;
        if (iVar7 == 0) {
          param_3[1] = 0;
          puVar1 = (uint *)0x0;
        }
        else {
          FUN_0c9c1eac(iVar7,param_3[1] << 2);
          puVar1 = (uint *)*param_3;
          param_3[1] = 0;
        }
        puVar18 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar14 << 2);
    }
    piVar12 = *(int **)((int)puVar1 + (int)puStack_2c);
joined_r0x0c426d38:
    if (piVar12 == (int *)0x0) {
      iVar7 = param_3[2];
      param_3[2] = (int)piVar10;
      *piVar10 = iVar7;
      *(int **)((int)puVar1 + (int)puStack_2c) = param_3 + 2;
      if (*piVar10 != 0) {
        puVar20 = *(uint **)(*piVar10 + 4);
        if (((uint)puVar18 & (uint)((int)puVar18 + -1)) == 0) {
          puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar18 + -1));
        }
        else if (puVar18 <= puVar20) {
          puVar20 = (uint *)((int)puVar20 - (int)puVar18 * ((uint)puVar20 / (uint)puVar18));
        }
        *(int **)(*param_3 + (int)puVar20 * 4) = piVar10;
      }
    }
    else {
      *piVar10 = *piVar12;
      *piVar12 = (int)piVar10;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c426a16:
    piVar10 = *(int **)(iStack_38 + 8);
    if (piVar10 != (int *)0x0) {
      puVar20 = puVar11 + 4;
LAB_0c426a2c:
      do {
        puVar4 = (uint *)puVar11[4];
        puVar18 = puVar20;
        puVar21 = puVar20;
        if (puVar4 != (uint *)0x0) {
          uVar15 = puVar4[4];
          do {
            puVar18 = puVar4;
            if (piVar10[2] < (int)uVar15) {
              puVar14 = (uint *)*puVar4;
              puVar21 = puVar4;
            }
            else {
              if (piVar10[2] <= (int)uVar15) {
                if (*puVar21 != 0) {
                  piVar10 = (int *)*piVar10;
                  if (piVar10 == (int *)0x0) {
                    return puVar1;
                  }
                  goto LAB_0c426a2c;
                }
                break;
              }
              puVar14 = (uint *)puVar4[1];
              puVar21 = puVar4 + 1;
            }
            if (puVar14 == (uint *)0x0) break;
            uVar15 = puVar14[4];
            puVar4 = puVar14;
          } while( true );
        }
        puVar1 = (uint *)FUN_0c9c1e5c(0x14);
        uVar15 = piVar10[2];
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[4] = uVar15;
        puVar1[2] = (uint)puVar18;
        *puVar21 = (uint)puVar1;
        uVar15 = *(uint *)puVar11[3];
        if (uVar15 != 0) {
          puVar11[3] = uVar15;
          puVar1 = (uint *)*puVar21;
        }
        puVar21 = (uint *)puVar11[4];
        bVar27 = puVar21 == puVar1;
        if (bVar27) {
          uVar15 = 1;
        }
        bVar9 = (byte)uVar15;
        if (!bVar27) {
          bVar9 = 0;
        }
        *(byte *)(puVar1 + 3) = bVar9;
        puVar4 = puVar1;
        if (!bVar27) {
          do {
            puVar1 = puVar4;
            puVar18 = (uint *)puVar1[2];
            if ((byte)puVar18[3] != 0) break;
            puVar4 = (uint *)puVar18[2];
            puVar14 = (uint *)*puVar4;
            if (puVar18 == puVar14) {
              puVar14 = (uint *)puVar4[1];
              if ((puVar14 == (uint *)0x0) || ((byte)puVar14[3] != 0)) {
                if ((uint *)*puVar18 != puVar1) {
                  puVar21 = (uint *)puVar18[1];
                  uVar15 = *puVar21;
                  puVar18[1] = uVar15;
                  if (uVar15 != 0) {
                    *(uint **)(uVar15 + 8) = puVar18;
                    puVar4 = (uint *)puVar18[2];
                  }
                  puVar21[2] = (uint)puVar4;
                  puVar1 = (uint *)*puVar4;
                  if (puVar18 == puVar1) {
                    *puVar4 = (uint)puVar21;
                  }
                  if (puVar18 != puVar1) {
                    puVar4[1] = (uint)puVar21;
                  }
                  *puVar21 = (uint)puVar18;
                  puVar18[2] = (uint)puVar21;
                  puVar4 = (uint *)puVar21[2];
                  puVar18 = puVar21;
                }
                *(byte *)(puVar18 + 3) = 1;
                uVar5 = *puVar4;
                *(byte *)(puVar4 + 3) = 0;
                uVar15 = *(uint *)(uVar5 + 4);
                *puVar4 = uVar15;
                if (uVar15 != 0) {
                  *(uint **)(uVar15 + 8) = puVar4;
                }
                puVar21 = (uint *)puVar4[2];
                *(uint **)(uVar5 + 8) = puVar21;
                puVar1 = (uint *)*puVar21;
                if (puVar1 == puVar4) {
                  *puVar21 = uVar5;
                }
                if (puVar1 != puVar4) {
                  puVar21[1] = uVar5;
                }
                *(uint **)(uVar5 + 4) = puVar4;
                puVar4[2] = uVar5;
                break;
              }
            }
            else if ((puVar14 == (uint *)0x0) || ((byte)puVar14[3] != 0)) {
              if ((uint *)*puVar18 == puVar1) {
                uVar15 = puVar1[1];
                *puVar18 = uVar15;
                if (uVar15 != 0) {
                  *(uint **)(uVar15 + 8) = puVar18;
                  puVar4 = (uint *)puVar18[2];
                }
                puVar1[2] = (uint)puVar4;
                puVar21 = (uint *)*puVar4;
                if (puVar18 == puVar21) {
                  *puVar4 = (uint)puVar1;
                }
                if (puVar18 != puVar21) {
                  puVar4[1] = (uint)puVar1;
                }
                puVar1[1] = (uint)puVar18;
                puVar18[2] = (uint)puVar1;
                puVar4 = (uint *)puVar1[2];
                puVar18 = puVar1;
              }
              *(byte *)(puVar18 + 3) = 1;
              puVar21 = (uint *)puVar4[1];
              *(byte *)(puVar4 + 3) = 0;
              uVar15 = *puVar21;
              puVar4[1] = uVar15;
              if (uVar15 != 0) {
                *(uint **)(uVar15 + 8) = puVar4;
              }
              puVar3 = (undefined4 *)puVar4[2];
              puVar21[2] = (uint)puVar3;
              puVar1 = (uint *)*puVar3;
              if (puVar1 == puVar4) {
                *puVar3 = puVar21;
              }
              if (puVar1 != puVar4) {
                puVar3[1] = puVar21;
              }
              *puVar21 = (uint)puVar4;
              puVar4[2] = (uint)puVar21;
              puVar11[5] = puVar11[5] + 1;
              goto LAB_0c426b2a;
            }
            puVar1 = (uint *)(uint)(puVar21 == puVar4);
            *(byte *)(puVar18 + 3) = 1;
            *(bool *)(puVar4 + 3) = puVar21 == puVar4;
            *(byte *)(puVar14 + 3) = 1;
          } while (puVar21 != puVar4);
        }
        puVar11[5] = puVar11[5] + 1;
LAB_0c426b2a:
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
    return puVar1;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar15 = puStack_34[1];
    uVar5 = puStack_34[2];
    *puVar11 = *puStack_34;
    piVar10[3] = uVar15;
    piVar10[4] = uVar5;
LAB_0c4269b4:
    puVar4 = (uint *)(piVar10 + 6);
    piVar10[5] = (int)puVar4;
    piVar10[6] = 0;
    piVar10[7] = 0;
    goto LAB_0c4269c0;
  }
  puVar20 = (uint *)puStack_34[1];
  puVar21 = (uint *)puStack_34[2];
  if (puVar20 < (uint *)0xb) {
    *(byte *)puVar11 = (byte)((int)puVar20 << 1);
    iVar7 = (int)piVar10 + 9;
LAB_0c426f30:
    func_0x0c595c58(iVar7,puVar21,(byte *)((int)puVar20 + 1));
    goto LAB_0c4269b4;
  }
  puVar4 = puStack_34;
  if (puVar20 < (uint *)0xfffffff0) {
    puStack_30 = (uint *)((uint)(puVar20 + 4) & 0xfffffff0);
    iVar7 = FUN_0c9c1e5c(puStack_30);
    piVar10[4] = iVar7;
    *puVar11 = (uint)puStack_30 | 1;
    piVar10[3] = (int)puVar20;
    goto LAB_0c426f30;
  }
LAB_0c4270dc:
  uVar25 = 0xc4270e1;
  uVar31 = FUN_0ca47fd4();
  puVar1 = (uint *)uVar31;
  bVar9 = (byte)*puVar1;
  bVar27 = (bVar9 & 1) == 0;
  if (bVar27) {
    bVar9 = bVar9 >> 1;
  }
  uVar15 = (uint)bVar9;
  if (bVar27) {
    puVar23 = (uint *)((int)puVar1 + 1);
  }
  else {
    uVar15 = puVar1[1];
    puVar23 = (uint *)puVar1[2];
  }
  uVar5 = uVar15;
  uVar17 = uVar15;
  puVar16 = puVar23;
  if (3 < uVar15) {
    puVar16 = (uint *)((uVar15 - 4 & 0xfffffffc) + 4 + (int)puVar23);
    puVar2 = puVar23;
    do {
      puVar1 = puVar2 + 1;
      uVar5 = uVar5 * 0x5bd1e995 ^
              (*puVar2 * 0x5bd1e995 ^ *puVar2 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar2 = puVar1;
    } while (puVar1 != puVar16);
    uVar17 = uVar15 & 3;
  }
  if (uVar17 == 2) {
LAB_0c427152:
    uVar5 = uVar5 ^ (uint)*(byte *)((int)puVar16 + 1) << 8;
LAB_0c427158:
    uVar5 = ((byte)*puVar16 ^ uVar5) * 0x5bd1e995;
  }
  else {
    if (uVar17 == 3) {
      uVar5 = uVar5 ^ (uint)*(byte *)((int)puVar16 + 2) << 0x10;
      goto LAB_0c427152;
    }
    if (uVar17 == 1) goto LAB_0c427158;
  }
  uVar17 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
  uVar5 = puVar4[1];
  uVar17 = uVar17 ^ uVar17 >> 0xf;
  puStack_64 = puVar14;
  piStack_60 = piVar10;
  puStack_5c = puVar11;
  piStack_54 = param_3;
  puStack_50 = puVar18;
  puStack_4c = puVar21;
  puStack_48 = puVar20;
  uStack_44 = uVar25;
  if (uVar5 == 0) {
    iStack_6c = 0;
    puStack_58 = (undefined1 *)&puStack_40;
  }
  else {
    uVar26 = uVar5 - 1;
    uStack_70 = uVar5 & uVar26;
    if (uStack_70 == 0) {
      uVar8 = uVar17 & uVar26;
    }
    else {
      uVar8 = uVar17;
      if (uVar5 <= uVar17) {
        uVar8 = uVar17 - uVar5 * (uVar17 / uVar5);
      }
    }
    iStack_6c = uVar8 << 2;
    piVar10 = *(int **)(*puVar4 + uVar8 * 4);
    puStack_58 = (undefined1 *)&puStack_40;
    if (piVar10 != (int *)0x0) {
      puStack_58 = (undefined1 *)&puStack_40;
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
        puStack_74 = (uint *)uVar31;
        uVar13 = piVar10[1];
        puStack_7c = puVar4;
        if (uVar17 == uVar13) {
LAB_0c4271de:
          uVar13 = (uint)*(byte *)(piVar10 + 2);
          puVar20 = (uint *)(piVar10 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c4271ea;
LAB_0c4273d8:
          if (uVar15 == uVar13 >> 1) {
            if (uVar15 == 0) goto LAB_0c42728a;
            pbVar24 = (byte *)((int)puVar23 + -1);
            puVar21 = puVar20;
            while( true ) {
              puVar21 = (uint *)((int)puVar21 + 1);
              pbVar24 = pbVar24 + 1;
              puVar1 = (uint *)(uint)*pbVar24;
              if ((uint *)(uint)*(byte *)puVar21 != puVar1) break;
              puVar1 = (uint *)((int)puVar20 - (int)puVar21);
              if ((byte *)((int)puVar1 + (uVar13 >> 1)) == (byte *)0x0) goto LAB_0c42728a;
            }
          }
        }
        else {
          if (uStack_70 != 0) {
            do {
              if (uVar5 <= uVar13) {
                uVar13 = uVar13 - uVar5 * (uVar13 / uVar5);
              }
              if ((uVar8 != uVar13) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c42720a;
              uVar13 = piVar10[1];
            } while (uVar17 != uVar13);
            goto LAB_0c4271de;
          }
          do {
            if ((uVar8 != (uVar26 & uVar13)) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
            goto LAB_0c42720a;
            uVar13 = piVar10[1];
          } while (uVar17 != uVar13);
          uVar13 = (uint)*(byte *)(piVar10 + 2);
          puVar20 = (uint *)(piVar10 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c4273d8;
LAB_0c4271ea:
          if (puVar20[1] == uVar15) {
            puStack_80 = puVar23;
            puVar1 = (uint *)FUN_0ca4ed90(puVar20[2],puVar23,uVar15);
            uVar31 = CONCAT44(iStack_78,puStack_74);
            puVar23 = puStack_80;
            if (puVar1 == (uint *)0x0) goto LAB_0c42728a;
          }
        }
        puVar4 = puStack_7c;
      }
    }
  }
LAB_0c42720a:
  iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
  puStack_74 = (uint *)uVar31;
  puVar21 = (uint *)FUN_0c9c1e5c(0x20);
  puVar20 = puVar21 + 2;
  if (puVar20 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_74 << 0x1f)) {
      uVar26 = puStack_74[1];
      uVar8 = puStack_74[2];
      *puVar20 = *puStack_74;
      puVar21[3] = uVar26;
      puVar21[4] = uVar8;
LAB_0c427228:
      puVar21[5] = (uint)(puVar21 + 6);
      puVar21[6] = 0;
      puVar21[7] = 0;
      goto LAB_0c427234;
    }
    uVar15 = puStack_74[1];
    uVar26 = puStack_74[2];
    if (uVar15 < 0xb) {
      *(byte *)puVar20 = (byte)(uVar15 << 1);
      uVar8 = (int)puVar21 + 9;
LAB_0c4277a4:
      func_0x0c595c58(uVar8,uVar26,uVar15 + 1);
      goto LAB_0c427228;
    }
    if (uVar15 < 0xfffffff0) {
      uStack_70 = uVar15 + 0x10 & 0xfffffff0;
      uVar8 = FUN_0c9c1e5c(uStack_70);
      puVar21[4] = uVar8;
      *puVar20 = uStack_70 | 1;
      puVar21[3] = uVar15;
      goto LAB_0c4277a4;
    }
LAB_0c427950:
    uVar25 = 0xc427955;
    FUN_0ca47fd4();
    puVar1 = puRam201036f8;
    uStack_84 = uVar25;
    puStack_88 = (undefined1 *)uVar15;
    uStack_8c = uVar26;
    uStack_90 = uVar5;
    puStack_94 = puVar4;
    puStack_98 = (undefined1 *)&puStack_80;
    puStack_9c = puVar20;
    puStack_a0 = puVar21;
    uStack_a4 = uVar17;
    puVar20 = (uint *)0x0;
    uStack_1db = uRam2cce0938;
    uStack_1da = 0;
    uStack_1e0 = CONCAT31((int3)uRam2cce0934,10);
    uStack_1dc = (undefined1)((uint)uRam2cce0934 >> 0x18);
    uStack_1b0 = CONCAT13(uStack_1d9,(uint3)CONCAT11(uRam2cce0938,uStack_1dc));
    uStack_1b4 = uStack_1e0;
    uStack_1ac = uStack_1d8;
    puStack_168 = (uint *)0xc423bc9;
    puStack_164 = (uint *)0xc423b79;
    auStack_16c = (undefined1  [4])0x70;
    uStack_14c = 0xc425e89;
    uStack_160 = uStack_1e0;
    uStack_15c = uStack_1b0;
    uStack_158 = uStack_1d8;
    uStack_148 = 0xc423825;
    uStack_144 = 0;
    uStack_150 = 0x85;
    uStack_134 = 0x88;
    uStack_154 = 2;
    uStack_138 = 2;
    uStack_128 = 0;
    uStack_11c = 2;
    uStack_130 = 0xc4260bd;
    uStack_d4 = 0x3102;
    uStack_b8 = 0x3002;
    uStack_c0 = 0xc423b41;
    uStack_c8 = 8;
    uStack_c4 = 0x1b;
    uStack_ac = 8;
    uStack_114 = 0xc426299;
    uStack_110 = 0xc423965;
    uStack_bc = 0xc423b5d;
    uStack_f8 = 0xc4263f5;
    uStack_12c = 0xc42388d;
    uStack_dc = 0xc426551;
    uStack_d8 = 0xc423ad5;
    uStack_118 = 0x89;
    uStack_fc = 0x8a;
    uStack_10c = 0;
    uStack_e0 = 0x71;
    uStack_100 = 2;
    uStack_e4 = 2;
    uStack_f0 = 0;
    uStack_f4 = 0xc423a1d;
    if (puRam201036f8 != (uint *)0x0) {
      do {
        puRam201036f4[(int)puVar20] = 0;
        puVar21 = puRam201036fc;
        puVar20 = (uint *)((int)puVar20 + 1);
      } while (puVar1 != puVar20);
      puRam201036fc = (uint *)0x0;
      uRam20103700 = 0;
      if (puVar21 != (uint *)0x0) {
        puVar20 = &uStack_150;
        do {
          puVar18 = puVar21 + 2;
          puVar21[2] = puVar20[-7];
          puVar21[3] = puVar20[-6];
          puVar21[4] = puVar20[-5];
          puStack_1e4 = puVar20;
          FUN_0c9c2ef4(puVar21 + 5,puVar20 + -4);
          puVar1 = (uint *)*puVar18;
          *(byte *)(puVar21 + 8) = (byte)puVar20[-1];
          puVar4 = (uint *)*puVar21;
          puVar21[1] = (uint)puVar1;
          if (puRam201036f8 == (uint *)0x0) {
            fVar28 = (float)FPRoundInt((float)(uRam20103700 + 1) / fRam20103704,0x20,1,0);
            puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar18 < (uint *)0x2) {
              puVar1 = (uint *)FUN_0c9c1e5c(8);
              if (puRam201036f4 != (uint *)0x0) {
                puVar18 = (uint *)0x2;
                puVar14 = puRam201036f4;
                puRam201036f4 = puVar1;
                goto LAB_0c428d6e;
              }
              puVar18 = (uint *)0x2;
              puRam201036f4 = puVar1;
              *puVar1 = 0;
              puRam201036f8 = (uint *)0x2;
LAB_0c428d8a:
              iVar7 = 4;
              do {
                pbVar24 = (byte *)((int)puRam201036f4 + iVar7);
                pbVar24[0] = 0;
                puVar1 = puRam201036fc;
                pbVar24[1] = 0;
                pbVar24[2] = 0;
                pbVar24[3] = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)puVar18 * 4);
              if (puRam201036fc != (uint *)0x0) {
                pbVar24 = (byte *)((int)puVar18 + -1);
                puVar14 = (uint *)puRam201036fc[1];
                if (((uint)pbVar24 & (uint)puVar18) != 0) {
                  if (puVar18 <= puVar14) {
                    puVar14 = (uint *)((int)puVar14 - (int)puVar18 * ((uint)puVar14 / (uint)puVar18)
                                      );
                  }
                  puRam201036f4[(int)puVar14] = 0x201036fc;
                  puVar23 = (uint *)*puVar1;
joined_r0x0c428dc8:
                  if (puVar23 != (uint *)0x0) {
                    do {
                      puVar11 = (uint *)puVar23[1];
                      if (puVar18 <= puVar11) {
                        puVar11 = (uint *)((int)puVar11 -
                                          (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
                      }
                      if (puVar11 != puVar14) {
                        if (puRam201036f4[(int)puVar11] != 0) goto code_r0x0c428dda;
                        puRam201036f4[(int)puVar11] = (uint)puVar1;
                      }
                      puVar16 = (uint *)*puVar23;
                      puVar14 = puVar11;
                      puVar1 = puVar23;
                      puVar23 = puVar16;
                      if (puVar16 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c428e1a;
                }
                goto LAB_0c429550;
              }
            }
            else {
              if (puVar18 == (uint *)0x0) {
                puVar18 = (uint *)0x1;
              }
              puVar1 = (uint *)((int)puVar18 + -1);
              if (((uint)puVar1 & (uint)puVar18) != 0) goto LAB_0c42916c;
LAB_0c428d54:
              puVar14 = puRam201036f8;
              if ((uint *)0x3fffffff < puVar18) goto LAB_0c429fe4;
              puVar1 = (uint *)FUN_0c9c1e5c((int)puVar18 << 2);
              bVar27 = puRam201036f4 != (uint *)0x0;
              puVar14 = puRam201036f4;
              puRam201036f4 = puVar1;
              if (bVar27) {
LAB_0c428d6e:
                FUN_0c9c1eac(puVar14,(int)puRam201036f8 << 2);
              }
              puRam201036f8 = puVar18;
              *puRam201036f4 = 0;
              if (puVar18 != (uint *)0x1) goto LAB_0c428d8a;
              if (puRam201036fc == (uint *)0x0) goto LAB_0c428e1a;
              pbVar24 = (byte *)0x0;
              puVar14 = (uint *)puRam201036fc[1];
LAB_0c429550:
              puVar1 = puRam201036fc;
              puRam201036f4[(uint)puVar14 & (uint)pbVar24] = 0x201036fc;
              uVar15 = (uint)puVar14 & (uint)pbVar24;
              puVar18 = (uint *)*puVar1;
              while (puVar14 = puVar18, puVar14 != (uint *)0x0) {
                uVar5 = puVar14[1] & (uint)pbVar24;
                if (uVar5 != uVar15) {
                  if (puRam201036f4[uVar5] == 0) {
                    puRam201036f4[uVar5] = (uint)puVar1;
                  }
                  else {
                    *puVar1 = *puVar14;
                    *puVar14 = *(uint *)puRam201036f4[uVar5];
                    *(uint **)puRam201036f4[uVar5] = puVar14;
                    uVar5 = uVar15;
                    puVar14 = puVar1;
                  }
                }
                uVar15 = uVar5;
                puVar1 = puVar14;
                puVar18 = (uint *)*puVar14;
              }
            }
LAB_0c428e1a:
            pbVar24 = (byte *)((int)puRam201036f8 + -1);
            puVar1 = (uint *)puVar21[1];
            puVar14 = (uint *)((uint)puRam201036f8 & (uint)pbVar24);
LAB_0c428e2a:
            puVar11 = puRam201036f8;
            puVar23 = puRam201036f4;
            if (puVar14 == (uint *)0x0) goto LAB_0c428f34;
            if (puRam201036f8 <= puVar1) {
              puVar1 = (uint *)((int)puVar1 -
                               (int)puRam201036f8 * ((uint)puVar1 / (uint)puRam201036f8));
            }
            puVar18 = (uint *)puRam201036f4[(int)puVar1];
            if (puVar18 != (uint *)0x0) goto LAB_0c428e44;
LAB_0c428f42:
            *puVar21 = (uint)puRam201036fc;
            puRam201036fc = puVar21;
            puRam201036f4[(int)puVar1] = 0x201036fc;
            if (*puVar21 != 0) {
              puVar1 = *(uint **)(*puVar21 + 4);
              if (puVar14 == (uint *)0x0) {
                puVar1 = (uint *)((uint)puVar1 & (uint)pbVar24);
              }
              else if (puVar11 <= puVar1) {
                puVar1 = (uint *)((int)puVar1 - (int)puVar11 * ((uint)puVar1 / (uint)puVar11));
              }
              puRam201036f4[(int)puVar1] = (uint)puVar21;
            }
          }
          else {
            pbVar24 = (byte *)((int)puRam201036f8 + -1);
            puVar14 = (uint *)((uint)puRam201036f8 & (uint)pbVar24);
            if (puVar14 == (uint *)0x0) {
              puStack_1e8 = (uint *)((uint)puVar1 & (uint)pbVar24);
LAB_0c427acc:
              piVar10 = (int *)puRam201036f4[(int)puStack_1e8];
              if (piVar10 == (int *)0x0) goto LAB_0c42910a;
LAB_0c427ada:
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) goto LAB_0c42910a;
              if (puVar14 == (uint *)0x0) {
                do {
                  while (puVar23 = puStack_1e8, puVar1 != (uint *)piVar10[1]) {
                    if ((puStack_1e8 != (uint *)((uint)pbVar24 & (uint)piVar10[1])) ||
                       (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c428e64;
                  }
                  if (piVar10[2] == *puVar18) goto LAB_0c427b5a;
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
              else {
                do {
                  puVar11 = (uint *)piVar10[1];
                  puVar23 = puVar14;
                  if (puVar1 == puVar11) {
                    if (*puVar18 == piVar10[2]) goto LAB_0c427b5a;
                  }
                  else {
                    if (puRam201036f8 <= puVar11) {
                      puVar11 = (uint *)((int)puVar11 -
                                        (int)puRam201036f8 * ((uint)puVar11 / (uint)puRam201036f8));
                    }
                    if (puStack_1e8 != puVar11) break;
                  }
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
LAB_0c428e64:
              puStack_1e8 = puVar23;
              fVar29 = (float)(uRam20103700 + 1);
              fVar28 = (float)puRam201036f8 * fRam20103704;
              if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
              goto LAB_0c428e8e;
              puVar14 = (uint *)((uint)puRam201036f8 & (uint)pbVar24);
              goto LAB_0c428e2a;
            }
            puStack_1e8 = puVar1;
            if (puVar1 < puRam201036f8) goto LAB_0c427acc;
            puStack_1e8 = (uint *)((int)puVar1 -
                                  (int)puRam201036f8 * ((uint)puVar1 / (uint)puRam201036f8));
            piVar10 = (int *)puRam201036f4[(int)puStack_1e8];
            if (piVar10 != (int *)0x0) goto LAB_0c427ada;
LAB_0c42910a:
            fVar29 = (float)(uRam20103700 + 1);
            fVar28 = (float)puRam201036f8 * fRam20103704;
            if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28)))
            goto LAB_0c428e2a;
LAB_0c428e8e:
            puVar23 = (uint *)((int)puRam201036f8 * 2);
            if (puRam201036f8 < (uint *)0x3) {
              fVar28 = (float)FPRoundInt(fVar29 / fRam20103704,0x20,1,0);
              puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (puVar18 < (uint *)((int)puVar23 + 1)) {
                puVar18 = (uint *)((int)puVar23 + 1);
              }
              puVar1 = (uint *)((int)puVar18 + -1);
              if (((uint)puVar1 & (uint)puVar18) == 0) goto LAB_0c428d54;
LAB_0c42916c:
              puVar18 = (uint *)FUN_0c9b1a94(puVar18);
LAB_0c428ec2:
              if (puRam201036f8 < puVar18) goto LAB_0c428d54;
              if (puVar18 < puRam201036f8) goto LAB_0c428eca;
              goto LAB_0c428e1a;
            }
            fVar28 = (float)FPRoundInt(fVar29 / fRam20103704,0x20,1,0);
            puVar1 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar14 != (uint *)0x0) {
              puVar23 = (uint *)((int)puVar23 + 1);
            }
            puVar18 = puVar23;
            if (puVar23 < puVar1) {
              puVar18 = puVar1;
            }
            if (puVar18 != (uint *)0x1) {
              puVar1 = (uint *)((int)puVar18 + -1);
              if (((uint)puVar1 & (uint)puVar18) != 0) goto LAB_0c42916c;
              goto LAB_0c428ec2;
            }
            puVar18 = (uint *)0x2;
LAB_0c428eca:
            puVar14 = puRam201036f8;
            fVar28 = (float)FPRoundInt((float)uRam20103700 / fRam20103704,0x20,1,0);
            puVar11 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            puVar23 = puVar18;
            if (((uint *)0x2 < puRam201036f8) &&
               (puVar1 = (uint *)((int)puRam201036f8 + -1),
               ((uint)puVar1 & (uint)puRam201036f8) == 0)) {
              if ((uint *)0x1 < puVar11) {
                puVar1 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar11 + -1)));
                puVar11 = (uint *)(1 << ((uint)puVar1 & 0xff));
                if (puVar18 < puVar11) goto LAB_0c42940e;
                goto LAB_0c429414;
              }
              if (puVar11 <= puVar18) goto LAB_0c428f00;
              puVar23 = (uint *)0x1;
LAB_0c42941c:
              puVar18 = (uint *)FUN_0c9c1e5c((int)puVar23 * 4);
              puVar1 = puRam201036f4;
              bVar27 = puRam201036f4 != (uint *)0x0;
              puRam201036f4 = puVar18;
              if (bVar27) {
                FUN_0c9c1eac(puVar1,(int)puRam201036f8 << 2);
              }
              pbVar24 = (byte *)0x0;
              puRam201036f8 = puVar23;
              *puRam201036f4 = 0;
              if (puVar23 == (uint *)0x1) {
                if (puRam201036fc != (uint *)0x0) {
                  puVar1 = (uint *)puRam201036fc[1];
LAB_0c429e96:
                  puVar18 = puRam201036fc;
                  puRam201036f4[(uint)puVar1 & (uint)pbVar24] = 0x201036fc;
                  uVar15 = (uint)puVar1 & (uint)pbVar24;
                  puVar1 = (uint *)*puVar18;
                  while (puVar14 = puVar1, puVar14 != (uint *)0x0) {
                    uVar5 = puVar14[1] & (uint)pbVar24;
                    if (uVar5 != uVar15) {
                      if (puRam201036f4[uVar5] == 0) {
                        puRam201036f4[uVar5] = (uint)puVar18;
                      }
                      else {
                        *puVar18 = *puVar14;
                        *puVar14 = *(uint *)puRam201036f4[uVar5];
                        *(uint **)puRam201036f4[uVar5] = puVar14;
                        uVar5 = uVar15;
                        puVar14 = puVar18;
                      }
                    }
                    uVar15 = uVar5;
                    puVar18 = puVar14;
                    puVar1 = (uint *)*puVar14;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar24 = (byte *)((int)puRam201036f4 + iVar7);
                  pbVar24[0] = 0;
                  puVar18 = puRam201036fc;
                  pbVar24[1] = 0;
                  pbVar24[2] = 0;
                  pbVar24[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar23 * 4 != iVar7);
                if (puRam201036fc != (uint *)0x0) {
                  pbVar24 = (byte *)((int)puVar23 + -1);
                  puVar1 = (uint *)puRam201036fc[1];
                  if (((uint)pbVar24 & (uint)puVar23) == 0) goto LAB_0c429e96;
                  if (puVar23 <= puVar1) {
                    puVar1 = (uint *)((int)puVar1 - (int)puVar23 * ((uint)puVar1 / (uint)puVar23));
                  }
                  puRam201036f4[(int)puVar1] = 0x201036fc;
LAB_0c42948a:
                  puVar11 = puVar18;
                  puVar14 = puVar1;
                  puVar18 = (uint *)*puVar11;
                  if (puVar18 != (uint *)0x0) {
                    while( true ) {
                      puVar1 = (uint *)puVar18[1];
                      if (puVar23 <= puVar1) {
                        puVar1 = (uint *)((int)puVar1 -
                                         (int)puVar23 * ((uint)puVar1 / (uint)puVar23));
                      }
                      if (puVar1 == puVar14) goto LAB_0c42948a;
                      if (puRam201036f4[(int)puVar1] == 0) break;
                      *puVar11 = *puVar18;
                      *puVar18 = *(uint *)puRam201036f4[(int)puVar1];
                      *(uint **)puRam201036f4[(int)puVar1] = puVar18;
                      puVar18 = (uint *)*puVar11;
                      if (puVar18 == (uint *)0x0) goto LAB_0c428e1a;
                    }
                    puRam201036f4[(int)puVar1] = (uint)puVar11;
                    goto LAB_0c42948a;
                  }
                }
              }
              goto LAB_0c428e1a;
            }
            puVar11 = (uint *)FUN_0c9b1a94();
            if (puVar18 < puVar11) {
LAB_0c42940e:
              puVar23 = puVar11;
              if (puVar14 <= puVar11) goto LAB_0c428e1a;
LAB_0c429414:
              if (puVar23 < (uint *)0x40000000) goto LAB_0c42941c;
              goto LAB_0c429fe4;
            }
LAB_0c428f00:
            puVar11 = puRam201036f4;
            if (puVar18 != (uint *)0x0) goto LAB_0c429414;
            if (puRam201036f4 == (uint *)0x0) {
              puVar23 = (uint *)0x0;
              puRam201036f4 = puVar18;
            }
            else {
              puRam201036f4 = puVar18;
              FUN_0c9c1eac(puVar11,(int)puRam201036f8 << 2);
              puVar23 = puRam201036f4;
            }
            pbVar24 = (byte *)0xffffffff;
            puVar1 = (uint *)puVar21[1];
            puVar11 = (uint *)0x0;
            puRam201036f8 = puVar18;
LAB_0c428f34:
            puVar1 = (uint *)((uint)puVar1 & (uint)pbVar24);
            puVar18 = (uint *)puVar23[(int)puVar1];
            puVar14 = (uint *)0x0;
            if (puVar18 == (uint *)0x0) goto LAB_0c428f42;
LAB_0c428e44:
            *puVar21 = *puVar18;
            *puVar18 = (uint)puVar21;
          }
          uRam20103700 = uRam20103700 + 1;
          puVar23 = puStack_1e8;
LAB_0c427b5a:
          puStack_1e8 = puVar23;
          if (puVar4 == (uint *)0x0) goto LAB_0c427ba6;
          puVar20 = puVar20 + 7;
          puVar21 = puVar4;
        } while (&uStack_8c != puVar20);
        bVar9 = (byte)puVar4[5];
        puVar20 = (uint *)*puVar4;
        while( true ) {
          if ((int)((uint)bVar9 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar4[7],puVar4[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar4,0x24);
          }
          else {
            FUN_0c9c1eac(puVar4,0x24);
          }
          if (puVar20 == (uint *)0x0) break;
          bVar9 = (byte)puVar20[5];
          puVar4 = puVar20;
          puVar20 = (uint *)*puVar20;
        }
LAB_0c427ba6:
        if (puStack_1e4 != &uStack_a8) goto LAB_0c42807e;
LAB_0c427bb2:
        if ((int)(uStack_b8 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_b0,uStack_b8 & 0xfffffffe);
        }
        if ((int)(uStack_d4 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_cc,uStack_d4 & 0xfffffffe);
        }
        if ((int)(uStack_f0 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_e8,uStack_f0 & 0xfffffffe);
        }
        if ((int)(uStack_10c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_104,uStack_10c & 0xfffffffe);
        }
        if ((int)(uStack_128 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_120,uStack_128 & 0xfffffffe);
        }
        if ((int)(uStack_144 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_13c,uStack_144 & 0xfffffffe);
        }
        if ((int)(uStack_160 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_158,uStack_160 & 0xfffffffe);
        }
        puVar20 = puRam201036e4;
        puVar21 = (uint *)0x0;
        uStack_1a0 = 0xc4244ad;
        uStack_198 = 0;
        uStack_19c = 0xc4237c5;
        uStack_18c = 2;
        uStack_184 = 0xc4243f9;
        uStack_1a4 = 0x114;
        uStack_180 = 0xc4237e9;
        uStack_188 = 0xc2;
        uStack_17c = 0;
        uStack_170 = 2;
        if (puRam201036e4 != (uint *)0x0) {
          do {
            puRam201036e0[(int)puVar21] = 0;
            puVar23 = puRam201036e8;
            puVar21 = (uint *)((int)puVar21 + 1);
          } while (puVar20 != puVar21);
          puRam201036e8 = (uint *)0x0;
          uRam201036ec = 0;
          if (puVar23 != (uint *)0x0) {
            puVar20 = &uStack_188;
            do {
              puVar1 = puVar23 + 2;
              puVar23[2] = puVar20[-7];
              puVar23[3] = puVar20[-6];
              puVar23[4] = puVar20[-5];
              puStack_1e4 = puVar20;
              FUN_0c9c2ef4(puVar23 + 5,puVar20 + -4);
              puVar21 = (uint *)*puVar1;
              *(byte *)(puVar23 + 8) = (byte)puVar20[-1];
              puVar4 = (uint *)*puVar23;
              puVar23[1] = (uint)puVar21;
              if (puRam201036e4 == (uint *)0x0) {
                fVar28 = (float)FPRoundInt((float)(uRam201036ec + 1) / fRam201036f0,0x20,1,0);
                puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                if (puVar18 < (uint *)0x2) {
                  puVar21 = (uint *)FUN_0c9c1e5c(8);
                  if (puRam201036e0 != (uint *)0x0) {
                    puVar18 = (uint *)0x2;
                    puVar1 = puRam201036e0;
                    puRam201036e0 = puVar21;
                    goto LAB_0c428c28;
                  }
                  puVar18 = (uint *)0x2;
                  puRam201036e0 = puVar21;
                  *puVar21 = 0;
                  puRam201036e4 = (uint *)0x2;
LAB_0c428c44:
                  iVar7 = 4;
                  do {
                    pbVar24 = (byte *)((int)puRam201036e0 + iVar7);
                    pbVar24[0] = 0;
                    puVar21 = puRam201036e8;
                    pbVar24[1] = 0;
                    pbVar24[2] = 0;
                    pbVar24[3] = 0;
                    iVar7 = iVar7 + 4;
                  } while (iVar7 != (int)puVar18 * 4);
                  if (puRam201036e8 != (uint *)0x0) {
                    pbVar24 = (byte *)((int)puVar18 + -1);
                    puVar1 = (uint *)puRam201036e8[1];
                    if (((uint)pbVar24 & (uint)puVar18) != 0) {
                      if (puVar18 <= puVar1) {
                        puVar1 = (uint *)((int)puVar1 -
                                         (int)puVar18 * ((uint)puVar1 / (uint)puVar18));
                      }
                      puRam201036e0[(int)puVar1] = 0x201036e8;
                      puVar14 = (uint *)*puVar21;
joined_r0x0c428c82:
                      if (puVar14 != (uint *)0x0) {
                        do {
                          puVar11 = (uint *)puVar14[1];
                          if (puVar18 <= puVar11) {
                            puVar11 = (uint *)((int)puVar11 -
                                              (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
                          }
                          if (puVar11 != puVar1) {
                            if (puRam201036e0[(int)puVar11] != 0) goto code_r0x0c428c9a;
                            puRam201036e0[(int)puVar11] = (uint)puVar21;
                          }
                          puVar16 = (uint *)*puVar14;
                          puVar1 = puVar11;
                          puVar21 = puVar14;
                          puVar14 = puVar16;
                          if (puVar16 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c428cda;
                    }
                    goto LAB_0c4294e8;
                  }
                }
                else {
                  if (puVar18 == (uint *)0x0) {
                    puVar18 = (uint *)0x1;
                  }
                  puVar1 = (uint *)((int)puVar18 + -1);
                  if (((uint)puVar1 & (uint)puVar18) != 0) goto LAB_0c42919c;
LAB_0c428c0e:
                  puVar14 = puRam201036e4;
                  if ((uint *)0x3fffffff < puVar18) goto LAB_0c429fe4;
                  puVar21 = (uint *)FUN_0c9c1e5c((int)puVar18 << 2);
                  bVar27 = puRam201036e0 != (uint *)0x0;
                  puVar1 = puRam201036e0;
                  puRam201036e0 = puVar21;
                  if (bVar27) {
LAB_0c428c28:
                    FUN_0c9c1eac(puVar1,(int)puRam201036e4 << 2);
                  }
                  puRam201036e4 = puVar18;
                  *puRam201036e0 = 0;
                  if (puVar18 != (uint *)0x1) goto LAB_0c428c44;
                  if (puRam201036e8 == (uint *)0x0) goto LAB_0c428cda;
                  pbVar24 = (byte *)0x0;
                  puVar1 = (uint *)puRam201036e8[1];
LAB_0c4294e8:
                  puVar21 = puRam201036e8;
                  puRam201036e0[(uint)puVar1 & (uint)pbVar24] = 0x201036e8;
                  uVar15 = (uint)puVar1 & (uint)pbVar24;
                  puVar1 = (uint *)*puVar21;
                  while (puVar18 = puVar1, puVar18 != (uint *)0x0) {
                    uVar5 = puVar18[1] & (uint)pbVar24;
                    if (uVar15 != uVar5) {
                      if (puRam201036e0[uVar5] == 0) {
                        puRam201036e0[uVar5] = (uint)puVar21;
                      }
                      else {
                        *puVar21 = *puVar18;
                        *puVar18 = *(uint *)puRam201036e0[uVar5];
                        *(uint **)puRam201036e0[uVar5] = puVar18;
                        uVar5 = uVar15;
                        puVar18 = puVar21;
                      }
                    }
                    uVar15 = uVar5;
                    puVar21 = puVar18;
                    puVar1 = (uint *)*puVar18;
                  }
                }
LAB_0c428cda:
                pbVar24 = (byte *)((int)puRam201036e4 + -1);
                puVar21 = (uint *)puVar23[1];
                puVar18 = (uint *)((uint)puRam201036e4 & (uint)pbVar24);
LAB_0c428cea:
                puVar14 = puRam201036e4;
                puVar1 = puRam201036e0;
                if (puVar18 == (uint *)0x0) goto LAB_0c429052;
                if (puRam201036e4 <= puVar21) {
                  puVar21 = (uint *)((int)puVar21 -
                                    (int)puRam201036e4 * ((uint)puVar21 / (uint)puRam201036e4));
                }
                puVar1 = (uint *)puRam201036e0[(int)puVar21];
                if (puVar1 != (uint *)0x0) goto LAB_0c428d06;
LAB_0c429062:
                *puVar23 = (uint)puRam201036e8;
                puRam201036e8 = puVar23;
                puRam201036e0[(int)puVar21] = 0x201036e8;
                if (*puVar23 != 0) {
                  puVar21 = *(uint **)(*puVar23 + 4);
                  if (puVar18 == (uint *)0x0) {
                    puVar21 = (uint *)((uint)puVar21 & (uint)pbVar24);
                  }
                  else if (puVar14 <= puVar21) {
                    puVar21 = (uint *)((int)puVar21 - (int)puVar14 * ((uint)puVar21 / (uint)puVar14)
                                      );
                  }
                  puRam201036e0[(int)puVar21] = (uint)puVar23;
                }
              }
              else {
                pbVar24 = (byte *)((int)puRam201036e4 + -1);
                puVar18 = (uint *)((uint)puRam201036e4 & (uint)pbVar24);
                if (puVar18 == (uint *)0x0) {
                  puStack_1e8 = (uint *)((uint)puVar21 & (uint)pbVar24);
LAB_0c427caa:
                  piVar10 = (int *)puRam201036e0[(int)puStack_1e8];
                  if (piVar10 == (int *)0x0) goto LAB_0c4290b6;
LAB_0c427cb8:
                  piVar10 = (int *)*piVar10;
                  if (piVar10 == (int *)0x0) goto LAB_0c4290b6;
                  if (puVar18 == (uint *)0x0) {
                    do {
                      while (puVar14 = puStack_1e8, puVar21 != (uint *)piVar10[1]) {
                        if ((puStack_1e8 != (uint *)((uint)pbVar24 & (uint)piVar10[1])) ||
                           (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c428f80;
                      }
                      if (piVar10[2] == *puVar1) goto LAB_0c427d0e;
                      piVar10 = (int *)*piVar10;
                    } while (piVar10 != (int *)0x0);
                  }
                  else {
                    do {
                      puVar11 = (uint *)piVar10[1];
                      puVar14 = puVar18;
                      if (puVar21 == puVar11) {
                        if (*puVar1 == piVar10[2]) goto LAB_0c427d0e;
                      }
                      else {
                        if (puRam201036e4 <= puVar11) {
                          puVar11 = (uint *)((int)puVar11 -
                                            (int)puRam201036e4 *
                                            ((uint)puVar11 / (uint)puRam201036e4));
                        }
                        if (puStack_1e8 != puVar11) break;
                      }
                      piVar10 = (int *)*piVar10;
                    } while (piVar10 != (int *)0x0);
                  }
LAB_0c428f80:
                  puStack_1e8 = puVar14;
                  fVar29 = (float)(uRam201036ec + 1);
                  fVar28 = (float)puRam201036e4 * fRam201036f0;
                  if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
                  goto LAB_0c428faa;
                  puVar18 = (uint *)((uint)puRam201036e4 & (uint)pbVar24);
                  goto LAB_0c428cea;
                }
                puStack_1e8 = puVar21;
                if (puVar21 < puRam201036e4) goto LAB_0c427caa;
                puStack_1e8 = (uint *)((int)puVar21 -
                                      (int)puRam201036e4 * ((uint)puVar21 / (uint)puRam201036e4));
                piVar10 = (int *)puRam201036e0[(int)puStack_1e8];
                if (piVar10 != (int *)0x0) goto LAB_0c427cb8;
LAB_0c4290b6:
                fVar29 = (float)(uRam201036ec + 1);
                if (-1 < (int)((uint)((float)puRam201036e4 * fRam201036f0 < fVar29) << 0x1f))
                goto LAB_0c428cea;
LAB_0c428faa:
                puVar21 = (uint *)((int)puRam201036e4 * 2);
                if (puRam201036e4 < (uint *)0x3) {
                  fVar28 = (float)FPRoundInt(fVar29 / fRam201036f0,0x20,1,0);
                  puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                  if (puVar18 < (uint *)((int)puVar21 + 1)) {
                    puVar18 = (uint *)((int)puVar21 + 1);
                  }
                  puVar1 = (uint *)((int)puVar18 + -1);
                  if (((uint)puVar1 & (uint)puVar18) == 0) goto LAB_0c428c0e;
LAB_0c42919c:
                  puVar18 = (uint *)FUN_0c9b1a94(puVar18);
LAB_0c428fde:
                  if (puRam201036e4 < puVar18) goto LAB_0c428c0e;
                  if (puVar18 < puRam201036e4) goto LAB_0c428fe8;
                  goto LAB_0c428cda;
                }
                fVar28 = (float)FPRoundInt(fVar29 / fRam201036f0,0x20,1,0);
                puVar1 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                if (puVar18 != (uint *)0x0) {
                  puVar21 = (uint *)((int)puVar21 + 1);
                }
                puVar18 = puVar21;
                if (puVar21 < puVar1) {
                  puVar18 = puVar1;
                }
                if (puVar18 != (uint *)0x1) {
                  puVar1 = (uint *)((int)puVar18 + -1);
                  if (((uint)puVar1 & (uint)puVar18) != 0) goto LAB_0c42919c;
                  goto LAB_0c428fde;
                }
                puVar18 = (uint *)0x2;
LAB_0c428fe8:
                puVar14 = puRam201036e4;
                fVar28 = (float)FPRoundInt((float)uRam201036ec / fRam201036f0,0x20,1,0);
                puVar11 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                puVar21 = puVar18;
                if (((uint *)0x2 < puRam201036e4) &&
                   (puVar1 = (uint *)((int)puRam201036e4 + -1),
                   ((uint)puVar1 & (uint)puRam201036e4) == 0)) {
                  if ((uint *)0x1 < puVar11) {
                    puVar1 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar11 + -1)));
                    puVar11 = (uint *)(1 << ((uint)puVar1 & 0xff));
                    if (puVar18 < puVar11) goto LAB_0c42933a;
                    goto LAB_0c429340;
                  }
                  if (puVar11 <= puVar18) goto LAB_0c42901e;
                  puVar21 = (uint *)0x1;
LAB_0c429348:
                  puVar18 = (uint *)FUN_0c9c1e5c((int)puVar21 * 4);
                  puVar1 = puRam201036e0;
                  bVar27 = puRam201036e0 != (uint *)0x0;
                  puRam201036e0 = puVar18;
                  if (bVar27) {
                    FUN_0c9c1eac(puVar1,(int)puRam201036e4 << 2);
                  }
                  pbVar24 = (byte *)0x0;
                  puRam201036e4 = puVar21;
                  *puRam201036e0 = 0;
                  if (puVar21 == (uint *)0x1) {
                    if (puRam201036e8 != (uint *)0x0) {
                      puVar1 = (uint *)puRam201036e8[1];
LAB_0c429e30:
                      puVar21 = puRam201036e8;
                      puRam201036e0[(uint)puVar1 & (uint)pbVar24] = 0x201036e8;
                      uVar15 = (uint)puVar1 & (uint)pbVar24;
                      puVar1 = (uint *)*puVar21;
                      while (puVar18 = puVar1, puVar18 != (uint *)0x0) {
                        uVar5 = puVar18[1] & (uint)pbVar24;
                        if (uVar15 != uVar5) {
                          if (puRam201036e0[uVar5] == 0) {
                            puRam201036e0[uVar5] = (uint)puVar21;
                          }
                          else {
                            *puVar21 = *puVar18;
                            *puVar18 = *(uint *)puRam201036e0[uVar5];
                            *(uint **)puRam201036e0[uVar5] = puVar18;
                            uVar5 = uVar15;
                            puVar18 = puVar21;
                          }
                        }
                        uVar15 = uVar5;
                        puVar21 = puVar18;
                        puVar1 = (uint *)*puVar18;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      pbVar24 = (byte *)((int)puRam201036e0 + iVar7);
                      pbVar24[0] = 0;
                      puVar18 = puRam201036e8;
                      pbVar24[1] = 0;
                      pbVar24[2] = 0;
                      pbVar24[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar21 * 4 != iVar7);
                    if (puRam201036e8 != (uint *)0x0) {
                      pbVar24 = (byte *)((int)puVar21 + -1);
                      puVar1 = (uint *)puRam201036e8[1];
                      if (((uint)pbVar24 & (uint)puVar21) == 0) goto LAB_0c429e30;
                      if (puVar21 <= puVar1) {
                        puVar1 = (uint *)((int)puVar1 -
                                         (int)puVar21 * ((uint)puVar1 / (uint)puVar21));
                      }
                      puRam201036e0[(int)puVar1] = 0x201036e8;
LAB_0c4293b6:
                      puVar11 = puVar18;
                      puVar14 = puVar1;
                      puVar18 = (uint *)*puVar11;
                      if (puVar18 != (uint *)0x0) {
                        while( true ) {
                          puVar1 = (uint *)puVar18[1];
                          if (puVar21 <= puVar1) {
                            puVar1 = (uint *)((int)puVar1 -
                                             (int)puVar21 * ((uint)puVar1 / (uint)puVar21));
                          }
                          if (puVar1 == puVar14) goto LAB_0c4293b6;
                          if (puRam201036e0[(int)puVar1] == 0) break;
                          *puVar11 = *puVar18;
                          *puVar18 = *(uint *)puRam201036e0[(int)puVar1];
                          *(uint **)puRam201036e0[(int)puVar1] = puVar18;
                          puVar18 = (uint *)*puVar11;
                          if (puVar18 == (uint *)0x0) goto LAB_0c428cda;
                        }
                        puRam201036e0[(int)puVar1] = (uint)puVar11;
                        goto LAB_0c4293b6;
                      }
                    }
                  }
                  goto LAB_0c428cda;
                }
                puVar11 = (uint *)FUN_0c9b1a94();
                if (puVar18 < puVar11) {
LAB_0c42933a:
                  puVar21 = puVar11;
                  if (puVar14 <= puVar11) goto LAB_0c428cda;
LAB_0c429340:
                  if (puVar21 < (uint *)0x40000000) goto LAB_0c429348;
                  goto LAB_0c429fe4;
                }
LAB_0c42901e:
                puVar11 = puRam201036e0;
                if (puVar18 != (uint *)0x0) goto LAB_0c429340;
                if (puRam201036e0 == (uint *)0x0) {
                  puVar1 = (uint *)0x0;
                  puRam201036e0 = puVar18;
                }
                else {
                  puRam201036e0 = puVar18;
                  FUN_0c9c1eac(puVar11,(int)puRam201036e4 << 2);
                  puVar1 = puRam201036e0;
                }
                pbVar24 = (byte *)0xffffffff;
                puVar21 = (uint *)puVar23[1];
                puVar14 = (uint *)0x0;
                puRam201036e4 = puVar18;
LAB_0c429052:
                puVar21 = (uint *)((uint)puVar21 & (uint)pbVar24);
                puVar1 = (uint *)puVar1[(int)puVar21];
                puVar18 = (uint *)0x0;
                if (puVar1 == (uint *)0x0) goto LAB_0c429062;
LAB_0c428d06:
                *puVar23 = *puVar1;
                *puVar1 = (uint)puVar23;
              }
              uRam201036ec = uRam201036ec + 1;
              puVar14 = puStack_1e8;
LAB_0c427d0e:
              puStack_1e8 = puVar14;
              if (puVar4 == (uint *)0x0) goto LAB_0c427d5a;
              puVar20 = puVar20 + 7;
              puVar23 = puVar4;
            } while (puVar20 != &uStack_150);
            bVar9 = (byte)puVar4[5];
            puVar20 = (uint *)*puVar4;
            while( true ) {
              if ((int)((uint)bVar9 << 0x1f) < 0) {
                FUN_0c9c1eac(puVar4[7],puVar4[5] & 0xfffffffe);
                FUN_0c9c1eac(puVar4,0x24);
              }
              else {
                FUN_0c9c1eac(puVar4,0x24);
              }
              if (puVar20 == (uint *)0x0) break;
              bVar9 = (byte)puVar20[5];
              puVar4 = puVar20;
              puVar20 = (uint *)*puVar20;
            }
LAB_0c427d5a:
            if (puStack_1e4 != (uint *)auStack_16c) goto LAB_0c4281c2;
LAB_0c427d66:
            if ((int)(uStack_17c << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_174,uStack_17c & 0xfffffffe);
            }
            if ((int)(uStack_198 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_190,uStack_198 & 0xfffffffe);
            }
            puVar21 = puRam201036dc;
            puVar20 = puRam201036d8;
            puVar4 = (uint *)0x201036d4;
            puVar1 = (uint *)(uRam201036d4 & 0xff);
            puVar14 = (uint *)auStack_16c;
            if ((int)puVar1 << 0x1f < 0) {
              if (puRam201036d8 < (uint *)0xb) {
                auStack_16c[0] = (char)((int)puRam201036d8 << 1);
                puVar1 = (uint *)(auStack_16c + 1);
              }
              else {
                puVar18 = puRam201036d8;
                if ((uint *)0xffffffef < puRam201036d8) goto LAB_0c429fe4;
                puVar18 = puRam201036d8 + 4;
                puVar1 = (uint *)FUN_0c9c1e5c((uint)puVar18 & 0xfffffff0);
                auStack_16c = (undefined1  [4])((uint)puVar18 & 0xfffffff0 | 1);
                puStack_168 = puVar20;
                puStack_164 = puVar1;
              }
              func_0x0c595c58(puVar1,puVar21,(byte *)((int)puVar20 + 1));
            }
            else {
              auStack_16c = (undefined1  [4])uRam201036d4;
              puStack_168 = puRam201036d8;
              puStack_164 = puRam201036dc;
            }
            uVar25 = FUN_0c439b3c();
            FUN_0c42686c(auStack_16c,0x201036f4,uVar25);
            if ((int)auStack_16c << 0x1f < 0) {
              FUN_0c9c1eac(puStack_164,(uint)auStack_16c & 0xfffffffe);
            }
            puVar21 = puRam201036dc;
            puVar20 = puRam201036d8;
            puVar1 = (uint *)(uRam201036d4 << 0x1f);
            if ((int)puVar1 < 0) {
              if (puRam201036d8 < (uint *)0xb) {
                auStack_16c[0] = (char)((int)puRam201036d8 << 1);
                puVar1 = (uint *)(auStack_16c + 1);
              }
              else {
                puVar18 = puRam201036d8;
                if ((uint *)0xffffffef < puRam201036d8) goto LAB_0c429fe4;
                puVar18 = puRam201036d8 + 4;
                puVar1 = (uint *)FUN_0c9c1e5c((uint)puVar18 & 0xfffffff0);
                auStack_16c = (undefined1  [4])((uint)puVar18 & 0xfffffff0 | 1);
                puStack_168 = puVar20;
                puStack_164 = puVar1;
              }
              func_0x0c595c58(puVar1,puVar21,(byte *)((int)puVar20 + 1));
            }
            else {
              auStack_16c = (undefined1  [4])uRam201036d4;
              puStack_168 = puRam201036d8;
              puStack_164 = puRam201036dc;
            }
            uVar25 = FUN_0c439b3c();
            FUN_0c4270e0(auStack_16c,0x201036e0,uVar25);
            if ((int)auStack_16c << 0x1f < 0) {
              FUN_0c9c1eac(puStack_164,(uint)auStack_16c & 0xfffffffe);
            }
            puVar21 = puRam201036dc;
            puVar20 = puRam201036d8;
            puVar1 = (uint *)(uRam201036d4 & 0xff);
            if ((int)puVar1 << 0x1f < 0) {
              if (puRam201036d8 < (uint *)0xb) {
                auStack_1d4[0] = (char)((int)puRam201036d8 << 1);
                puVar4 = (uint *)(auStack_1d4 + 1);
              }
              else {
                puVar14 = (uint *)((int)puVar1 << 0x1f);
                puVar18 = puRam201036d8;
                if ((uint *)0xffffffef < puRam201036d8) goto LAB_0c429fe4;
                puVar1 = puRam201036d8 + 4;
                puVar4 = (uint *)FUN_0c9c1e5c((uint)puVar1 & 0xfffffff0);
                auStack_1d4 = (undefined1  [4])((uint)puVar1 & 0xfffffff0 | 1);
                puStack_1d0 = puVar20;
                puStack_1cc = puVar4;
              }
              func_0x0c595c58(puVar4,puVar21,(byte *)((int)puVar20 + 1));
            }
            else {
              auStack_1d4 = (undefined1  [4])uRam201036d4;
              puStack_1d0 = puRam201036d8;
              puStack_1cc = puRam201036dc;
            }
            puVar18 = (uint *)FUN_0c439b50();
            auStack_1c8 = auStack_1d4;
            puStack_1c4 = puStack_1d0;
            puStack_1c0 = puStack_1cc;
            puVar21 = puStack_1cc;
            puVar20 = puStack_1d0;
            if (((uint)auStack_1d4 & 1) == 0) {
              puVar21 = (uint *)(auStack_1c8 + 1);
              puVar20 = (uint *)(((uint)auStack_1d4 & 0xff) >> 1);
            }
            auStack_1d4 = (undefined1  [4])0x0;
            puStack_1d0 = (uint *)0x0;
            puStack_1cc = (uint *)0x0;
            puVar4 = puVar20;
            puVar1 = puVar20;
            puVar14 = puVar21;
            if ((uint *)0x3 < puVar20) {
              puVar14 = (uint *)(((uint)(puVar20 + -1) & 0xfffffffc) + 4 + (int)puVar21);
              puVar1 = puVar21;
              do {
                puVar23 = puVar1 + 1;
                puVar4 = (uint *)((int)puVar4 * 0x5bd1e995 ^
                                 (*puVar1 * 0x5bd1e995 ^ *puVar1 * 0x5bd1e995 >> 0x18) * 0x5bd1e995)
                ;
                puVar1 = puVar23;
              } while (puVar23 != puVar14);
              puVar1 = (uint *)((uint)puVar20 & 3);
            }
            if (puVar1 == (uint *)0x2) {
LAB_0c428304:
              puVar4 = (uint *)((uint)puVar4 ^ (uint)*(byte *)((int)puVar14 + 1) << 8);
LAB_0c42830a:
              puVar4 = (uint *)(((uint)(byte)*puVar14 ^ (uint)puVar4) * 0x5bd1e995);
            }
            else {
              if (puVar1 == (uint *)0x3) {
                puVar4 = (uint *)((uint)puVar4 ^ (uint)*(byte *)((int)puVar14 + 2) << 0x10);
                goto LAB_0c428304;
              }
              if (puVar1 == (uint *)0x1) goto LAB_0c42830a;
            }
            uVar15 = ((uint)puVar4 ^ (uint)puVar4 >> 0xd) * 0x5bd1e995;
            puVar23 = (uint *)puVar18[1];
            puVar14 = (uint *)(uVar15 ^ uVar15 >> 0xf);
            if (puVar23 == (uint *)0x0) {
              puStack_1e4 = (uint *)0x0;
            }
            else {
              pbVar24 = (byte *)((int)puVar23 + -1);
              puStack_1e8 = (uint *)((uint)puVar23 & (uint)pbVar24);
              if (puStack_1e8 == (uint *)0x0) {
                puVar4 = (uint *)((uint)puVar14 & (uint)pbVar24);
              }
              else {
                puVar4 = puVar14;
                if (puVar23 <= puVar14) {
                  puVar4 = (uint *)((int)puVar14 - (int)puVar23 * ((uint)puVar14 / (uint)puVar23));
                }
              }
              piVar10 = *(int **)(*puVar18 + (int)puVar4 * 4);
              puStack_1e4 = (uint *)((int)puVar4 << 2);
              if (piVar10 != (int *)0x0) {
                for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
                  puVar1 = (uint *)piVar10[1];
                  puStack_1f0 = puVar18;
                  if (puVar14 == puVar1) {
LAB_0c427ed4:
                    uVar15 = (uint)*(byte *)(piVar10 + 2);
                    puVar11 = (uint *)(piVar10 + 2);
                    if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c427ee0;
LAB_0c428b6e:
                    if (puVar20 == (uint *)(uVar15 >> 1)) {
                      if (puVar20 == (uint *)0x0) goto LAB_0c427f7c;
                      pbVar19 = (byte *)((int)puVar21 + -1);
                      puVar1 = puVar11;
                      while( true ) {
                        puVar1 = (uint *)((int)puVar1 + 1);
                        pbVar19 = pbVar19 + 1;
                        if (*(byte *)puVar1 != *pbVar19) break;
                        if ((byte *)((int)puVar11 + ((uVar15 >> 1) - (int)puVar1)) == (byte *)0x0)
                        goto LAB_0c427f7c;
                      }
                    }
                  }
                  else {
                    if (puStack_1e8 != (uint *)0x0) {
                      do {
                        if (puVar23 <= puVar1) {
                          puVar1 = (uint *)((int)puVar1 -
                                           (int)puVar23 * ((uint)puVar1 / (uint)puVar23));
                        }
                        if ((puVar4 != puVar1) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)
                           ) goto LAB_0c427f02;
                        puVar1 = (uint *)piVar10[1];
                      } while (puVar1 != puVar14);
                      goto LAB_0c427ed4;
                    }
                    do {
                      if (((uint *)((uint)puVar1 & (uint)pbVar24) != puVar4) ||
                         (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c427f02;
                      puVar1 = (uint *)piVar10[1];
                    } while (puVar1 != puVar14);
                    uVar15 = (uint)*(byte *)(piVar10 + 2);
                    puVar11 = (uint *)(piVar10 + 2);
                    if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c428b6e;
LAB_0c427ee0:
                    if (((uint *)puVar11[1] == puVar20) &&
                       (puStack_1ec = puVar21, iVar7 = FUN_0ca4ed90(puVar11[2],puVar21,puVar20),
                       puVar21 = puStack_1ec, iVar7 == 0)) goto LAB_0c427f7c;
                  }
                  puVar18 = puStack_1f0;
                }
              }
            }
LAB_0c427f02:
            puVar4 = (uint *)FUN_0c9c1e5c(0x20);
            puVar11 = puVar4 + 2;
            if (puVar11 != (uint *)0x0) {
              puVar4[5] = (uint)(puVar4 + 6);
              puVar4[6] = 0;
              *puVar11 = (uint)auStack_1c8;
              puVar4[3] = (uint)puStack_1c4;
              puVar4[4] = (uint)puStack_1c0;
              auStack_1c8 = (undefined1  [4])0x0;
              puStack_1c4 = (uint *)0x0;
              puVar4[7] = 0;
              puStack_1c0 = (uint *)0x0;
            }
            puVar4[1] = (uint)puVar14;
            *puVar4 = 0;
            fVar29 = (float)(puVar18[3] + 1);
            fVar28 = (float)puVar23 * (float)puVar18[4];
            if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
              if (puVar23 == (uint *)0x0) {
                puVar20 = (uint *)0x1;
                goto LAB_0c429610;
              }
              uVar15 = *puVar18;
            }
            else {
              puVar20 = (uint *)((int)puVar23 * 2);
              if (puVar23 < (uint *)0x3) {
                puVar20 = (uint *)((int)puVar20 + 1);
              }
              else if (((uint)((int)puVar23 + -1) & (uint)puVar23) != 0) {
                puVar20 = (uint *)((int)puVar20 + 1);
              }
LAB_0c429610:
              fVar28 = (float)FPRoundInt(fVar29 / (float)puVar18[4],0x20,1,0);
              puVar21 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (puVar21 < puVar20) {
                puVar21 = puVar20;
              }
              if (puVar21 == (uint *)0x1) {
                puVar23 = (uint *)puVar18[1];
                if (puVar23 < (uint *)0x2) {
                  puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
                  uVar15 = *puVar18;
                  *puVar18 = (uint)puVar3;
                  if (uVar15 != 0) {
                    puVar21 = (uint *)0x2;
LAB_0c42965a:
                    FUN_0c9c1eac(uVar15,puVar18[1] << 2);
                    puVar3 = (undefined4 *)*puVar18;
                    goto LAB_0c429664;
                  }
                  puVar21 = (uint *)0x2;
                  puVar18[1] = 2;
                  *puVar3 = 0;
LAB_0c429674:
                  iVar7 = 4;
                  do {
                    *(undefined4 *)(*puVar18 + iVar7) = 0;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar21 * 4 != iVar7);
                  piVar10 = (int *)puVar18[2];
                  if (piVar10 != (int *)0x0) {
                    pbVar24 = (byte *)((int)puVar21 + -1);
                    puVar20 = (uint *)piVar10[1];
                    if (((uint)puVar21 & (uint)pbVar24) != 0) {
                      if (puVar21 <= puVar20) {
                        puVar20 = (uint *)((int)puVar20 -
                                          (int)puVar21 * ((uint)puVar20 / (uint)puVar21));
                      }
                      *(uint **)(*puVar18 + (int)puVar20 * 4) = puVar18 + 2;
                      piVar12 = (int *)*piVar10;
joined_r0x0c4296b8:
                      if (piVar12 != (int *)0x0) {
                        do {
                          puVar1 = (uint *)piVar12[1];
                          if (puVar21 <= puVar1) {
                            puVar1 = (uint *)((int)puVar1 -
                                             (int)puVar21 * ((uint)puVar1 / (uint)puVar21));
                          }
                          if (puVar1 != puVar20) {
                            if (*(int *)(*puVar18 + (int)puVar1 * 4) != 0) goto code_r0x0c4296ce;
                            *(int **)(*puVar18 + (int)puVar1 * 4) = piVar10;
                          }
                          piVar22 = (int *)*piVar12;
                          puVar20 = puVar1;
                          piVar10 = piVar12;
                          piVar12 = piVar22;
                          if (piVar22 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c429708;
                    }
LAB_0c429c76:
                    uVar15 = (uint)puVar20 & (uint)pbVar24;
                    *(uint **)(*puVar18 + uVar15 * 4) = puVar18 + 2;
                    piVar12 = (int *)*piVar10;
joined_r0x0c429c86:
                    if (piVar12 != (int *)0x0) {
                      do {
                        uVar5 = (uint)pbVar24 & piVar12[1];
                        if (uVar15 != uVar5) {
                          if (*(int *)(*puVar18 + uVar5 * 4) != 0) goto code_r0x0c429c9e;
                          *(int **)(*puVar18 + uVar5 * 4) = piVar10;
                        }
                        piVar22 = (int *)*piVar12;
                        uVar15 = uVar5;
                        piVar10 = piVar12;
                        piVar12 = piVar22;
                        if (piVar22 == (int *)0x0) break;
                      } while( true );
                    }
                  }
                  goto LAB_0c429708;
                }
                puVar21 = (uint *)0x2;
                puVar1 = (uint *)0x1;
LAB_0c4297c4:
                if (puVar23 <= puVar21) goto LAB_0c42970c;
                fVar28 = (float)FPRoundInt((float)puVar18[3] / (float)puVar18[4],0x20,1,0);
                puVar20 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                if (((uint *)0x2 < puVar23) &&
                   (puVar1 = (uint *)((int)puVar23 + -1), ((uint)puVar1 & (uint)puVar23) == 0)) {
                  if ((uint *)0x1 < puVar20) {
                    puVar1 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar20 + -1)));
                    puVar20 = (uint *)(1 << ((uint)puVar1 & 0xff));
                    if (puVar21 < puVar20) goto LAB_0c429c06;
                    goto LAB_0c429818;
                  }
                  if (puVar20 <= puVar21) goto LAB_0c429ef0;
                  puVar21 = (uint *)0x1;
LAB_0c429820:
                  puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar21 * 4);
                  uVar15 = *puVar18;
                  *puVar18 = (uint)puVar3;
                  if (uVar15 == 0) {
                    puVar18[1] = (uint)puVar21;
                  }
                  else {
                    FUN_0c9c1eac(uVar15,puVar18[1] << 2);
                    puVar3 = (undefined4 *)*puVar18;
                    puVar18[1] = (uint)puVar21;
                  }
                  *puVar3 = 0;
                  if (puVar21 == (uint *)0x1) {
                    piVar10 = (int *)puVar18[2];
                    if (piVar10 != (int *)0x0) {
                      pbVar24 = (byte *)0x0;
                      puVar20 = (uint *)piVar10[1];
LAB_0c429f6e:
                      *(uint **)(*puVar18 + ((uint)puVar20 & (uint)pbVar24) * 4) = puVar18 + 2;
                      uVar15 = (uint)puVar20 & (uint)pbVar24;
                      piVar12 = (int *)*piVar10;
                      while (piVar22 = piVar12, piVar22 != (int *)0x0) {
                        uVar5 = piVar22[1] & (uint)pbVar24;
                        if (uVar15 != uVar5) {
                          if (*(int *)(*puVar18 + uVar5 * 4) == 0) {
                            *(int **)(*puVar18 + uVar5 * 4) = piVar10;
                          }
                          else {
                            *piVar10 = *piVar22;
                            *piVar22 = **(undefined4 **)(*puVar18 + uVar5 * 4);
                            **(int **)(*puVar18 + uVar5 * 4) = (int)piVar22;
                            uVar5 = uVar15;
                            piVar22 = piVar10;
                          }
                        }
                        uVar15 = uVar5;
                        piVar10 = piVar22;
                        piVar12 = (int *)*piVar22;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      *(undefined4 *)(*puVar18 + iVar7) = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar21 * 4 != iVar7);
                    piVar10 = (int *)puVar18[2];
                    if (piVar10 != (int *)0x0) {
                      pbVar24 = (byte *)((int)puVar21 + -1);
                      puVar20 = (uint *)piVar10[1];
                      if (((uint)pbVar24 & (uint)puVar21) == 0) goto LAB_0c429f6e;
                      if (puVar21 <= puVar20) {
                        puVar20 = (uint *)((int)puVar20 -
                                          (int)puVar21 * ((uint)puVar20 / (uint)puVar21));
                      }
                      *(uint **)(*puVar18 + (int)puVar20 * 4) = puVar18 + 2;
                      for (piVar12 = (int *)*piVar10; piVar12 != (int *)0x0;
                          piVar12 = (int *)*piVar12) {
                        puVar1 = (uint *)piVar12[1];
                        if (puVar21 <= puVar1) {
                          puVar1 = (uint *)((int)puVar1 -
                                           (int)puVar21 * ((uint)puVar1 / (uint)puVar21));
                        }
                        if (puVar1 != puVar20) {
                          if (*(int *)(*puVar18 + (int)puVar1 * 4) == 0) {
                            *(int **)(*puVar18 + (int)puVar1 * 4) = piVar10;
                          }
                          else {
                            *piVar10 = *piVar12;
                            *piVar12 = **(int **)(*puVar18 + (int)puVar1 * 4);
                            **(undefined4 **)(*puVar18 + (int)puVar1 * 4) = piVar12;
                            puVar1 = puVar20;
                            piVar12 = piVar10;
                          }
                        }
                        piVar10 = piVar12;
                        puVar20 = puVar1;
                      }
                    }
                  }
                  goto LAB_0c429708;
                }
                puVar20 = (uint *)FUN_0c9b1a94();
                if (puVar21 < puVar20) {
LAB_0c429c06:
                  puVar21 = puVar20;
                  if (puVar23 <= puVar20) goto LAB_0c429708;
LAB_0c429818:
                  if ((uint *)0x3fffffff < puVar21) {
LAB_0c429fe4:
                    uVar25 = 0xc429fe9;
                    FUN_0ca47fd4();
                    uRam20103708 = 0xc42359d;
                    uRam20103710 = 0xc423b6d;
                    uRam2010370c = 2;
                    uRam20103714 = 2;
                    puRam201036f8 = (uint *)0x0;
                    puRam201036fc = (uint *)0x0;
                    puRam201036f4 = (uint *)0x0;
                    fRam20103704 = 1.0;
                    uRam20103700 = 0;
                    FUN_0ca41f00(0x201036f4,0xc4235a9,0x200ee6fc,0x20103708,puVar1,puVar14,puVar4,
                                 puVar18,&puStack_1f0,uVar25);
                    puRam201036e0 = (uint *)0x0;
                    puRam201036e4 = (uint *)0x0;
                    puRam201036e8 = (uint *)0x0;
                    uRam201036ec = 0;
                    fRam201036f0 = 1.0;
                    FUN_0ca41f00(0x201036e0,0xc423605,0x200ee6fc);
                    FUN_0c9c21e8(0x201036d4,0x2cbdae70,5);
                    return (uint *)0x0;
                  }
                  goto LAB_0c429820;
                }
LAB_0c429ef0:
                if (puVar21 != (uint *)0x0) goto LAB_0c429818;
                uVar15 = *puVar18;
                *puVar18 = 0;
                if (uVar15 == 0) {
                  puVar18[1] = 0;
                  uVar15 = 0;
                }
                else {
                  FUN_0c9c1eac(uVar15,puVar18[1] << 2);
                  uVar15 = *puVar18;
                  puVar18[1] = 0;
                }
                puVar23 = (uint *)0x0;
              }
              else {
                puVar1 = (uint *)((int)puVar21 + -1);
                if (((uint)puVar1 & (uint)puVar21) != 0) {
                  puVar21 = (uint *)FUN_0c9b1a94(puVar21);
                }
                puVar23 = (uint *)puVar18[1];
                if (puVar21 <= puVar23) goto LAB_0c4297c4;
                if ((uint *)0x3fffffff < puVar21) goto LAB_0c429fe4;
                puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar21 << 2);
                uVar15 = *puVar18;
                *puVar18 = (uint)puVar3;
                if (uVar15 != 0) goto LAB_0c42965a;
LAB_0c429664:
                pbVar24 = (byte *)0x0;
                puVar18[1] = (uint)puVar21;
                *puVar3 = 0;
                if (puVar21 != (uint *)0x1) goto LAB_0c429674;
                piVar10 = (int *)puVar18[2];
                if (piVar10 != (int *)0x0) {
                  puVar20 = (uint *)piVar10[1];
                  goto LAB_0c429c76;
                }
LAB_0c429708:
                puVar23 = (uint *)puVar18[1];
LAB_0c42970c:
                uVar15 = *puVar18;
                if (((uint)((int)puVar23 + -1) & (uint)puVar23) == 0) {
                  puVar14 = (uint *)((uint)puVar14 & (uint)((int)puVar23 + -1));
                }
                else if (puVar23 <= puVar14) {
                  puStack_1e4 = (uint *)(((int)puVar14 -
                                         (int)puVar23 * ((uint)puVar14 / (uint)puVar23)) * 4);
                  puVar20 = *(uint **)(uVar15 + (int)puStack_1e4);
                  goto joined_r0x0c42972e;
                }
              }
              puStack_1e4 = (uint *)((int)puVar14 << 2);
            }
            puVar20 = *(uint **)(uVar15 + (int)puStack_1e4);
joined_r0x0c42972e:
            if (puVar20 == (uint *)0x0) {
              *puVar4 = puVar18[2];
              puVar18[2] = (uint)puVar4;
              *(uint **)(uVar15 + (int)puStack_1e4) = puVar18 + 2;
              if (*puVar4 != 0) {
                puVar20 = *(uint **)(*puVar4 + 4);
                if (((uint)puVar23 & (uint)((int)puVar23 + -1)) == 0) {
                  puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar23 + -1));
                }
                else if (puVar23 <= puVar20) {
                  puVar20 = (uint *)((int)puVar20 - (int)puVar23 * ((uint)puVar20 / (uint)puVar23));
                }
                *(uint **)(*puVar18 + (int)puVar20 * 4) = puVar4;
              }
            }
            else {
              *puVar4 = *puVar20;
              *puVar20 = (uint)puVar4;
            }
            puVar18[3] = puVar18[3] + 1;
LAB_0c427f7c:
            puStack_1e4 = (uint *)0x2cdacb0c;
            puStack_1f0 = puVar11 + 4;
            puStack_1ec = puVar11;
LAB_0c427f88:
            puVar4 = (uint *)puStack_1e4[-2];
            puVar14 = (uint *)puStack_1e4[-1];
            puVar1 = puStack_1e4;
            puVar18 = (uint *)FUN_0c9c1e5c(0x1c);
            if (puVar14 < (uint *)0xfffffff0) {
              if (puVar14 < (uint *)0xb) {
                *(byte *)(puVar18 + 4) = (byte)((int)puVar14 << 1);
                pbVar24 = (byte *)((int)puVar18 + 0x11);
                if (puVar14 != (uint *)0x0) goto LAB_0c42931e;
              }
              else {
                pbVar24 = (byte *)FUN_0c9c1e5c((uint)(puVar14 + 4) & 0xfffffff0);
                puVar18[4] = (uint)(puVar14 + 4) & 0xfffffff0 | 1;
                puVar18[5] = (uint)puVar14;
                puVar18[6] = (uint)pbVar24;
LAB_0c42931e:
                pbVar24 = (byte *)func_0x0c595c58(pbVar24,puVar4,puVar14);
              }
              pbVar24[(int)puVar14] = 0;
              puVar21 = (uint *)puStack_1ec[4];
              puVar20 = puStack_1f0;
              puVar4 = puStack_1f0;
              if (puVar21 != (uint *)0x0) {
                puStack_1e8 = puVar18;
                if (((byte)puVar18[4] & 1) == 0) {
                  uVar15 = (uint)(byte)((byte)puVar18[4] >> 1);
                  pbVar24 = (byte *)((int)puVar18 + 0x11);
LAB_0c429208:
                  do {
                    puVar4 = puVar21;
                    if ((int)((uint)(byte)puVar4[4] << 0x1f) < 0) {
                      uVar5 = puVar4[5];
                      pbVar19 = (byte *)puVar4[6];
                    }
                    else {
                      uVar5 = (uint)(byte)((byte)puVar4[4] >> 1);
                      pbVar19 = (byte *)((int)puVar4 + 0x11);
                    }
                    uVar17 = uVar15;
                    if (uVar5 <= uVar15) {
                      uVar17 = uVar5;
                    }
                    iVar7 = FUN_0ca4ed90(pbVar24,pbVar19,uVar17);
                    if (iVar7 == 0) {
                      if (uVar5 <= uVar15) goto LAB_0c429234;
                    }
                    else if (-1 < iVar7) {
LAB_0c429234:
                      iVar7 = FUN_0ca4ed90(pbVar19,pbVar24,uVar17);
                      if (iVar7 == 0) {
                        if (uVar15 <= uVar5) {
LAB_0c429246:
                          puVar18 = puStack_1e8;
                          puVar21 = puStack_1e8;
                          if (*puVar20 != 0) goto LAB_0c428036;
                          break;
                        }
                      }
                      else if (-1 < iVar7) goto LAB_0c429246;
                      if ((uint *)puVar4[1] == (uint *)0x0) goto LAB_0c4295f0;
                      puVar20 = puVar4 + 1;
                      puVar21 = (uint *)puVar4[1];
                      goto LAB_0c429208;
                    }
                    puVar20 = puVar4;
                    puVar18 = puStack_1e8;
                    puVar21 = (uint *)*puVar4;
                  } while ((uint *)*puVar4 != (uint *)0x0);
                }
                else {
                  uVar15 = puVar18[5];
                  uVar5 = puVar18[6];
                  do {
                    while( true ) {
                      puVar4 = puVar21;
                      if ((int)((uint)(byte)puVar4[4] << 0x1f) < 0) {
                        uVar17 = puVar4[5];
                        pbVar24 = (byte *)puVar4[6];
                      }
                      else {
                        uVar17 = (uint)(byte)((byte)puVar4[4] >> 1);
                        pbVar24 = (byte *)((int)puVar4 + 0x11);
                      }
                      uVar26 = uVar17;
                      if (uVar15 <= uVar17) {
                        uVar26 = uVar15;
                      }
                      iVar7 = FUN_0ca4ed90(uVar5,pbVar24,uVar26);
                      if (iVar7 == 0) break;
                      if (iVar7 < 0) goto LAB_0c428bc6;
LAB_0c42800a:
                      iVar7 = FUN_0ca4ed90(pbVar24,uVar5,uVar26);
                      puVar21 = puStack_1e8;
                      if (iVar7 == 0) {
                        if (uVar17 < uVar15) goto LAB_0c428bae;
LAB_0c428020:
                        puVar18 = puStack_1e8;
                        if (*puVar20 != 0) {
                          FUN_0c9c1eac(uVar5,puStack_1e8[4] & 0xfffffffe);
LAB_0c428036:
                          puVar20 = (uint *)FUN_0c9c1eac(puVar21,0x1c);
                          goto LAB_0c42803e;
                        }
                        goto LAB_0c429250;
                      }
                      if (-1 < iVar7) goto LAB_0c428020;
LAB_0c428bae:
                      if ((uint *)puVar4[1] == (uint *)0x0) goto LAB_0c4295f0;
                      puVar20 = puVar4 + 1;
                      puVar21 = (uint *)puVar4[1];
                    }
                    if (uVar17 <= uVar15) goto LAB_0c42800a;
LAB_0c428bc6:
                    puVar20 = puVar4;
                    puVar18 = puStack_1e8;
                    puVar21 = (uint *)*puVar4;
                  } while ((uint *)*puVar4 != (uint *)0x0);
                }
              }
              goto LAB_0c429250;
            }
            goto LAB_0c429fe4;
          }
        }
        puStack_1e4 = &uStack_1a4;
LAB_0c4281c2:
        puVar20 = puStack_1e4 + 7;
        puVar4 = (uint *)*puStack_1e4;
        puVar14 = puRam201036e4;
        do {
          puVar21 = puVar14;
          puRam201036e4 = puVar14;
          if (puVar14 != (uint *)0x0) {
            pbVar24 = (byte *)((int)puVar14 + -1);
            if (((uint)puVar14 & (uint)pbVar24) == 0) {
              puVar1 = (uint *)((uint)puVar4 & (uint)pbVar24);
            }
            else {
              puVar1 = puVar4;
              if (puVar14 <= puVar4) {
                puVar1 = (uint *)((int)puVar4 - (int)puVar14 * ((uint)puVar4 / (uint)puVar14));
              }
            }
            puVar21 = (uint *)((int)puVar1 << 2);
            if (((int *)puRam201036e0[(int)puVar1] != (int *)0x0) &&
               (piVar10 = *(int **)puRam201036e0[(int)puVar1], piVar10 != (int *)0x0)) {
              if (((uint)puVar14 & (uint)pbVar24) == 0) {
                do {
                  if (puVar4 == (uint *)piVar10[1]) {
                    if (puVar4 == (uint *)piVar10[2]) goto joined_r0x0c4282fa;
                  }
                  else if (puVar1 != (uint *)((uint)piVar10[1] & (uint)pbVar24)) break;
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
              else {
                do {
                  puVar18 = (uint *)piVar10[1];
                  if (puVar4 == puVar18) {
                    if (puVar4 == (uint *)piVar10[2]) goto joined_r0x0c4282fa;
                  }
                  else {
                    if (puVar14 <= puVar18) {
                      puVar18 = (uint *)((int)puVar18 -
                                        (int)puVar14 * ((uint)puVar18 / (uint)puVar14));
                    }
                    if (puVar1 != puVar18) break;
                  }
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
            }
          }
          puVar18 = (uint *)FUN_0c9c1e5c(0x24);
          puVar1 = puVar18 + 2;
          if (puVar1 != (uint *)0x0) {
            uVar15 = puVar20[-5];
            puVar18[2] = puVar20[-7];
            puVar18[4] = uVar15;
            uVar15 = puVar20[-4];
            puVar18[3] = puVar20[-6];
            if ((int)((uint)(byte)uVar15 << 0x1f) < 0) {
              puVar23 = (uint *)puVar20[-3];
              puStack_1e4 = (uint *)puVar20[-2];
              if (puVar23 < (uint *)0xb) {
                *(byte *)(puVar18 + 5) = (byte)((int)puVar23 << 1);
                pbVar24 = (byte *)((int)puVar18 + 0x15);
                puStack_1e8 = puVar1;
              }
              else {
                puStack_1f0 = puVar1;
                if ((uint *)0xffffffef < puVar23) goto LAB_0c429fe4;
                puStack_1e8 = (uint *)((uint)(puVar23 + 4) & 0xfffffff0);
                puStack_1ec = puVar23;
                pbVar24 = (byte *)FUN_0c9c1e5c(puStack_1e8);
                puStack_1f0[4] = (uint)puStack_1ec;
                puStack_1f0[5] = (uint)pbVar24;
                puStack_1f0[3] = (uint)puStack_1e8 | 1;
                puVar23 = puStack_1ec;
                puStack_1e8 = puStack_1f0;
              }
              func_0x0c595c58(pbVar24,puStack_1e4,(byte *)((int)puVar23 + 1));
              puVar1 = puStack_1e8;
            }
            else {
              uVar15 = puVar20[-3];
              uVar5 = puVar20[-2];
              puVar18[5] = puVar20[-4];
              puVar18[6] = uVar15;
              puVar18[7] = uVar5;
            }
            *(byte *)(puVar1 + 6) = (byte)puVar20[-1];
          }
          fVar28 = fRam201036f0;
          fVar30 = (float)(uRam201036ec + 1);
          fVar29 = (float)puVar14 * fRam201036f0;
          puVar18[1] = (uint)puVar4;
          *puVar18 = 0;
          if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
            puVar23 = puRam201036e0;
            if (puVar14 == (uint *)0x0) {
              puVar21 = (uint *)0x1;
              goto LAB_0c428334;
            }
LAB_0c4282b0:
            puVar4 = *(uint **)((int)puVar23 + (int)puVar21);
            if (puVar4 != (uint *)0x0) goto LAB_0c4282ba;
LAB_0c428458:
            puVar4 = puVar18;
            *puVar18 = (uint)puRam201036e8;
            puRam201036e8 = puVar4;
            pbVar24 = (byte *)((int)puVar23 + (int)puVar21);
            pbVar24[0] = 0xe8;
            pbVar24[1] = 0x36;
            pbVar24[2] = 0x10;
            pbVar24[3] = 0x20;
            if (*puVar18 != 0) {
              puVar21 = *(uint **)(*puVar18 + 4);
              if (((uint)puVar14 & (uint)((int)puVar14 + -1)) == 0) {
                puVar21 = (uint *)((uint)puVar21 & (uint)((int)puVar14 + -1));
              }
              else if (puVar14 <= puVar21) {
                puVar21 = (uint *)((int)puVar21 - (int)puVar14 * ((uint)puVar21 / (uint)puVar14));
              }
              puRam201036e0[(int)puVar21] = (uint)puVar18;
            }
          }
          else {
            puVar21 = (uint *)((int)puVar14 * 2);
            if (puVar14 < (uint *)0x3) {
              puVar21 = (uint *)((int)puVar21 + 1);
            }
            else if (((uint)((int)puVar14 + -1) & (uint)puVar14) != 0) {
              puVar21 = (uint *)((int)puVar21 + 1);
            }
LAB_0c428334:
            fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
            puVar23 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar23 < puVar21) {
              puVar23 = puVar21;
            }
            if (puVar23 == (uint *)0x1) {
              if ((uint *)0x1 < puRam201036e4) {
                puVar23 = (uint *)0x2;
                goto LAB_0c42874e;
              }
              puVar21 = (uint *)FUN_0c9c1e5c(8);
              if (puRam201036e0 != (uint *)0x0) {
                puVar23 = (uint *)0x2;
                puVar1 = puRam201036e0;
                puRam201036e0 = puVar21;
                goto LAB_0c428382;
              }
              puRam201036e0 = puVar21;
              *puVar21 = 0;
              puVar23 = (uint *)0x2;
              puRam201036e4 = (uint *)0x2;
LAB_0c4283a0:
              iVar7 = 4;
              do {
                pbVar24 = (byte *)((int)puRam201036e0 + iVar7);
                pbVar24[0] = 0;
                puVar21 = puRam201036e8;
                pbVar24[1] = 0;
                pbVar24[2] = 0;
                pbVar24[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)puVar23 * 4 != iVar7);
              if (puRam201036e8 != (uint *)0x0) {
                pbVar24 = (byte *)((int)puVar23 + -1);
                puVar1 = (uint *)puRam201036e8[1];
                if (((uint)pbVar24 & (uint)puVar23) != 0) {
                  if (puVar23 <= puVar1) {
                    puVar1 = (uint *)((int)puVar1 - (int)puVar23 * ((uint)puVar1 / (uint)puVar23));
                  }
                  puRam201036e0[(int)puVar1] = 0x201036e8;
                  puVar14 = (uint *)*puVar21;
joined_r0x0c4283de:
                  if (puVar14 != (uint *)0x0) {
                    do {
                      puVar11 = (uint *)puVar14[1];
                      if (puVar23 <= puVar11) {
                        puVar11 = (uint *)((int)puVar11 -
                                          (int)puVar23 * ((uint)puVar11 / (uint)puVar23));
                      }
                      if (puVar11 != puVar1) {
                        if (puRam201036e0[(int)puVar11] != 0) goto code_r0x0c4283f0;
                        puRam201036e0[(int)puVar11] = (uint)puVar21;
                      }
                      puVar16 = (uint *)*puVar14;
                      puVar1 = puVar11;
                      puVar21 = puVar14;
                      puVar14 = puVar16;
                      if (puVar16 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c428430;
                }
LAB_0c4289be:
                puVar21 = puRam201036e8;
                puRam201036e0[(uint)puVar1 & (uint)pbVar24] = 0x201036e8;
                uVar15 = (uint)puVar1 & (uint)pbVar24;
                puVar1 = (uint *)*puVar21;
                while (puVar14 = puVar1, puVar14 != (uint *)0x0) {
                  uVar5 = puVar14[1] & (uint)pbVar24;
                  if (uVar5 != uVar15) {
                    if (puRam201036e0[uVar5] == 0) {
                      puRam201036e0[uVar5] = (uint)puVar21;
                    }
                    else {
                      *puVar21 = *puVar14;
                      *puVar14 = *(uint *)puRam201036e0[uVar5];
                      *(uint **)puRam201036e0[uVar5] = puVar14;
                      uVar5 = uVar15;
                      puVar14 = puVar21;
                    }
                  }
                  uVar15 = uVar5;
                  puVar21 = puVar14;
                  puVar1 = (uint *)*puVar14;
                }
              }
            }
            else {
              puVar1 = (uint *)((int)puVar23 + -1);
              if (((uint)puVar1 & (uint)puVar23) != 0) {
                puVar23 = (uint *)FUN_0c9b1a94(puVar23);
              }
              if (puRam201036e4 < puVar23) {
                puVar14 = puRam201036e4;
                if ((uint *)0x3fffffff < puVar23) goto LAB_0c429fe4;
                puVar21 = (uint *)FUN_0c9c1e5c((int)puVar23 << 2);
                bVar27 = puRam201036e0 != (uint *)0x0;
                puVar1 = puRam201036e0;
                puRam201036e0 = puVar21;
                if (bVar27) {
LAB_0c428382:
                  FUN_0c9c1eac(puVar1,(int)puRam201036e4 << 2);
                }
                puRam201036e4 = puVar23;
                *puRam201036e0 = 0;
                if (puVar23 != (uint *)0x1) goto LAB_0c4283a0;
                if (puRam201036e8 != (uint *)0x0) {
                  pbVar24 = (byte *)0x0;
                  puVar1 = (uint *)puRam201036e8[1];
                  goto LAB_0c4289be;
                }
              }
              else {
LAB_0c42874e:
                puVar1 = puVar23;
                puVar14 = puRam201036e4;
                if (puVar1 < puRam201036e4) {
                  fVar28 = (float)FPRoundInt((float)uRam201036ec / fRam201036f0,0x20,1,0);
                  puVar21 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                  if ((puRam201036e4 < (uint *)0x3) ||
                     (((uint)((int)puRam201036e4 + -1) & (uint)puRam201036e4) != 0)) {
                    puVar21 = (uint *)FUN_0c9b1a94();
                    if (puVar1 < puVar21) {
LAB_0c42887c:
                      puVar1 = puVar21;
                      if (puVar14 <= puVar21) goto LAB_0c428430;
                    }
                    else {
LAB_0c428b04:
                      puVar21 = puRam201036e0;
                      if (puVar1 == (uint *)0x0) {
                        if (puRam201036e0 == (uint *)0x0) {
                          puVar23 = (uint *)0x0;
                          puRam201036e0 = puVar1;
                        }
                        else {
                          puRam201036e0 = puVar1;
                          FUN_0c9c1eac(puVar21,(int)puRam201036e4 << 2);
                          puVar23 = puRam201036e0;
                        }
                        puVar14 = (uint *)0x0;
                        puVar21 = (uint *)((int)puVar4 << 2);
                        puRam201036e4 = puVar1;
                        goto LAB_0c4282b0;
                      }
                    }
LAB_0c428794:
                    if ((uint *)0x3fffffff < puVar1) goto LAB_0c429fe4;
                  }
                  else {
                    if ((uint *)0x1 < puVar21) {
                      puVar21 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar21 + -1)) & 0xff))
                      ;
                      if (puVar1 < puVar21) goto LAB_0c42887c;
                      goto LAB_0c428794;
                    }
                    if (puVar21 <= puVar1) goto LAB_0c428b04;
                    puVar1 = (uint *)0x1;
                  }
                  puStack_1e4 = puVar1;
                  puVar14 = (uint *)FUN_0c9c1e5c((int)puVar1 * 4);
                  puVar21 = puRam201036e0;
                  bVar27 = puRam201036e0 != (uint *)0x0;
                  puRam201036e0 = puVar14;
                  if (bVar27) {
                    FUN_0c9c1eac(puVar21,(int)puRam201036e4 << 2);
                  }
                  pbVar24 = (byte *)0x0;
                  puRam201036e4 = puStack_1e4;
                  *puRam201036e0 = 0;
                  if (puStack_1e4 == (uint *)0x1) {
                    if (puRam201036e8 != (uint *)0x0) {
                      puVar21 = (uint *)puRam201036e8[1];
                      goto LAB_0c429ce8;
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      pbVar24 = (byte *)((int)puRam201036e0 + iVar7);
                      pbVar24[0] = 0;
                      puVar14 = puRam201036e8;
                      pbVar24[1] = 0;
                      pbVar24[2] = 0;
                      pbVar24[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar1 * 4 - iVar7 != 0);
                    if (puRam201036e8 != (uint *)0x0) {
                      pbVar24 = (byte *)((int)puStack_1e4 + -1);
                      puVar21 = (uint *)puRam201036e8[1];
                      if (((uint)pbVar24 & (uint)puStack_1e4) != 0) {
                        if (puStack_1e4 <= puVar21) {
                          puVar21 = (uint *)((int)puVar21 -
                                            (int)puStack_1e4 * ((uint)puVar21 / (uint)puStack_1e4));
                        }
                        puRam201036e0[(int)puVar21] = 0x201036e8;
                        puVar1 = (uint *)*puVar14;
joined_r0x0c428818:
                        if (puVar1 != (uint *)0x0) {
                          do {
                            puVar23 = (uint *)puVar1[1];
                            if (puStack_1e4 <= puVar23) {
                              puVar23 = (uint *)((int)puVar23 -
                                                (int)puStack_1e4 *
                                                ((uint)puVar23 / (uint)puStack_1e4));
                            }
                            if (puVar23 != puVar21) {
                              if (puRam201036e0[(int)puVar23] != 0) goto code_r0x0c428830;
                              puRam201036e0[(int)puVar23] = (uint)puVar14;
                            }
                            puVar11 = (uint *)*puVar1;
                            puVar14 = puVar1;
                            puVar1 = puVar11;
                            puVar21 = puVar23;
                            if (puVar11 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c428430;
                      }
LAB_0c429ce8:
                      puVar1 = puRam201036e8;
                      puRam201036e0[(uint)puVar21 & (uint)pbVar24] = 0x201036e8;
                      uVar15 = (uint)puVar21 & (uint)pbVar24;
                      puVar21 = (uint *)*puVar1;
                      while (puVar14 = puVar21, puVar14 != (uint *)0x0) {
                        uVar5 = puVar14[1] & (uint)pbVar24;
                        if (uVar5 != uVar15) {
                          if (puRam201036e0[uVar5] == 0) {
                            puRam201036e0[uVar5] = (uint)puVar1;
                          }
                          else {
                            *puVar1 = *puVar14;
                            *puVar14 = *(uint *)puRam201036e0[uVar5];
                            *(uint **)puRam201036e0[uVar5] = puVar14;
                            puVar14 = puVar1;
                            uVar5 = uVar15;
                          }
                        }
                        uVar15 = uVar5;
                        puVar1 = puVar14;
                        puVar21 = (uint *)*puVar14;
                      }
                    }
                  }
                }
              }
            }
LAB_0c428430:
            puVar14 = puRam201036e4;
            puVar23 = puRam201036e0;
            if (((uint)((int)puRam201036e4 + -1) & (uint)puRam201036e4) == 0) {
              puVar4 = (uint *)((uint)puVar4 & (uint)((int)puRam201036e4 + -1));
LAB_0c4285ec:
              puVar21 = (uint *)((int)puVar4 << 2);
              goto LAB_0c4282b0;
            }
            if (puVar4 < puRam201036e4) goto LAB_0c4285ec;
            iVar7 = (int)puVar4 - (int)puRam201036e4 * ((uint)puVar4 / (uint)puRam201036e4);
            puVar21 = (uint *)(iVar7 * 4);
            puVar4 = (uint *)puRam201036e0[iVar7];
            if (puVar4 == (uint *)0x0) goto LAB_0c428458;
LAB_0c4282ba:
            *puVar18 = *puVar4;
            *puVar4 = (uint)puVar18;
          }
          uRam201036ec = uRam201036ec + 1;
joined_r0x0c4282fa:
          if (puVar20 == (uint *)auStack_16c) goto LAB_0c427d66;
          puVar20 = puVar20 + 7;
          puVar4 = (uint *)puVar20[-7];
          puVar14 = puRam201036e4;
        } while( true );
      }
    }
    puStack_1e4 = (uint *)auStack_16c;
LAB_0c42807e:
    puVar20 = puStack_1e4 + 7;
    puVar4 = (uint *)*puStack_1e4;
    puVar14 = puRam201036f8;
    do {
      puVar21 = puVar14;
      puRam201036f8 = puVar14;
      if (puVar14 != (uint *)0x0) {
        pbVar24 = (byte *)((int)puVar14 + -1);
        if (((uint)puVar14 & (uint)pbVar24) == 0) {
          puVar1 = (uint *)((uint)puVar4 & (uint)pbVar24);
        }
        else {
          puVar1 = puVar4;
          if (puVar14 <= puVar4) {
            puVar1 = (uint *)((int)puVar4 - (int)puVar14 * ((uint)puVar4 / (uint)puVar14));
          }
        }
        puVar21 = (uint *)((int)puVar1 << 2);
        if (((int *)puRam201036f4[(int)puVar1] != (int *)0x0) &&
           (piVar10 = *(int **)puRam201036f4[(int)puVar1], piVar10 != (int *)0x0)) {
          if (((uint)puVar14 & (uint)pbVar24) == 0) {
            do {
              if (puVar4 == (uint *)piVar10[1]) {
                if (puVar4 == (uint *)piVar10[2]) goto joined_r0x0c4281b8;
              }
              else if (puVar1 != (uint *)((uint)piVar10[1] & (uint)pbVar24)) break;
              piVar10 = (int *)*piVar10;
            } while (piVar10 != (int *)0x0);
          }
          else {
            do {
              puVar18 = (uint *)piVar10[1];
              if (puVar4 == puVar18) {
                if (puVar4 == (uint *)piVar10[2]) goto joined_r0x0c4281b8;
              }
              else {
                if (puVar14 <= puVar18) {
                  puVar18 = (uint *)((int)puVar18 - (int)puVar14 * ((uint)puVar18 / (uint)puVar14));
                }
                if (puVar1 != puVar18) break;
              }
              piVar10 = (int *)*piVar10;
            } while (piVar10 != (int *)0x0);
          }
        }
      }
      puVar18 = (uint *)FUN_0c9c1e5c(0x24);
      puVar1 = puVar18 + 2;
      if (puVar1 != (uint *)0x0) {
        uVar15 = puVar20[-5];
        puVar18[2] = puVar20[-7];
        puVar18[4] = uVar15;
        uVar15 = puVar20[-4];
        puVar18[3] = puVar20[-6];
        if ((int)((uint)(byte)uVar15 << 0x1f) < 0) {
          puVar23 = (uint *)puVar20[-3];
          puStack_1e4 = (uint *)puVar20[-2];
          if (puVar23 < (uint *)0xb) {
            *(byte *)(puVar18 + 5) = (byte)((int)puVar23 << 1);
            pbVar24 = (byte *)((int)puVar18 + 0x15);
            puStack_1e8 = puVar1;
          }
          else {
            puStack_1f0 = puVar1;
            if ((uint *)0xffffffef < puVar23) goto LAB_0c429fe4;
            puStack_1e8 = (uint *)((uint)(puVar23 + 4) & 0xfffffff0);
            puStack_1ec = puVar23;
            pbVar24 = (byte *)FUN_0c9c1e5c(puStack_1e8);
            puStack_1f0[4] = (uint)puStack_1ec;
            puStack_1f0[5] = (uint)pbVar24;
            puStack_1f0[3] = (uint)puStack_1e8 | 1;
            puVar23 = puStack_1ec;
            puStack_1e8 = puStack_1f0;
          }
          func_0x0c595c58(pbVar24,puStack_1e4,(byte *)((int)puVar23 + 1));
          puVar1 = puStack_1e8;
        }
        else {
          uVar15 = puVar20[-3];
          uVar5 = puVar20[-2];
          puVar18[5] = puVar20[-4];
          puVar18[6] = uVar15;
          puVar18[7] = uVar5;
        }
        *(byte *)(puVar1 + 6) = (byte)puVar20[-1];
      }
      fVar28 = fRam20103704;
      fVar30 = (float)(uRam20103700 + 1);
      fVar29 = (float)puVar14 * fRam20103704;
      puVar18[1] = (uint)puVar4;
      *puVar18 = 0;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
        puVar23 = puRam201036f4;
        if (puVar14 == (uint *)0x0) {
          puVar21 = (uint *)0x1;
          goto LAB_0c428494;
        }
LAB_0c42816e:
        puVar4 = *(uint **)((int)puVar23 + (int)puVar21);
        if (puVar4 != (uint *)0x0) goto LAB_0c428178;
LAB_0c4285b4:
        puVar4 = puVar18;
        *puVar18 = (uint)puRam201036fc;
        puRam201036fc = puVar4;
        pbVar24 = (byte *)((int)puVar23 + (int)puVar21);
        pbVar24[0] = 0xfc;
        pbVar24[1] = 0x36;
        pbVar24[2] = 0x10;
        pbVar24[3] = 0x20;
        if (*puVar18 != 0) {
          puVar21 = *(uint **)(*puVar18 + 4);
          if (((uint)puVar14 & (uint)((int)puVar14 + -1)) == 0) {
            puVar21 = (uint *)((uint)puVar21 & (uint)((int)puVar14 + -1));
          }
          else if (puVar14 <= puVar21) {
            puVar21 = (uint *)((int)puVar21 - (int)puVar14 * ((uint)puVar21 / (uint)puVar14));
          }
          puRam201036f4[(int)puVar21] = (uint)puVar18;
        }
      }
      else {
        puVar21 = (uint *)((int)puVar14 * 2);
        if (puVar14 < (uint *)0x3) {
          puVar21 = (uint *)((int)puVar21 + 1);
        }
        else if (((uint)((int)puVar14 + -1) & (uint)puVar14) != 0) {
          puVar21 = (uint *)((int)puVar21 + 1);
        }
LAB_0c428494:
        fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
        puVar23 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (puVar23 < puVar21) {
          puVar23 = puVar21;
        }
        if (puVar23 == (uint *)0x1) {
          if ((uint *)0x1 < puRam201036f8) {
            puVar23 = (uint *)0x2;
            goto LAB_0c42860e;
          }
          puVar21 = (uint *)FUN_0c9c1e5c(8);
          if (puRam201036f4 != (uint *)0x0) {
            puVar23 = (uint *)0x2;
            puVar1 = puRam201036f4;
            puRam201036f4 = puVar21;
            goto LAB_0c4284e2;
          }
          puRam201036f4 = puVar21;
          *puVar21 = 0;
          puVar23 = (uint *)0x2;
          puRam201036f8 = (uint *)0x2;
LAB_0c428500:
          iVar7 = 4;
          do {
            pbVar24 = (byte *)((int)puRam201036f4 + iVar7);
            pbVar24[0] = 0;
            puVar21 = puRam201036fc;
            pbVar24[1] = 0;
            pbVar24[2] = 0;
            pbVar24[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)puVar23 * 4 != iVar7);
          if (puRam201036fc != (uint *)0x0) {
            pbVar24 = (byte *)((int)puVar23 + -1);
            puVar1 = (uint *)puRam201036fc[1];
            if (((uint)pbVar24 & (uint)puVar23) != 0) {
              if (puVar23 <= puVar1) {
                puVar1 = (uint *)((int)puVar1 - (int)puVar23 * ((uint)puVar1 / (uint)puVar23));
              }
              puRam201036f4[(int)puVar1] = 0x201036fc;
              puVar14 = (uint *)*puVar21;
joined_r0x0c42853e:
              if (puVar14 != (uint *)0x0) {
                do {
                  puVar11 = (uint *)puVar14[1];
                  if (puVar23 <= puVar11) {
                    puVar11 = (uint *)((int)puVar11 - (int)puVar23 * ((uint)puVar11 / (uint)puVar23)
                                      );
                  }
                  if (puVar11 != puVar1) {
                    if (puRam201036f4[(int)puVar11] != 0) goto code_r0x0c428550;
                    puRam201036f4[(int)puVar11] = (uint)puVar21;
                  }
                  puVar16 = (uint *)*puVar14;
                  puVar1 = puVar11;
                  puVar21 = puVar14;
                  puVar14 = puVar16;
                  if (puVar16 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c428590;
            }
LAB_0c428944:
            puVar21 = puRam201036fc;
            puRam201036f4[(uint)puVar1 & (uint)pbVar24] = 0x201036fc;
            uVar15 = (uint)puVar1 & (uint)pbVar24;
            puVar1 = (uint *)*puVar21;
            while (puVar14 = puVar1, puVar14 != (uint *)0x0) {
              uVar5 = puVar14[1] & (uint)pbVar24;
              if (uVar5 != uVar15) {
                if (puRam201036f4[uVar5] == 0) {
                  puRam201036f4[uVar5] = (uint)puVar21;
                }
                else {
                  *puVar21 = *puVar14;
                  *puVar14 = *(uint *)puRam201036f4[uVar5];
                  *(uint **)puRam201036f4[uVar5] = puVar14;
                  uVar5 = uVar15;
                  puVar14 = puVar21;
                }
              }
              uVar15 = uVar5;
              puVar21 = puVar14;
              puVar1 = (uint *)*puVar14;
            }
          }
        }
        else {
          puVar1 = (uint *)((int)puVar23 + -1);
          if (((uint)puVar1 & (uint)puVar23) != 0) {
            puVar23 = (uint *)FUN_0c9b1a94(puVar23);
          }
          if (puRam201036f8 < puVar23) {
            puVar14 = puRam201036f8;
            if ((uint *)0x3fffffff < puVar23) goto LAB_0c429fe4;
            puVar21 = (uint *)FUN_0c9c1e5c((int)puVar23 << 2);
            bVar27 = puRam201036f4 != (uint *)0x0;
            puVar1 = puRam201036f4;
            puRam201036f4 = puVar21;
            if (bVar27) {
LAB_0c4284e2:
              FUN_0c9c1eac(puVar1,(int)puRam201036f8 << 2);
            }
            puRam201036f8 = puVar23;
            *puRam201036f4 = 0;
            if (puVar23 != (uint *)0x1) goto LAB_0c428500;
            if (puRam201036fc != (uint *)0x0) {
              pbVar24 = (byte *)0x0;
              puVar1 = (uint *)puRam201036fc[1];
              goto LAB_0c428944;
            }
          }
          else {
LAB_0c42860e:
            puVar1 = puVar23;
            puVar14 = puRam201036f8;
            if (puVar1 < puRam201036f8) {
              fVar28 = (float)FPRoundInt((float)uRam20103700 / fRam20103704,0x20,1,0);
              puVar21 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
              if ((puRam201036f8 < (uint *)0x3) ||
                 (((uint)((int)puRam201036f8 + -1) & (uint)puRam201036f8) != 0)) {
                puVar21 = (uint *)FUN_0c9b1a94();
                if (puVar1 < puVar21) {
LAB_0c42873a:
                  puVar1 = puVar21;
                  if (puVar14 <= puVar21) goto LAB_0c428590;
                }
                else {
LAB_0c428ad2:
                  puVar21 = puRam201036f4;
                  if (puVar1 == (uint *)0x0) {
                    if (puRam201036f4 == (uint *)0x0) {
                      puVar23 = (uint *)0x0;
                      puRam201036f4 = puVar1;
                    }
                    else {
                      puRam201036f4 = puVar1;
                      FUN_0c9c1eac(puVar21,(int)puRam201036f8 << 2);
                      puVar23 = puRam201036f4;
                    }
                    puVar14 = (uint *)0x0;
                    puVar21 = (uint *)((int)puVar4 << 2);
                    puRam201036f8 = puVar1;
                    goto LAB_0c42816e;
                  }
                }
LAB_0c428652:
                if ((uint *)0x3fffffff < puVar1) goto LAB_0c429fe4;
              }
              else {
                if ((uint *)0x1 < puVar21) {
                  puVar21 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar21 + -1)) & 0xff));
                  if (puVar1 < puVar21) goto LAB_0c42873a;
                  goto LAB_0c428652;
                }
                if (puVar21 <= puVar1) goto LAB_0c428ad2;
                puVar1 = (uint *)0x1;
              }
              puStack_1e4 = puVar1;
              puVar14 = (uint *)FUN_0c9c1e5c((int)puVar1 * 4);
              puVar21 = puRam201036f4;
              bVar27 = puRam201036f4 != (uint *)0x0;
              puRam201036f4 = puVar14;
              if (bVar27) {
                FUN_0c9c1eac(puVar21,(int)puRam201036f8 << 2);
              }
              pbVar24 = (byte *)0x0;
              puRam201036f8 = puStack_1e4;
              *puRam201036f4 = 0;
              if (puStack_1e4 == (uint *)0x1) {
                if (puRam201036fc != (uint *)0x0) {
                  puVar21 = (uint *)puRam201036fc[1];
                  goto LAB_0c429d58;
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar24 = (byte *)((int)puRam201036f4 + iVar7);
                  pbVar24[0] = 0;
                  puVar14 = puRam201036fc;
                  pbVar24[1] = 0;
                  pbVar24[2] = 0;
                  pbVar24[3] = 0;
                  iVar7 = iVar7 + 4;
                } while (iVar7 != (int)puVar1 * 4);
                if (puRam201036fc != (uint *)0x0) {
                  pbVar24 = (byte *)((int)puStack_1e4 + -1);
                  puVar21 = (uint *)puRam201036fc[1];
                  if (((uint)pbVar24 & (uint)puStack_1e4) != 0) {
                    if (puStack_1e4 <= puVar21) {
                      puVar21 = (uint *)((int)puVar21 -
                                        (int)puStack_1e4 * ((uint)puVar21 / (uint)puStack_1e4));
                    }
                    puRam201036f4[(int)puVar21] = 0x201036fc;
                    puVar1 = (uint *)*puVar14;
joined_r0x0c4286d6:
                    if (puVar1 != (uint *)0x0) {
                      do {
                        puVar23 = (uint *)puVar1[1];
                        if (puStack_1e4 <= puVar23) {
                          puVar23 = (uint *)((int)puVar23 -
                                            (int)puStack_1e4 * ((uint)puVar23 / (uint)puStack_1e4));
                        }
                        if (puVar23 != puVar21) {
                          if (puRam201036f4[(int)puVar23] != 0) goto code_r0x0c4286ee;
                          puRam201036f4[(int)puVar23] = (uint)puVar14;
                        }
                        puVar11 = (uint *)*puVar1;
                        puVar14 = puVar1;
                        puVar1 = puVar11;
                        puVar21 = puVar23;
                        if (puVar11 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c428590;
                  }
LAB_0c429d58:
                  puVar1 = puRam201036fc;
                  puRam201036f4[(uint)puVar21 & (uint)pbVar24] = 0x201036fc;
                  uVar15 = (uint)puVar21 & (uint)pbVar24;
                  puVar21 = (uint *)*puVar1;
                  while (puVar14 = puVar21, puVar14 != (uint *)0x0) {
                    uVar5 = puVar14[1] & (uint)pbVar24;
                    if (uVar5 != uVar15) {
                      if (puRam201036f4[uVar5] == 0) {
                        puRam201036f4[uVar5] = (uint)puVar1;
                      }
                      else {
                        *puVar1 = *puVar14;
                        *puVar14 = *(uint *)puRam201036f4[uVar5];
                        *(uint **)puRam201036f4[uVar5] = puVar14;
                        puVar14 = puVar1;
                        uVar5 = uVar15;
                      }
                    }
                    uVar15 = uVar5;
                    puVar1 = puVar14;
                    puVar21 = (uint *)*puVar14;
                  }
                }
              }
            }
          }
        }
LAB_0c428590:
        puVar14 = puRam201036f8;
        puVar23 = puRam201036f4;
        if (((uint)((int)puRam201036f8 + -1) & (uint)puRam201036f8) == 0) {
          puVar4 = (uint *)((uint)puVar4 & (uint)((int)puRam201036f8 + -1));
LAB_0c4285e4:
          puVar21 = (uint *)((int)puVar4 << 2);
          goto LAB_0c42816e;
        }
        if (puVar4 < puRam201036f8) goto LAB_0c4285e4;
        iVar7 = (int)puVar4 - (int)puRam201036f8 * ((uint)puVar4 / (uint)puRam201036f8);
        puVar21 = (uint *)(iVar7 * 4);
        puVar4 = (uint *)puRam201036f4[iVar7];
        if (puVar4 == (uint *)0x0) goto LAB_0c4285b4;
LAB_0c428178:
        *puVar18 = *puVar4;
        *puVar4 = (uint)puVar18;
      }
      uRam20103700 = uRam20103700 + 1;
joined_r0x0c4281b8:
      if (puVar20 == &uStack_a8) goto LAB_0c427bb2;
      puVar20 = puVar20 + 7;
      puVar4 = (uint *)puVar20[-7];
      puVar14 = puRam201036f8;
    } while( true );
  }
LAB_0c427234:
  fVar28 = (float)puVar4[4];
  fVar30 = (float)(puVar4[3] + 1);
  fVar29 = (float)uVar5 * fVar28;
  puVar21[1] = uVar17;
  *puVar21 = 0;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
    if (uVar5 == 0) {
      uVar8 = 1;
      goto LAB_0c427474;
    }
    puVar1 = (uint *)*puVar4;
  }
  else {
    uVar8 = uVar5 * 2;
    if (uVar5 < 3) {
      uVar8 = uVar8 + 1;
    }
    else if ((uVar5 - 1 & uVar5) != 0) {
      uVar8 = uVar8 + 1;
    }
LAB_0c427474:
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    uVar26 = (uint)(0.0 < fVar28) * (int)fVar28;
    if (uVar26 < uVar8) {
      uVar26 = uVar8;
    }
    if (uVar26 == 1) {
      uVar5 = puVar4[1];
      if (1 < uVar5) {
        uVar26 = 2;
        goto LAB_0c427604;
      }
      puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
      uVar15 = *puVar4;
      *puVar4 = (uint)puVar3;
      if (uVar15 != 0) {
        uVar26 = 2;
LAB_0c4274c2:
        FUN_0c9c1eac(uVar15,puVar4[1] << 2);
        puVar3 = (undefined4 *)*puVar4;
        goto LAB_0c4274d0;
      }
      uVar26 = 2;
      *puVar3 = 0;
      puVar4[1] = 2;
LAB_0c4274e4:
      iVar7 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar3 + iVar7) = 0;
        iVar7 = iVar7 + 4;
        if (uVar26 * 4 == iVar7) break;
        puVar3 = (undefined4 *)*puVar4;
      }
      piVar10 = (int *)puVar4[2];
      if (piVar10 != (int *)0x0) {
        uVar15 = uVar26 - 1;
        uVar5 = piVar10[1];
        if ((uVar15 & uVar26) != 0) {
          if (uVar26 <= uVar5) {
            uVar5 = uVar5 - uVar26 * (uVar5 / uVar26);
          }
          *(uint **)(*puVar4 + uVar5 * 4) = puVar4 + 2;
          piVar12 = (int *)*piVar10;
joined_r0x0c427530:
          if (piVar12 != (int *)0x0) {
            do {
              uVar15 = piVar12[1];
              if (uVar26 <= uVar15) {
                uVar15 = uVar15 - uVar26 * (uVar15 / uVar26);
              }
              if (uVar15 != uVar5) {
                if (*(int *)(*puVar4 + uVar15 * 4) != 0) goto code_r0x0c427546;
                *(int **)(*puVar4 + uVar15 * 4) = piVar10;
              }
              piVar22 = (int *)*piVar12;
              uVar5 = uVar15;
              piVar10 = piVar12;
              piVar12 = piVar22;
              if (piVar22 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c427584;
        }
LAB_0c4277ea:
        uVar5 = uVar5 & uVar15;
        *(uint **)(*puVar4 + uVar5 * 4) = puVar4 + 2;
        piVar12 = (int *)*piVar10;
joined_r0x0c4277fc:
        if (piVar12 != (int *)0x0) {
          do {
            uVar26 = uVar15 & piVar12[1];
            if (uVar26 != uVar5) {
              if (*(int *)(*puVar4 + uVar26 * 4) != 0) goto code_r0x0c427814;
              *(int **)(*puVar4 + uVar26 * 4) = piVar10;
            }
            piVar22 = (int *)*piVar12;
            uVar5 = uVar26;
            piVar10 = piVar12;
            piVar12 = piVar22;
            if (piVar22 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c427584:
      uVar5 = puVar4[1];
LAB_0c427588:
      puVar1 = (uint *)*puVar4;
      if ((uVar5 - 1 & uVar5) == 0) {
        uVar17 = uVar17 & uVar5 - 1;
      }
      else if (uVar5 <= uVar17) {
        iVar7 = uVar17 - uVar5 * (uVar17 / uVar5);
        iStack_6c = iVar7 * 4;
        puVar18 = (uint *)puVar1[iVar7];
        goto joined_r0x0c4275ac;
      }
    }
    else {
      if ((uVar26 - 1 & uVar26) != 0) {
        uVar26 = FUN_0c9b1a94(uVar26);
      }
      uVar5 = puVar4[1];
      if (uVar5 < uVar26) {
        if (0x3fffffff < uVar26) goto LAB_0c427950;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar26 << 2);
        uVar15 = *puVar4;
        *puVar4 = (uint)puVar3;
        if (uVar15 != 0) goto LAB_0c4274c2;
LAB_0c4274d0:
        uVar15 = 0;
        puVar4[1] = uVar26;
        *puVar3 = 0;
        if (uVar26 != 1) {
          puVar3 = (undefined4 *)*puVar4;
          goto LAB_0c4274e4;
        }
        piVar10 = (int *)puVar4[2];
        if (piVar10 != (int *)0x0) {
          uVar5 = piVar10[1];
          goto LAB_0c4277ea;
        }
        goto LAB_0c427584;
      }
LAB_0c427604:
      if (uVar5 <= uVar26) goto LAB_0c427588;
      fVar28 = (float)FPRoundInt((float)puVar4[3] / (float)puVar4[4],0x20,1,0);
      uVar8 = (uint)(0.0 < fVar28) * (int)fVar28;
      uVar15 = uVar26;
      if ((2 < uVar5) && ((uVar5 - 1 & uVar5) == 0)) {
        if (1 < uVar8) {
          uVar8 = 1 << (0x20U - LZCOUNT(uVar8 - 1) & 0xff);
          if (uVar26 < uVar8) goto LAB_0c427780;
          goto LAB_0c427658;
        }
        if (uVar8 <= uVar26) goto LAB_0c427882;
        uVar15 = 1;
LAB_0c427660:
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar15 * 4);
        uVar5 = *puVar4;
        *puVar4 = (uint)puVar3;
        if (uVar5 == 0) {
          puVar4[1] = uVar15;
        }
        else {
          FUN_0c9c1eac(uVar5,puVar4[1] << 2);
          puVar3 = (undefined4 *)*puVar4;
          puVar4[1] = uVar15;
        }
        *puVar3 = 0;
        if (uVar15 == 1) {
          piVar10 = (int *)puVar4[2];
          if (piVar10 != (int *)0x0) {
            uVar26 = 0;
            uVar5 = piVar10[1];
LAB_0c4278d0:
            *(uint **)(*puVar4 + (uVar5 & uVar26) * 4) = puVar4 + 2;
            uVar15 = uVar5 & uVar26;
            piVar12 = (int *)*piVar10;
            while (piVar22 = piVar12, piVar22 != (int *)0x0) {
              uVar5 = piVar22[1] & uVar26;
              if (uVar5 != uVar15) {
                if (*(int *)(*puVar4 + uVar5 * 4) == 0) {
                  *(int **)(*puVar4 + uVar5 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar22;
                  *piVar22 = **(undefined4 **)(*puVar4 + uVar5 * 4);
                  **(int **)(*puVar4 + uVar5 * 4) = (int)piVar22;
                  uVar5 = uVar15;
                  piVar22 = piVar10;
                }
              }
              uVar15 = uVar5;
              piVar10 = piVar22;
              piVar12 = (int *)*piVar22;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            *(undefined4 *)(*puVar4 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while (uVar15 * 4 != iVar7);
          piVar10 = (int *)puVar4[2];
          if (piVar10 != (int *)0x0) {
            uVar26 = uVar15 - 1;
            uVar5 = piVar10[1];
            if ((uVar26 & uVar15) == 0) goto LAB_0c4278d0;
            if (uVar15 <= uVar5) {
              uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
            }
            *(uint **)(*puVar4 + uVar5 * 4) = puVar4 + 2;
            for (piVar12 = (int *)*piVar10; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
              uVar26 = piVar12[1];
              if (uVar15 <= uVar26) {
                uVar26 = uVar26 - uVar15 * (uVar26 / uVar15);
              }
              if (uVar26 != uVar5) {
                if (*(int *)(*puVar4 + uVar26 * 4) == 0) {
                  *(int **)(*puVar4 + uVar26 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar12;
                  *piVar12 = **(int **)(*puVar4 + uVar26 * 4);
                  **(undefined4 **)(*puVar4 + uVar26 * 4) = piVar12;
                  uVar26 = uVar5;
                  piVar12 = piVar10;
                }
              }
              piVar10 = piVar12;
              uVar5 = uVar26;
            }
          }
        }
        goto LAB_0c427584;
      }
      uVar8 = FUN_0c9b1a94();
      if (uVar26 < uVar8) {
LAB_0c427780:
        uVar15 = uVar8;
        if (uVar5 <= uVar8) goto LAB_0c427584;
LAB_0c427658:
        if (0x3fffffff < uVar15) goto LAB_0c427950;
        goto LAB_0c427660;
      }
LAB_0c427882:
      if (uVar26 != 0) goto LAB_0c427658;
      uVar15 = *puVar4;
      *puVar4 = 0;
      if (uVar15 == 0) {
        puVar4[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(uVar15,puVar4[1] << 2);
        puVar1 = (uint *)*puVar4;
        puVar4[1] = 0;
      }
      uVar5 = 0;
    }
    iStack_6c = uVar17 << 2;
  }
  puVar18 = *(uint **)((int)puVar1 + iStack_6c);
joined_r0x0c4275ac:
  uVar31 = CONCAT44(iStack_78,puStack_74);
  if (puVar18 == (uint *)0x0) {
    uVar15 = puVar4[2];
    puVar4[2] = (uint)puVar21;
    *puVar21 = uVar15;
    *(uint **)((int)puVar1 + iStack_6c) = puVar4 + 2;
    if (*puVar21 != 0) {
      uVar15 = *(uint *)(*puVar21 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar15 = uVar15 & uVar5 - 1;
      }
      else if (uVar5 <= uVar15) {
        uVar15 = uVar15 - uVar5 * (uVar15 / uVar5);
      }
      *(uint **)(*puVar4 + uVar15 * 4) = puVar21;
    }
  }
  else {
    *puVar21 = *puVar18;
    *puVar18 = (uint)puVar21;
  }
  puVar4[3] = puVar4[3] + 1;
LAB_0c42728a:
  iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
  piVar10 = *(int **)(iStack_78 + 8);
  if (piVar10 != (int *)0x0) {
    puVar21 = puVar20 + 4;
LAB_0c4272a0:
    do {
      iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
      puStack_74 = (uint *)uVar31;
      puVar18 = (uint *)puVar20[4];
      puVar14 = puVar21;
      puVar4 = puVar21;
      if (puVar18 != (uint *)0x0) {
        uVar15 = puVar18[4];
        do {
          puVar14 = puVar18;
          if (piVar10[2] < (int)uVar15) {
            puVar23 = (uint *)*puVar18;
            puVar4 = puVar18;
          }
          else {
            if (piVar10[2] <= (int)uVar15) {
              if (*puVar4 != 0) {
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c4272a0;
              }
              break;
            }
            puVar23 = (uint *)puVar18[1];
            puVar4 = puVar18 + 1;
          }
          if (puVar23 == (uint *)0x0) break;
          uVar15 = puVar23[4];
          puVar18 = puVar23;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar31 = CONCAT44(iStack_78,puStack_74);
      uVar15 = piVar10[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar15;
      puVar1[2] = (uint)puVar14;
      *puVar4 = (uint)puVar1;
      uVar15 = *(uint *)puVar20[3];
      if (uVar15 != 0) {
        puVar20[3] = uVar15;
        puVar1 = (uint *)*puVar4;
      }
      puVar4 = (uint *)puVar20[4];
      bVar27 = puVar4 == puVar1;
      if (bVar27) {
        uVar15 = 1;
      }
      bVar9 = (byte)uVar15;
      if (!bVar27) {
        bVar9 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar9;
      puVar18 = puVar1;
      if (!bVar27) {
        do {
          puVar1 = puVar18;
          puVar14 = (uint *)puVar1[2];
          if ((byte)puVar14[3] != 0) break;
          puVar18 = (uint *)puVar14[2];
          puVar23 = (uint *)*puVar18;
          if (puVar14 == puVar23) {
            puVar23 = (uint *)puVar18[1];
            if ((puVar23 == (uint *)0x0) || ((byte)puVar23[3] != 0)) {
              if ((uint *)*puVar14 != puVar1) {
                puVar4 = (uint *)puVar14[1];
                uVar15 = *puVar4;
                puVar14[1] = uVar15;
                if (uVar15 != 0) {
                  *(uint **)(uVar15 + 8) = puVar14;
                  puVar18 = (uint *)puVar14[2];
                }
                puVar4[2] = (uint)puVar18;
                puVar1 = (uint *)*puVar18;
                if (puVar14 == puVar1) {
                  *puVar18 = (uint)puVar4;
                }
                if (puVar14 != puVar1) {
                  puVar18[1] = (uint)puVar4;
                }
                *puVar4 = (uint)puVar14;
                puVar14[2] = (uint)puVar4;
                puVar18 = (uint *)puVar4[2];
                puVar14 = puVar4;
              }
              *(byte *)(puVar14 + 3) = 1;
              uVar5 = *puVar18;
              *(byte *)(puVar18 + 3) = 0;
              uVar15 = *(uint *)(uVar5 + 4);
              *puVar18 = uVar15;
              if (uVar15 != 0) {
                *(uint **)(uVar15 + 8) = puVar18;
              }
              puVar4 = (uint *)puVar18[2];
              *(uint **)(uVar5 + 8) = puVar4;
              puVar1 = (uint *)*puVar4;
              if (puVar1 == puVar18) {
                *puVar4 = uVar5;
              }
              if (puVar1 != puVar18) {
                puVar4[1] = uVar5;
              }
              *(uint **)(uVar5 + 4) = puVar18;
              puVar18[2] = uVar5;
              break;
            }
          }
          else if ((puVar23 == (uint *)0x0) || ((byte)puVar23[3] != 0)) {
            if ((uint *)*puVar14 == puVar1) {
              uVar15 = puVar1[1];
              *puVar14 = uVar15;
              if (uVar15 != 0) {
                *(uint **)(uVar15 + 8) = puVar14;
                puVar18 = (uint *)puVar14[2];
              }
              puVar1[2] = (uint)puVar18;
              puVar4 = (uint *)*puVar18;
              if (puVar14 == puVar4) {
                *puVar18 = (uint)puVar1;
              }
              if (puVar14 != puVar4) {
                puVar18[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar14;
              puVar14[2] = (uint)puVar1;
              puVar18 = (uint *)puVar1[2];
              puVar14 = puVar1;
            }
            *(byte *)(puVar14 + 3) = 1;
            puVar4 = (uint *)puVar18[1];
            *(byte *)(puVar18 + 3) = 0;
            uVar15 = *puVar4;
            puVar18[1] = uVar15;
            if (uVar15 != 0) {
              *(uint **)(uVar15 + 8) = puVar18;
            }
            puVar3 = (undefined4 *)puVar18[2];
            puVar4[2] = (uint)puVar3;
            puVar1 = (uint *)*puVar3;
            if (puVar1 == puVar18) {
              *puVar3 = puVar4;
            }
            if (puVar1 != puVar18) {
              puVar3[1] = puVar4;
            }
            *puVar4 = (uint)puVar18;
            puVar18[2] = (uint)puVar4;
            puVar20[5] = puVar20[5] + 1;
            goto LAB_0c42739e;
          }
          puVar1 = (uint *)(uint)(puVar4 == puVar18);
          *(byte *)(puVar14 + 3) = 1;
          *(bool *)(puVar18 + 3) = puVar4 == puVar18;
          *(byte *)(puVar23 + 3) = 1;
        } while (puVar4 != puVar18);
      }
      puVar20[5] = puVar20[5] + 1;
LAB_0c42739e:
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
  }
  return puVar1;
code_r0x0c426cd2:
  *piVar12 = *piVar22;
  *piVar22 = **(int **)(*param_3 + (int)puVar4 * 4);
  **(undefined4 **)(*param_3 + (int)puVar4 * 4) = piVar22;
  piVar22 = (int *)*piVar12;
  goto joined_r0x0c426cbc;
code_r0x0c426fa0:
  *piVar12 = *piVar22;
  *piVar22 = **(int **)(*param_3 + uVar5 * 4);
  **(undefined4 **)(*param_3 + uVar5 * 4) = piVar22;
  piVar22 = (int *)*piVar12;
  goto joined_r0x0c426f88;
code_r0x0c427546:
  *piVar10 = *piVar12;
  *piVar12 = **(int **)(*puVar4 + uVar15 * 4);
  **(undefined4 **)(*puVar4 + uVar15 * 4) = piVar12;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c427530;
code_r0x0c427814:
  *piVar10 = *piVar12;
  *piVar12 = **(int **)(*puVar4 + uVar26 * 4);
  **(undefined4 **)(*puVar4 + uVar26 * 4) = piVar12;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c4277fc;
code_r0x0c428dda:
  *puVar1 = *puVar23;
  *puVar23 = *(uint *)puRam201036f4[(int)puVar11];
  *(uint **)puRam201036f4[(int)puVar11] = puVar23;
  puVar23 = (uint *)*puVar1;
  goto joined_r0x0c428dc8;
code_r0x0c4286ee:
  *puVar14 = *puVar1;
  *puVar1 = *(uint *)puRam201036f4[(int)puVar23];
  *(uint **)puRam201036f4[(int)puVar23] = puVar1;
  puVar1 = (uint *)*puVar14;
  goto joined_r0x0c4286d6;
code_r0x0c428550:
  *puVar21 = *puVar14;
  *puVar14 = *(uint *)puRam201036f4[(int)puVar11];
  *(uint **)puRam201036f4[(int)puVar11] = puVar14;
  puVar14 = (uint *)*puVar21;
  goto joined_r0x0c42853e;
code_r0x0c428c9a:
  *puVar21 = *puVar14;
  *puVar14 = *(uint *)puRam201036e0[(int)puVar11];
  *(uint **)puRam201036e0[(int)puVar11] = puVar14;
  puVar14 = (uint *)*puVar21;
  goto joined_r0x0c428c82;
code_r0x0c428830:
  *puVar14 = *puVar1;
  *puVar1 = *(uint *)puRam201036e0[(int)puVar23];
  *(uint **)puRam201036e0[(int)puVar23] = puVar1;
  puVar1 = (uint *)*puVar14;
  goto joined_r0x0c428818;
code_r0x0c4283f0:
  *puVar21 = *puVar14;
  *puVar14 = *(uint *)puRam201036e0[(int)puVar11];
  *(uint **)puRam201036e0[(int)puVar11] = puVar14;
  puVar14 = (uint *)*puVar21;
  goto joined_r0x0c4283de;
code_r0x0c4296ce:
  *piVar10 = *piVar12;
  *piVar12 = **(int **)(*puVar18 + (int)puVar1 * 4);
  **(undefined4 **)(*puVar18 + (int)puVar1 * 4) = piVar12;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c4296b8;
code_r0x0c429c9e:
  *piVar10 = *piVar12;
  *piVar12 = **(int **)(*puVar18 + uVar5 * 4);
  **(undefined4 **)(*puVar18 + uVar5 * 4) = piVar12;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c429c86;
LAB_0c4295f0:
  puVar20 = puVar4 + 1;
  puVar18 = puStack_1e8;
LAB_0c429250:
  *puVar18 = 0;
  puVar18[1] = 0;
  puVar18[2] = (uint)puVar4;
  *puVar20 = (uint)puVar18;
  if (*(uint *)puStack_1ec[3] != 0) {
    puStack_1ec[3] = *(uint *)puStack_1ec[3];
    puVar18 = (uint *)*puVar20;
  }
  puVar20 = (uint *)puStack_1ec[4];
  bVar27 = puVar20 == puVar18;
  puVar21 = puStack_1ec;
  if (bVar27) {
    puVar21 = (uint *)0x1;
  }
  bVar9 = (byte)puVar21;
  if (!bVar27) {
    bVar9 = 0;
  }
  *(byte *)(puVar18 + 3) = bVar9;
  if (!bVar27) {
    do {
      puVar21 = (uint *)puVar18[2];
      if ((byte)puVar21[3] != 0) break;
      puVar1 = (uint *)puVar21[2];
      puVar4 = (uint *)*puVar1;
      if (puVar21 == puVar4) {
        uVar15 = puVar1[1];
        if ((uVar15 == 0) || (*(char *)(uVar15 + 0xc) != '\0')) {
          if (puVar18 != (uint *)*puVar21) {
            puVar20 = (uint *)puVar21[1];
            uVar15 = *puVar20;
            puVar21[1] = uVar15;
            if (uVar15 != 0) {
              *(uint **)(uVar15 + 8) = puVar21;
              puVar1 = (uint *)puVar21[2];
            }
            puVar20[2] = (uint)puVar1;
            puVar4 = (uint *)*puVar1;
            if (puVar21 == puVar4) {
              *puVar1 = (uint)puVar20;
            }
            if (puVar21 != puVar4) {
              puVar1[1] = (uint)puVar20;
            }
            *puVar20 = (uint)puVar21;
            puVar21[2] = (uint)puVar20;
            puVar1 = (uint *)puVar20[2];
            puVar21 = puVar20;
          }
          *(byte *)(puVar21 + 3) = 1;
          *(byte *)(puVar1 + 3) = 0;
          uVar5 = *puVar1;
          uVar15 = *(uint *)(uVar5 + 4);
          *puVar1 = uVar15;
          if (uVar15 != 0) {
            *(uint **)(uVar15 + 8) = puVar1;
          }
          puVar21 = (uint *)puVar1[2];
          *(uint **)(uVar5 + 8) = puVar21;
          puVar20 = (uint *)*puVar21;
          if (puVar20 == puVar1) {
            *puVar21 = uVar5;
          }
          if (puVar20 != puVar1) {
            puVar21[1] = uVar5;
          }
          *(uint **)(uVar5 + 4) = puVar1;
          puVar1[2] = uVar5;
          break;
        }
        *(byte *)(puVar21 + 3) = 1;
        *(bool *)(puVar1 + 3) = puVar20 == puVar1;
        *(undefined1 *)(uVar15 + 0xc) = 1;
      }
      else {
        if ((puVar4 == (uint *)0x0) || ((byte)puVar4[3] != 0)) {
          puVar20 = (uint *)*puVar21;
          if (puVar18 == puVar20) {
            uVar15 = puVar20[1];
            *puVar21 = uVar15;
            if (uVar15 != 0) {
              *(uint **)(uVar15 + 8) = puVar21;
              puVar1 = (uint *)puVar21[2];
            }
            puVar20[2] = (uint)puVar1;
            puVar4 = (uint *)*puVar1;
            if (puVar21 == puVar4) {
              *puVar1 = (uint)puVar20;
            }
            if (puVar21 != puVar4) {
              puVar1[1] = (uint)puVar20;
            }
            puVar20[1] = (uint)puVar21;
            puVar21[2] = (uint)puVar20;
            puVar1 = (uint *)puVar20[2];
            puVar21 = puVar20;
          }
          *(byte *)(puVar21 + 3) = 1;
          *(byte *)(puVar1 + 3) = 0;
          puVar21 = (uint *)puVar1[1];
          uVar15 = *puVar21;
          puVar1[1] = uVar15;
          if (uVar15 != 0) {
            *(uint **)(uVar15 + 8) = puVar1;
          }
          puVar3 = (undefined4 *)puVar1[2];
          puVar21[2] = (uint)puVar3;
          puVar20 = (uint *)*puVar3;
          if (puVar20 == puVar1) {
            *puVar3 = puVar21;
          }
          if (puVar20 != puVar1) {
            puVar3[1] = puVar21;
          }
          *puVar21 = (uint)puVar1;
          puVar1[2] = (uint)puVar21;
          puStack_1ec[5] = puStack_1ec[5] + 1;
          goto LAB_0c42803e;
        }
        *(byte *)(puVar21 + 3) = 1;
        *(bool *)(puVar1 + 3) = puVar20 == puVar1;
        *(byte *)(puVar4 + 3) = 1;
      }
      puVar18 = puVar1;
    } while (puVar20 != puVar1);
  }
  puStack_1ec[5] = puStack_1ec[5] + 1;
LAB_0c42803e:
  puStack_1e4 = puStack_1e4 + 2;
  if (puStack_1e4 == (uint *)0x2cdacb1c) {
    if (-1 < (int)auStack_1c8 << 0x1f) {
      return puVar20;
    }
    puStack_88 = puStack_98;
    puVar20 = (uint *)FUN_0c9c1e9c(puStack_1c0,(uint)auStack_1c8 & 0xfffffffe);
    return puVar20;
  }
  goto LAB_0c427f88;
}


