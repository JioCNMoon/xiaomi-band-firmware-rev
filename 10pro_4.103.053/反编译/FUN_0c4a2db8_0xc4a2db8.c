// FUN_0c4a2db8 @ 0xc4a2db8  (thumb)

uint * FUN_0c4a2db8(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int *piVar10;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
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
  undefined4 uStack_a4;
  uint uStack_a0;
  int iStack_9c;
  uint uStack_98;
  uint *puStack_94;
  uint *puStack_90;
  undefined1 *puStack_8c;
  uint *puStack_88;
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
  puVar5 = puVar20;
  puVar19 = puVar20;
  puVar15 = puVar21;
  if ((uint *)0x3 < puVar20) {
    puVar15 = (uint *)(((uint)(puVar20 + -1) & 0xfffffffc) + 4 + (int)puVar21);
    puVar19 = puVar21;
    do {
      puVar1 = puVar19 + 1;
      puVar5 = (uint *)((int)puVar5 * 0x5bd1e995 ^
                       (*puVar19 * 0x5bd1e995 ^ *puVar19 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar19 = puVar1;
    } while (puVar1 != puVar15);
    puVar19 = (uint *)((uint)puVar20 & 3);
  }
  if (puVar19 == (uint *)0x2) {
LAB_0c4a2e2a:
    puVar5 = (uint *)((uint)puVar5 ^ (uint)*(byte *)((int)puVar15 + 1) << 8);
LAB_0c4a2e30:
    puVar5 = (uint *)(((uint)(byte)*puVar15 ^ (uint)puVar5) * 0x5bd1e995);
  }
  else {
    if (puVar19 == (uint *)0x3) {
      puVar5 = (uint *)((uint)puVar5 ^ (uint)*(byte *)((int)puVar15 + 2) << 0x10);
      goto LAB_0c4a2e2a;
    }
    if (puVar19 == (uint *)0x1) goto LAB_0c4a2e30;
  }
  puVar5 = (uint *)((uint)puVar5 ^ (uint)puVar5 >> 0xd);
  uVar16 = (int)puVar5 * 0x5bd1e995;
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
    piVar10 = *(int **)(*param_3 + (int)puVar23 * 4);
    puVar5 = puStack_2c;
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        puVar11 = (uint *)piVar10[1];
        piStack_3c = param_3;
        if (puVar15 == puVar11) {
LAB_0c4a2eb6:
          uVar16 = (uint)*(byte *)(piVar10 + 2);
          puVar11 = (uint *)(piVar10 + 2);
          puVar5 = (uint *)(uVar16 << 0x1f);
          if ((int)puVar5 < 0) goto LAB_0c4a2ec2;
LAB_0c4a30b0:
          if (puVar20 == (uint *)(uVar16 >> 1)) {
            if (puVar20 == (uint *)0x0) goto LAB_0c4a2f62;
            puVar5 = (uint *)((int)puVar21 + -1);
            puVar17 = puVar11;
            while( true ) {
              puVar17 = (uint *)((int)puVar17 + 1);
              puVar5 = (uint *)((int)puVar5 + 1);
              puVar1 = (uint *)(uint)*(byte *)puVar5;
              if ((uint *)(uint)*(byte *)puVar17 != puVar1) break;
              puVar1 = (uint *)((int)puVar11 - (int)puVar17);
              if ((byte *)((int)puVar1 + (uVar16 >> 1)) == (byte *)0x0) goto LAB_0c4a2f62;
            }
          }
        }
        else {
          puVar5 = puStack_30;
          if (puStack_30 != (uint *)0x0) {
            do {
              if (puVar19 <= puVar11) {
                puVar5 = (uint *)((uint)puVar11 / (uint)puVar19);
                puVar11 = (uint *)((int)puVar11 - (int)puVar19 * (int)puVar5);
              }
              if ((puVar23 != puVar11) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c4a2ee2;
              puVar11 = (uint *)piVar10[1];
            } while (puVar15 != puVar11);
            goto LAB_0c4a2eb6;
          }
          do {
            if ((puVar23 != (uint *)((uint)pbVar24 & (uint)puVar11)) ||
               (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c4a2ee2;
            puVar11 = (uint *)piVar10[1];
          } while (puVar15 != puVar11);
          uVar16 = (uint)*(byte *)(piVar10 + 2);
          puVar11 = (uint *)(piVar10 + 2);
          puVar5 = (uint *)(uVar16 << 0x1f);
          if (-1 < (int)puVar5) goto LAB_0c4a30b0;
LAB_0c4a2ec2:
          if (((uint *)puVar11[1] == puVar20) &&
             (puVar5 = puVar20, puStack_40 = puVar21, puVar1 = (uint *)FUN_0ca4ed90(puVar11[2]),
             puVar21 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c4a2f62;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c4a2ee2:
  piVar10 = (int *)FUN_0c9c1e5c(0x20);
  puVar11 = (uint *)(piVar10 + 2);
  if (puVar11 == (uint *)0x0) {
LAB_0c4a2f0c:
    fVar28 = (float)param_3[4];
    fVar30 = (float)(param_3[3] + 1);
    fVar29 = (float)puVar19 * fVar28;
    piVar10[1] = (int)puVar15;
    *piVar10 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (puVar19 == (uint *)0x0) {
        puVar1 = (uint *)0x1;
        goto LAB_0c4a314c;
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
LAB_0c4a314c:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      puVar21 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (puVar21 < puVar1) {
        puVar21 = puVar1;
      }
      if (puVar21 == (uint *)0x1) {
        puVar19 = (uint *)param_3[1];
        if ((uint *)0x1 < puVar19) {
          puVar21 = (uint *)0x2;
          goto LAB_0c4a32dc;
        }
        puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar8 = *param_3;
        *param_3 = (int)puVar4;
        if (iVar8 != 0) {
          puVar21 = (uint *)0x2;
LAB_0c4a319a:
          FUN_0c9c1eac(iVar8,param_3[1] << 2);
          puVar4 = (undefined4 *)*param_3;
          goto LAB_0c4a31a8;
        }
        puVar21 = (uint *)0x2;
        *puVar4 = 0;
        param_3[1] = 2;
LAB_0c4a31bc:
        iVar8 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar4 + iVar8) = 0;
          iVar8 = iVar8 + 4;
          if ((int)puVar21 * 4 == iVar8) break;
          puVar4 = (undefined4 *)*param_3;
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
joined_r0x0c4a3208:
            if (piVar22 != (int *)0x0) {
              do {
                puVar5 = (uint *)piVar22[1];
                if (puVar21 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar21 * ((uint)puVar5 / (uint)puVar21));
                }
                if (puVar5 != puVar20) {
                  if (*(int *)(*param_3 + (int)puVar5 * 4) != 0) goto code_r0x0c4a321e;
                  *(int **)(*param_3 + (int)puVar5 * 4) = piVar12;
                }
                piVar7 = (int *)*piVar22;
                puVar20 = puVar5;
                piVar12 = piVar22;
                piVar22 = piVar7;
                if (piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c4a325c;
          }
LAB_0c4a34c2:
          uVar16 = (uint)puVar20 & (uint)pbVar24;
          *(int **)(*param_3 + uVar16 * 4) = param_3 + 2;
          piVar22 = (int *)*piVar12;
joined_r0x0c4a34d4:
          if (piVar22 != (int *)0x0) {
            do {
              uVar6 = (uint)pbVar24 & piVar22[1];
              if (uVar6 != uVar16) {
                if (*(int *)(*param_3 + uVar6 * 4) != 0) goto code_r0x0c4a34ec;
                *(int **)(*param_3 + uVar6 * 4) = piVar12;
              }
              piVar7 = (int *)*piVar22;
              uVar16 = uVar6;
              piVar12 = piVar22;
              piVar22 = piVar7;
              if (piVar7 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c4a325c:
        puVar19 = (uint *)param_3[1];
LAB_0c4a3260:
        puVar1 = (uint *)*param_3;
        if (((uint)((int)puVar19 + -1) & (uint)puVar19) == 0) {
          puVar15 = (uint *)((uint)puVar15 & (uint)((int)puVar19 + -1));
        }
        else if (puVar19 <= puVar15) {
          iVar8 = (int)puVar15 - (int)puVar19 * ((uint)puVar15 / (uint)puVar19);
          puStack_2c = (uint *)(iVar8 * 4);
          piVar12 = (int *)puVar1[iVar8];
          goto joined_r0x0c4a3284;
        }
      }
      else {
        if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) {
          puVar21 = (uint *)FUN_0c9b1a94(puVar21);
        }
        puVar19 = (uint *)param_3[1];
        if (puVar19 < puVar21) {
          if ((uint *)0x3fffffff < puVar21) goto LAB_0c4a3628;
          puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar21 << 2);
          iVar8 = *param_3;
          *param_3 = (int)puVar4;
          if (iVar8 != 0) goto LAB_0c4a319a;
LAB_0c4a31a8:
          pbVar24 = (byte *)0x0;
          param_3[1] = (int)puVar21;
          *puVar4 = 0;
          if (puVar21 != (uint *)0x1) {
            puVar4 = (undefined4 *)*param_3;
            goto LAB_0c4a31bc;
          }
          piVar12 = (int *)param_3[2];
          if (piVar12 != (int *)0x0) {
            puVar20 = (uint *)piVar12[1];
            goto LAB_0c4a34c2;
          }
          goto LAB_0c4a325c;
        }
LAB_0c4a32dc:
        if (puVar19 <= puVar21) goto LAB_0c4a3260;
        fVar28 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        puVar1 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        puVar20 = puVar21;
        if (((uint *)0x2 < puVar19) && (((uint)((int)puVar19 + -1) & (uint)puVar19) == 0)) {
          if ((uint *)0x1 < puVar1) {
            puVar1 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar1 + -1)) & 0xff));
            if (puVar21 < puVar1) goto LAB_0c4a3458;
            goto LAB_0c4a3330;
          }
          if (puVar1 <= puVar21) goto LAB_0c4a355a;
          puVar20 = (uint *)0x1;
LAB_0c4a3338:
          puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar20 * 4);
          iVar8 = *param_3;
          *param_3 = (int)puVar4;
          if (iVar8 == 0) {
            param_3[1] = (int)puVar20;
          }
          else {
            FUN_0c9c1eac(iVar8,param_3[1] << 2);
            puVar4 = (undefined4 *)*param_3;
            param_3[1] = (int)puVar20;
          }
          *puVar4 = 0;
          if (puVar20 == (uint *)0x1) {
            piVar12 = (int *)param_3[2];
            if (piVar12 != (int *)0x0) {
              pbVar24 = (byte *)0x0;
              puVar21 = (uint *)piVar12[1];
LAB_0c4a35a8:
              *(int **)(*param_3 + ((uint)puVar21 & (uint)pbVar24) * 4) = param_3 + 2;
              uVar16 = (uint)puVar21 & (uint)pbVar24;
              piVar22 = (int *)*piVar12;
              while (piVar7 = piVar22, piVar7 != (int *)0x0) {
                uVar6 = piVar7[1] & (uint)pbVar24;
                if (uVar6 != uVar16) {
                  if (*(int *)(*param_3 + uVar6 * 4) == 0) {
                    *(int **)(*param_3 + uVar6 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar7;
                    *piVar7 = **(undefined4 **)(*param_3 + uVar6 * 4);
                    **(int **)(*param_3 + uVar6 * 4) = (int)piVar7;
                    uVar6 = uVar16;
                    piVar7 = piVar12;
                  }
                }
                uVar16 = uVar6;
                piVar12 = piVar7;
                piVar22 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar8 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar8) = 0;
              iVar8 = iVar8 + 4;
            } while ((int)puVar20 * 4 != iVar8);
            piVar12 = (int *)param_3[2];
            if (piVar12 != (int *)0x0) {
              pbVar24 = (byte *)((int)puVar20 + -1);
              puVar21 = (uint *)piVar12[1];
              if (((uint)pbVar24 & (uint)puVar20) == 0) goto LAB_0c4a35a8;
              if (puVar20 <= puVar21) {
                puVar21 = (uint *)((int)puVar21 - (int)puVar20 * ((uint)puVar21 / (uint)puVar20));
              }
              *(int **)(*param_3 + (int)puVar21 * 4) = param_3 + 2;
              for (piVar22 = (int *)*piVar12; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
                puVar5 = (uint *)piVar22[1];
                if (puVar20 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar20 * ((uint)puVar5 / (uint)puVar20));
                }
                if (puVar5 != puVar21) {
                  if (*(int *)(*param_3 + (int)puVar5 * 4) == 0) {
                    *(int **)(*param_3 + (int)puVar5 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar22;
                    *piVar22 = **(int **)(*param_3 + (int)puVar5 * 4);
                    **(undefined4 **)(*param_3 + (int)puVar5 * 4) = piVar22;
                    puVar5 = puVar21;
                    piVar22 = piVar12;
                  }
                }
                piVar12 = piVar22;
                puVar21 = puVar5;
              }
            }
          }
          goto LAB_0c4a325c;
        }
        puVar1 = (uint *)FUN_0c9b1a94();
        if (puVar21 < puVar1) {
LAB_0c4a3458:
          puVar20 = puVar1;
          if (puVar19 <= puVar1) goto LAB_0c4a325c;
LAB_0c4a3330:
          if ((uint *)0x3fffffff < puVar20) goto LAB_0c4a3628;
          goto LAB_0c4a3338;
        }
LAB_0c4a355a:
        if (puVar21 != (uint *)0x0) goto LAB_0c4a3330;
        iVar8 = *param_3;
        *param_3 = 0;
        if (iVar8 == 0) {
          param_3[1] = 0;
          puVar1 = (uint *)0x0;
        }
        else {
          FUN_0c9c1eac(iVar8,param_3[1] << 2);
          puVar1 = (uint *)*param_3;
          param_3[1] = 0;
        }
        puVar19 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar15 << 2);
    }
    piVar12 = *(int **)((int)puVar1 + (int)puStack_2c);
joined_r0x0c4a3284:
    if (piVar12 == (int *)0x0) {
      iVar8 = param_3[2];
      param_3[2] = (int)piVar10;
      *piVar10 = iVar8;
      *(int **)((int)puVar1 + (int)puStack_2c) = param_3 + 2;
      if (*piVar10 != 0) {
        puVar20 = *(uint **)(*piVar10 + 4);
        if (((uint)puVar19 & (uint)((int)puVar19 + -1)) == 0) {
          puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar19 + -1));
        }
        else if (puVar19 <= puVar20) {
          puVar20 = (uint *)((int)puVar20 - (int)puVar19 * ((uint)puVar20 / (uint)puVar19));
        }
        *(int **)(*param_3 + (int)puVar20 * 4) = piVar10;
      }
    }
    else {
      *piVar10 = *piVar12;
      *piVar12 = (int)piVar10;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c4a2f62:
    piVar10 = *(int **)(iStack_38 + 8);
    if (piVar10 != (int *)0x0) {
      puVar20 = puVar11 + 4;
LAB_0c4a2f78:
      do {
        puVar5 = (uint *)puVar11[4];
        puVar19 = puVar20;
        puVar21 = puVar20;
        if (puVar5 != (uint *)0x0) {
          uVar16 = puVar5[4];
          do {
            puVar19 = puVar5;
            if (piVar10[2] < (int)uVar16) {
              puVar15 = (uint *)*puVar5;
              puVar21 = puVar5;
            }
            else {
              if (piVar10[2] <= (int)uVar16) {
                if (*puVar21 != 0) {
                  piVar10 = (int *)*piVar10;
                  if (piVar10 == (int *)0x0) {
                    return puVar1;
                  }
                  goto LAB_0c4a2f78;
                }
                break;
              }
              puVar15 = (uint *)puVar5[1];
              puVar21 = puVar5 + 1;
            }
            if (puVar15 == (uint *)0x0) break;
            uVar16 = puVar15[4];
            puVar5 = puVar15;
          } while( true );
        }
        puVar1 = (uint *)FUN_0c9c1e5c(0x14);
        uVar16 = piVar10[2];
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[4] = uVar16;
        puVar1[2] = (uint)puVar19;
        *puVar21 = (uint)puVar1;
        uVar16 = *(uint *)puVar11[3];
        if (uVar16 != 0) {
          puVar11[3] = uVar16;
          puVar1 = (uint *)*puVar21;
        }
        puVar21 = (uint *)puVar11[4];
        bVar27 = puVar21 == puVar1;
        if (bVar27) {
          uVar16 = 1;
        }
        bVar9 = (byte)uVar16;
        if (!bVar27) {
          bVar9 = 0;
        }
        *(byte *)(puVar1 + 3) = bVar9;
        puVar5 = puVar1;
        if (!bVar27) {
          do {
            puVar1 = puVar5;
            puVar19 = (uint *)puVar1[2];
            if ((byte)puVar19[3] != 0) break;
            puVar5 = (uint *)puVar19[2];
            puVar15 = (uint *)*puVar5;
            if (puVar19 == puVar15) {
              puVar15 = (uint *)puVar5[1];
              if ((puVar15 == (uint *)0x0) || ((byte)puVar15[3] != 0)) {
                if ((uint *)*puVar19 != puVar1) {
                  puVar21 = (uint *)puVar19[1];
                  uVar16 = *puVar21;
                  puVar19[1] = uVar16;
                  if (uVar16 != 0) {
                    *(uint **)(uVar16 + 8) = puVar19;
                    puVar5 = (uint *)puVar19[2];
                  }
                  puVar21[2] = (uint)puVar5;
                  puVar1 = (uint *)*puVar5;
                  if (puVar19 == puVar1) {
                    *puVar5 = (uint)puVar21;
                  }
                  if (puVar19 != puVar1) {
                    puVar5[1] = (uint)puVar21;
                  }
                  *puVar21 = (uint)puVar19;
                  puVar19[2] = (uint)puVar21;
                  puVar5 = (uint *)puVar21[2];
                  puVar19 = puVar21;
                }
                *(byte *)(puVar19 + 3) = 1;
                uVar6 = *puVar5;
                *(byte *)(puVar5 + 3) = 0;
                uVar16 = *(uint *)(uVar6 + 4);
                *puVar5 = uVar16;
                if (uVar16 != 0) {
                  *(uint **)(uVar16 + 8) = puVar5;
                }
                puVar21 = (uint *)puVar5[2];
                *(uint **)(uVar6 + 8) = puVar21;
                puVar1 = (uint *)*puVar21;
                if (puVar1 == puVar5) {
                  *puVar21 = uVar6;
                }
                if (puVar1 != puVar5) {
                  puVar21[1] = uVar6;
                }
                *(uint **)(uVar6 + 4) = puVar5;
                puVar5[2] = uVar6;
                break;
              }
            }
            else if ((puVar15 == (uint *)0x0) || ((byte)puVar15[3] != 0)) {
              if ((uint *)*puVar19 == puVar1) {
                uVar16 = puVar1[1];
                *puVar19 = uVar16;
                if (uVar16 != 0) {
                  *(uint **)(uVar16 + 8) = puVar19;
                  puVar5 = (uint *)puVar19[2];
                }
                puVar1[2] = (uint)puVar5;
                puVar21 = (uint *)*puVar5;
                if (puVar19 == puVar21) {
                  *puVar5 = (uint)puVar1;
                }
                if (puVar19 != puVar21) {
                  puVar5[1] = (uint)puVar1;
                }
                puVar1[1] = (uint)puVar19;
                puVar19[2] = (uint)puVar1;
                puVar5 = (uint *)puVar1[2];
                puVar19 = puVar1;
              }
              *(byte *)(puVar19 + 3) = 1;
              puVar21 = (uint *)puVar5[1];
              *(byte *)(puVar5 + 3) = 0;
              uVar16 = *puVar21;
              puVar5[1] = uVar16;
              if (uVar16 != 0) {
                *(uint **)(uVar16 + 8) = puVar5;
              }
              puVar4 = (undefined4 *)puVar5[2];
              puVar21[2] = (uint)puVar4;
              puVar1 = (uint *)*puVar4;
              if (puVar1 == puVar5) {
                *puVar4 = puVar21;
              }
              if (puVar1 != puVar5) {
                puVar4[1] = puVar21;
              }
              *puVar21 = (uint)puVar5;
              puVar5[2] = (uint)puVar21;
              puVar11[5] = puVar11[5] + 1;
              goto LAB_0c4a3076;
            }
            puVar1 = (uint *)(uint)(puVar21 == puVar5);
            *(byte *)(puVar19 + 3) = 1;
            *(bool *)(puVar5 + 3) = puVar21 == puVar5;
            *(byte *)(puVar15 + 3) = 1;
          } while (puVar21 != puVar5);
        }
        puVar11[5] = puVar11[5] + 1;
LAB_0c4a3076:
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
    return puVar1;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar16 = puStack_34[1];
    uVar6 = puStack_34[2];
    *puVar11 = *puStack_34;
    piVar10[3] = uVar16;
    piVar10[4] = uVar6;
LAB_0c4a2f00:
    puVar5 = (uint *)(piVar10 + 6);
    piVar10[5] = (int)puVar5;
    piVar10[6] = 0;
    piVar10[7] = 0;
    goto LAB_0c4a2f0c;
  }
  puVar20 = (uint *)puStack_34[1];
  puVar21 = (uint *)puStack_34[2];
  if (puVar20 < (uint *)0xb) {
    *(byte *)puVar11 = (byte)((int)puVar20 << 1);
    iVar8 = (int)piVar10 + 9;
LAB_0c4a347c:
    func_0x0c595c58(iVar8,puVar21,(byte *)((int)puVar20 + 1));
    goto LAB_0c4a2f00;
  }
  puVar5 = puStack_34;
  if (puVar20 < (uint *)0xfffffff0) {
    puStack_30 = (uint *)((uint)(puVar20 + 4) & 0xfffffff0);
    iVar8 = FUN_0c9c1e5c(puStack_30);
    piVar10[4] = iVar8;
    *puVar11 = (uint)puStack_30 | 1;
    piVar10[3] = (int)puVar20;
    goto LAB_0c4a347c;
  }
LAB_0c4a3628:
  uVar25 = 0xc4a362d;
  uVar31 = FUN_0ca47fd4();
  puVar1 = (uint *)uVar31;
  bVar9 = (byte)*puVar1;
  bVar27 = (bVar9 & 1) == 0;
  if (bVar27) {
    bVar9 = bVar9 >> 1;
  }
  uVar16 = (uint)bVar9;
  if (bVar27) {
    puVar23 = (uint *)((int)puVar1 + 1);
  }
  else {
    uVar16 = puVar1[1];
    puVar23 = (uint *)puVar1[2];
  }
  uVar6 = uVar16;
  uVar18 = uVar16;
  puVar17 = puVar23;
  if (3 < uVar16) {
    puVar17 = (uint *)((uVar16 - 4 & 0xfffffffc) + 4 + (int)puVar23);
    puVar2 = puVar23;
    do {
      puVar1 = puVar2 + 1;
      uVar6 = uVar6 * 0x5bd1e995 ^
              (*puVar2 * 0x5bd1e995 ^ *puVar2 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar2 = puVar1;
    } while (puVar1 != puVar17);
    uVar18 = uVar16 & 3;
  }
  if (uVar18 == 2) {
LAB_0c4a369e:
    uVar6 = uVar6 ^ (uint)*(byte *)((int)puVar17 + 1) << 8;
LAB_0c4a36a4:
    uVar6 = ((byte)*puVar17 ^ uVar6) * 0x5bd1e995;
  }
  else {
    if (uVar18 == 3) {
      uVar6 = uVar6 ^ (uint)*(byte *)((int)puVar17 + 2) << 0x10;
      goto LAB_0c4a369e;
    }
    if (uVar18 == 1) goto LAB_0c4a36a4;
  }
  uVar18 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
  uVar6 = puVar5[1];
  uVar18 = uVar18 ^ uVar18 >> 0xf;
  puStack_64 = puVar15;
  piStack_60 = piVar10;
  puStack_5c = puVar11;
  piStack_54 = param_3;
  puStack_50 = puVar19;
  puStack_4c = puVar21;
  puStack_48 = puVar20;
  uStack_44 = uVar25;
  if (uVar6 == 0) {
    iStack_6c = 0;
    puStack_58 = (undefined1 *)&puStack_40;
  }
  else {
    uVar26 = uVar6 - 1;
    uStack_70 = uVar6 & uVar26;
    if (uStack_70 == 0) {
      uVar3 = uVar18 & uVar26;
    }
    else {
      uVar3 = uVar18;
      if (uVar6 <= uVar18) {
        uVar3 = uVar18 - uVar6 * (uVar18 / uVar6);
      }
    }
    iStack_6c = uVar3 << 2;
    piVar10 = *(int **)(*puVar5 + uVar3 * 4);
    puStack_58 = (undefined1 *)&puStack_40;
    if (piVar10 != (int *)0x0) {
      puStack_58 = (undefined1 *)&puStack_40;
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
        puStack_74 = (uint *)uVar31;
        uVar13 = piVar10[1];
        puStack_7c = puVar5;
        if (uVar18 == uVar13) {
LAB_0c4a372a:
          uVar13 = (uint)*(byte *)(piVar10 + 2);
          puVar20 = (uint *)(piVar10 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c4a3736;
LAB_0c4a3924:
          if (uVar16 == uVar13 >> 1) {
            if (uVar16 == 0) goto LAB_0c4a37d6;
            pbVar24 = (byte *)((int)puVar23 + -1);
            puVar21 = puVar20;
            while( true ) {
              puVar21 = (uint *)((int)puVar21 + 1);
              pbVar24 = pbVar24 + 1;
              puVar1 = (uint *)(uint)*pbVar24;
              if ((uint *)(uint)*(byte *)puVar21 != puVar1) break;
              puVar1 = (uint *)((int)puVar20 - (int)puVar21);
              if ((byte *)((int)puVar1 + (uVar13 >> 1)) == (byte *)0x0) goto LAB_0c4a37d6;
            }
          }
        }
        else {
          if (uStack_70 != 0) {
            do {
              if (uVar6 <= uVar13) {
                uVar13 = uVar13 - uVar6 * (uVar13 / uVar6);
              }
              if ((uVar3 != uVar13) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c4a3756;
              uVar13 = piVar10[1];
            } while (uVar18 != uVar13);
            goto LAB_0c4a372a;
          }
          do {
            if ((uVar3 != (uVar26 & uVar13)) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
            goto LAB_0c4a3756;
            uVar13 = piVar10[1];
          } while (uVar18 != uVar13);
          uVar13 = (uint)*(byte *)(piVar10 + 2);
          puVar20 = (uint *)(piVar10 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c4a3924;
LAB_0c4a3736:
          if (puVar20[1] == uVar16) {
            puStack_80 = puVar23;
            puVar1 = (uint *)FUN_0ca4ed90(puVar20[2],puVar23,uVar16);
            uVar31 = CONCAT44(iStack_78,puStack_74);
            puVar23 = puStack_80;
            if (puVar1 == (uint *)0x0) goto LAB_0c4a37d6;
          }
        }
        puVar5 = puStack_7c;
      }
    }
  }
LAB_0c4a3756:
  iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
  puStack_74 = (uint *)uVar31;
  puVar21 = (uint *)FUN_0c9c1e5c(0x20);
  puVar20 = puVar21 + 2;
  if (puVar20 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_74 << 0x1f)) {
      uVar16 = puStack_74[1];
      uVar26 = puStack_74[2];
      *puVar20 = *puStack_74;
      puVar21[3] = uVar16;
      puVar21[4] = uVar26;
LAB_0c4a3774:
      puVar21[5] = (uint)(puVar21 + 6);
      puVar21[6] = 0;
      puVar21[7] = 0;
      goto LAB_0c4a3780;
    }
    uVar26 = puStack_74[1];
    uVar16 = puStack_74[2];
    if (uVar26 < 0xb) {
      *(byte *)puVar20 = (byte)(uVar26 << 1);
      uVar3 = (int)puVar21 + 9;
LAB_0c4a3cf0:
      func_0x0c595c58(uVar3,uVar16,uVar26 + 1);
      goto LAB_0c4a3774;
    }
    if (uVar26 < 0xfffffff0) {
      uStack_70 = uVar26 + 0x10 & 0xfffffff0;
      uVar3 = FUN_0c9c1e5c(uStack_70);
      puVar21[4] = uVar3;
      *puVar20 = uStack_70 | 1;
      puVar21[3] = uVar26;
      goto LAB_0c4a3cf0;
    }
LAB_0c4a3e9c:
    uVar25 = 0xc4a3ea1;
    FUN_0ca47fd4();
    iVar8 = iRam20103e04;
    uStack_98 = uVar18;
    puStack_94 = puVar21;
    puStack_90 = puVar20;
    puStack_8c = (undefined1 *)&puStack_80;
    puStack_88 = puVar5;
    uStack_84 = uVar25;
    if (iRam20103e04 != 0) {
      iVar14 = 0;
      do {
        *(undefined4 *)(iRam20103e00 + iVar14 * 4) = 0;
        piVar10 = piRam20103e08;
        iVar14 = iVar14 + 1;
      } while (iVar8 != iVar14);
      piRam20103e08 = (int *)0x0;
      uRam20103e0c = 0;
      puStack_8c = (undefined1 *)&puStack_80;
      if (piVar10 != (int *)0x0) {
        bVar9 = *(byte *)(piVar10 + 5);
        piVar12 = (int *)*piVar10;
        puStack_8c = (undefined1 *)&puStack_80;
        while( true ) {
          piVar22 = piVar12;
          if ((int)((uint)bVar9 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar10[7],piVar10[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar10,0x24);
          }
          else {
            FUN_0c9c1eac(piVar10,0x24);
          }
          if (piVar22 == (int *)0x0) break;
          bVar9 = *(byte *)(piVar22 + 5);
          piVar12 = (int *)*piVar22;
          piVar10 = piVar22;
        }
      }
    }
    iVar8 = iRam20103df0;
    if (iRam20103df0 != 0) {
      iVar14 = 0;
      do {
        *(undefined4 *)(iRam20103dec + iVar14 * 4) = 0;
        piVar10 = piRam20103df4;
        iVar14 = iVar14 + 1;
      } while (iVar8 != iVar14);
      piRam20103df4 = (int *)0x0;
      uRam20103df8 = 0;
      if (piVar10 != (int *)0x0) {
        bVar9 = *(byte *)(piVar10 + 5);
        piVar12 = (int *)*piVar10;
        while( true ) {
          piVar22 = piVar12;
          if ((int)((uint)bVar9 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar10[7],piVar10[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar10,0x24);
          }
          else {
            FUN_0c9c1eac(piVar10,0x24);
          }
          if (piVar22 == (int *)0x0) break;
          bVar9 = *(byte *)(piVar22 + 5);
          piVar12 = (int *)*piVar22;
          piVar10 = piVar22;
        }
      }
    }
    iVar8 = iRam20103de8;
    uVar16 = uRam20103de4;
    if ((int)(uRam20103de0 << 0x1f) < 0) {
      if (uRam20103de4 < 0xb) {
        uStack_a4 = CONCAT31(uStack_a4._1_3_,(char)(uRam20103de4 << 1));
        iVar14 = (int)&uStack_a4 + 1;
      }
      else {
        if (0xffffffef < uRam20103de4) goto LAB_0c4a4040;
        uVar6 = uRam20103de4 + 0x10 & 0xfffffff0;
        iVar14 = FUN_0c9c1e5c(uVar6);
        uStack_a4 = uVar6 | 1;
        uStack_a0 = uVar16;
        iStack_9c = iVar14;
      }
      func_0x0c595c58(iVar14,iVar8,uVar16 + 1);
    }
    else {
      uStack_a4 = uRam20103de0;
      uStack_a0 = uRam20103de4;
      iStack_9c = iRam20103de8;
    }
    uVar25 = FUN_0c439b3c();
    FUN_0c4a2db8(&uStack_a4,0x20103e00,uVar25);
    if ((int)(uStack_a4 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_9c,uStack_a4 & 0xfffffffe);
    }
    iVar8 = iRam20103de8;
    uVar16 = uRam20103de4;
    if ((int)(uRam20103de0 << 0x1f) < 0) {
      if (uRam20103de4 < 0xb) {
        uStack_a4 = CONCAT31(uStack_a4._1_3_,(char)(uRam20103de4 << 1));
        iVar14 = (int)&uStack_a4 + 1;
      }
      else {
        if (0xffffffef < uRam20103de4) {
LAB_0c4a4040:
          FUN_0ca47fd4();
          iRam20103e04 = 0;
          piRam20103e08 = (int *)0x0;
          iRam20103e00 = 0;
          uRam20103e10 = 0x3f800000;
          uRam20103e0c = 0;
          FUN_0ca41f00(0x20103e00,0xc4a2cb1,0x200ee6fc);
          iRam20103dec = 0;
          iRam20103df0 = 0;
          piRam20103df4 = (int *)0x0;
          uRam20103df8 = 0;
          uRam20103dfc = 0x3f800000;
          FUN_0ca41f00(0x20103dec,0xc4a2d0d,0x200ee6fc);
          FUN_0c9c21e8(0x20103de0,0x2cc1d668,10);
          return (uint *)0x0;
        }
        uVar6 = uRam20103de4 + 0x10 & 0xfffffff0;
        iVar14 = FUN_0c9c1e5c(uVar6);
        uStack_a4 = uVar6 | 1;
        uStack_a0 = uVar16;
        iStack_9c = iVar14;
      }
      func_0x0c595c58(iVar14,iVar8,uVar16 + 1);
    }
    else {
      uStack_a4 = uRam20103de0;
      uStack_a0 = uRam20103de4;
      iStack_9c = iRam20103de8;
    }
    uVar25 = FUN_0c439b3c();
    puVar20 = (uint *)FUN_0c4a362c(&uStack_a4,0x20103dec,uVar25);
    if ((int)(uStack_a4 << 0x1f) < 0) {
      puStack_88 = (uint *)puStack_8c;
      puVar20 = (uint *)FUN_0c9c1e9c(iStack_9c,uStack_a4 & 0xfffffffe);
      return puVar20;
    }
    return puVar20;
  }
LAB_0c4a3780:
  fVar28 = (float)puVar5[4];
  fVar30 = (float)(puVar5[3] + 1);
  fVar29 = (float)uVar6 * fVar28;
  puVar21[1] = uVar18;
  *puVar21 = 0;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
    if (uVar6 == 0) {
      uVar16 = 1;
      goto LAB_0c4a39c0;
    }
    puVar1 = (uint *)*puVar5;
  }
  else {
    uVar16 = uVar6 * 2;
    if (uVar6 < 3) {
      uVar16 = uVar16 + 1;
    }
    else if ((uVar6 - 1 & uVar6) != 0) {
      uVar16 = uVar16 + 1;
    }
LAB_0c4a39c0:
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    uVar26 = (uint)(0.0 < fVar28) * (int)fVar28;
    if (uVar26 < uVar16) {
      uVar26 = uVar16;
    }
    if (uVar26 == 1) {
      uVar6 = puVar5[1];
      if (1 < uVar6) {
        uVar26 = 2;
        goto LAB_0c4a3b50;
      }
      puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
      uVar16 = *puVar5;
      *puVar5 = (uint)puVar4;
      if (uVar16 != 0) {
        uVar26 = 2;
LAB_0c4a3a0e:
        FUN_0c9c1eac(uVar16,puVar5[1] << 2);
        puVar4 = (undefined4 *)*puVar5;
        goto LAB_0c4a3a1c;
      }
      uVar26 = 2;
      *puVar4 = 0;
      puVar5[1] = 2;
LAB_0c4a3a30:
      iVar8 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar4 + iVar8) = 0;
        iVar8 = iVar8 + 4;
        if (uVar26 * 4 == iVar8) break;
        puVar4 = (undefined4 *)*puVar5;
      }
      piVar10 = (int *)puVar5[2];
      if (piVar10 != (int *)0x0) {
        uVar16 = uVar26 - 1;
        uVar6 = piVar10[1];
        if ((uVar16 & uVar26) != 0) {
          if (uVar26 <= uVar6) {
            uVar6 = uVar6 - uVar26 * (uVar6 / uVar26);
          }
          *(uint **)(*puVar5 + uVar6 * 4) = puVar5 + 2;
          piVar12 = (int *)*piVar10;
joined_r0x0c4a3a7c:
          if (piVar12 != (int *)0x0) {
            do {
              uVar16 = piVar12[1];
              if (uVar26 <= uVar16) {
                uVar16 = uVar16 - uVar26 * (uVar16 / uVar26);
              }
              if (uVar16 != uVar6) {
                if (*(int *)(*puVar5 + uVar16 * 4) != 0) goto code_r0x0c4a3a92;
                *(int **)(*puVar5 + uVar16 * 4) = piVar10;
              }
              piVar22 = (int *)*piVar12;
              uVar6 = uVar16;
              piVar10 = piVar12;
              piVar12 = piVar22;
              if (piVar22 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c4a3ad0;
        }
LAB_0c4a3d36:
        uVar6 = uVar6 & uVar16;
        *(uint **)(*puVar5 + uVar6 * 4) = puVar5 + 2;
        piVar12 = (int *)*piVar10;
joined_r0x0c4a3d48:
        if (piVar12 != (int *)0x0) {
          do {
            uVar26 = uVar16 & piVar12[1];
            if (uVar26 != uVar6) {
              if (*(int *)(*puVar5 + uVar26 * 4) != 0) goto code_r0x0c4a3d60;
              *(int **)(*puVar5 + uVar26 * 4) = piVar10;
            }
            piVar22 = (int *)*piVar12;
            uVar6 = uVar26;
            piVar10 = piVar12;
            piVar12 = piVar22;
            if (piVar22 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c4a3ad0:
      uVar6 = puVar5[1];
LAB_0c4a3ad4:
      puVar1 = (uint *)*puVar5;
      if ((uVar6 - 1 & uVar6) == 0) {
        uVar18 = uVar18 & uVar6 - 1;
      }
      else if (uVar6 <= uVar18) {
        iVar8 = uVar18 - uVar6 * (uVar18 / uVar6);
        iStack_6c = iVar8 * 4;
        puVar19 = (uint *)puVar1[iVar8];
        goto joined_r0x0c4a3af8;
      }
    }
    else {
      if ((uVar26 - 1 & uVar26) != 0) {
        uVar26 = FUN_0c9b1a94(uVar26);
      }
      uVar6 = puVar5[1];
      if (uVar6 < uVar26) {
        if (0x3fffffff < uVar26) goto LAB_0c4a3e9c;
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar26 << 2);
        uVar16 = *puVar5;
        *puVar5 = (uint)puVar4;
        if (uVar16 != 0) goto LAB_0c4a3a0e;
LAB_0c4a3a1c:
        uVar16 = 0;
        puVar5[1] = uVar26;
        *puVar4 = 0;
        if (uVar26 != 1) {
          puVar4 = (undefined4 *)*puVar5;
          goto LAB_0c4a3a30;
        }
        piVar10 = (int *)puVar5[2];
        if (piVar10 != (int *)0x0) {
          uVar6 = piVar10[1];
          goto LAB_0c4a3d36;
        }
        goto LAB_0c4a3ad0;
      }
LAB_0c4a3b50:
      if (uVar6 <= uVar26) goto LAB_0c4a3ad4;
      fVar28 = (float)FPRoundInt((float)puVar5[3] / (float)puVar5[4],0x20,1,0);
      uVar16 = (uint)(0.0 < fVar28) * (int)fVar28;
      if ((2 < uVar6) && ((uVar6 - 1 & uVar6) == 0)) {
        if (1 < uVar16) {
          uVar16 = 1 << (0x20U - LZCOUNT(uVar16 - 1) & 0xff);
          if (uVar26 < uVar16) goto LAB_0c4a3ccc;
          goto LAB_0c4a3ba4;
        }
        if (uVar16 <= uVar26) goto LAB_0c4a3dce;
        uVar26 = 1;
LAB_0c4a3bac:
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar26 * 4);
        uVar16 = *puVar5;
        *puVar5 = (uint)puVar4;
        if (uVar16 == 0) {
          puVar5[1] = uVar26;
        }
        else {
          FUN_0c9c1eac(uVar16,puVar5[1] << 2);
          puVar4 = (undefined4 *)*puVar5;
          puVar5[1] = uVar26;
        }
        *puVar4 = 0;
        if (uVar26 == 1) {
          piVar10 = (int *)puVar5[2];
          if (piVar10 != (int *)0x0) {
            uVar6 = 0;
            uVar16 = piVar10[1];
LAB_0c4a3e1c:
            *(uint **)(*puVar5 + (uVar16 & uVar6) * 4) = puVar5 + 2;
            uVar16 = uVar16 & uVar6;
            piVar12 = (int *)*piVar10;
            while (piVar22 = piVar12, piVar22 != (int *)0x0) {
              uVar26 = piVar22[1] & uVar6;
              if (uVar26 != uVar16) {
                if (*(int *)(*puVar5 + uVar26 * 4) == 0) {
                  *(int **)(*puVar5 + uVar26 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar22;
                  *piVar22 = **(undefined4 **)(*puVar5 + uVar26 * 4);
                  **(int **)(*puVar5 + uVar26 * 4) = (int)piVar22;
                  uVar26 = uVar16;
                  piVar22 = piVar10;
                }
              }
              uVar16 = uVar26;
              piVar10 = piVar22;
              piVar12 = (int *)*piVar22;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            *(undefined4 *)(*puVar5 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while (uVar26 * 4 != iVar8);
          piVar10 = (int *)puVar5[2];
          if (piVar10 != (int *)0x0) {
            uVar6 = uVar26 - 1;
            uVar16 = piVar10[1];
            if ((uVar6 & uVar26) == 0) goto LAB_0c4a3e1c;
            if (uVar26 <= uVar16) {
              uVar16 = uVar16 - uVar26 * (uVar16 / uVar26);
            }
            *(uint **)(*puVar5 + uVar16 * 4) = puVar5 + 2;
            for (piVar12 = (int *)*piVar10; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
              uVar6 = piVar12[1];
              if (uVar26 <= uVar6) {
                uVar6 = uVar6 - uVar26 * (uVar6 / uVar26);
              }
              if (uVar6 != uVar16) {
                if (*(int *)(*puVar5 + uVar6 * 4) == 0) {
                  *(int **)(*puVar5 + uVar6 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar12;
                  *piVar12 = **(int **)(*puVar5 + uVar6 * 4);
                  **(undefined4 **)(*puVar5 + uVar6 * 4) = piVar12;
                  uVar6 = uVar16;
                  piVar12 = piVar10;
                }
              }
              piVar10 = piVar12;
              uVar16 = uVar6;
            }
          }
        }
        goto LAB_0c4a3ad0;
      }
      uVar16 = FUN_0c9b1a94();
      if (uVar26 < uVar16) {
LAB_0c4a3ccc:
        uVar26 = uVar16;
        if (uVar6 <= uVar16) goto LAB_0c4a3ad0;
LAB_0c4a3ba4:
        if (0x3fffffff < uVar26) goto LAB_0c4a3e9c;
        goto LAB_0c4a3bac;
      }
LAB_0c4a3dce:
      if (uVar26 != 0) goto LAB_0c4a3ba4;
      uVar16 = *puVar5;
      *puVar5 = 0;
      if (uVar16 == 0) {
        puVar5[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(uVar16,puVar5[1] << 2);
        puVar1 = (uint *)*puVar5;
        puVar5[1] = 0;
      }
      uVar6 = 0;
    }
    iStack_6c = uVar18 << 2;
  }
  puVar19 = *(uint **)((int)puVar1 + iStack_6c);
joined_r0x0c4a3af8:
  uVar31 = CONCAT44(iStack_78,puStack_74);
  if (puVar19 == (uint *)0x0) {
    uVar16 = puVar5[2];
    puVar5[2] = (uint)puVar21;
    *puVar21 = uVar16;
    *(uint **)((int)puVar1 + iStack_6c) = puVar5 + 2;
    if (*puVar21 != 0) {
      uVar16 = *(uint *)(*puVar21 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar16 = uVar16 & uVar6 - 1;
      }
      else if (uVar6 <= uVar16) {
        uVar16 = uVar16 - uVar6 * (uVar16 / uVar6);
      }
      *(uint **)(*puVar5 + uVar16 * 4) = puVar21;
    }
  }
  else {
    *puVar21 = *puVar19;
    *puVar19 = (uint)puVar21;
  }
  puVar5[3] = puVar5[3] + 1;
LAB_0c4a37d6:
  iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
  piVar10 = *(int **)(iStack_78 + 8);
  if (piVar10 != (int *)0x0) {
    puVar21 = puVar20 + 4;
LAB_0c4a37ec:
    do {
      iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
      puStack_74 = (uint *)uVar31;
      puVar19 = (uint *)puVar20[4];
      puVar15 = puVar21;
      puVar5 = puVar21;
      if (puVar19 != (uint *)0x0) {
        uVar16 = puVar19[4];
        do {
          puVar15 = puVar19;
          if (piVar10[2] < (int)uVar16) {
            puVar23 = (uint *)*puVar19;
            puVar5 = puVar19;
          }
          else {
            if (piVar10[2] <= (int)uVar16) {
              if (*puVar5 != 0) {
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c4a37ec;
              }
              break;
            }
            puVar23 = (uint *)puVar19[1];
            puVar5 = puVar19 + 1;
          }
          if (puVar23 == (uint *)0x0) break;
          uVar16 = puVar23[4];
          puVar19 = puVar23;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar31 = CONCAT44(iStack_78,puStack_74);
      uVar16 = piVar10[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar16;
      puVar1[2] = (uint)puVar15;
      *puVar5 = (uint)puVar1;
      uVar16 = *(uint *)puVar20[3];
      if (uVar16 != 0) {
        puVar20[3] = uVar16;
        puVar1 = (uint *)*puVar5;
      }
      puVar5 = (uint *)puVar20[4];
      bVar27 = puVar5 == puVar1;
      if (bVar27) {
        uVar16 = 1;
      }
      bVar9 = (byte)uVar16;
      if (!bVar27) {
        bVar9 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar9;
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
                puVar5 = (uint *)puVar15[1];
                uVar16 = *puVar5;
                puVar15[1] = uVar16;
                if (uVar16 != 0) {
                  *(uint **)(uVar16 + 8) = puVar15;
                  puVar19 = (uint *)puVar15[2];
                }
                puVar5[2] = (uint)puVar19;
                puVar1 = (uint *)*puVar19;
                if (puVar15 == puVar1) {
                  *puVar19 = (uint)puVar5;
                }
                if (puVar15 != puVar1) {
                  puVar19[1] = (uint)puVar5;
                }
                *puVar5 = (uint)puVar15;
                puVar15[2] = (uint)puVar5;
                puVar19 = (uint *)puVar5[2];
                puVar15 = puVar5;
              }
              *(byte *)(puVar15 + 3) = 1;
              uVar6 = *puVar19;
              *(byte *)(puVar19 + 3) = 0;
              uVar16 = *(uint *)(uVar6 + 4);
              *puVar19 = uVar16;
              if (uVar16 != 0) {
                *(uint **)(uVar16 + 8) = puVar19;
              }
              puVar5 = (uint *)puVar19[2];
              *(uint **)(uVar6 + 8) = puVar5;
              puVar1 = (uint *)*puVar5;
              if (puVar1 == puVar19) {
                *puVar5 = uVar6;
              }
              if (puVar1 != puVar19) {
                puVar5[1] = uVar6;
              }
              *(uint **)(uVar6 + 4) = puVar19;
              puVar19[2] = uVar6;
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
              puVar5 = (uint *)*puVar19;
              if (puVar15 == puVar5) {
                *puVar19 = (uint)puVar1;
              }
              if (puVar15 != puVar5) {
                puVar19[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar15;
              puVar15[2] = (uint)puVar1;
              puVar19 = (uint *)puVar1[2];
              puVar15 = puVar1;
            }
            *(byte *)(puVar15 + 3) = 1;
            puVar5 = (uint *)puVar19[1];
            *(byte *)(puVar19 + 3) = 0;
            uVar16 = *puVar5;
            puVar19[1] = uVar16;
            if (uVar16 != 0) {
              *(uint **)(uVar16 + 8) = puVar19;
            }
            puVar4 = (undefined4 *)puVar19[2];
            puVar5[2] = (uint)puVar4;
            puVar1 = (uint *)*puVar4;
            if (puVar1 == puVar19) {
              *puVar4 = puVar5;
            }
            if (puVar1 != puVar19) {
              puVar4[1] = puVar5;
            }
            *puVar5 = (uint)puVar19;
            puVar19[2] = (uint)puVar5;
            puVar20[5] = puVar20[5] + 1;
            goto LAB_0c4a38ea;
          }
          puVar1 = (uint *)(uint)(puVar5 == puVar19);
          *(byte *)(puVar15 + 3) = 1;
          *(bool *)(puVar19 + 3) = puVar5 == puVar19;
          *(byte *)(puVar23 + 3) = 1;
        } while (puVar5 != puVar19);
      }
      puVar20[5] = puVar20[5] + 1;
LAB_0c4a38ea:
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
  }
  return puVar1;
code_r0x0c4a321e:
  *piVar12 = *piVar22;
  *piVar22 = **(int **)(*param_3 + (int)puVar5 * 4);
  **(undefined4 **)(*param_3 + (int)puVar5 * 4) = piVar22;
  piVar22 = (int *)*piVar12;
  goto joined_r0x0c4a3208;
code_r0x0c4a34ec:
  *piVar12 = *piVar22;
  *piVar22 = **(int **)(*param_3 + uVar6 * 4);
  **(undefined4 **)(*param_3 + uVar6 * 4) = piVar22;
  piVar22 = (int *)*piVar12;
  goto joined_r0x0c4a34d4;
code_r0x0c4a3a92:
  *piVar10 = *piVar12;
  *piVar12 = **(int **)(*puVar5 + uVar16 * 4);
  **(undefined4 **)(*puVar5 + uVar16 * 4) = piVar12;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c4a3a7c;
code_r0x0c4a3d60:
  *piVar10 = *piVar12;
  *piVar12 = **(int **)(*puVar5 + uVar26 * 4);
  **(undefined4 **)(*puVar5 + uVar26 * 4) = piVar12;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c4a3d48;
}


