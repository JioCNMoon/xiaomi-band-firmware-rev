// FUN_0c473fd4 @ 0xc473fd4  (thumb)

uint * FUN_0c473fd4(uint *param_1,int param_2,int *param_3)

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
  int iVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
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
  uint *puStack_178;
  uint uStack_174;
  uint *puStack_170;
  uint *puStack_16c;
  uint *puStack_168;
  uint *puStack_164;
  uint uStack_160;
  undefined1 uStack_15c;
  undefined2 uStack_15b;
  undefined1 uStack_159;
  uint uStack_158;
  uint uStack_154;
  undefined1 uStack_150;
  undefined2 uStack_14f;
  undefined1 uStack_14d;
  uint uStack_14c;
  uint uStack_140;
  undefined4 uStack_13c;
  uint uStack_138;
  uint uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  uint uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined4 uStack_104;
  undefined1 uStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_e8;
  undefined1 uStack_e4;
  undefined4 uStack_e0;
  uint *puStack_dc;
  int iStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined1 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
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
  puVar19 = puVar20;
  puVar15 = puVar21;
  if ((uint *)0x3 < puVar20) {
    puVar15 = (uint *)(((uint)(puVar20 + -1) & 0xfffffffc) + 4 + (int)puVar21);
    puVar19 = puVar21;
    do {
      puVar1 = puVar19 + 1;
      puVar3 = (uint *)((int)puVar3 * 0x5bd1e995 ^
                       (*puVar19 * 0x5bd1e995 ^ *puVar19 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar19 = puVar1;
    } while (puVar1 != puVar15);
    puVar19 = (uint *)((uint)puVar20 & 3);
  }
  if (puVar19 == (uint *)0x2) {
LAB_0c474046:
    puVar3 = (uint *)((uint)puVar3 ^ (uint)*(byte *)((int)puVar15 + 1) << 8);
LAB_0c47404c:
    puVar3 = (uint *)(((uint)(byte)*puVar15 ^ (uint)puVar3) * 0x5bd1e995);
  }
  else {
    if (puVar19 == (uint *)0x3) {
      puVar3 = (uint *)((uint)puVar3 ^ (uint)*(byte *)((int)puVar15 + 2) << 0x10);
      goto LAB_0c474046;
    }
    if (puVar19 == (uint *)0x1) goto LAB_0c47404c;
  }
  puVar3 = (uint *)((uint)puVar3 ^ (uint)puVar3 >> 0xd);
  uVar16 = (int)puVar3 * 0x5bd1e995;
  puVar19 = (uint *)param_3[1];
  puVar15 = (uint *)(uVar16 ^ uVar16 >> 0xf);
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (puVar19 == (uint *)0x0) {
    puStack_2c = (uint *)0x0;
  }
  else {
    pbVar24 = (byte *)((int)puVar19 + -1);
    puStack_30 = (uint *)((uint)puVar19 & (uint)pbVar24);
    if (puStack_30 == (uint *)0x0) {
      puVar23 = (uint *)((uint)puVar15 & (uint)pbVar24);
    }
    else {
      puVar23 = puVar15;
      if (puVar19 <= puVar15) {
        puVar23 = (uint *)((int)puVar15 - (int)puVar19 * ((uint)puVar15 / (uint)puVar19));
      }
    }
    puStack_2c = (uint *)((int)puVar23 << 2);
    piVar9 = *(int **)(*param_3 + (int)puVar23 * 4);
    puVar3 = puStack_2c;
    if (piVar9 != (int *)0x0) {
      for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        puVar10 = (uint *)piVar9[1];
        piStack_3c = param_3;
        if (puVar15 == puVar10) {
LAB_0c4740d2:
          uVar16 = (uint)*(byte *)(piVar9 + 2);
          puVar10 = (uint *)(piVar9 + 2);
          puVar3 = (uint *)(uVar16 << 0x1f);
          if ((int)puVar3 < 0) goto LAB_0c4740de;
LAB_0c4742cc:
          if (puVar20 == (uint *)(uVar16 >> 1)) {
            if (puVar20 == (uint *)0x0) goto LAB_0c47417e;
            puVar3 = (uint *)((int)puVar21 + -1);
            puVar17 = puVar10;
            while( true ) {
              puVar17 = (uint *)((int)puVar17 + 1);
              puVar3 = (uint *)((int)puVar3 + 1);
              puVar1 = (uint *)(uint)*(byte *)puVar3;
              if ((uint *)(uint)*(byte *)puVar17 != puVar1) break;
              puVar1 = (uint *)((int)puVar10 - (int)puVar17);
              if ((byte *)((int)puVar1 + (uVar16 >> 1)) == (byte *)0x0) goto LAB_0c47417e;
            }
          }
        }
        else {
          puVar3 = puStack_30;
          if (puStack_30 != (uint *)0x0) {
            do {
              if (puVar19 <= puVar10) {
                puVar3 = (uint *)((uint)puVar10 / (uint)puVar19);
                puVar10 = (uint *)((int)puVar10 - (int)puVar19 * (int)puVar3);
              }
              if ((puVar23 != puVar10) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto LAB_0c4740fe;
              puVar10 = (uint *)piVar9[1];
            } while (puVar15 != puVar10);
            goto LAB_0c4740d2;
          }
          do {
            if ((puVar23 != (uint *)((uint)pbVar24 & (uint)puVar10)) ||
               (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c4740fe;
            puVar10 = (uint *)piVar9[1];
          } while (puVar15 != puVar10);
          uVar16 = (uint)*(byte *)(piVar9 + 2);
          puVar10 = (uint *)(piVar9 + 2);
          puVar3 = (uint *)(uVar16 << 0x1f);
          if (-1 < (int)puVar3) goto LAB_0c4742cc;
LAB_0c4740de:
          if (((uint *)puVar10[1] == puVar20) &&
             (puVar3 = puVar20, puStack_40 = puVar21, puVar1 = (uint *)FUN_0ca4ed90(puVar10[2]),
             puVar21 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c47417e;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c4740fe:
  piVar9 = (int *)FUN_0c9c1e5c(0x20);
  puVar10 = (uint *)(piVar9 + 2);
  if (puVar10 == (uint *)0x0) {
LAB_0c474128:
    fVar28 = (float)param_3[4];
    fVar30 = (float)(param_3[3] + 1);
    fVar29 = (float)puVar19 * fVar28;
    piVar9[1] = (int)puVar15;
    *piVar9 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (puVar19 == (uint *)0x0) {
        puVar1 = (uint *)0x1;
        goto LAB_0c474368;
      }
      puVar1 = (uint *)*param_3;
    }
    else {
      puVar1 = (uint *)((int)puVar19 * 2);
      if (puVar19 < (uint *)0x3) {
        puVar1 = (uint *)((int)puVar1 + 1);
      }
      else if (((uint)((int)puVar19 + -1) & (uint)puVar19) != 0) {
        puVar1 = (uint *)((int)puVar1 + 1);
      }
LAB_0c474368:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      puVar21 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (puVar21 < puVar1) {
        puVar21 = puVar1;
      }
      if (puVar21 == (uint *)0x1) {
        puVar19 = (uint *)param_3[1];
        if ((uint *)0x1 < puVar19) {
          puVar21 = (uint *)0x2;
          goto LAB_0c4744f8;
        }
        puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar6 = *param_3;
        *param_3 = (int)puVar2;
        if (iVar6 != 0) {
          puVar21 = (uint *)0x2;
LAB_0c4743b6:
          FUN_0c9c1eac(iVar6,param_3[1] << 2);
          puVar2 = (undefined4 *)*param_3;
          goto LAB_0c4743c4;
        }
        puVar21 = (uint *)0x2;
        *puVar2 = 0;
        param_3[1] = 2;
LAB_0c4743d8:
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
joined_r0x0c474424:
            if (piVar22 != (int *)0x0) {
              do {
                puVar3 = (uint *)piVar22[1];
                if (puVar21 <= puVar3) {
                  puVar3 = (uint *)((int)puVar3 - (int)puVar21 * ((uint)puVar3 / (uint)puVar21));
                }
                if (puVar3 != puVar20) {
                  if (*(int *)(*param_3 + (int)puVar3 * 4) != 0) goto code_r0x0c47443a;
                  *(int **)(*param_3 + (int)puVar3 * 4) = piVar11;
                }
                piVar5 = (int *)*piVar22;
                puVar20 = puVar3;
                piVar11 = piVar22;
                piVar22 = piVar5;
                if (piVar5 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c474478;
          }
LAB_0c4746de:
          *(int **)(*param_3 + ((uint)puVar20 & (uint)pbVar24) * 4) = param_3 + 2;
          uVar16 = (uint)puVar20 & (uint)pbVar24;
          piVar22 = (int *)*piVar11;
          while (piVar5 = piVar22, piVar5 != (int *)0x0) {
            while (uVar4 = (uint)pbVar24 & piVar5[1], uVar4 != uVar16) {
              if (*(int *)(*param_3 + uVar4 * 4) == 0) {
                *(int **)(*param_3 + uVar4 * 4) = piVar11;
                break;
              }
              *piVar11 = *piVar5;
              *piVar5 = **(int **)(*param_3 + uVar4 * 4);
              **(undefined4 **)(*param_3 + uVar4 * 4) = piVar5;
              piVar5 = (int *)*piVar11;
              if (piVar5 == (int *)0x0) goto LAB_0c474478;
            }
            uVar16 = uVar4;
            piVar11 = piVar5;
            piVar22 = (int *)*piVar5;
          }
        }
LAB_0c474478:
        puVar19 = (uint *)param_3[1];
LAB_0c47447c:
        puVar1 = (uint *)*param_3;
        if (((uint)((int)puVar19 + -1) & (uint)puVar19) == 0) {
          puVar15 = (uint *)((uint)puVar15 & (uint)((int)puVar19 + -1));
        }
        else if (puVar19 <= puVar15) {
          iVar6 = (int)puVar15 - (int)puVar19 * ((uint)puVar15 / (uint)puVar19);
          puStack_2c = (uint *)(iVar6 * 4);
          piVar11 = (int *)puVar1[iVar6];
          goto joined_r0x0c4744a0;
        }
      }
      else {
        if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) {
          puVar21 = (uint *)FUN_0c9b1a94(puVar21);
        }
        puVar19 = (uint *)param_3[1];
        if (puVar19 < puVar21) {
          if ((uint *)0x3fffffff < puVar21) goto LAB_0c474844;
          puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar21 << 2);
          iVar6 = *param_3;
          *param_3 = (int)puVar2;
          if (iVar6 != 0) goto LAB_0c4743b6;
LAB_0c4743c4:
          pbVar24 = (byte *)0x0;
          param_3[1] = (int)puVar21;
          *puVar2 = 0;
          if (puVar21 != (uint *)0x1) {
            puVar2 = (undefined4 *)*param_3;
            goto LAB_0c4743d8;
          }
          piVar11 = (int *)param_3[2];
          if (piVar11 != (int *)0x0) {
            puVar20 = (uint *)piVar11[1];
            goto LAB_0c4746de;
          }
          goto LAB_0c474478;
        }
LAB_0c4744f8:
        if (puVar19 <= puVar21) goto LAB_0c47447c;
        fVar28 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        puVar1 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        puVar20 = puVar21;
        if (((uint *)0x2 < puVar19) && (((uint)((int)puVar19 + -1) & (uint)puVar19) == 0)) {
          if ((uint *)0x1 < puVar1) {
            puVar1 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar1 + -1)) & 0xff));
            if (puVar21 < puVar1) goto LAB_0c474674;
            goto LAB_0c47454c;
          }
          if (puVar1 <= puVar21) goto LAB_0c474776;
          puVar20 = (uint *)0x1;
LAB_0c474554:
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
LAB_0c4747c4:
              *(int **)(*param_3 + ((uint)puVar21 & (uint)pbVar24) * 4) = param_3 + 2;
              uVar16 = (uint)puVar21 & (uint)pbVar24;
              piVar22 = (int *)*piVar11;
              while (piVar5 = piVar22, piVar5 != (int *)0x0) {
                uVar4 = piVar5[1] & (uint)pbVar24;
                if (uVar4 != uVar16) {
                  if (*(int *)(*param_3 + uVar4 * 4) == 0) {
                    *(int **)(*param_3 + uVar4 * 4) = piVar11;
                  }
                  else {
                    *piVar11 = *piVar5;
                    *piVar5 = **(undefined4 **)(*param_3 + uVar4 * 4);
                    **(int **)(*param_3 + uVar4 * 4) = (int)piVar5;
                    uVar4 = uVar16;
                    piVar5 = piVar11;
                  }
                }
                uVar16 = uVar4;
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
              if (((uint)pbVar24 & (uint)puVar20) == 0) goto LAB_0c4747c4;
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
          goto LAB_0c474478;
        }
        puVar1 = (uint *)FUN_0c9b1a94();
        if (puVar21 < puVar1) {
LAB_0c474674:
          puVar20 = puVar1;
          if (puVar19 <= puVar1) goto LAB_0c474478;
LAB_0c47454c:
          if ((uint *)0x3fffffff < puVar20) goto LAB_0c474844;
          goto LAB_0c474554;
        }
LAB_0c474776:
        if (puVar21 != (uint *)0x0) goto LAB_0c47454c;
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
        puVar19 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar15 << 2);
    }
    piVar11 = *(int **)((int)puVar1 + (int)puStack_2c);
joined_r0x0c4744a0:
    if (piVar11 == (int *)0x0) {
      iVar6 = param_3[2];
      param_3[2] = (int)piVar9;
      *piVar9 = iVar6;
      *(int **)((int)puVar1 + (int)puStack_2c) = param_3 + 2;
      if (*piVar9 != 0) {
        puVar20 = *(uint **)(*piVar9 + 4);
        if (((uint)puVar19 & (uint)((int)puVar19 + -1)) == 0) {
          puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar19 + -1));
        }
        else if (puVar19 <= puVar20) {
          puVar20 = (uint *)((int)puVar20 - (int)puVar19 * ((uint)puVar20 / (uint)puVar19));
        }
        *(int **)(*param_3 + (int)puVar20 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar11;
      *piVar11 = (int)piVar9;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c47417e:
    piVar9 = *(int **)(iStack_38 + 8);
    if (piVar9 != (int *)0x0) {
      puVar20 = puVar10 + 4;
LAB_0c474194:
      do {
        puVar3 = (uint *)puVar10[4];
        puVar19 = puVar20;
        puVar21 = puVar20;
        if (puVar3 != (uint *)0x0) {
          uVar16 = puVar3[4];
          do {
            puVar19 = puVar3;
            if (piVar9[2] < (int)uVar16) {
              puVar15 = (uint *)*puVar3;
              puVar21 = puVar3;
            }
            else {
              if (piVar9[2] <= (int)uVar16) {
                if (*puVar21 != 0) {
                  piVar9 = (int *)*piVar9;
                  if (piVar9 == (int *)0x0) {
                    return puVar1;
                  }
                  goto LAB_0c474194;
                }
                break;
              }
              puVar15 = (uint *)puVar3[1];
              puVar21 = puVar3 + 1;
            }
            if (puVar15 == (uint *)0x0) break;
            uVar16 = puVar15[4];
            puVar3 = puVar15;
          } while( true );
        }
        puVar1 = (uint *)FUN_0c9c1e5c(0x14);
        uVar16 = piVar9[2];
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[4] = uVar16;
        puVar1[2] = (uint)puVar19;
        *puVar21 = (uint)puVar1;
        uVar16 = *(uint *)puVar10[3];
        if (uVar16 != 0) {
          puVar10[3] = uVar16;
          puVar1 = (uint *)*puVar21;
        }
        puVar21 = (uint *)puVar10[4];
        bVar27 = puVar21 == puVar1;
        if (bVar27) {
          uVar16 = 1;
        }
        bVar8 = (byte)uVar16;
        if (!bVar27) {
          bVar8 = 0;
        }
        *(byte *)(puVar1 + 3) = bVar8;
        puVar3 = puVar1;
        if (!bVar27) {
          do {
            puVar1 = puVar3;
            puVar19 = (uint *)puVar1[2];
            if ((byte)puVar19[3] != 0) break;
            puVar3 = (uint *)puVar19[2];
            puVar15 = (uint *)*puVar3;
            if (puVar19 == puVar15) {
              puVar15 = (uint *)puVar3[1];
              if ((puVar15 == (uint *)0x0) || ((byte)puVar15[3] != 0)) {
                if ((uint *)*puVar19 != puVar1) {
                  puVar21 = (uint *)puVar19[1];
                  uVar16 = *puVar21;
                  puVar19[1] = uVar16;
                  if (uVar16 != 0) {
                    *(uint **)(uVar16 + 8) = puVar19;
                    puVar3 = (uint *)puVar19[2];
                  }
                  puVar21[2] = (uint)puVar3;
                  puVar1 = (uint *)*puVar3;
                  if (puVar19 == puVar1) {
                    *puVar3 = (uint)puVar21;
                  }
                  if (puVar19 != puVar1) {
                    puVar3[1] = (uint)puVar21;
                  }
                  *puVar21 = (uint)puVar19;
                  puVar19[2] = (uint)puVar21;
                  puVar3 = (uint *)puVar21[2];
                  puVar19 = puVar21;
                }
                *(byte *)(puVar19 + 3) = 1;
                uVar4 = *puVar3;
                *(byte *)(puVar3 + 3) = 0;
                uVar16 = *(uint *)(uVar4 + 4);
                *puVar3 = uVar16;
                if (uVar16 != 0) {
                  *(uint **)(uVar16 + 8) = puVar3;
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
            else if ((puVar15 == (uint *)0x0) || ((byte)puVar15[3] != 0)) {
              if ((uint *)*puVar19 == puVar1) {
                uVar16 = puVar1[1];
                *puVar19 = uVar16;
                if (uVar16 != 0) {
                  *(uint **)(uVar16 + 8) = puVar19;
                  puVar3 = (uint *)puVar19[2];
                }
                puVar1[2] = (uint)puVar3;
                puVar21 = (uint *)*puVar3;
                if (puVar19 == puVar21) {
                  *puVar3 = (uint)puVar1;
                }
                if (puVar19 != puVar21) {
                  puVar3[1] = (uint)puVar1;
                }
                puVar1[1] = (uint)puVar19;
                puVar19[2] = (uint)puVar1;
                puVar3 = (uint *)puVar1[2];
                puVar19 = puVar1;
              }
              *(byte *)(puVar19 + 3) = 1;
              puVar21 = (uint *)puVar3[1];
              *(byte *)(puVar3 + 3) = 0;
              uVar16 = *puVar21;
              puVar3[1] = uVar16;
              if (uVar16 != 0) {
                *(uint **)(uVar16 + 8) = puVar3;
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
              goto LAB_0c474292;
            }
            puVar1 = (uint *)(uint)(puVar21 == puVar3);
            *(byte *)(puVar19 + 3) = 1;
            *(bool *)(puVar3 + 3) = puVar21 == puVar3;
            *(byte *)(puVar15 + 3) = 1;
          } while (puVar21 != puVar3);
        }
        puVar10[5] = puVar10[5] + 1;
LAB_0c474292:
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
    return puVar1;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar16 = puStack_34[1];
    uVar4 = puStack_34[2];
    *puVar10 = *puStack_34;
    piVar9[3] = uVar16;
    piVar9[4] = uVar4;
LAB_0c47411c:
    puVar3 = (uint *)(piVar9 + 6);
    piVar9[5] = (int)puVar3;
    piVar9[6] = 0;
    piVar9[7] = 0;
    goto LAB_0c474128;
  }
  puVar20 = (uint *)puStack_34[1];
  puVar21 = (uint *)puStack_34[2];
  if (puVar20 < (uint *)0xb) {
    *(byte *)puVar10 = (byte)((int)puVar20 << 1);
    iVar6 = (int)piVar9 + 9;
LAB_0c474698:
    func_0x0c595c58(iVar6,puVar21,(byte *)((int)puVar20 + 1));
    goto LAB_0c47411c;
  }
  puVar3 = puStack_34;
  if (puVar20 < (uint *)0xfffffff0) {
    puStack_30 = (uint *)((uint)(puVar20 + 4) & 0xfffffff0);
    iVar6 = FUN_0c9c1e5c(puStack_30);
    piVar9[4] = iVar6;
    *puVar10 = (uint)puStack_30 | 1;
    piVar9[3] = (int)puVar20;
    goto LAB_0c474698;
  }
LAB_0c474844:
  uVar25 = 0xc474849;
  uVar31 = FUN_0ca47fd4();
  puVar1 = (uint *)uVar31;
  bVar8 = (byte)*puVar1;
  bVar27 = (bVar8 & 1) == 0;
  if (bVar27) {
    bVar8 = bVar8 >> 1;
  }
  uVar16 = (uint)bVar8;
  if (bVar27) {
    puVar23 = (uint *)((int)puVar1 + 1);
  }
  else {
    uVar16 = puVar1[1];
    puVar23 = (uint *)puVar1[2];
  }
  uVar4 = uVar16;
  uVar18 = uVar16;
  puVar17 = puVar23;
  if (3 < uVar16) {
    puVar17 = (uint *)((uVar16 - 4 & 0xfffffffc) + 4 + (int)puVar23);
    puVar13 = puVar23;
    do {
      puVar1 = puVar13 + 1;
      uVar4 = uVar4 * 0x5bd1e995 ^
              (*puVar13 * 0x5bd1e995 ^ *puVar13 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar13 = puVar1;
    } while (puVar1 != puVar17);
    uVar18 = uVar16 & 3;
  }
  if (uVar18 == 2) {
LAB_0c4748ba:
    uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar17 + 1) << 8;
LAB_0c4748c0:
    uVar4 = ((byte)*puVar17 ^ uVar4) * 0x5bd1e995;
  }
  else {
    if (uVar18 == 3) {
      uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar17 + 2) << 0x10;
      goto LAB_0c4748ba;
    }
    if (uVar18 == 1) goto LAB_0c4748c0;
  }
  uVar18 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
  uVar4 = puVar3[1];
  uVar18 = uVar18 ^ uVar18 >> 0xf;
  puStack_64 = puVar15;
  piStack_60 = piVar9;
  puStack_5c = puVar10;
  piStack_54 = param_3;
  puStack_50 = puVar19;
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
      uVar7 = uVar18 & uVar26;
    }
    else {
      uVar7 = uVar18;
      if (uVar4 <= uVar18) {
        uVar7 = uVar18 - uVar4 * (uVar18 / uVar4);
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
        if (uVar18 == uVar12) {
LAB_0c474946:
          uVar12 = (uint)*(byte *)(piVar9 + 2);
          puVar20 = (uint *)(piVar9 + 2);
          if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c474952;
LAB_0c474b40:
          if (uVar16 == uVar12 >> 1) {
            if (uVar16 == 0) goto LAB_0c4749f2;
            pbVar24 = (byte *)((int)puVar23 + -1);
            puVar21 = puVar20;
            while( true ) {
              puVar21 = (uint *)((int)puVar21 + 1);
              pbVar24 = pbVar24 + 1;
              puVar1 = (uint *)(uint)*pbVar24;
              if ((uint *)(uint)*(byte *)puVar21 != puVar1) break;
              puVar1 = (uint *)((int)puVar20 - (int)puVar21);
              if ((byte *)((int)puVar1 + (uVar12 >> 1)) == (byte *)0x0) goto LAB_0c4749f2;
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
              goto LAB_0c474972;
              uVar12 = piVar9[1];
            } while (uVar18 != uVar12);
            goto LAB_0c474946;
          }
          do {
            if ((uVar7 != (uVar26 & uVar12)) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
            goto LAB_0c474972;
            uVar12 = piVar9[1];
          } while (uVar18 != uVar12);
          uVar12 = (uint)*(byte *)(piVar9 + 2);
          puVar20 = (uint *)(piVar9 + 2);
          if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c474b40;
LAB_0c474952:
          if (puVar20[1] == uVar16) {
            puStack_80 = puVar23;
            puVar1 = (uint *)FUN_0ca4ed90(puVar20[2],puVar23,uVar16);
            uVar31 = CONCAT44(iStack_78,puStack_74);
            puVar23 = puStack_80;
            if (puVar1 == (uint *)0x0) goto LAB_0c4749f2;
          }
        }
        puVar3 = puStack_7c;
      }
    }
  }
LAB_0c474972:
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
LAB_0c474990:
      puVar21[5] = (uint)(puVar21 + 6);
      puVar21[6] = 0;
      puVar21[7] = 0;
      goto LAB_0c47499c;
    }
    uVar16 = puStack_74[1];
    uVar26 = puStack_74[2];
    if (uVar16 < 0xb) {
      *(byte *)puVar20 = (byte)(uVar16 << 1);
      uVar7 = (int)puVar21 + 9;
LAB_0c474f0c:
      func_0x0c595c58(uVar7,uVar26,uVar16 + 1);
      goto LAB_0c474990;
    }
    if (uVar16 < 0xfffffff0) {
      uStack_70 = uVar16 + 0x10 & 0xfffffff0;
      uVar7 = FUN_0c9c1e5c(uStack_70);
      puVar21[4] = uVar7;
      *puVar20 = uStack_70 | 1;
      puVar21[3] = uVar16;
      goto LAB_0c474f0c;
    }
LAB_0c4750b8:
    uVar25 = 0xc4750bd;
    FUN_0ca47fd4();
    puVar1 = puRam20103af4;
    uStack_84 = uVar25;
    puStack_88 = (undefined1 *)uVar16;
    uStack_8c = uVar26;
    uStack_90 = uVar4;
    puStack_94 = puVar3;
    puStack_98 = (undefined1 *)&puStack_80;
    puStack_9c = puVar20;
    puStack_a0 = puVar21;
    uStack_a4 = uVar18;
    puVar20 = (uint *)0x0;
    uStack_114 = 0xc473a01;
    uStack_110 = 0xc473a45;
    uStack_10c = 0;
    uStack_f8 = 0xc473961;
    uStack_100 = 2;
    uStack_f4 = 0xc473981;
    uStack_118 = 0x120;
    uStack_fc = 0x123;
    uStack_f0 = 0;
    uStack_e4 = 2;
    if (puRam20103af4 != (uint *)0x0) {
      do {
        puRam20103af0[(int)puVar20] = 0;
        puVar21 = puRam20103af8;
        puVar20 = (uint *)((int)puVar20 + 1);
      } while (puVar1 != puVar20);
      puRam20103af8 = (uint *)0x0;
      uRam20103afc = 0;
      if (puVar21 != (uint *)0x0) {
        puVar20 = &uStack_fc;
        do {
          puVar19 = puVar21 + 2;
          puVar21[2] = puVar20[-7];
          puVar21[3] = puVar20[-6];
          puVar21[4] = puVar20[-5];
          puStack_164 = puVar20;
          FUN_0c9c2ef4(puVar21 + 5,puVar20 + -4);
          puVar1 = (uint *)*puVar19;
          *(char *)(puVar21 + 8) = (char)puVar20[-1];
          puVar3 = (uint *)*puVar21;
          puVar21[1] = (uint)puVar1;
          if (puRam20103af4 == (uint *)0x0) {
            fVar28 = (float)FPRoundInt((float)(uRam20103afc + 1) / fRam20103b00,0x20,1,0);
            puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar19 < (uint *)0x2) {
              puVar1 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103af0 != (uint *)0x0) {
                puVar19 = (uint *)0x2;
                puVar15 = puRam20103af0;
                puRam20103af0 = puVar1;
                goto LAB_0c47627a;
              }
              puVar19 = (uint *)0x2;
              puRam20103af0 = puVar1;
              *puVar1 = 0;
              puRam20103af4 = (uint *)0x2;
LAB_0c476296:
              iVar6 = 4;
              do {
                *(undefined4 *)((int)puRam20103af0 + iVar6) = 0;
                puVar1 = puRam20103af8;
                iVar6 = iVar6 + 4;
              } while (iVar6 != (int)puVar19 * 4);
              if (puRam20103af8 != (uint *)0x0) {
                uVar16 = (int)puVar19 - 1;
                puVar15 = (uint *)puRam20103af8[1];
                if ((uVar16 & (uint)puVar19) != 0) {
                  if (puVar19 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar19 * ((uint)puVar15 / (uint)puVar19)
                                      );
                  }
                  puRam20103af0[(int)puVar15] = 0x20103af8;
                  puVar23 = (uint *)*puVar1;
joined_r0x0c4762d4:
                  if (puVar23 != (uint *)0x0) {
                    do {
                      puVar10 = (uint *)puVar23[1];
                      if (puVar19 <= puVar10) {
                        puVar10 = (uint *)((int)puVar10 -
                                          (int)puVar19 * ((uint)puVar10 / (uint)puVar19));
                      }
                      if (puVar10 != puVar15) {
                        if (puRam20103af0[(int)puVar10] != 0) goto code_r0x0c4762e6;
                        puRam20103af0[(int)puVar10] = (uint)puVar1;
                      }
                      puVar17 = (uint *)*puVar23;
                      puVar15 = puVar10;
                      puVar1 = puVar23;
                      puVar23 = puVar17;
                      if (puVar17 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c476326;
                }
                goto LAB_0c4767b4;
              }
            }
            else {
              if (puVar19 == (uint *)0x0) {
                puVar19 = (uint *)0x1;
              }
              puVar1 = (uint *)((int)puVar19 + -1);
              if (((uint)puVar1 & (uint)puVar19) != 0) goto LAB_0c4765da;
LAB_0c476260:
              puVar15 = puRam20103af4;
              if ((uint *)0x3fffffff < puVar19) goto LAB_0c476bf6;
              puVar1 = (uint *)FUN_0c9c1e5c((int)puVar19 << 2);
              bVar27 = puRam20103af0 != (uint *)0x0;
              puVar15 = puRam20103af0;
              puRam20103af0 = puVar1;
              if (bVar27) {
LAB_0c47627a:
                FUN_0c9c1eac(puVar15,(int)puRam20103af4 << 2);
              }
              puRam20103af4 = puVar19;
              *puRam20103af0 = 0;
              if (puVar19 != (uint *)0x1) goto LAB_0c476296;
              if (puRam20103af8 == (uint *)0x0) goto LAB_0c476326;
              uVar16 = 0;
              puVar15 = (uint *)puRam20103af8[1];
LAB_0c4767b4:
              puVar1 = puRam20103af8;
              puRam20103af0[(uint)puVar15 & uVar16] = 0x20103af8;
              uVar4 = (uint)puVar15 & uVar16;
              puVar19 = (uint *)*puVar1;
              while (puVar15 = puVar19, puVar15 != (uint *)0x0) {
                uVar18 = puVar15[1] & uVar16;
                if (uVar18 != uVar4) {
                  if (puRam20103af0[uVar18] == 0) {
                    puRam20103af0[uVar18] = (uint)puVar1;
                  }
                  else {
                    *puVar1 = *puVar15;
                    *puVar15 = *(uint *)puRam20103af0[uVar18];
                    *(uint **)puRam20103af0[uVar18] = puVar15;
                    uVar18 = uVar4;
                    puVar15 = puVar1;
                  }
                }
                uVar4 = uVar18;
                puVar1 = puVar15;
                puVar19 = (uint *)*puVar15;
              }
            }
LAB_0c476326:
            uVar16 = (int)puRam20103af4 - 1;
            puVar1 = (uint *)puVar21[1];
            puVar15 = (uint *)((uint)puRam20103af4 & uVar16);
LAB_0c476336:
            puVar10 = puRam20103af4;
            puVar23 = puRam20103af0;
            if (puVar15 == (uint *)0x0) goto LAB_0c47644c;
            if (puRam20103af4 <= puVar1) {
              puVar1 = (uint *)((int)puVar1 -
                               (int)puRam20103af4 * ((uint)puVar1 / (uint)puRam20103af4));
            }
            puVar19 = (uint *)puRam20103af0[(int)puVar1];
            if (puVar19 == (uint *)0x0) goto LAB_0c47645c;
LAB_0c476352:
            *puVar21 = *puVar19;
            *puVar19 = (uint)puVar21;
          }
          else {
            uVar16 = (int)puRam20103af4 - 1;
            puVar15 = (uint *)((uint)puRam20103af4 & uVar16);
            if (puVar15 == (uint *)0x0) {
              puStack_168 = (uint *)((uint)puVar1 & uVar16);
LAB_0c47517e:
              piVar9 = (int *)puRam20103af0[(int)puStack_168];
              if (piVar9 == (int *)0x0) goto LAB_0c476532;
LAB_0c47518c:
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) goto LAB_0c476532;
              if (puVar15 == (uint *)0x0) {
                do {
                  while (puVar23 = puStack_168, puVar1 != (uint *)piVar9[1]) {
                    if ((puStack_168 != (uint *)(uVar16 & (uint)piVar9[1])) ||
                       (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c47637c;
                  }
                  if (piVar9[2] == *puVar19) goto LAB_0c4751cc;
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
              else {
                do {
                  puVar10 = (uint *)piVar9[1];
                  puVar23 = puVar15;
                  if (puVar1 == puVar10) {
                    if (*puVar19 == piVar9[2]) goto LAB_0c4751cc;
                  }
                  else {
                    if (puRam20103af4 <= puVar10) {
                      puVar10 = (uint *)((int)puVar10 -
                                        (int)puRam20103af4 * ((uint)puVar10 / (uint)puRam20103af4));
                    }
                    if (puStack_168 != puVar10) break;
                  }
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
LAB_0c47637c:
              puStack_168 = puVar23;
              fVar29 = (float)(uRam20103afc + 1);
              fVar28 = (float)puRam20103af4 * fRam20103b00;
              if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
              goto LAB_0c4763a6;
              puVar15 = (uint *)((uint)puRam20103af4 & uVar16);
              goto LAB_0c476336;
            }
            puStack_168 = puVar1;
            if (puVar1 < puRam20103af4) goto LAB_0c47517e;
            puStack_168 = (uint *)((int)puVar1 -
                                  (int)puRam20103af4 * ((uint)puVar1 / (uint)puRam20103af4));
            piVar9 = (int *)puRam20103af0[(int)puStack_168];
            if (piVar9 != (int *)0x0) goto LAB_0c47518c;
LAB_0c476532:
            fVar29 = (float)(uRam20103afc + 1);
            if (-1 < (int)((uint)((float)puRam20103af4 * fRam20103b00 < fVar29) << 0x1f))
            goto LAB_0c476336;
LAB_0c4763a6:
            puVar23 = (uint *)((int)puRam20103af4 * 2);
            if (puRam20103af4 < (uint *)0x3) {
              fVar28 = (float)FPRoundInt(fVar29 / fRam20103b00,0x20,1,0);
              puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (puVar19 < (uint *)((int)puVar23 + 1)) {
                puVar19 = (uint *)((int)puVar23 + 1);
              }
              puVar1 = (uint *)((int)puVar19 + -1);
              if (((uint)puVar1 & (uint)puVar19) == 0) goto LAB_0c476260;
LAB_0c4765da:
              puVar19 = (uint *)FUN_0c9b1a94(puVar19);
LAB_0c4763da:
              if (puRam20103af4 < puVar19) goto LAB_0c476260;
              if (puVar19 < puRam20103af4) goto LAB_0c4763e2;
              goto LAB_0c476326;
            }
            fVar28 = (float)FPRoundInt(fVar29 / fRam20103b00,0x20,1,0);
            puVar1 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar15 != (uint *)0x0) {
              puVar23 = (uint *)((int)puVar23 + 1);
            }
            puVar19 = puVar23;
            if (puVar23 < puVar1) {
              puVar19 = puVar1;
            }
            if (puVar19 != (uint *)0x1) {
              puVar1 = (uint *)((int)puVar19 + -1);
              if (((uint)puVar1 & (uint)puVar19) != 0) goto LAB_0c4765da;
              goto LAB_0c4763da;
            }
            puVar19 = (uint *)0x2;
LAB_0c4763e2:
            puVar15 = puRam20103af4;
            fVar28 = (float)FPRoundInt((float)uRam20103afc / fRam20103b00,0x20,1,0);
            puVar10 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            puVar23 = puVar19;
            if (((uint *)0x2 < puRam20103af4) &&
               (puVar1 = (uint *)((int)puRam20103af4 + -1),
               ((uint)puVar1 & (uint)puRam20103af4) == 0)) {
              if ((uint *)0x1 < puVar10) {
                puVar1 = (uint *)(0x20 - LZCOUNT((int)puVar10 + -1));
                puVar10 = (uint *)(1 << ((uint)puVar1 & 0xff));
                if (puVar19 < puVar10) goto LAB_0c476666;
                goto LAB_0c47666c;
              }
              if (puVar10 <= puVar19) goto LAB_0c476418;
              puVar23 = (uint *)0x1;
LAB_0c476674:
              puVar19 = (uint *)FUN_0c9c1e5c((int)puVar23 * 4);
              puVar1 = puRam20103af0;
              bVar27 = puRam20103af0 != (uint *)0x0;
              puRam20103af0 = puVar19;
              if (bVar27) {
                FUN_0c9c1eac(puVar1,(int)puRam20103af4 << 2);
              }
              uVar16 = 0;
              puRam20103af4 = puVar23;
              *puRam20103af0 = 0;
              if (puVar23 == (uint *)0x1) {
                if (puRam20103af8 != (uint *)0x0) {
                  puVar1 = (uint *)puRam20103af8[1];
LAB_0c476b78:
                  puVar19 = puRam20103af8;
                  puRam20103af0[(uint)puVar1 & uVar16] = 0x20103af8;
                  uVar4 = (uint)puVar1 & uVar16;
                  puVar1 = (uint *)*puVar19;
                  while (puVar15 = puVar1, puVar15 != (uint *)0x0) {
                    uVar18 = puVar15[1] & uVar16;
                    if (uVar18 != uVar4) {
                      if (puRam20103af0[uVar18] == 0) {
                        puRam20103af0[uVar18] = (uint)puVar19;
                      }
                      else {
                        *puVar19 = *puVar15;
                        *puVar15 = *(uint *)puRam20103af0[uVar18];
                        *(uint **)puRam20103af0[uVar18] = puVar15;
                        uVar18 = uVar4;
                        puVar15 = puVar19;
                      }
                    }
                    uVar4 = uVar18;
                    puVar19 = puVar15;
                    puVar1 = (uint *)*puVar15;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  *(undefined4 *)((int)puRam20103af0 + iVar6) = 0;
                  puVar19 = puRam20103af8;
                  iVar6 = iVar6 + 4;
                } while ((int)puVar23 * 4 != iVar6);
                if (puRam20103af8 != (uint *)0x0) {
                  uVar16 = (int)puVar23 - 1;
                  puVar1 = (uint *)puRam20103af8[1];
                  if ((uVar16 & (uint)puVar23) == 0) goto LAB_0c476b78;
                  if (puVar23 <= puVar1) {
                    puVar1 = (uint *)((int)puVar1 - (int)puVar23 * ((uint)puVar1 / (uint)puVar23));
                  }
                  puRam20103af0[(int)puVar1] = 0x20103af8;
LAB_0c4766e2:
                  puVar10 = puVar19;
                  puVar15 = puVar1;
                  puVar19 = (uint *)*puVar10;
                  if (puVar19 != (uint *)0x0) {
                    while( true ) {
                      puVar1 = (uint *)puVar19[1];
                      if (puVar23 <= puVar1) {
                        puVar1 = (uint *)((int)puVar1 -
                                         (int)puVar23 * ((uint)puVar1 / (uint)puVar23));
                      }
                      if (puVar1 == puVar15) goto LAB_0c4766e2;
                      if (puRam20103af0[(int)puVar1] == 0) break;
                      *puVar10 = *puVar19;
                      *puVar19 = *(uint *)puRam20103af0[(int)puVar1];
                      *(uint **)puRam20103af0[(int)puVar1] = puVar19;
                      puVar19 = (uint *)*puVar10;
                      if (puVar19 == (uint *)0x0) goto LAB_0c476326;
                    }
                    puRam20103af0[(int)puVar1] = (uint)puVar10;
                    goto LAB_0c4766e2;
                  }
                }
              }
              goto LAB_0c476326;
            }
            puVar10 = (uint *)FUN_0c9b1a94();
            if (puVar19 < puVar10) {
LAB_0c476666:
              puVar23 = puVar10;
              if (puVar15 <= puVar10) goto LAB_0c476326;
LAB_0c47666c:
              if (puVar23 < (uint *)0x40000000) goto LAB_0c476674;
              goto LAB_0c476bf6;
            }
LAB_0c476418:
            puVar10 = puRam20103af0;
            if (puVar19 != (uint *)0x0) goto LAB_0c47666c;
            if (puRam20103af0 == (uint *)0x0) {
              puVar23 = (uint *)0x0;
              puRam20103af0 = puVar19;
            }
            else {
              puRam20103af0 = puVar19;
              FUN_0c9c1eac(puVar10,(int)puRam20103af4 << 2);
              puVar23 = puRam20103af0;
            }
            uVar16 = 0xffffffff;
            puVar1 = (uint *)puVar21[1];
            puVar10 = (uint *)0x0;
            puRam20103af4 = puVar19;
LAB_0c47644c:
            puVar1 = (uint *)((uint)puVar1 & uVar16);
            puVar19 = (uint *)puVar23[(int)puVar1];
            puVar15 = (uint *)0x0;
            if (puVar19 != (uint *)0x0) goto LAB_0c476352;
LAB_0c47645c:
            *puVar21 = (uint)puRam20103af8;
            puRam20103af8 = puVar21;
            puRam20103af0[(int)puVar1] = 0x20103af8;
            if (*puVar21 != 0) {
              puVar1 = *(uint **)(*puVar21 + 4);
              if (puVar15 == (uint *)0x0) {
                puVar1 = (uint *)((uint)puVar1 & uVar16);
              }
              else if (puVar10 <= puVar1) {
                puVar1 = (uint *)((int)puVar1 - (int)puVar10 * ((uint)puVar1 / (uint)puVar10));
              }
              puRam20103af0[(int)puVar1] = (uint)puVar21;
            }
          }
          uRam20103afc = uRam20103afc + 1;
          puVar23 = puStack_168;
LAB_0c4751cc:
          puStack_168 = puVar23;
          if (puVar3 == (uint *)0x0) goto LAB_0c475218;
          puVar20 = puVar20 + 7;
          puVar21 = puVar3;
        } while (puVar20 != &uStack_c4);
        bVar8 = (byte)puVar3[5];
        puVar20 = (uint *)*puVar3;
        while( true ) {
          if ((int)((uint)bVar8 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar3[7],puVar3[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar3,0x24);
          }
          else {
            FUN_0c9c1eac(puVar3,0x24);
          }
          if (puVar20 == (uint *)0x0) break;
          bVar8 = (byte)puVar20[5];
          puVar3 = puVar20;
          puVar20 = (uint *)*puVar20;
        }
LAB_0c475218:
        puStack_170 = &uStack_e0;
        if (puStack_164 == puStack_170) {
joined_r0x0c47522a:
          if ((int)(uStack_f0 << 0x1f) < 0) {
            puStack_170 = &uStack_e0;
            FUN_0c9c1eac(uStack_e8,uStack_f0 & 0xfffffffe);
          }
          else {
            puStack_170 = &uStack_e0;
          }
          if ((int)(uStack_10c << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_104,uStack_10c & 0xfffffffe);
          }
          puVar20 = puRam20103b08;
          puVar21 = (uint *)0x0;
          uStack_15b = uRam2cc1bf58;
          uStack_14f = uRam2cc1bf60;
          uStack_14d = uRam2cc1bf62;
          uStack_159 = uRam2cc1bf5a;
          puStack_dc = (uint *)0xc47394d;
          uStack_160 = CONCAT31((int3)uRam2cc1bf54,0xe);
          uStack_15c = (undefined1)((uint)uRam2cc1bf54 >> 0x18);
          uStack_158 = uStack_158 & 0xffffff00;
          uStack_e0 = 0x25;
          iStack_d8 = 0xc473f21;
          uStack_c8 = 2;
          uStack_13c = CONCAT13(uRam2cc1bf5a,CONCAT21(uRam2cc1bf58,uStack_15c));
          uStack_140 = uStack_160;
          uStack_138 = uStack_158;
          uStack_d4 = uStack_160;
          uStack_d0 = uStack_13c;
          uStack_cc = uStack_158;
          uStack_14c = uStack_14c & 0xffffff00;
          uStack_154 = CONCAT31((int3)uRam2cc1bf5c,0xe);
          uStack_150 = (undefined1)((uint)uRam2cc1bf5c >> 0x18);
          uStack_124 = CONCAT13(uRam2cc1bf62,CONCAT21(uRam2cc1bf60,uStack_150));
          puVar15 = (uint *)0x20103b04;
          uStack_128 = uStack_154;
          uStack_120 = uStack_14c;
          uStack_c0 = 0xc4739a5;
          uStack_bc = 0xc473ec5;
          uStack_c4 = 0xb;
          uStack_ac = 2;
          uStack_b8 = uStack_154;
          uStack_b4 = uStack_124;
          uStack_b0 = uStack_14c;
          if (puRam20103b08 != (uint *)0x0) {
            do {
              puRam20103b04[(int)puVar21] = 0;
              puVar23 = puRam20103b0c;
              puVar21 = (uint *)((int)puVar21 + 1);
            } while (puVar20 != puVar21);
            puRam20103b0c = (uint *)0x0;
            uRam20103b10 = 0;
            if (puVar23 != (uint *)0x0) {
              puVar20 = &uStack_c4;
              do {
                puVar3 = puVar23 + 2;
                puVar23[2] = puVar20[-7];
                puVar23[3] = puVar20[-6];
                puVar23[4] = puVar20[-5];
                puStack_16c = puVar20;
                FUN_0c9c2ef4(puVar23 + 5,puVar20 + -4);
                puVar21 = (uint *)*puVar3;
                *(char *)(puVar23 + 8) = (char)puVar20[-1];
                puVar19 = (uint *)*puVar23;
                puVar23[1] = (uint)puVar21;
                if (puRam20103b08 == (uint *)0x0) {
                  fVar28 = (float)FPRoundInt((float)(uRam20103b10 + 1) / fRam20103b14,0x20,1,0);
                  puVar10 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                  if (puVar10 < (uint *)0x2) {
                    puVar21 = (uint *)FUN_0c9c1e5c(8);
                    if (puRam20103b04 != (uint *)0x0) {
                      puVar10 = (uint *)0x2;
                      puVar3 = puRam20103b04;
                      puRam20103b04 = puVar21;
                      goto LAB_0c476148;
                    }
                    puRam20103b04 = puVar21;
                    *puVar21 = 0;
                    puVar10 = (uint *)0x2;
                    puRam20103b08 = (uint *)0x2;
LAB_0c476162:
                    iVar6 = 4;
                    do {
                      *(undefined4 *)((int)puRam20103b04 + iVar6) = 0;
                      puVar21 = puRam20103b0c;
                      iVar6 = iVar6 + 4;
                    } while (iVar6 != (int)puVar10 * 4);
                    if (puRam20103b0c != (uint *)0x0) {
                      uVar16 = (int)puVar10 - 1;
                      puVar3 = (uint *)puRam20103b0c[1];
                      if ((uVar16 & (uint)puVar10) != 0) {
                        if (puVar10 <= puVar3) {
                          puVar3 = (uint *)((int)puVar3 -
                                           (int)puVar10 * ((uint)puVar3 / (uint)puVar10));
                        }
                        puRam20103b04[(int)puVar3] = 0x20103b0c;
                        puVar1 = (uint *)*puVar21;
joined_r0x0c4761a0:
                        if (puVar1 != (uint *)0x0) {
                          do {
                            puVar17 = puVar1;
                            puVar13 = (uint *)puVar17[1];
                            if (puVar10 <= puVar13) {
                              puVar13 = (uint *)((int)puVar13 -
                                                (int)puVar10 * ((uint)puVar13 / (uint)puVar10));
                            }
                            if (puVar13 != puVar3) {
                              if (puRam20103b04[(int)puVar13] != 0) goto code_r0x0c4761b0;
                              puRam20103b04[(int)puVar13] = (uint)puVar21;
                            }
                            puVar1 = (uint *)*puVar17;
                            puVar21 = puVar17;
                            puVar3 = puVar13;
                            if ((uint *)*puVar17 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c4761ea;
                      }
                      goto LAB_0c47673a;
                    }
                  }
                  else {
                    if (puVar10 == (uint *)0x0) {
                      puVar10 = (uint *)0x1;
                    }
                    puVar1 = (uint *)((int)puVar10 + -1);
                    if (((uint)puVar1 & (uint)puVar10) != 0) goto LAB_0c47660e;
LAB_0c476130:
                    puVar3 = puRam20103b08;
                    if ((uint *)0x3fffffff < puVar10) goto LAB_0c476bf6;
                    puVar21 = (uint *)FUN_0c9c1e5c((int)puVar10 << 2);
                    bVar27 = puRam20103b04 != (uint *)0x0;
                    puVar3 = puRam20103b04;
                    puRam20103b04 = puVar21;
                    if (bVar27) {
LAB_0c476148:
                      FUN_0c9c1eac(puVar3,(int)puRam20103b08 << 2);
                    }
                    puRam20103b08 = puVar10;
                    *puRam20103b04 = 0;
                    if (puVar10 != (uint *)0x1) goto LAB_0c476162;
                    if (puRam20103b0c == (uint *)0x0) goto LAB_0c4761ea;
                    uVar16 = 0;
                    puVar3 = (uint *)puRam20103b0c[1];
LAB_0c47673a:
                    puVar21 = puRam20103b0c;
                    puRam20103b04[(uint)puVar3 & uVar16] = 0x20103b0c;
                    uVar4 = (uint)puVar3 & uVar16;
                    puVar3 = (uint *)*puVar21;
                    while (puVar1 = puVar3, puVar1 != (uint *)0x0) {
                      while (uVar18 = puVar1[1] & uVar16, uVar18 != uVar4) {
                        if (puRam20103b04[uVar18] == 0) {
                          puRam20103b04[uVar18] = (uint)puVar21;
                          break;
                        }
                        *puVar21 = *puVar1;
                        *puVar1 = *(uint *)puRam20103b04[uVar18];
                        *(uint **)puRam20103b04[uVar18] = puVar1;
                        puVar1 = (uint *)*puVar21;
                        if (puVar1 == (uint *)0x0) goto LAB_0c4761ea;
                      }
                      uVar4 = uVar18;
                      puVar21 = puVar1;
                      puVar3 = (uint *)*puVar1;
                    }
                  }
LAB_0c4761ea:
                  puStack_168 = (uint *)((int)puRam20103b08 + -1);
                  puStack_164 = (uint *)((uint)puStack_168 & (uint)puRam20103b08);
                  puVar21 = (uint *)puVar23[1];
LAB_0c4761fa:
                  puVar3 = puRam20103b04;
                  puVar1 = puRam20103b08;
                  if (puStack_164 == (uint *)0x0) goto LAB_0c4764c8;
                  if (puRam20103b08 <= puVar21) {
                    puVar21 = (uint *)((int)puVar21 -
                                      (int)puRam20103b08 * ((uint)puVar21 / (uint)puRam20103b08));
                  }
                  puVar3 = (uint *)puRam20103b04[(int)puVar21];
                  if (puVar3 != (uint *)0x0) goto LAB_0c476216;
LAB_0c4764da:
                  *puVar23 = (uint)puRam20103b0c;
                  puRam20103b0c = puVar23;
                  puRam20103b04[(int)puVar21] = 0x20103b0c;
                  if (*puVar23 != 0) {
                    puVar21 = *(uint **)(*puVar23 + 4);
                    if (puStack_164 == (uint *)0x0) {
                      puVar21 = (uint *)((uint)puVar21 & (uint)puStack_168);
                    }
                    else if (puVar1 <= puVar21) {
                      puVar21 = (uint *)((int)puVar21 - (int)puVar1 * ((uint)puVar21 / (uint)puVar1)
                                        );
                    }
                    puRam20103b04[(int)puVar21] = (uint)puVar23;
                  }
                }
                else {
                  puStack_168 = (uint *)((int)puRam20103b08 + -1);
                  puStack_164 = (uint *)((uint)puRam20103b08 & (uint)puStack_168);
                  if (puStack_164 != (uint *)0x0) {
                    puVar1 = puVar21;
                    if (puRam20103b08 <= puVar21) {
                      puVar1 = (uint *)((int)puVar21 -
                                       (int)puRam20103b08 * ((uint)puVar21 / (uint)puRam20103b08));
                    }
                    piVar9 = (int *)puRam20103b04[(int)puVar1];
                    if (piVar9 == (int *)0x0) goto LAB_0c476578;
LAB_0c475436:
                    piVar9 = (int *)*piVar9;
                    if (piVar9 == (int *)0x0) goto LAB_0c476578;
                    if (puStack_164 == (uint *)0x0) {
                      do {
                        while (puVar21 != (uint *)piVar9[1]) {
                          if ((puVar1 != (uint *)((uint)puStack_168 & (uint)piVar9[1])) ||
                             (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c475f78;
                        }
                        if (piVar9[2] == *puVar3) goto LAB_0c475474;
                        piVar9 = (int *)*piVar9;
                      } while (piVar9 != (int *)0x0);
                    }
                    else {
                      do {
                        puVar10 = (uint *)piVar9[1];
                        if (puVar21 == puVar10) {
                          if (*puVar3 == piVar9[2]) goto LAB_0c475474;
                        }
                        else {
                          if (puRam20103b08 <= puVar10) {
                            puVar10 = (uint *)((int)puVar10 -
                                              (int)puRam20103b08 *
                                              ((uint)puVar10 / (uint)puRam20103b08));
                          }
                          if (puVar1 != puVar10) break;
                        }
                        piVar9 = (int *)*piVar9;
                      } while (piVar9 != (int *)0x0);
                    }
LAB_0c475f78:
                    fVar29 = (float)(uRam20103b10 + 1);
                    fVar28 = (float)puRam20103b08 * fRam20103b14;
                    if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
                    goto LAB_0c475fa0;
                    puStack_164 = (uint *)((uint)puRam20103b08 & (uint)puStack_168);
                    goto LAB_0c4761fa;
                  }
                  puVar1 = (uint *)((uint)puVar21 & (uint)puStack_168);
                  piVar9 = (int *)puRam20103b04[(int)puVar1];
                  if (piVar9 != (int *)0x0) goto LAB_0c475436;
LAB_0c476578:
                  fVar29 = (float)(uRam20103b10 + 1);
                  if (-1 < (int)((uint)((float)puRam20103b08 * fRam20103b14 < fVar29) << 0x1f))
                  goto LAB_0c4761fa;
LAB_0c475fa0:
                  puVar21 = (uint *)((int)puRam20103b08 * 2);
                  if (puRam20103b08 < (uint *)0x3) {
                    fVar28 = (float)FPRoundInt(fVar29 / fRam20103b14,0x20,1,0);
                    puVar10 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                    if (puVar10 < (uint *)((int)puVar21 + 1)) {
                      puVar10 = (uint *)((int)puVar21 + 1);
                    }
                    puVar1 = (uint *)((int)puVar10 + -1);
                    if (((uint)puVar1 & (uint)puVar10) == 0) goto LAB_0c476130;
LAB_0c47660e:
                    puVar10 = (uint *)FUN_0c9b1a94(puVar10);
LAB_0c475fde:
                    if (puRam20103b08 < puVar10) goto LAB_0c476130;
                    if (puVar10 < puRam20103b08) goto LAB_0c475fe8;
                    goto LAB_0c4761ea;
                  }
                  fVar28 = (float)FPRoundInt(fVar29 / fRam20103b14,0x20,1,0);
                  puVar3 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                  if (puStack_164 != (uint *)0x0) {
                    puVar21 = (uint *)((int)puVar21 + 1);
                  }
                  puVar10 = puVar21;
                  if (puVar21 < puVar3) {
                    puVar10 = puVar3;
                  }
                  if (puVar10 != (uint *)0x1) {
                    puVar1 = (uint *)((int)puVar10 + -1);
                    if (((uint)puVar1 & (uint)puVar10) != 0) goto LAB_0c47660e;
                    goto LAB_0c475fde;
                  }
                  puVar10 = (uint *)0x2;
LAB_0c475fe8:
                  puVar3 = puRam20103b08;
                  fVar28 = (float)FPRoundInt((float)uRam20103b10 / fRam20103b14,0x20,1,0);
                  puVar21 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                  if (((uint *)0x2 < puRam20103b08) &&
                     (((int)puRam20103b08 - 1U & (uint)puRam20103b08) == 0)) {
                    if ((uint *)0x1 < puVar21) {
                      puStack_164 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar21 + -1) & 0xff));
                      if (puVar10 < puStack_164) goto LAB_0c476650;
                      goto LAB_0c476034;
                    }
                    if (puVar21 <= puVar10) goto LAB_0c476498;
                    puStack_164 = (uint *)0x1;
LAB_0c47603e:
                    iVar6 = (int)puStack_164 * 4;
                    puVar3 = (uint *)FUN_0c9c1e5c(iVar6);
                    puVar21 = puRam20103b04;
                    bVar27 = puRam20103b04 != (uint *)0x0;
                    puRam20103b04 = puVar3;
                    if (bVar27) {
                      FUN_0c9c1eac(puVar21,(int)puRam20103b08 << 2);
                    }
                    uVar16 = 0;
                    puRam20103b08 = puStack_164;
                    *puRam20103b04 = 0;
                    if (puStack_164 == (uint *)0x1) {
                      if (puRam20103b0c != (uint *)0x0) {
                        puVar3 = (uint *)puRam20103b0c[1];
LAB_0c476b0e:
                        puVar21 = puRam20103b0c;
                        puRam20103b04[(uint)puVar3 & uVar16] = 0x20103b0c;
                        uVar4 = (uint)puVar3 & uVar16;
                        puVar3 = (uint *)*puVar21;
                        while (puVar1 = puVar3, puVar1 != (uint *)0x0) {
                          uVar18 = puVar1[1] & uVar16;
                          if (uVar18 != uVar4) {
                            if (puRam20103b04[uVar18] == 0) {
                              puRam20103b04[uVar18] = (uint)puVar21;
                            }
                            else {
                              *puVar21 = *puVar1;
                              *puVar1 = *(uint *)puRam20103b04[uVar18];
                              *(uint **)puRam20103b04[uVar18] = puVar1;
                              puVar1 = puVar21;
                              uVar18 = uVar4;
                            }
                          }
                          uVar4 = uVar18;
                          puVar21 = puVar1;
                          puVar3 = (uint *)*puVar1;
                        }
                      }
                    }
                    else {
                      iVar14 = 4;
                      do {
                        *(undefined4 *)((int)puRam20103b04 + iVar14) = 0;
                        puVar21 = puRam20103b0c;
                        iVar14 = iVar14 + 4;
                      } while (iVar6 - iVar14 != 0);
                      if (puRam20103b0c != (uint *)0x0) {
                        puVar3 = (uint *)puRam20103b0c[1];
                        uVar16 = (int)puStack_164 - 1;
                        if ((uVar16 & (uint)puStack_164) == 0) goto LAB_0c476b0e;
                        if (puStack_164 <= puVar3) {
                          puVar3 = (uint *)((int)puVar3 -
                                           (int)puStack_164 * ((uint)puVar3 / (uint)puStack_164));
                        }
                        puRam20103b04[(int)puVar3] = 0x20103b0c;
                        puVar1 = (uint *)*puVar21;
                        while (puVar10 = puVar1, puVar10 != (uint *)0x0) {
                          puVar17 = (uint *)puVar10[1];
                          if (puStack_164 <= puVar17) {
                            puVar17 = (uint *)((int)puVar17 -
                                              (int)puStack_164 * ((uint)puVar17 / (uint)puStack_164)
                                              );
                          }
                          if (puVar17 != puVar3) {
                            if (puRam20103b04[(int)puVar17] == 0) {
                              puRam20103b04[(int)puVar17] = (uint)puVar21;
                            }
                            else {
                              *puVar21 = *puVar10;
                              *puVar10 = *(uint *)puRam20103b04[(int)puVar17];
                              *(uint **)puRam20103b04[(int)puVar17] = puVar10;
                              puVar10 = puVar21;
                              puVar17 = puVar3;
                            }
                          }
                          puVar3 = puVar17;
                          puVar21 = puVar10;
                          puVar1 = (uint *)*puVar10;
                        }
                      }
                    }
                    goto LAB_0c4761ea;
                  }
                  puStack_164 = (uint *)FUN_0c9b1a94();
                  if (puVar10 < puStack_164) {
LAB_0c476650:
                    puVar10 = puStack_164;
                    if (puVar3 <= puStack_164) goto LAB_0c4761ea;
LAB_0c476034:
                    puStack_164 = puVar10;
                    puVar1 = puStack_164;
                    if (puStack_164 < (uint *)0x40000000) goto LAB_0c47603e;
                    goto LAB_0c476bf6;
                  }
LAB_0c476498:
                  puVar21 = puRam20103b04;
                  if (puVar10 != (uint *)0x0) goto LAB_0c476034;
                  if (puRam20103b04 == (uint *)0x0) {
                    puVar3 = (uint *)0x0;
                    puRam20103b04 = puVar10;
                  }
                  else {
                    puRam20103b04 = puVar10;
                    FUN_0c9c1eac(puVar21,(int)puRam20103b08 << 2);
                    puVar3 = puRam20103b04;
                  }
                  puVar1 = (uint *)0x0;
                  puVar21 = (uint *)puVar23[1];
                  puStack_168 = (uint *)0xffffffff;
                  puRam20103b08 = puVar10;
LAB_0c4764c8:
                  puVar21 = (uint *)((uint)puVar21 & (uint)puStack_168);
                  puVar3 = (uint *)puVar3[(int)puVar21];
                  puStack_164 = (uint *)0x0;
                  if (puVar3 == (uint *)0x0) goto LAB_0c4764da;
LAB_0c476216:
                  *puVar23 = *puVar3;
                  *puVar3 = (uint)puVar23;
                }
                uRam20103b10 = uRam20103b10 + 1;
LAB_0c475474:
                if (puVar19 == (uint *)0x0) goto LAB_0c4754c0;
                puVar20 = puVar20 + 7;
                puVar23 = puVar19;
              } while (puVar20 != &uStack_8c);
              bVar8 = (byte)puVar19[5];
              puVar20 = puVar19;
              puVar21 = (uint *)*puVar19;
              while( true ) {
                if ((int)((uint)bVar8 << 0x1f) < 0) {
                  FUN_0c9c1eac(puVar20[7],puVar20[5] & 0xfffffffe);
                  FUN_0c9c1eac(puVar20,0x24);
                }
                else {
                  FUN_0c9c1eac(puVar20,0x24);
                }
                if (puVar21 == (uint *)0x0) break;
                bVar8 = (byte)puVar21[5];
                puVar20 = puVar21;
                puVar21 = (uint *)*puVar21;
              }
LAB_0c4754c0:
              if (puStack_16c == &uStack_a8) {
LAB_0c4754cc:
                if ((int)(uStack_b8 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_b0,uStack_b8 & 0xfffffffe);
                }
                if ((int)(uStack_d4 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_cc,uStack_d4 & 0xfffffffe);
                }
                puVar21 = puRam20103aec;
                puVar20 = puRam20103ae8;
                puVar15 = (uint *)0x20103ae4;
                if ((int)(uRam20103ae4 & 0xff) << 0x1f < 0) {
                  if (puRam20103ae8 < (uint *)0xb) {
                    uStack_e0 = CONCAT31(uStack_e0._1_3_,(char)((int)puRam20103ae8 << 1));
                    iVar6 = (int)&uStack_e0 + 1;
                  }
                  else {
                    puVar1 = (uint *)(uRam20103ae4 & 0xff);
                    puVar3 = puRam20103ae8;
                    if ((uint *)0xffffffef < puRam20103ae8) goto LAB_0c476bf6;
                    puVar3 = puRam20103ae8 + 4;
                    iVar6 = FUN_0c9c1e5c((uint)puVar3 & 0xfffffff0);
                    uStack_e0 = (uint)puVar3 & 0xfffffff0 | 1;
                    puStack_dc = puVar20;
                    iStack_d8 = iVar6;
                  }
                  func_0x0c595c58(iVar6,puVar21,(int)puVar20 + 1);
                }
                else {
                  *puStack_170 = uRam20103ae4;
                  puStack_170[1] = (uint)puRam20103ae8;
                  puStack_170[2] = (uint)puRam20103aec;
                }
                uVar25 = FUN_0c439b3c();
                FUN_0c473fd4(puStack_170,0x20103af0,uVar25);
                if ((int)(uStack_e0 << 0x1f) < 0) {
                  FUN_0c9c1eac(iStack_d8,uStack_e0 & 0xfffffffe);
                }
                puVar21 = puRam20103aec;
                puVar20 = puRam20103ae8;
                if ((int)(uRam20103ae4 & 0xff) << 0x1f < 0) {
                  if (puRam20103ae8 < (uint *)0xb) {
                    uStack_e0 = CONCAT31(uStack_e0._1_3_,(char)((int)puRam20103ae8 << 1));
                    iVar6 = (int)&uStack_e0 + 1;
                  }
                  else {
                    puVar1 = (uint *)(uRam20103ae4 & 0xff);
                    puVar3 = puRam20103ae8;
                    puVar19 = puRam20103aec;
                    if ((uint *)0xffffffef < puRam20103ae8) {
LAB_0c476bf6:
                      uVar25 = 0xc476bfb;
                      FUN_0ca47fd4();
                      puRam20103b08 = (uint *)0x0;
                      puRam20103b0c = (uint *)0x0;
                      puRam20103b04 = (uint *)0x0;
                      fRam20103b14 = 1.0;
                      uRam20103b10 = 0;
                      FUN_0ca41f00(0x20103b04,0xc473895,0x200ee6fc,puVar1 + -3,puVar1 + -3,puVar15,
                                   puVar3,puVar19,&puStack_178,uVar25);
                      puRam20103af0 = (uint *)0x0;
                      puRam20103af4 = (uint *)0x0;
                      puRam20103af8 = (uint *)0x0;
                      uRam20103afc = 0;
                      fRam20103b00 = 1.0;
                      FUN_0ca41f00(0x20103af0,0xc4738f1,0x200ee6fc);
                      FUN_0c9c21e8(0x20103ae4,0x2cbdfac0,6);
                      return (uint *)0x0;
                    }
                    puVar3 = puRam20103ae8 + 4;
                    iVar6 = FUN_0c9c1e5c((uint)puVar3 & 0xfffffff0);
                    uStack_e0 = (uint)puVar3 & 0xfffffff0 | 1;
                    puStack_dc = puVar20;
                    iStack_d8 = iVar6;
                  }
                  func_0x0c595c58(iVar6,puVar21,(int)puVar20 + 1);
                }
                else {
                  *puStack_170 = uRam20103ae4;
                  puStack_170[1] = (uint)puRam20103ae8;
                  puStack_170[2] = (uint)puRam20103aec;
                }
                uVar25 = FUN_0c439b3c();
                puVar20 = (uint *)FUN_0c474848(puStack_170,0x20103b04,uVar25);
                if ((int)(uStack_e0 << 0x1f) < 0) {
                  puStack_88 = puStack_98;
                  puVar20 = (uint *)FUN_0c9c1e9c(iStack_d8,uStack_e0 & 0xfffffffe);
                  return puVar20;
                }
                return puVar20;
              }
              goto LAB_0c475628;
            }
          }
          puStack_16c = puStack_170;
LAB_0c475628:
          puVar20 = puStack_16c + 7;
          puVar19 = (uint *)*puStack_16c;
          puVar3 = puRam20103b08;
joined_r0x0c47563c:
          puVar21 = puVar3;
          puRam20103b08 = puVar3;
          puStack_164 = puVar20;
          if (puVar3 != (uint *)0x0) {
            uVar16 = (int)puVar3 - 1;
            if (((uint)puVar3 & uVar16) == 0) {
              puVar1 = (uint *)((uint)puVar19 & uVar16);
            }
            else {
              puVar1 = puVar19;
              if (puVar3 <= puVar19) {
                puVar1 = (uint *)((int)puVar19 - (int)puVar3 * ((uint)puVar19 / (uint)puVar3));
              }
            }
            puVar21 = (uint *)((int)puVar1 << 2);
            if (((int *)puRam20103b04[(int)puVar1] != (int *)0x0) &&
               (piVar9 = *(int **)puRam20103b04[(int)puVar1], piVar9 != (int *)0x0)) {
              if (((uint)puVar3 & uVar16) == 0) {
                do {
                  if (puVar19 == (uint *)piVar9[1]) {
                    if (puVar19 == (uint *)piVar9[2]) goto joined_r0x0c475766;
                  }
                  else if (puVar1 != (uint *)((uint)piVar9[1] & uVar16)) break;
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
              else {
                do {
                  puVar23 = (uint *)piVar9[1];
                  if (puVar19 == puVar23) {
                    if (puVar19 == (uint *)piVar9[2]) goto joined_r0x0c475766;
                  }
                  else {
                    if (puVar3 <= puVar23) {
                      puVar23 = (uint *)((int)puVar23 - (int)puVar3 * ((uint)puVar23 / (uint)puVar3)
                                        );
                    }
                    if (puVar1 != puVar23) break;
                  }
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
            }
          }
          puVar23 = (uint *)FUN_0c9c1e5c(0x24);
          puVar1 = puVar23 + 2;
          if (puVar1 != (uint *)0x0) {
            uVar16 = puVar20[-6];
            puVar23[2] = puVar20[-7];
            uVar4 = puVar20[-5];
            puVar23[3] = uVar16;
            puVar23[4] = uVar4;
            if ((int)((uint)(byte)puVar20[-4] << 0x1f) < 0) {
              uVar16 = puVar20[-3];
              puStack_168 = (uint *)puVar20[-2];
              if (uVar16 < 0xb) {
                *(char *)(puVar23 + 5) = (char)(uVar16 << 1);
                uVar4 = (int)puVar23 + 0x15;
                puStack_16c = puVar1;
              }
              else {
                puStack_178 = puVar1;
                if (0xffffffef < uVar16) goto LAB_0c476bf6;
                puStack_16c = (uint *)(uVar16 + 0x10 & 0xfffffff0);
                uStack_174 = uVar16;
                uVar4 = FUN_0c9c1e5c(puStack_16c);
                puStack_178[4] = uStack_174;
                puStack_178[5] = uVar4;
                puStack_178[3] = (uint)puStack_16c | 1;
                uVar16 = uStack_174;
                puStack_16c = puStack_178;
              }
              func_0x0c595c58(uVar4,puStack_168,uVar16 + 1);
              puVar1 = puStack_16c;
            }
            else {
              uVar16 = puVar20[-3];
              uVar4 = puVar20[-2];
              puVar23[5] = puVar20[-4];
              puVar23[6] = uVar16;
              puVar23[7] = uVar4;
            }
            *(char *)(puVar1 + 6) = (char)puVar20[-1];
          }
          fVar28 = fRam20103b14;
          fVar30 = (float)(uRam20103b10 + 1);
          fVar29 = (float)puVar3 * fRam20103b14;
          puVar23[1] = (uint)puVar19;
          *puVar23 = 0;
          if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
            puVar1 = puRam20103b04;
            if (puVar3 == (uint *)0x0) {
              puVar21 = (uint *)0x1;
              goto LAB_0c475786;
            }
LAB_0c475718:
            puVar10 = *(uint **)((int)puVar1 + (int)puVar21);
            if (puVar10 == (uint *)0x0) goto LAB_0c475890;
LAB_0c475722:
            *puVar23 = *puVar10;
            *puVar10 = (uint)puVar23;
          }
          else {
            puVar21 = (uint *)((int)puVar3 * 2);
            if (puVar3 < (uint *)0x3) {
              puVar21 = (uint *)((int)puVar21 + 1);
            }
            else if (((int)puVar3 - 1U & (uint)puVar3) != 0) {
              puVar21 = (uint *)((int)puVar21 + 1);
            }
LAB_0c475786:
            fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
            puVar10 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar10 < puVar21) {
              puVar10 = puVar21;
            }
            if (puVar10 == (uint *)0x1) {
              if ((uint *)0x1 < puRam20103b08) {
                puVar10 = (uint *)0x2;
                goto LAB_0c475a36;
              }
              puVar21 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103b04 != (uint *)0x0) {
                puVar10 = (uint *)0x2;
                puVar3 = puRam20103b04;
                puRam20103b04 = puVar21;
                goto LAB_0c4757ce;
              }
              puRam20103b04 = puVar21;
              *puVar21 = 0;
              puVar10 = (uint *)0x2;
              puRam20103b08 = (uint *)0x2;
LAB_0c4757e8:
              iVar6 = 4;
              do {
                *(undefined4 *)((int)puRam20103b04 + iVar6) = 0;
                puVar21 = puRam20103b0c;
                iVar6 = iVar6 + 4;
              } while ((int)puVar10 * 4 != iVar6);
              if (puRam20103b0c != (uint *)0x0) {
                uVar16 = (int)puVar10 - 1;
                puVar3 = (uint *)puRam20103b0c[1];
                if ((uVar16 & (uint)puVar10) != 0) {
                  if (puVar10 <= puVar3) {
                    puVar3 = (uint *)((int)puVar3 - (int)puVar10 * ((uint)puVar3 / (uint)puVar10));
                  }
                  puRam20103b04[(int)puVar3] = 0x20103b0c;
                  puVar1 = (uint *)*puVar21;
joined_r0x0c475820:
                  if (puVar1 != (uint *)0x0) {
                    do {
                      puVar17 = puVar1;
                      puVar13 = (uint *)puVar17[1];
                      if (puVar10 <= puVar13) {
                        puVar13 = (uint *)((int)puVar13 -
                                          (int)puVar10 * ((uint)puVar13 / (uint)puVar10));
                      }
                      if (puVar13 != puVar3) {
                        if (puRam20103b04[(int)puVar13] != 0) goto code_r0x0c475830;
                        puRam20103b04[(int)puVar13] = (uint)puVar21;
                      }
                      puVar1 = (uint *)*puVar17;
                      puVar21 = puVar17;
                      puVar3 = puVar13;
                      if ((uint *)*puVar17 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c47586a;
                }
LAB_0c475dce:
                puVar21 = puRam20103b0c;
                puRam20103b04[(uint)puVar3 & uVar16] = 0x20103b0c;
                uVar4 = (uint)puVar3 & uVar16;
                puVar3 = (uint *)*puVar21;
                while (puVar1 = puVar3, puVar1 != (uint *)0x0) {
                  uVar18 = puVar1[1] & uVar16;
                  if (uVar18 != uVar4) {
                    if (puRam20103b04[uVar18] == 0) {
                      puRam20103b04[uVar18] = (uint)puVar21;
                    }
                    else {
                      *puVar21 = *puVar1;
                      *puVar1 = *(uint *)puRam20103b04[uVar18];
                      *(uint **)puRam20103b04[uVar18] = puVar1;
                      puVar1 = puVar21;
                      uVar18 = uVar4;
                    }
                  }
                  uVar4 = uVar18;
                  puVar21 = puVar1;
                  puVar3 = (uint *)*puVar1;
                }
              }
            }
            else {
              puVar1 = (uint *)((int)puVar10 + -1);
              if (((uint)puVar1 & (uint)puVar10) != 0) {
                puVar10 = (uint *)FUN_0c9b1a94(puVar10);
              }
              if (puRam20103b08 < puVar10) {
                puVar3 = puRam20103b08;
                if ((uint *)0x3fffffff < puVar10) goto LAB_0c476bf6;
                puVar21 = (uint *)FUN_0c9c1e5c((int)puVar10 << 2);
                bVar27 = puRam20103b04 != (uint *)0x0;
                puVar3 = puRam20103b04;
                puRam20103b04 = puVar21;
                if (bVar27) {
LAB_0c4757ce:
                  FUN_0c9c1eac(puVar3,(int)puRam20103b08 << 2);
                }
                puRam20103b08 = puVar10;
                *puRam20103b04 = 0;
                if (puVar10 != (uint *)0x1) goto LAB_0c4757e8;
                if (puRam20103b0c != (uint *)0x0) {
                  uVar16 = 0;
                  puVar3 = (uint *)puRam20103b0c[1];
                  goto LAB_0c475dce;
                }
              }
              else {
LAB_0c475a36:
                puVar3 = puRam20103b08;
                if (puVar10 < puRam20103b08) {
                  fVar28 = (float)FPRoundInt((float)uRam20103b10 / fRam20103b14,0x20,1,0);
                  puVar21 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                  if ((puRam20103b08 < (uint *)0x3) ||
                     (((int)puRam20103b08 - 1U & (uint)puRam20103b08) != 0)) {
                    puVar21 = (uint *)FUN_0c9b1a94();
                    if (puVar10 < puVar21) {
LAB_0c475b52:
                      puVar10 = puVar21;
                      if (puVar3 <= puVar21) goto LAB_0c47586a;
                    }
                    else {
LAB_0c475f14:
                      puVar21 = puRam20103b04;
                      if (puVar10 == (uint *)0x0) {
                        if (puRam20103b04 == (uint *)0x0) {
                          puVar1 = (uint *)0x0;
                          puRam20103b04 = puVar10;
                        }
                        else {
                          puRam20103b04 = puVar10;
                          FUN_0c9c1eac(puVar21,(int)puRam20103b08 << 2);
                          puVar1 = puRam20103b04;
                        }
                        puVar3 = (uint *)0x0;
                        puVar21 = (uint *)((int)puVar19 << 2);
                        puRam20103b08 = puVar10;
                        goto LAB_0c475718;
                      }
                    }
LAB_0c475a7c:
                    puVar1 = puVar10;
                    if ((uint *)0x3fffffff < puVar10) goto LAB_0c476bf6;
                  }
                  else {
                    if ((uint *)0x1 < puVar21) {
                      puVar21 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar21 + -1) & 0xff));
                      if (puVar10 < puVar21) goto LAB_0c475b52;
                      goto LAB_0c475a7c;
                    }
                    if (puVar21 <= puVar10) goto LAB_0c475f14;
                    puVar10 = (uint *)0x1;
                  }
                  puStack_168 = puVar10;
                  puVar3 = (uint *)FUN_0c9c1e5c((int)puVar10 * 4);
                  puVar21 = puRam20103b04;
                  bVar27 = puRam20103b04 != (uint *)0x0;
                  puRam20103b04 = puVar3;
                  if (bVar27) {
                    FUN_0c9c1eac(puVar21,(int)puRam20103b08 << 2);
                  }
                  puRam20103b08 = puStack_168;
                  *puRam20103b04 = 0;
                  if (puStack_168 == (uint *)0x1) {
                    if (puRam20103b0c != (uint *)0x0) {
                      uVar16 = 0;
                      puVar21 = (uint *)puRam20103b0c[1];
                      goto LAB_0c476a8c;
                    }
                  }
                  else {
                    iVar6 = 4;
                    do {
                      *(undefined4 *)((int)puRam20103b04 + iVar6) = 0;
                      puVar3 = puRam20103b0c;
                      iVar6 = iVar6 + 4;
                    } while ((int)puVar10 * 4 - iVar6 != 0);
                    if (puRam20103b0c != (uint *)0x0) {
                      uVar16 = (int)puStack_168 - 1;
                      puVar21 = (uint *)puRam20103b0c[1];
                      if ((uVar16 & (uint)puStack_168) != 0) {
                        if (puStack_168 <= puVar21) {
                          puVar21 = (uint *)((int)puVar21 -
                                            (int)puStack_168 * ((uint)puVar21 / (uint)puStack_168));
                        }
                        puRam20103b04[(int)puVar21] = 0x20103b0c;
                        puVar1 = (uint *)*puVar3;
joined_r0x0c475af2:
                        if (puVar1 != (uint *)0x0) {
                          do {
                            puVar10 = (uint *)puVar1[1];
                            if (puStack_168 <= puVar10) {
                              puVar10 = (uint *)((int)puVar10 -
                                                (int)puStack_168 *
                                                ((uint)puVar10 / (uint)puStack_168));
                            }
                            if (puVar10 != puVar21) {
                              if (puRam20103b04[(int)puVar10] != 0) goto code_r0x0c475b0c;
                              puRam20103b04[(int)puVar10] = (uint)puVar3;
                            }
                            puVar17 = (uint *)*puVar1;
                            puVar3 = puVar1;
                            puVar1 = puVar17;
                            puVar21 = puVar10;
                            if (puVar17 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c47586a;
                      }
LAB_0c476a8c:
                      puVar3 = puRam20103b0c;
                      puRam20103b04[uVar16 & (uint)puVar21] = 0x20103b0c;
                      uVar4 = uVar16 & (uint)puVar21;
                      puVar21 = (uint *)*puVar3;
                      while (puVar1 = puVar21, puVar1 != (uint *)0x0) {
                        uVar18 = uVar16 & puVar1[1];
                        if (uVar18 != uVar4) {
                          if (puRam20103b04[uVar18] == 0) {
                            puRam20103b04[uVar18] = (uint)puVar3;
                          }
                          else {
                            *puVar3 = *puVar1;
                            *puVar1 = *(uint *)puRam20103b04[uVar18];
                            *(uint **)puRam20103b04[uVar18] = puVar1;
                            puVar1 = puVar3;
                            uVar18 = uVar4;
                          }
                        }
                        uVar4 = uVar18;
                        puVar3 = puVar1;
                        puVar21 = (uint *)*puVar1;
                      }
                    }
                  }
                }
              }
            }
LAB_0c47586a:
            puVar3 = puRam20103b08;
            puVar1 = puRam20103b04;
            if (((int)puRam20103b08 - 1U & (uint)puRam20103b08) == 0) {
              puVar19 = (uint *)((uint)puVar19 & (int)puRam20103b08 - 1U);
LAB_0c475a24:
              puVar21 = (uint *)((int)puVar19 << 2);
              goto LAB_0c475718;
            }
            if (puVar19 < puRam20103b08) goto LAB_0c475a24;
            iVar6 = (int)puVar19 - (int)puRam20103b08 * ((uint)puVar19 / (uint)puRam20103b08);
            puVar21 = (uint *)(iVar6 * 4);
            puVar10 = (uint *)puRam20103b04[iVar6];
            if (puVar10 != (uint *)0x0) goto LAB_0c475722;
LAB_0c475890:
            puVar10 = puVar23;
            *puVar23 = (uint)puRam20103b0c;
            puRam20103b0c = puVar10;
            *(undefined4 *)((int)puVar1 + (int)puVar21) = 0x20103b0c;
            if (*puVar23 != 0) {
              puVar21 = *(uint **)(*puVar23 + 4);
              if (((uint)puVar3 & (int)puVar3 - 1U) == 0) {
                puVar21 = (uint *)((uint)puVar21 & (int)puVar3 - 1U);
              }
              else if (puVar3 <= puVar21) {
                puVar21 = (uint *)((int)puVar21 - (int)puVar3 * ((uint)puVar21 / (uint)puVar3));
              }
              puRam20103b04[(int)puVar21] = (uint)puVar23;
            }
          }
          uRam20103b10 = uRam20103b10 + 1;
          if (puStack_164 != &uStack_a8) goto LAB_0c475694;
          goto LAB_0c4754cc;
        }
        goto LAB_0c475258;
      }
    }
    puStack_164 = &uStack_118;
LAB_0c475258:
    puVar20 = puStack_164 + 7;
LAB_0c47525e:
    do {
      puVar15 = puRam20103af4;
      puVar3 = (uint *)puVar20[-7];
      if (puRam20103af4 == (uint *)0x0) {
        iVar6 = 0;
      }
      else {
        uVar16 = (int)puRam20103af4 - 1;
        if (((uint)puRam20103af4 & uVar16) == 0) {
          puVar21 = (uint *)((uint)puVar3 & uVar16);
        }
        else {
          puVar21 = puVar3;
          if (puRam20103af4 <= puVar3) {
            puVar21 = (uint *)((int)puVar3 -
                              (int)puRam20103af4 * ((uint)puVar3 / (uint)puRam20103af4));
          }
        }
        iVar6 = (int)puVar21 << 2;
        if (((int *)puRam20103af0[(int)puVar21] != (int *)0x0) &&
           (piVar9 = *(int **)puRam20103af0[(int)puVar21], piVar9 != (int *)0x0)) {
          if (((uint)puRam20103af4 & uVar16) == 0) {
            do {
              while (puVar3 != (uint *)piVar9[1]) {
                if ((puVar21 != (uint *)((uint)piVar9[1] & uVar16)) ||
                   (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c47555c;
              }
              if (puVar3 == (uint *)piVar9[2]) goto LAB_0c4752dc;
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
          }
          else {
            do {
              puVar1 = (uint *)piVar9[1];
              if (puVar3 == puVar1) {
                if (puVar3 == (uint *)piVar9[2]) goto LAB_0c4752dc;
              }
              else {
                if (puRam20103af4 <= puVar1) {
                  puVar1 = (uint *)((int)puVar1 -
                                   (int)puRam20103af4 * ((uint)puVar1 / (uint)puRam20103af4));
                }
                if (puVar21 != puVar1) break;
              }
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
          }
        }
      }
LAB_0c47555c:
      puVar19 = (uint *)FUN_0c9c1e5c(0x24);
      puVar1 = puVar19 + 2;
      if (puVar1 != (uint *)0x0) {
        uVar16 = puVar20[-5];
        puVar19[2] = puVar20[-7];
        puVar19[4] = uVar16;
        uVar16 = puVar20[-4];
        puVar19[3] = puVar20[-6];
        if ((int)((uint)(byte)uVar16 << 0x1f) < 0) {
          puVar21 = (uint *)puVar20[-3];
          puStack_164 = (uint *)puVar20[-2];
          if (puVar21 < (uint *)0xb) {
            *(char *)(puVar19 + 5) = (char)((int)puVar21 << 1);
            uVar16 = (int)puVar19 + 0x15;
            puStack_168 = puVar1;
          }
          else {
            puStack_170 = puVar1;
            if ((uint *)0xffffffef < puVar21) goto LAB_0c476bf6;
            puStack_168 = (uint *)((uint)(puVar21 + 4) & 0xfffffff0);
            puStack_16c = puVar21;
            uVar16 = FUN_0c9c1e5c(puStack_168);
            puStack_170[4] = (uint)puStack_16c;
            puStack_170[5] = uVar16;
            puStack_170[3] = (uint)puStack_168 | 1;
            puVar21 = puStack_16c;
            puStack_168 = puStack_170;
          }
          func_0x0c595c58(uVar16,puStack_164,(int)puVar21 + 1);
          puVar1 = puStack_168;
        }
        else {
          uVar16 = puVar20[-3];
          uVar4 = puVar20[-2];
          puVar19[5] = puVar20[-4];
          puVar19[6] = uVar16;
          puVar19[7] = uVar4;
        }
        *(char *)(puVar1 + 6) = (char)puVar20[-1];
      }
      fVar28 = fRam20103b00;
      fVar30 = (float)(uRam20103afc + 1);
      fVar29 = (float)puVar15 * fRam20103b00;
      puVar19[1] = (uint)puVar3;
      *puVar19 = 0;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
        puVar21 = puRam20103af0;
        if (puVar15 == (uint *)0x0) {
          puVar21 = (uint *)0x1;
          goto LAB_0c4758cc;
        }
LAB_0c4755d4:
        puVar3 = *(uint **)((int)puVar21 + iVar6);
        if (puVar3 == (uint *)0x0) goto LAB_0c4759ec;
LAB_0c4755de:
        *puVar19 = *puVar3;
        *puVar3 = (uint)puVar19;
      }
      else {
        puVar21 = (uint *)((int)puVar15 * 2);
        if (puVar15 < (uint *)0x3) {
          puVar21 = (uint *)((int)puVar21 + 1);
        }
        else if (((int)puVar15 - 1U & (uint)puVar15) != 0) {
          puVar21 = (uint *)((int)puVar21 + 1);
        }
LAB_0c4758cc:
        fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
        puVar23 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (puVar23 < puVar21) {
          puVar23 = puVar21;
        }
        if (puVar23 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103af4) {
            puVar23 = (uint *)0x2;
            goto LAB_0c475b66;
          }
          puVar21 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103af0 != (uint *)0x0) {
            puVar23 = (uint *)0x2;
            puVar1 = puRam20103af0;
            puRam20103af0 = puVar21;
            goto LAB_0c47591a;
          }
          puRam20103af0 = puVar21;
          *puVar21 = 0;
          puVar23 = (uint *)0x2;
          puRam20103af4 = (uint *)0x2;
LAB_0c475938:
          iVar6 = 4;
          do {
            *(undefined4 *)((int)puRam20103af0 + iVar6) = 0;
            puVar21 = puRam20103af8;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)puVar23 * 4);
          if (puRam20103af8 != (uint *)0x0) {
            uVar16 = (int)puVar23 - 1;
            puVar1 = (uint *)puRam20103af8[1];
            if ((uVar16 & (uint)puVar23) != 0) {
              if (puVar23 <= puVar1) {
                puVar1 = (uint *)((int)puVar1 - (int)puVar23 * ((uint)puVar1 / (uint)puVar23));
              }
              puRam20103af0[(int)puVar1] = 0x20103af8;
              puVar15 = (uint *)*puVar21;
joined_r0x0c475976:
              if (puVar15 != (uint *)0x0) {
                do {
                  puVar10 = (uint *)puVar15[1];
                  if (puVar23 <= puVar10) {
                    puVar10 = (uint *)((int)puVar10 - (int)puVar23 * ((uint)puVar10 / (uint)puVar23)
                                      );
                  }
                  if (puVar10 != puVar1) {
                    if (puRam20103af0[(int)puVar10] != 0) goto code_r0x0c475988;
                    puRam20103af0[(int)puVar10] = (uint)puVar21;
                  }
                  puVar17 = (uint *)*puVar15;
                  puVar1 = puVar10;
                  puVar21 = puVar15;
                  puVar15 = puVar17;
                  if (puVar17 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c4759c8;
            }
LAB_0c475d5e:
            puVar21 = puRam20103af8;
            puRam20103af0[(uint)puVar1 & uVar16] = 0x20103af8;
            uVar4 = (uint)puVar1 & uVar16;
            puVar1 = (uint *)*puVar21;
            while (puVar15 = puVar1, puVar15 != (uint *)0x0) {
              uVar18 = puVar15[1] & uVar16;
              if (uVar18 != uVar4) {
                if (puRam20103af0[uVar18] == 0) {
                  puRam20103af0[uVar18] = (uint)puVar21;
                }
                else {
                  *puVar21 = *puVar15;
                  *puVar15 = *(uint *)puRam20103af0[uVar18];
                  *(uint **)puRam20103af0[uVar18] = puVar15;
                  uVar18 = uVar4;
                  puVar15 = puVar21;
                }
              }
              uVar4 = uVar18;
              puVar21 = puVar15;
              puVar1 = (uint *)*puVar15;
            }
          }
        }
        else {
          puVar1 = (uint *)((int)puVar23 + -1);
          if (((uint)puVar1 & (uint)puVar23) != 0) {
            puVar23 = (uint *)FUN_0c9b1a94(puVar23);
          }
          if (puRam20103af4 < puVar23) {
            puVar15 = puRam20103af4;
            if ((uint *)0x3fffffff < puVar23) goto LAB_0c476bf6;
            puVar21 = (uint *)FUN_0c9c1e5c((int)puVar23 << 2);
            bVar27 = puRam20103af0 != (uint *)0x0;
            puVar1 = puRam20103af0;
            puRam20103af0 = puVar21;
            if (bVar27) {
LAB_0c47591a:
              FUN_0c9c1eac(puVar1,(int)puRam20103af4 << 2);
            }
            puRam20103af4 = puVar23;
            *puRam20103af0 = 0;
            if (puVar23 != (uint *)0x1) goto LAB_0c475938;
            if (puRam20103af8 != (uint *)0x0) {
              uVar16 = 0;
              puVar1 = (uint *)puRam20103af8[1];
              goto LAB_0c475d5e;
            }
          }
          else {
LAB_0c475b66:
            puVar1 = puVar23;
            puVar15 = puRam20103af4;
            if (puVar1 < puRam20103af4) {
              fVar28 = (float)FPRoundInt((float)uRam20103afc / fRam20103b00,0x20,1,0);
              puVar21 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
              if ((puRam20103af4 < (uint *)0x3) ||
                 (((int)puRam20103af4 - 1U & (uint)puRam20103af4) != 0)) {
                puVar21 = (uint *)FUN_0c9b1a94();
                if (puVar1 < puVar21) {
LAB_0c475c94:
                  puVar1 = puVar21;
                  if (puVar15 <= puVar21) goto LAB_0c4759c8;
                }
                else {
LAB_0c475ed8:
                  puVar21 = puRam20103af0;
                  if (puVar1 == (uint *)0x0) {
                    if (puRam20103af0 == (uint *)0x0) {
                      puVar21 = (uint *)0x0;
                      puRam20103af0 = puVar1;
                    }
                    else {
                      puRam20103af0 = puVar1;
                      FUN_0c9c1eac(puVar21,(int)puRam20103af4 << 2);
                      puVar21 = puRam20103af0;
                    }
                    puVar15 = (uint *)0x0;
                    iVar6 = (int)puVar3 << 2;
                    puRam20103af4 = puVar1;
                    goto LAB_0c4755d4;
                  }
                }
LAB_0c475bac:
                if ((uint *)0x3fffffff < puVar1) goto LAB_0c476bf6;
              }
              else {
                if ((uint *)0x1 < puVar21) {
                  puVar21 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar21 + -1) & 0xff));
                  if (puVar1 < puVar21) goto LAB_0c475c94;
                  goto LAB_0c475bac;
                }
                if (puVar21 <= puVar1) goto LAB_0c475ed8;
                puVar1 = (uint *)0x1;
              }
              puStack_164 = puVar1;
              puVar15 = (uint *)FUN_0c9c1e5c((int)puVar1 * 4);
              puVar21 = puRam20103af0;
              bVar27 = puRam20103af0 != (uint *)0x0;
              puRam20103af0 = puVar15;
              if (bVar27) {
                FUN_0c9c1eac(puVar21,(int)puRam20103af4 << 2);
              }
              uVar16 = 0;
              puRam20103af4 = puStack_164;
              *puRam20103af0 = 0;
              if (puStack_164 == (uint *)0x1) {
                if (puRam20103af8 != (uint *)0x0) {
                  puVar21 = (uint *)puRam20103af8[1];
                  goto LAB_0c476a1a;
                }
              }
              else {
                iVar6 = 4;
                do {
                  *(undefined4 *)((int)puRam20103af0 + iVar6) = 0;
                  puVar15 = puRam20103af8;
                  iVar6 = iVar6 + 4;
                } while ((int)puVar1 * 4 - iVar6 != 0);
                if (puRam20103af8 != (uint *)0x0) {
                  uVar16 = (int)puStack_164 - 1;
                  puVar21 = (uint *)puRam20103af8[1];
                  if ((uVar16 & (uint)puStack_164) != 0) {
                    if (puStack_164 <= puVar21) {
                      puVar21 = (uint *)((int)puVar21 -
                                        (int)puStack_164 * ((uint)puVar21 / (uint)puStack_164));
                    }
                    puRam20103af0[(int)puVar21] = 0x20103af8;
                    puVar1 = (uint *)*puVar15;
joined_r0x0c475c30:
                    if (puVar1 != (uint *)0x0) {
                      do {
                        puVar23 = (uint *)puVar1[1];
                        if (puStack_164 <= puVar23) {
                          puVar23 = (uint *)((int)puVar23 -
                                            (int)puStack_164 * ((uint)puVar23 / (uint)puStack_164));
                        }
                        if (puVar23 != puVar21) {
                          if (puRam20103af0[(int)puVar23] != 0) goto code_r0x0c475c48;
                          puRam20103af0[(int)puVar23] = (uint)puVar15;
                        }
                        puVar10 = (uint *)*puVar1;
                        puVar15 = puVar1;
                        puVar1 = puVar10;
                        puVar21 = puVar23;
                        if (puVar10 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c4759c8;
                  }
LAB_0c476a1a:
                  puVar1 = puRam20103af8;
                  puRam20103af0[(uint)puVar21 & uVar16] = 0x20103af8;
                  uVar4 = (uint)puVar21 & uVar16;
                  puVar21 = (uint *)*puVar1;
                  while (puVar15 = puVar21, puVar15 != (uint *)0x0) {
                    uVar18 = puVar15[1] & uVar16;
                    if (uVar18 != uVar4) {
                      if (puRam20103af0[uVar18] == 0) {
                        puRam20103af0[uVar18] = (uint)puVar1;
                      }
                      else {
                        *puVar1 = *puVar15;
                        *puVar15 = *(uint *)puRam20103af0[uVar18];
                        *(uint **)puRam20103af0[uVar18] = puVar15;
                        puVar15 = puVar1;
                        uVar18 = uVar4;
                      }
                    }
                    uVar4 = uVar18;
                    puVar1 = puVar15;
                    puVar21 = (uint *)*puVar15;
                  }
                }
              }
            }
          }
        }
LAB_0c4759c8:
        puVar15 = puRam20103af4;
        puVar21 = puRam20103af0;
        if (((int)puRam20103af4 - 1U & (uint)puRam20103af4) == 0) {
          puVar3 = (uint *)((uint)puVar3 & (int)puRam20103af4 - 1U);
LAB_0c475a1c:
          iVar6 = (int)puVar3 << 2;
          goto LAB_0c4755d4;
        }
        if (puVar3 < puRam20103af4) goto LAB_0c475a1c;
        iVar14 = (int)puVar3 - (int)puRam20103af4 * ((uint)puVar3 / (uint)puRam20103af4);
        iVar6 = iVar14 * 4;
        puVar3 = (uint *)puRam20103af0[iVar14];
        if (puVar3 != (uint *)0x0) goto LAB_0c4755de;
LAB_0c4759ec:
        puVar3 = puVar19;
        *puVar19 = (uint)puRam20103af8;
        puRam20103af8 = puVar3;
        *(undefined4 *)((int)puVar21 + iVar6) = 0x20103af8;
        if (*puVar19 != 0) {
          puVar21 = *(uint **)(*puVar19 + 4);
          if (((uint)puVar15 & (int)puVar15 - 1U) == 0) {
            puVar21 = (uint *)((uint)puVar21 & (int)puVar15 - 1U);
          }
          else if (puVar15 <= puVar21) {
            puVar21 = (uint *)((int)puVar21 - (int)puVar15 * ((uint)puVar21 / (uint)puVar15));
          }
          puRam20103af0[(int)puVar21] = (uint)puVar19;
        }
      }
      uRam20103afc = uRam20103afc + 1;
      bVar27 = puVar20 != &uStack_e0;
      puVar20 = puVar20 + 7;
    } while (bVar27);
    goto joined_r0x0c47522a;
  }
LAB_0c47499c:
  fVar28 = (float)puVar3[4];
  fVar30 = (float)(puVar3[3] + 1);
  fVar29 = (float)uVar4 * fVar28;
  puVar21[1] = uVar18;
  *puVar21 = 0;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
    if (uVar4 == 0) {
      uVar7 = 1;
      goto LAB_0c474bdc;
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
LAB_0c474bdc:
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    uVar26 = (uint)(0.0 < fVar28) * (int)fVar28;
    if (uVar26 < uVar7) {
      uVar26 = uVar7;
    }
    if (uVar26 == 1) {
      uVar4 = puVar3[1];
      if (1 < uVar4) {
        uVar26 = 2;
        goto LAB_0c474d6c;
      }
      puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
      uVar16 = *puVar3;
      *puVar3 = (uint)puVar2;
      if (uVar16 != 0) {
        uVar26 = 2;
LAB_0c474c2a:
        FUN_0c9c1eac(uVar16,puVar3[1] << 2);
        puVar2 = (undefined4 *)*puVar3;
        goto LAB_0c474c38;
      }
      uVar26 = 2;
      *puVar2 = 0;
      puVar3[1] = 2;
LAB_0c474c4c:
      iVar6 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar2 + iVar6) = 0;
        iVar6 = iVar6 + 4;
        if (uVar26 * 4 == iVar6) break;
        puVar2 = (undefined4 *)*puVar3;
      }
      piVar9 = (int *)puVar3[2];
      if (piVar9 != (int *)0x0) {
        uVar16 = uVar26 - 1;
        uVar4 = piVar9[1];
        if ((uVar16 & uVar26) != 0) {
          if (uVar26 <= uVar4) {
            uVar4 = uVar4 - uVar26 * (uVar4 / uVar26);
          }
          *(uint **)(*puVar3 + uVar4 * 4) = puVar3 + 2;
          piVar11 = (int *)*piVar9;
joined_r0x0c474c98:
          if (piVar11 != (int *)0x0) {
            do {
              uVar16 = piVar11[1];
              if (uVar26 <= uVar16) {
                uVar16 = uVar16 - uVar26 * (uVar16 / uVar26);
              }
              if (uVar16 != uVar4) {
                if (*(int *)(*puVar3 + uVar16 * 4) != 0) goto code_r0x0c474cae;
                *(int **)(*puVar3 + uVar16 * 4) = piVar9;
              }
              piVar22 = (int *)*piVar11;
              uVar4 = uVar16;
              piVar9 = piVar11;
              piVar11 = piVar22;
              if (piVar22 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c474cec;
        }
LAB_0c474f52:
        *(uint **)(*puVar3 + (uVar4 & uVar16) * 4) = puVar3 + 2;
        uVar4 = uVar4 & uVar16;
        piVar11 = (int *)*piVar9;
        while (piVar22 = piVar11, piVar22 != (int *)0x0) {
          while (uVar26 = uVar16 & piVar22[1], uVar26 != uVar4) {
            if (*(int *)(*puVar3 + uVar26 * 4) == 0) {
              *(int **)(*puVar3 + uVar26 * 4) = piVar9;
              break;
            }
            *piVar9 = *piVar22;
            *piVar22 = **(int **)(*puVar3 + uVar26 * 4);
            **(undefined4 **)(*puVar3 + uVar26 * 4) = piVar22;
            piVar22 = (int *)*piVar9;
            if (piVar22 == (int *)0x0) goto LAB_0c474cec;
          }
          uVar4 = uVar26;
          piVar9 = piVar22;
          piVar11 = (int *)*piVar22;
        }
      }
LAB_0c474cec:
      uVar4 = puVar3[1];
LAB_0c474cf0:
      puVar1 = (uint *)*puVar3;
      if ((uVar4 - 1 & uVar4) == 0) {
        uVar18 = uVar18 & uVar4 - 1;
      }
      else if (uVar4 <= uVar18) {
        iVar6 = uVar18 - uVar4 * (uVar18 / uVar4);
        iStack_6c = iVar6 * 4;
        puVar19 = (uint *)puVar1[iVar6];
        goto joined_r0x0c474d14;
      }
    }
    else {
      if ((uVar26 - 1 & uVar26) != 0) {
        uVar26 = FUN_0c9b1a94(uVar26);
      }
      uVar4 = puVar3[1];
      if (uVar4 < uVar26) {
        if (0x3fffffff < uVar26) goto LAB_0c4750b8;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar26 << 2);
        uVar16 = *puVar3;
        *puVar3 = (uint)puVar2;
        if (uVar16 != 0) goto LAB_0c474c2a;
LAB_0c474c38:
        uVar16 = 0;
        puVar3[1] = uVar26;
        *puVar2 = 0;
        if (uVar26 != 1) {
          puVar2 = (undefined4 *)*puVar3;
          goto LAB_0c474c4c;
        }
        piVar9 = (int *)puVar3[2];
        if (piVar9 != (int *)0x0) {
          uVar4 = piVar9[1];
          goto LAB_0c474f52;
        }
        goto LAB_0c474cec;
      }
LAB_0c474d6c:
      if (uVar4 <= uVar26) goto LAB_0c474cf0;
      fVar28 = (float)FPRoundInt((float)puVar3[3] / (float)puVar3[4],0x20,1,0);
      uVar7 = (uint)(0.0 < fVar28) * (int)fVar28;
      uVar16 = uVar26;
      if ((2 < uVar4) && ((uVar4 - 1 & uVar4) == 0)) {
        if (1 < uVar7) {
          uVar7 = 1 << (0x20U - LZCOUNT(uVar7 - 1) & 0xff);
          if (uVar26 < uVar7) goto LAB_0c474ee8;
          goto LAB_0c474dc0;
        }
        if (uVar7 <= uVar26) goto LAB_0c474fea;
        uVar16 = 1;
LAB_0c474dc8:
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar16 * 4);
        uVar4 = *puVar3;
        *puVar3 = (uint)puVar2;
        if (uVar4 == 0) {
          puVar3[1] = uVar16;
        }
        else {
          FUN_0c9c1eac(uVar4,puVar3[1] << 2);
          puVar2 = (undefined4 *)*puVar3;
          puVar3[1] = uVar16;
        }
        *puVar2 = 0;
        if (uVar16 == 1) {
          piVar9 = (int *)puVar3[2];
          if (piVar9 != (int *)0x0) {
            uVar26 = 0;
            uVar4 = piVar9[1];
LAB_0c475038:
            *(uint **)(*puVar3 + (uVar4 & uVar26) * 4) = puVar3 + 2;
            uVar16 = uVar4 & uVar26;
            piVar11 = (int *)*piVar9;
            while (piVar22 = piVar11, piVar22 != (int *)0x0) {
              uVar4 = piVar22[1] & uVar26;
              if (uVar4 != uVar16) {
                if (*(int *)(*puVar3 + uVar4 * 4) == 0) {
                  *(int **)(*puVar3 + uVar4 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar22;
                  *piVar22 = **(undefined4 **)(*puVar3 + uVar4 * 4);
                  **(int **)(*puVar3 + uVar4 * 4) = (int)piVar22;
                  uVar4 = uVar16;
                  piVar22 = piVar9;
                }
              }
              uVar16 = uVar4;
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
          } while (uVar16 * 4 != iVar6);
          piVar9 = (int *)puVar3[2];
          if (piVar9 != (int *)0x0) {
            uVar26 = uVar16 - 1;
            uVar4 = piVar9[1];
            if ((uVar26 & uVar16) == 0) goto LAB_0c475038;
            if (uVar16 <= uVar4) {
              uVar4 = uVar4 - uVar16 * (uVar4 / uVar16);
            }
            *(uint **)(*puVar3 + uVar4 * 4) = puVar3 + 2;
            for (piVar11 = (int *)*piVar9; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
              uVar26 = piVar11[1];
              if (uVar16 <= uVar26) {
                uVar26 = uVar26 - uVar16 * (uVar26 / uVar16);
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
        goto LAB_0c474cec;
      }
      uVar7 = FUN_0c9b1a94();
      if (uVar26 < uVar7) {
LAB_0c474ee8:
        uVar16 = uVar7;
        if (uVar4 <= uVar7) goto LAB_0c474cec;
LAB_0c474dc0:
        if (0x3fffffff < uVar16) goto LAB_0c4750b8;
        goto LAB_0c474dc8;
      }
LAB_0c474fea:
      if (uVar26 != 0) goto LAB_0c474dc0;
      uVar16 = *puVar3;
      *puVar3 = 0;
      if (uVar16 == 0) {
        puVar3[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(uVar16,puVar3[1] << 2);
        puVar1 = (uint *)*puVar3;
        puVar3[1] = 0;
      }
      uVar4 = 0;
    }
    iStack_6c = uVar18 << 2;
  }
  puVar19 = *(uint **)((int)puVar1 + iStack_6c);
joined_r0x0c474d14:
  uVar31 = CONCAT44(iStack_78,puStack_74);
  if (puVar19 == (uint *)0x0) {
    uVar16 = puVar3[2];
    puVar3[2] = (uint)puVar21;
    *puVar21 = uVar16;
    *(uint **)((int)puVar1 + iStack_6c) = puVar3 + 2;
    if (*puVar21 != 0) {
      uVar16 = *(uint *)(*puVar21 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar16 = uVar16 & uVar4 - 1;
      }
      else if (uVar4 <= uVar16) {
        uVar16 = uVar16 - uVar4 * (uVar16 / uVar4);
      }
      *(uint **)(*puVar3 + uVar16 * 4) = puVar21;
    }
  }
  else {
    *puVar21 = *puVar19;
    *puVar19 = (uint)puVar21;
  }
  puVar3[3] = puVar3[3] + 1;
LAB_0c4749f2:
  iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
  piVar9 = *(int **)(iStack_78 + 8);
  if (piVar9 != (int *)0x0) {
    puVar21 = puVar20 + 4;
LAB_0c474a08:
    do {
      iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
      puStack_74 = (uint *)uVar31;
      puVar19 = (uint *)puVar20[4];
      puVar15 = puVar21;
      puVar3 = puVar21;
      if (puVar19 != (uint *)0x0) {
        uVar16 = puVar19[4];
        do {
          puVar15 = puVar19;
          if (piVar9[2] < (int)uVar16) {
            puVar23 = (uint *)*puVar19;
            puVar3 = puVar19;
          }
          else {
            if (piVar9[2] <= (int)uVar16) {
              if (*puVar3 != 0) {
                piVar9 = (int *)*piVar9;
                if (piVar9 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c474a08;
              }
              break;
            }
            puVar23 = (uint *)puVar19[1];
            puVar3 = puVar19 + 1;
          }
          if (puVar23 == (uint *)0x0) break;
          uVar16 = puVar23[4];
          puVar19 = puVar23;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar31 = CONCAT44(iStack_78,puStack_74);
      uVar16 = piVar9[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar16;
      puVar1[2] = (uint)puVar15;
      *puVar3 = (uint)puVar1;
      uVar16 = *(uint *)puVar20[3];
      if (uVar16 != 0) {
        puVar20[3] = uVar16;
        puVar1 = (uint *)*puVar3;
      }
      puVar3 = (uint *)puVar20[4];
      bVar27 = puVar3 == puVar1;
      if (bVar27) {
        uVar16 = 1;
      }
      bVar8 = (byte)uVar16;
      if (!bVar27) {
        bVar8 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar8;
      puVar19 = puVar1;
      if (!bVar27) {
        do {
          puVar1 = puVar19;
          puVar15 = (uint *)puVar1[2];
          if ((byte)puVar15[3] != 0) break;
          puVar19 = (uint *)puVar15[2];
          puVar23 = (uint *)*puVar19;
          if (puVar15 == puVar23) {
            puVar23 = (uint *)puVar19[1];
            if ((puVar23 == (uint *)0x0) || ((byte)puVar23[3] != 0)) {
              if ((uint *)*puVar15 != puVar1) {
                puVar3 = (uint *)puVar15[1];
                uVar16 = *puVar3;
                puVar15[1] = uVar16;
                if (uVar16 != 0) {
                  *(uint **)(uVar16 + 8) = puVar15;
                  puVar19 = (uint *)puVar15[2];
                }
                puVar3[2] = (uint)puVar19;
                puVar1 = (uint *)*puVar19;
                if (puVar15 == puVar1) {
                  *puVar19 = (uint)puVar3;
                }
                if (puVar15 != puVar1) {
                  puVar19[1] = (uint)puVar3;
                }
                *puVar3 = (uint)puVar15;
                puVar15[2] = (uint)puVar3;
                puVar19 = (uint *)puVar3[2];
                puVar15 = puVar3;
              }
              *(byte *)(puVar15 + 3) = 1;
              uVar4 = *puVar19;
              *(byte *)(puVar19 + 3) = 0;
              uVar16 = *(uint *)(uVar4 + 4);
              *puVar19 = uVar16;
              if (uVar16 != 0) {
                *(uint **)(uVar16 + 8) = puVar19;
              }
              puVar3 = (uint *)puVar19[2];
              *(uint **)(uVar4 + 8) = puVar3;
              puVar1 = (uint *)*puVar3;
              if (puVar1 == puVar19) {
                *puVar3 = uVar4;
              }
              if (puVar1 != puVar19) {
                puVar3[1] = uVar4;
              }
              *(uint **)(uVar4 + 4) = puVar19;
              puVar19[2] = uVar4;
              break;
            }
          }
          else if ((puVar23 == (uint *)0x0) || ((byte)puVar23[3] != 0)) {
            if ((uint *)*puVar15 == puVar1) {
              uVar16 = puVar1[1];
              *puVar15 = uVar16;
              if (uVar16 != 0) {
                *(uint **)(uVar16 + 8) = puVar15;
                puVar19 = (uint *)puVar15[2];
              }
              puVar1[2] = (uint)puVar19;
              puVar3 = (uint *)*puVar19;
              if (puVar15 == puVar3) {
                *puVar19 = (uint)puVar1;
              }
              if (puVar15 != puVar3) {
                puVar19[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar15;
              puVar15[2] = (uint)puVar1;
              puVar19 = (uint *)puVar1[2];
              puVar15 = puVar1;
            }
            *(byte *)(puVar15 + 3) = 1;
            puVar3 = (uint *)puVar19[1];
            *(byte *)(puVar19 + 3) = 0;
            uVar16 = *puVar3;
            puVar19[1] = uVar16;
            if (uVar16 != 0) {
              *(uint **)(uVar16 + 8) = puVar19;
            }
            puVar2 = (undefined4 *)puVar19[2];
            puVar3[2] = (uint)puVar2;
            puVar1 = (uint *)*puVar2;
            if (puVar1 == puVar19) {
              *puVar2 = puVar3;
            }
            if (puVar1 != puVar19) {
              puVar2[1] = puVar3;
            }
            *puVar3 = (uint)puVar19;
            puVar19[2] = (uint)puVar3;
            puVar20[5] = puVar20[5] + 1;
            goto LAB_0c474b06;
          }
          puVar1 = (uint *)(uint)(puVar3 == puVar19);
          *(byte *)(puVar15 + 3) = 1;
          *(bool *)(puVar19 + 3) = puVar3 == puVar19;
          *(byte *)(puVar23 + 3) = 1;
        } while (puVar3 != puVar19);
      }
      puVar20[5] = puVar20[5] + 1;
LAB_0c474b06:
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
  return puVar1;
code_r0x0c47443a:
  *piVar11 = *piVar22;
  *piVar22 = **(int **)(*param_3 + (int)puVar3 * 4);
  **(undefined4 **)(*param_3 + (int)puVar3 * 4) = piVar22;
  piVar22 = (int *)*piVar11;
  goto joined_r0x0c474424;
code_r0x0c474cae:
  *piVar9 = *piVar11;
  *piVar11 = **(int **)(*puVar3 + uVar16 * 4);
  **(undefined4 **)(*puVar3 + uVar16 * 4) = piVar11;
  piVar11 = (int *)*piVar9;
  goto joined_r0x0c474c98;
code_r0x0c4762e6:
  *puVar1 = *puVar23;
  *puVar23 = *(uint *)puRam20103af0[(int)puVar10];
  *(uint **)puRam20103af0[(int)puVar10] = puVar23;
  puVar23 = (uint *)*puVar1;
  goto joined_r0x0c4762d4;
LAB_0c4752dc:
  bVar27 = puVar20 == &uStack_e0;
  puVar20 = puVar20 + 7;
  if (bVar27) goto joined_r0x0c47522a;
  goto LAB_0c47525e;
code_r0x0c475c48:
  *puVar15 = *puVar1;
  *puVar1 = *(uint *)puRam20103af0[(int)puVar23];
  *(uint **)puRam20103af0[(int)puVar23] = puVar1;
  puVar1 = (uint *)*puVar15;
  goto joined_r0x0c475c30;
code_r0x0c475988:
  *puVar21 = *puVar15;
  *puVar15 = *(uint *)puRam20103af0[(int)puVar10];
  *(uint **)puRam20103af0[(int)puVar10] = puVar15;
  puVar15 = (uint *)*puVar21;
  goto joined_r0x0c475976;
code_r0x0c4761b0:
  *puVar21 = *puVar17;
  *puVar17 = *(uint *)puRam20103b04[(int)puVar13];
  *(uint **)puRam20103b04[(int)puVar13] = puVar17;
  puVar1 = (uint *)*puVar21;
  goto joined_r0x0c4761a0;
joined_r0x0c475766:
  if (puVar20 == &uStack_a8) goto LAB_0c4754cc;
LAB_0c475694:
  puVar20 = puVar20 + 7;
  puVar19 = (uint *)puVar20[-7];
  puVar3 = puRam20103b08;
  goto joined_r0x0c47563c;
code_r0x0c475830:
  *puVar21 = *puVar17;
  *puVar17 = *(uint *)puRam20103b04[(int)puVar13];
  *(uint **)puRam20103b04[(int)puVar13] = puVar17;
  puVar1 = (uint *)*puVar21;
  goto joined_r0x0c475820;
code_r0x0c475b0c:
  *puVar3 = *puVar1;
  *puVar1 = *(uint *)puRam20103b04[(int)puVar10];
  *(uint **)puRam20103b04[(int)puVar10] = puVar1;
  puVar1 = (uint *)*puVar3;
  goto joined_r0x0c475af2;
}


