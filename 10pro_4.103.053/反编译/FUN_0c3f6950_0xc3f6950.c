// FUN_0c3f6950 @ 0xc3f6950  (thumb)

uint * FUN_0c3f6950(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte bVar11;
  int *piVar12;
  uint *puVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  int *piVar22;
  uint *puVar23;
  undefined4 *puVar24;
  uint *puVar25;
  uint *puVar26;
  int *piVar27;
  uint *puVar28;
  byte *pbVar29;
  undefined4 uVar30;
  uint uVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  undefined4 *puStack_140;
  uint *puStack_13c;
  undefined4 uStack_134;
  uint uStack_130;
  int iStack_12c;
  uint uStack_128;
  undefined4 uStack_120;
  undefined1 uStack_11c;
  uint uStack_118;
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
  
  bVar11 = (byte)*param_1;
  bVar32 = (bVar11 & 1) == 0;
  if (bVar32) {
    bVar11 = bVar11 >> 1;
  }
  puVar25 = (uint *)(uint)bVar11;
  if (bVar32) {
    puVar26 = (uint *)((int)param_1 + 1);
  }
  else {
    puVar25 = (uint *)param_1[1];
    puVar26 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  puVar5 = puVar25;
  puVar23 = puVar25;
  puVar18 = puVar26;
  if ((uint *)0x3 < puVar25) {
    puVar18 = (uint *)(((uint)(puVar25 + -1) & 0xfffffffc) + 4 + (int)puVar26);
    puVar23 = puVar26;
    do {
      puVar1 = puVar23 + 1;
      puVar5 = (uint *)((int)puVar5 * 0x5bd1e995 ^
                       (*puVar23 * 0x5bd1e995 ^ *puVar23 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar23 = puVar1;
    } while (puVar1 != puVar18);
    puVar23 = (uint *)((uint)puVar25 & 3);
  }
  if (puVar23 == (uint *)0x2) {
LAB_0c3f69c2:
    puVar5 = (uint *)((uint)puVar5 ^ (uint)*(byte *)((int)puVar18 + 1) << 8);
LAB_0c3f69c8:
    puVar5 = (uint *)(((uint)(byte)*puVar18 ^ (uint)puVar5) * 0x5bd1e995);
  }
  else {
    if (puVar23 == (uint *)0x3) {
      puVar5 = (uint *)((uint)puVar5 ^ (uint)*(byte *)((int)puVar18 + 2) << 0x10);
      goto LAB_0c3f69c2;
    }
    if (puVar23 == (uint *)0x1) goto LAB_0c3f69c8;
  }
  puVar5 = (uint *)((uint)puVar5 ^ (uint)puVar5 >> 0xd);
  uVar19 = (int)puVar5 * 0x5bd1e995;
  puVar23 = (uint *)param_3[1];
  puVar18 = (uint *)(uVar19 ^ uVar19 >> 0xf);
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (puVar23 == (uint *)0x0) {
    puStack_2c = (uint *)0x0;
  }
  else {
    pbVar29 = (byte *)((int)puVar23 + -1);
    puStack_30 = (uint *)((uint)puVar23 & (uint)pbVar29);
    if (puStack_30 == (uint *)0x0) {
      puVar28 = (uint *)((uint)puVar18 & (uint)pbVar29);
    }
    else {
      puVar28 = puVar18;
      if (puVar23 <= puVar18) {
        puVar28 = (uint *)((int)puVar18 - (int)puVar23 * ((uint)puVar18 / (uint)puVar23));
      }
    }
    puStack_2c = (uint *)((int)puVar28 << 2);
    piVar12 = *(int **)(*param_3 + (int)puVar28 * 4);
    puVar5 = puStack_2c;
    if (piVar12 != (int *)0x0) {
      for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        puVar13 = (uint *)piVar12[1];
        piStack_3c = param_3;
        if (puVar18 == puVar13) {
LAB_0c3f6a4e:
          uVar19 = (uint)*(byte *)(piVar12 + 2);
          puVar13 = (uint *)(piVar12 + 2);
          puVar5 = (uint *)(uVar19 << 0x1f);
          if ((int)puVar5 < 0) goto LAB_0c3f6a5a;
LAB_0c3f6c48:
          if (puVar25 == (uint *)(uVar19 >> 1)) {
            if (puVar25 == (uint *)0x0) goto LAB_0c3f6afa;
            puVar5 = (uint *)((int)puVar26 + -1);
            puVar20 = puVar13;
            while( true ) {
              puVar20 = (uint *)((int)puVar20 + 1);
              puVar5 = (uint *)((int)puVar5 + 1);
              puVar1 = (uint *)(uint)*(byte *)puVar5;
              if ((uint *)(uint)*(byte *)puVar20 != puVar1) break;
              puVar1 = (uint *)((int)puVar13 - (int)puVar20);
              if ((byte *)((int)puVar1 + (uVar19 >> 1)) == (byte *)0x0) goto LAB_0c3f6afa;
            }
          }
        }
        else {
          puVar5 = puStack_30;
          if (puStack_30 != (uint *)0x0) {
            do {
              if (puVar23 <= puVar13) {
                puVar5 = (uint *)((uint)puVar13 / (uint)puVar23);
                puVar13 = (uint *)((int)puVar13 - (int)puVar23 * (int)puVar5);
              }
              if ((puVar28 != puVar13) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
              goto LAB_0c3f6a7a;
              puVar13 = (uint *)piVar12[1];
            } while (puVar18 != puVar13);
            goto LAB_0c3f6a4e;
          }
          do {
            if ((puVar28 != (uint *)((uint)pbVar29 & (uint)puVar13)) ||
               (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c3f6a7a;
            puVar13 = (uint *)piVar12[1];
          } while (puVar18 != puVar13);
          uVar19 = (uint)*(byte *)(piVar12 + 2);
          puVar13 = (uint *)(piVar12 + 2);
          puVar5 = (uint *)(uVar19 << 0x1f);
          if (-1 < (int)puVar5) goto LAB_0c3f6c48;
LAB_0c3f6a5a:
          if (((uint *)puVar13[1] == puVar25) &&
             (puVar5 = puVar25, puStack_40 = puVar26, puVar1 = (uint *)FUN_0ca4ed90(puVar13[2]),
             puVar26 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c3f6afa;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c3f6a7a:
  piVar12 = (int *)FUN_0c9c1e5c(0x20);
  puVar13 = (uint *)(piVar12 + 2);
  if (puVar13 == (uint *)0x0) {
LAB_0c3f6aa4:
    fVar33 = (float)param_3[4];
    fVar35 = (float)(param_3[3] + 1);
    fVar34 = (float)puVar23 * fVar33;
    piVar12[1] = (int)puVar18;
    *piVar12 = 0;
    if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
      if (puVar23 == (uint *)0x0) {
        puVar1 = (uint *)0x1;
        goto LAB_0c3f6ce4;
      }
      puVar1 = (uint *)*param_3;
    }
    else {
      puVar1 = (uint *)((int)puVar23 * 2);
      if (puVar23 < (uint *)0x3) {
        puVar1 = (uint *)((int)puVar1 + 1);
      }
      else if (((uint)((int)puVar23 + -1) & (uint)puVar23) != 0) {
        puVar1 = (uint *)((int)puVar1 + 1);
      }
LAB_0c3f6ce4:
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      puVar26 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (puVar26 < puVar1) {
        puVar26 = puVar1;
      }
      if (puVar26 == (uint *)0x1) {
        puVar23 = (uint *)param_3[1];
        if ((uint *)0x1 < puVar23) {
          puVar26 = (uint *)0x2;
          goto LAB_0c3f6e74;
        }
        puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar8 = *param_3;
        *param_3 = (int)puVar4;
        if (iVar8 != 0) {
          puVar26 = (uint *)0x2;
LAB_0c3f6d32:
          FUN_0c9c1eac(iVar8,param_3[1] << 2);
          puVar4 = (undefined4 *)*param_3;
          goto LAB_0c3f6d40;
        }
        puVar26 = (uint *)0x2;
        *puVar4 = 0;
        param_3[1] = 2;
LAB_0c3f6d54:
        iVar8 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar4 + iVar8) = 0;
          iVar8 = iVar8 + 4;
          if ((int)puVar26 * 4 == iVar8) break;
          puVar4 = (undefined4 *)*param_3;
        }
        piVar14 = (int *)param_3[2];
        if (piVar14 != (int *)0x0) {
          pbVar29 = (byte *)((int)puVar26 + -1);
          puVar25 = (uint *)piVar14[1];
          if (((uint)pbVar29 & (uint)puVar26) != 0) {
            if (puVar26 <= puVar25) {
              puVar25 = (uint *)((int)puVar25 - (int)puVar26 * ((uint)puVar25 / (uint)puVar26));
            }
            *(int **)(*param_3 + (int)puVar25 * 4) = param_3 + 2;
            piVar27 = (int *)*piVar14;
joined_r0x0c3f6da0:
            if (piVar27 != (int *)0x0) {
              do {
                puVar5 = (uint *)piVar27[1];
                if (puVar26 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar26 * ((uint)puVar5 / (uint)puVar26));
                }
                if (puVar5 != puVar25) {
                  if (*(int *)(*param_3 + (int)puVar5 * 4) != 0) goto code_r0x0c3f6db6;
                  *(int **)(*param_3 + (int)puVar5 * 4) = piVar14;
                }
                piVar7 = (int *)*piVar27;
                puVar25 = puVar5;
                piVar14 = piVar27;
                piVar27 = piVar7;
                if (piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c3f6df4;
          }
LAB_0c3f705a:
          uVar19 = (uint)puVar25 & (uint)pbVar29;
          *(int **)(*param_3 + uVar19 * 4) = param_3 + 2;
          piVar27 = (int *)*piVar14;
joined_r0x0c3f706c:
          if (piVar27 != (int *)0x0) {
            do {
              uVar6 = (uint)pbVar29 & piVar27[1];
              if (uVar6 != uVar19) {
                if (*(int *)(*param_3 + uVar6 * 4) != 0) goto code_r0x0c3f7084;
                *(int **)(*param_3 + uVar6 * 4) = piVar14;
              }
              piVar7 = (int *)*piVar27;
              uVar19 = uVar6;
              piVar14 = piVar27;
              piVar27 = piVar7;
              if (piVar7 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c3f6df4:
        puVar23 = (uint *)param_3[1];
LAB_0c3f6df8:
        puVar1 = (uint *)*param_3;
        if (((uint)((int)puVar23 + -1) & (uint)puVar23) == 0) {
          puVar18 = (uint *)((uint)puVar18 & (uint)((int)puVar23 + -1));
        }
        else if (puVar23 <= puVar18) {
          iVar8 = (int)puVar18 - (int)puVar23 * ((uint)puVar18 / (uint)puVar23);
          puStack_2c = (uint *)(iVar8 * 4);
          piVar14 = (int *)puVar1[iVar8];
          goto joined_r0x0c3f6e1c;
        }
      }
      else {
        if (((uint)((int)puVar26 + -1) & (uint)puVar26) != 0) {
          puVar26 = (uint *)FUN_0c9b1a94(puVar26);
        }
        puVar23 = (uint *)param_3[1];
        if (puVar23 < puVar26) {
          if ((uint *)0x3fffffff < puVar26) goto LAB_0c3f71c0;
          puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar26 << 2);
          iVar8 = *param_3;
          *param_3 = (int)puVar4;
          if (iVar8 != 0) goto LAB_0c3f6d32;
LAB_0c3f6d40:
          pbVar29 = (byte *)0x0;
          param_3[1] = (int)puVar26;
          *puVar4 = 0;
          if (puVar26 != (uint *)0x1) {
            puVar4 = (undefined4 *)*param_3;
            goto LAB_0c3f6d54;
          }
          piVar14 = (int *)param_3[2];
          if (piVar14 != (int *)0x0) {
            puVar25 = (uint *)piVar14[1];
            goto LAB_0c3f705a;
          }
          goto LAB_0c3f6df4;
        }
LAB_0c3f6e74:
        if (puVar23 <= puVar26) goto LAB_0c3f6df8;
        fVar33 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        puVar1 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
        puVar25 = puVar26;
        if (((uint *)0x2 < puVar23) && (((uint)((int)puVar23 + -1) & (uint)puVar23) == 0)) {
          if ((uint *)0x1 < puVar1) {
            puVar1 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar1 + -1)) & 0xff));
            if (puVar26 < puVar1) goto LAB_0c3f6ff0;
            goto LAB_0c3f6ec8;
          }
          if (puVar1 <= puVar26) goto LAB_0c3f70f2;
          puVar25 = (uint *)0x1;
LAB_0c3f6ed0:
          puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar25 * 4);
          iVar8 = *param_3;
          *param_3 = (int)puVar4;
          if (iVar8 == 0) {
            param_3[1] = (int)puVar25;
          }
          else {
            FUN_0c9c1eac(iVar8,param_3[1] << 2);
            puVar4 = (undefined4 *)*param_3;
            param_3[1] = (int)puVar25;
          }
          *puVar4 = 0;
          if (puVar25 == (uint *)0x1) {
            piVar14 = (int *)param_3[2];
            if (piVar14 != (int *)0x0) {
              pbVar29 = (byte *)0x0;
              puVar26 = (uint *)piVar14[1];
LAB_0c3f7140:
              *(int **)(*param_3 + ((uint)puVar26 & (uint)pbVar29) * 4) = param_3 + 2;
              uVar19 = (uint)puVar26 & (uint)pbVar29;
              piVar27 = (int *)*piVar14;
              while (piVar7 = piVar27, piVar7 != (int *)0x0) {
                uVar6 = piVar7[1] & (uint)pbVar29;
                if (uVar6 != uVar19) {
                  if (*(int *)(*param_3 + uVar6 * 4) == 0) {
                    *(int **)(*param_3 + uVar6 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar7;
                    *piVar7 = **(undefined4 **)(*param_3 + uVar6 * 4);
                    **(int **)(*param_3 + uVar6 * 4) = (int)piVar7;
                    uVar6 = uVar19;
                    piVar7 = piVar14;
                  }
                }
                uVar19 = uVar6;
                piVar14 = piVar7;
                piVar27 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar8 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar8) = 0;
              iVar8 = iVar8 + 4;
            } while ((int)puVar25 * 4 != iVar8);
            piVar14 = (int *)param_3[2];
            if (piVar14 != (int *)0x0) {
              pbVar29 = (byte *)((int)puVar25 + -1);
              puVar26 = (uint *)piVar14[1];
              if (((uint)pbVar29 & (uint)puVar25) == 0) goto LAB_0c3f7140;
              if (puVar25 <= puVar26) {
                puVar26 = (uint *)((int)puVar26 - (int)puVar25 * ((uint)puVar26 / (uint)puVar25));
              }
              *(int **)(*param_3 + (int)puVar26 * 4) = param_3 + 2;
              for (piVar27 = (int *)*piVar14; piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
                puVar5 = (uint *)piVar27[1];
                if (puVar25 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar25 * ((uint)puVar5 / (uint)puVar25));
                }
                if (puVar5 != puVar26) {
                  if (*(int *)(*param_3 + (int)puVar5 * 4) == 0) {
                    *(int **)(*param_3 + (int)puVar5 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar27;
                    *piVar27 = **(int **)(*param_3 + (int)puVar5 * 4);
                    **(undefined4 **)(*param_3 + (int)puVar5 * 4) = piVar27;
                    puVar5 = puVar26;
                    piVar27 = piVar14;
                  }
                }
                piVar14 = piVar27;
                puVar26 = puVar5;
              }
            }
          }
          goto LAB_0c3f6df4;
        }
        puVar1 = (uint *)FUN_0c9b1a94();
        if (puVar26 < puVar1) {
LAB_0c3f6ff0:
          puVar25 = puVar1;
          if (puVar23 <= puVar1) goto LAB_0c3f6df4;
LAB_0c3f6ec8:
          if ((uint *)0x3fffffff < puVar25) goto LAB_0c3f71c0;
          goto LAB_0c3f6ed0;
        }
LAB_0c3f70f2:
        if (puVar26 != (uint *)0x0) goto LAB_0c3f6ec8;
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
        puVar23 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar18 << 2);
    }
    piVar14 = *(int **)((int)puVar1 + (int)puStack_2c);
joined_r0x0c3f6e1c:
    if (piVar14 == (int *)0x0) {
      iVar8 = param_3[2];
      param_3[2] = (int)piVar12;
      *piVar12 = iVar8;
      *(int **)((int)puVar1 + (int)puStack_2c) = param_3 + 2;
      if (*piVar12 != 0) {
        puVar25 = *(uint **)(*piVar12 + 4);
        if (((uint)puVar23 & (uint)((int)puVar23 + -1)) == 0) {
          puVar25 = (uint *)((uint)puVar25 & (uint)((int)puVar23 + -1));
        }
        else if (puVar23 <= puVar25) {
          puVar25 = (uint *)((int)puVar25 - (int)puVar23 * ((uint)puVar25 / (uint)puVar23));
        }
        *(int **)(*param_3 + (int)puVar25 * 4) = piVar12;
      }
    }
    else {
      *piVar12 = *piVar14;
      *piVar14 = (int)piVar12;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c3f6afa:
    piVar12 = *(int **)(iStack_38 + 8);
    if (piVar12 != (int *)0x0) {
      puVar25 = puVar13 + 4;
LAB_0c3f6b10:
      do {
        puVar5 = (uint *)puVar13[4];
        puVar23 = puVar25;
        puVar26 = puVar25;
        if (puVar5 != (uint *)0x0) {
          uVar19 = puVar5[4];
          do {
            puVar23 = puVar5;
            if (piVar12[2] < (int)uVar19) {
              puVar18 = (uint *)*puVar5;
              puVar26 = puVar5;
            }
            else {
              if (piVar12[2] <= (int)uVar19) {
                if (*puVar26 != 0) {
                  piVar12 = (int *)*piVar12;
                  if (piVar12 == (int *)0x0) {
                    return puVar1;
                  }
                  goto LAB_0c3f6b10;
                }
                break;
              }
              puVar18 = (uint *)puVar5[1];
              puVar26 = puVar5 + 1;
            }
            if (puVar18 == (uint *)0x0) break;
            uVar19 = puVar18[4];
            puVar5 = puVar18;
          } while( true );
        }
        puVar1 = (uint *)FUN_0c9c1e5c(0x14);
        uVar19 = piVar12[2];
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[4] = uVar19;
        puVar1[2] = (uint)puVar23;
        *puVar26 = (uint)puVar1;
        uVar19 = *(uint *)puVar13[3];
        if (uVar19 != 0) {
          puVar13[3] = uVar19;
          puVar1 = (uint *)*puVar26;
        }
        puVar26 = (uint *)puVar13[4];
        bVar32 = puVar26 == puVar1;
        if (bVar32) {
          uVar19 = 1;
        }
        bVar11 = (byte)uVar19;
        if (!bVar32) {
          bVar11 = 0;
        }
        *(byte *)(puVar1 + 3) = bVar11;
        puVar5 = puVar1;
        if (!bVar32) {
          do {
            puVar1 = puVar5;
            puVar23 = (uint *)puVar1[2];
            if ((byte)puVar23[3] != 0) break;
            puVar5 = (uint *)puVar23[2];
            puVar18 = (uint *)*puVar5;
            if (puVar23 == puVar18) {
              puVar18 = (uint *)puVar5[1];
              if ((puVar18 == (uint *)0x0) || ((byte)puVar18[3] != 0)) {
                if ((uint *)*puVar23 != puVar1) {
                  puVar26 = (uint *)puVar23[1];
                  uVar19 = *puVar26;
                  puVar23[1] = uVar19;
                  if (uVar19 != 0) {
                    *(uint **)(uVar19 + 8) = puVar23;
                    puVar5 = (uint *)puVar23[2];
                  }
                  puVar26[2] = (uint)puVar5;
                  puVar1 = (uint *)*puVar5;
                  if (puVar23 == puVar1) {
                    *puVar5 = (uint)puVar26;
                  }
                  if (puVar23 != puVar1) {
                    puVar5[1] = (uint)puVar26;
                  }
                  *puVar26 = (uint)puVar23;
                  puVar23[2] = (uint)puVar26;
                  puVar5 = (uint *)puVar26[2];
                  puVar23 = puVar26;
                }
                *(byte *)(puVar23 + 3) = 1;
                uVar6 = *puVar5;
                *(byte *)(puVar5 + 3) = 0;
                uVar19 = *(uint *)(uVar6 + 4);
                *puVar5 = uVar19;
                if (uVar19 != 0) {
                  *(uint **)(uVar19 + 8) = puVar5;
                }
                puVar26 = (uint *)puVar5[2];
                *(uint **)(uVar6 + 8) = puVar26;
                puVar1 = (uint *)*puVar26;
                if (puVar1 == puVar5) {
                  *puVar26 = uVar6;
                }
                if (puVar1 != puVar5) {
                  puVar26[1] = uVar6;
                }
                *(uint **)(uVar6 + 4) = puVar5;
                puVar5[2] = uVar6;
                break;
              }
            }
            else if ((puVar18 == (uint *)0x0) || ((byte)puVar18[3] != 0)) {
              if ((uint *)*puVar23 == puVar1) {
                uVar19 = puVar1[1];
                *puVar23 = uVar19;
                if (uVar19 != 0) {
                  *(uint **)(uVar19 + 8) = puVar23;
                  puVar5 = (uint *)puVar23[2];
                }
                puVar1[2] = (uint)puVar5;
                puVar26 = (uint *)*puVar5;
                if (puVar23 == puVar26) {
                  *puVar5 = (uint)puVar1;
                }
                if (puVar23 != puVar26) {
                  puVar5[1] = (uint)puVar1;
                }
                puVar1[1] = (uint)puVar23;
                puVar23[2] = (uint)puVar1;
                puVar5 = (uint *)puVar1[2];
                puVar23 = puVar1;
              }
              *(byte *)(puVar23 + 3) = 1;
              puVar26 = (uint *)puVar5[1];
              *(byte *)(puVar5 + 3) = 0;
              uVar19 = *puVar26;
              puVar5[1] = uVar19;
              if (uVar19 != 0) {
                *(uint **)(uVar19 + 8) = puVar5;
              }
              puVar4 = (undefined4 *)puVar5[2];
              puVar26[2] = (uint)puVar4;
              puVar1 = (uint *)*puVar4;
              if (puVar1 == puVar5) {
                *puVar4 = puVar26;
              }
              if (puVar1 != puVar5) {
                puVar4[1] = puVar26;
              }
              *puVar26 = (uint)puVar5;
              puVar5[2] = (uint)puVar26;
              puVar13[5] = puVar13[5] + 1;
              goto LAB_0c3f6c0e;
            }
            puVar1 = (uint *)(uint)(puVar26 == puVar5);
            *(byte *)(puVar23 + 3) = 1;
            *(bool *)(puVar5 + 3) = puVar26 == puVar5;
            *(byte *)(puVar18 + 3) = 1;
          } while (puVar26 != puVar5);
        }
        puVar13[5] = puVar13[5] + 1;
LAB_0c3f6c0e:
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
    return puVar1;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar19 = puStack_34[1];
    uVar6 = puStack_34[2];
    *puVar13 = *puStack_34;
    piVar12[3] = uVar19;
    piVar12[4] = uVar6;
LAB_0c3f6a98:
    puVar5 = (uint *)(piVar12 + 6);
    piVar12[5] = (int)puVar5;
    piVar12[6] = 0;
    piVar12[7] = 0;
    goto LAB_0c3f6aa4;
  }
  puVar25 = (uint *)puStack_34[1];
  puVar26 = (uint *)puStack_34[2];
  if (puVar25 < (uint *)0xb) {
    *(byte *)puVar13 = (byte)((int)puVar25 << 1);
    iVar8 = (int)piVar12 + 9;
LAB_0c3f7014:
    func_0x0c595c58(iVar8,puVar26,(byte *)((int)puVar25 + 1));
    goto LAB_0c3f6a98;
  }
  puVar5 = puStack_34;
  if (puVar25 < (uint *)0xfffffff0) {
    puStack_30 = (uint *)((uint)(puVar25 + 4) & 0xfffffff0);
    iVar8 = FUN_0c9c1e5c(puStack_30);
    piVar12[4] = iVar8;
    *puVar13 = (uint)puStack_30 | 1;
    piVar12[3] = (int)puVar25;
    goto LAB_0c3f7014;
  }
LAB_0c3f71c0:
  uVar30 = 0xc3f71c5;
  uVar36 = FUN_0ca47fd4();
  puVar1 = (uint *)uVar36;
  bVar11 = (byte)*puVar1;
  bVar32 = (bVar11 & 1) == 0;
  if (bVar32) {
    bVar11 = bVar11 >> 1;
  }
  uVar19 = (uint)bVar11;
  if (bVar32) {
    puVar28 = (uint *)((int)puVar1 + 1);
  }
  else {
    uVar19 = puVar1[1];
    puVar28 = (uint *)puVar1[2];
  }
  uVar6 = uVar19;
  uVar21 = uVar19;
  puVar20 = puVar28;
  if (3 < uVar19) {
    puVar20 = (uint *)((uVar19 - 4 & 0xfffffffc) + 4 + (int)puVar28);
    puVar2 = puVar28;
    do {
      puVar1 = puVar2 + 1;
      uVar6 = uVar6 * 0x5bd1e995 ^
              (*puVar2 * 0x5bd1e995 ^ *puVar2 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar2 = puVar1;
    } while (puVar1 != puVar20);
    uVar21 = uVar19 & 3;
  }
  if (uVar21 == 2) {
LAB_0c3f7236:
    uVar6 = uVar6 ^ (uint)*(byte *)((int)puVar20 + 1) << 8;
LAB_0c3f723c:
    uVar6 = ((byte)*puVar20 ^ uVar6) * 0x5bd1e995;
  }
  else {
    if (uVar21 == 3) {
      uVar6 = uVar6 ^ (uint)*(byte *)((int)puVar20 + 2) << 0x10;
      goto LAB_0c3f7236;
    }
    if (uVar21 == 1) goto LAB_0c3f723c;
  }
  uVar21 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
  uVar6 = puVar5[1];
  uVar21 = uVar21 ^ uVar21 >> 0xf;
  puStack_64 = puVar18;
  piStack_60 = piVar12;
  puStack_5c = puVar13;
  piStack_54 = param_3;
  puStack_50 = puVar23;
  puStack_4c = puVar26;
  puStack_48 = puVar25;
  uStack_44 = uVar30;
  if (uVar6 == 0) {
    iStack_6c = 0;
    puStack_58 = (undefined1 *)&puStack_40;
  }
  else {
    uVar31 = uVar6 - 1;
    uStack_70 = uVar6 & uVar31;
    if (uStack_70 == 0) {
      uVar9 = uVar21 & uVar31;
    }
    else {
      uVar9 = uVar21;
      if (uVar6 <= uVar21) {
        uVar9 = uVar21 - uVar6 * (uVar21 / uVar6);
      }
    }
    iStack_6c = uVar9 << 2;
    piVar12 = *(int **)(*puVar5 + uVar9 * 4);
    puStack_58 = (undefined1 *)&puStack_40;
    if (piVar12 != (int *)0x0) {
      puStack_58 = (undefined1 *)&puStack_40;
      for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        iStack_78 = (int)((ulonglong)uVar36 >> 0x20);
        puStack_74 = (uint *)uVar36;
        uVar15 = piVar12[1];
        puStack_7c = puVar5;
        if (uVar21 == uVar15) {
LAB_0c3f72c2:
          uVar15 = (uint)*(byte *)(piVar12 + 2);
          puVar25 = (uint *)(piVar12 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c3f72ce;
LAB_0c3f74bc:
          if (uVar19 == uVar15 >> 1) {
            if (uVar19 == 0) goto LAB_0c3f736e;
            pbVar29 = (byte *)((int)puVar28 + -1);
            puVar26 = puVar25;
            while( true ) {
              puVar26 = (uint *)((int)puVar26 + 1);
              pbVar29 = pbVar29 + 1;
              puVar1 = (uint *)(uint)*pbVar29;
              if ((uint *)(uint)*(byte *)puVar26 != puVar1) break;
              puVar1 = (uint *)((int)puVar25 - (int)puVar26);
              if ((byte *)((int)puVar1 + (uVar15 >> 1)) == (byte *)0x0) goto LAB_0c3f736e;
            }
          }
        }
        else {
          if (uStack_70 != 0) {
            do {
              if (uVar6 <= uVar15) {
                uVar15 = uVar15 - uVar6 * (uVar15 / uVar6);
              }
              if ((uVar9 != uVar15) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
              goto LAB_0c3f72ee;
              uVar15 = piVar12[1];
            } while (uVar21 != uVar15);
            goto LAB_0c3f72c2;
          }
          do {
            if ((uVar9 != (uVar31 & uVar15)) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
            goto LAB_0c3f72ee;
            uVar15 = piVar12[1];
          } while (uVar21 != uVar15);
          uVar15 = (uint)*(byte *)(piVar12 + 2);
          puVar25 = (uint *)(piVar12 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c3f74bc;
LAB_0c3f72ce:
          if (puVar25[1] == uVar19) {
            puStack_80 = puVar28;
            puVar1 = (uint *)FUN_0ca4ed90(puVar25[2],puVar28,uVar19);
            uVar36 = CONCAT44(iStack_78,puStack_74);
            puVar28 = puStack_80;
            if (puVar1 == (uint *)0x0) goto LAB_0c3f736e;
          }
        }
        puVar5 = puStack_7c;
      }
    }
  }
LAB_0c3f72ee:
  iStack_78 = (int)((ulonglong)uVar36 >> 0x20);
  puStack_74 = (uint *)uVar36;
  puVar26 = (uint *)FUN_0c9c1e5c(0x20);
  puVar25 = puVar26 + 2;
  if (puVar25 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_74 << 0x1f)) {
      uVar31 = puStack_74[1];
      uVar9 = puStack_74[2];
      *puVar25 = *puStack_74;
      puVar26[3] = uVar31;
      puVar26[4] = uVar9;
LAB_0c3f730c:
      puVar26[5] = (uint)(puVar26 + 6);
      puVar26[6] = 0;
      puVar26[7] = 0;
      goto LAB_0c3f7318;
    }
    uVar19 = puStack_74[1];
    uVar31 = puStack_74[2];
    if (uVar19 < 0xb) {
      *(byte *)puVar25 = (byte)(uVar19 << 1);
      uVar9 = (int)puVar26 + 9;
LAB_0c3f7888:
      func_0x0c595c58(uVar9,uVar31,uVar19 + 1);
      goto LAB_0c3f730c;
    }
    if (uVar19 < 0xfffffff0) {
      uStack_70 = uVar19 + 0x10 & 0xfffffff0;
      uVar9 = FUN_0c9c1e5c(uStack_70);
      puVar26[4] = uVar9;
      *puVar25 = uStack_70 | 1;
      puVar26[3] = uVar19;
      goto LAB_0c3f7888;
    }
LAB_0c3f7a34:
    uVar30 = 0xc3f7a39;
    FUN_0ca47fd4();
    iVar8 = iRam2010357c;
    uStack_84 = uVar30;
    puStack_88 = (undefined1 *)uVar19;
    uStack_8c = uVar31;
    uStack_90 = uVar6;
    puStack_94 = puVar5;
    puStack_98 = (undefined1 *)&puStack_80;
    puStack_9c = puVar25;
    puStack_a0 = puVar26;
    uStack_a4 = uVar21;
    if (iRam2010357c != 0) {
      iVar16 = 0;
      do {
        *(undefined4 *)(iRam20103578 + iVar16 * 4) = 0;
        piVar12 = piRam20103580;
        iVar16 = iVar16 + 1;
      } while (iVar8 != iVar16);
      piRam20103580 = (int *)0x0;
      uRam20103584 = 0;
      if (piVar12 != (int *)0x0) {
        bVar11 = *(byte *)(piVar12 + 5);
        piVar14 = (int *)*piVar12;
        while( true ) {
          piVar27 = piVar14;
          if ((int)((uint)bVar11 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar12[7],piVar12[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar12,0x24);
          }
          else {
            FUN_0c9c1eac(piVar12,0x24);
          }
          if (piVar27 == (int *)0x0) break;
          bVar11 = *(byte *)(piVar27 + 5);
          piVar14 = (int *)*piVar27;
          piVar12 = piVar27;
        }
      }
    }
    puVar4 = puRam20103568;
    uStack_118 = 0xbb;
    puVar17 = (undefined4 *)0x0;
    uStack_114 = 0xc3f6731;
    uStack_134 = 0xba;
    uStack_e0 = 0xbd;
    uStack_110 = 0xc3f66b1;
    uStack_dc = 0xc3f6751;
    uStack_d8 = 0xc3f66e1;
    uStack_11c = 2;
    uStack_100 = 2;
    uStack_e4 = 2;
    uStack_c8 = 2;
    uStack_ac = 2;
    uStack_c0 = 0xc3f6761;
    uStack_bc = 0xc3f66f9;
    uStack_c4 = 0xbe;
    iStack_12c = 0xc3f6699;
    uStack_f8 = 0xc3f6741;
    uStack_f4 = 0xc3f66c9;
    uStack_130 = 0xc3f6721;
    uStack_128 = 0;
    uStack_fc = 0xbc;
    uStack_10c = 0;
    uStack_f0 = 0;
    uStack_d4 = 0;
    uStack_b8 = 0;
    if (puRam20103568 != (undefined4 *)0x0) {
      do {
        puRam20103564[(int)puVar17] = 0;
        piVar12 = piRam2010356c;
        puVar17 = (undefined4 *)((int)puVar17 + 1);
      } while (puVar4 != puVar17);
      piRam2010356c = (int *)0x0;
      uRam20103570 = 0;
      if (piVar12 != (int *)0x0) {
        puVar25 = &uStack_118;
        do {
          puStack_13c = puVar25;
          piVar27 = piVar12 + 2;
          piVar12[2] = puStack_13c[-7];
          piVar12[3] = puStack_13c[-6];
          piVar12[4] = puStack_13c[-5];
          FUN_0c9c2ef4(piVar12 + 5,puStack_13c + -4);
          puVar4 = (undefined4 *)*piVar27;
          *(char *)(piVar12 + 8) = (char)puStack_13c[-1];
          piVar14 = (int *)*piVar12;
          piVar12[1] = (int)puVar4;
          if (puRam20103568 == (undefined4 *)0x0) {
            fVar33 = (float)FPRoundInt((float)(uRam20103570 + 1) / fRam20103574,0x20,1,0);
            puVar17 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar17 < (undefined4 *)0x2) {
              puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
              if (puRam20103564 != (undefined4 *)0x0) {
                puVar17 = (undefined4 *)0x2;
                puVar24 = puRam20103564;
                puRam20103564 = puVar4;
                goto LAB_0c3f8288;
              }
              puVar17 = (undefined4 *)0x2;
              puRam20103564 = puVar4;
              *puVar4 = 0;
              puRam20103568 = (undefined4 *)0x2;
LAB_0c3f82a4:
              iVar8 = 4;
              do {
                *(undefined4 *)((int)puRam20103564 + iVar8) = 0;
                piVar27 = piRam2010356c;
                iVar8 = iVar8 + 4;
              } while (iVar8 != (int)puVar17 * 4);
              if (piRam2010356c != (int *)0x0) {
                uVar19 = (int)puVar17 - 1;
                puVar4 = (undefined4 *)piRam2010356c[1];
                if ((uVar19 & (uint)puVar17) != 0) {
                  if (puVar17 <= puVar4) {
                    puVar4 = (undefined4 *)
                             ((int)puVar4 - (int)puVar17 * ((uint)puVar4 / (uint)puVar17));
                  }
                  puRam20103564[(int)puVar4] = 0x2010356c;
                  piVar7 = (int *)*piVar27;
joined_r0x0c3f82e2:
                  if (piVar7 != (int *)0x0) {
                    do {
                      puVar24 = (undefined4 *)piVar7[1];
                      if (puVar17 <= puVar24) {
                        puVar24 = (undefined4 *)
                                  ((int)puVar24 - (int)puVar17 * ((uint)puVar24 / (uint)puVar17));
                      }
                      if (puVar24 != puVar4) {
                        if (puRam20103564[(int)puVar24] != 0) goto code_r0x0c3f82f4;
                        puRam20103564[(int)puVar24] = piVar27;
                      }
                      piVar22 = (int *)*piVar7;
                      puVar4 = puVar24;
                      piVar27 = piVar7;
                      piVar7 = piVar22;
                      if (piVar22 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c3f8334;
                }
                goto LAB_0c3f8626;
              }
            }
            else {
              if (puVar17 == (undefined4 *)0x0) {
                puVar17 = (undefined4 *)0x1;
              }
              if (((int)puVar17 - 1U & (uint)puVar17) != 0) goto LAB_0c3f8506;
LAB_0c3f826e:
              if ((undefined4 *)0x3fffffff < puVar17) goto LAB_0c3f892c;
              puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar17 << 2);
              bVar32 = puRam20103564 != (undefined4 *)0x0;
              puVar24 = puRam20103564;
              puRam20103564 = puVar4;
              if (bVar32) {
LAB_0c3f8288:
                FUN_0c9c1eac(puVar24,(int)puRam20103568 << 2);
              }
              puRam20103568 = puVar17;
              *puRam20103564 = 0;
              if (puVar17 != (undefined4 *)0x1) goto LAB_0c3f82a4;
              if (piRam2010356c == (int *)0x0) goto LAB_0c3f8334;
              uVar19 = 0;
              puVar4 = (undefined4 *)piRam2010356c[1];
LAB_0c3f8626:
              piVar27 = piRam2010356c;
              puRam20103564[(uint)puVar4 & uVar19] = 0x2010356c;
              uVar6 = (uint)puVar4 & uVar19;
              piVar7 = (int *)*piVar27;
              while (piVar22 = piVar7, piVar22 != (int *)0x0) {
                uVar21 = piVar22[1] & uVar19;
                if (uVar21 != uVar6) {
                  if (puRam20103564[uVar21] == 0) {
                    puRam20103564[uVar21] = piVar27;
                  }
                  else {
                    *piVar27 = *piVar22;
                    *piVar22 = *(int *)puRam20103564[uVar21];
                    *(int **)puRam20103564[uVar21] = piVar22;
                    uVar21 = uVar6;
                    piVar22 = piVar27;
                  }
                }
                uVar6 = uVar21;
                piVar27 = piVar22;
                piVar7 = (int *)*piVar22;
              }
            }
LAB_0c3f8334:
            uVar6 = (int)puRam20103568 - 1;
            puVar4 = (undefined4 *)piVar12[1];
            uVar19 = (uint)puRam20103568 & uVar6;
LAB_0c3f8344:
            puVar3 = puRam20103568;
            puVar24 = puRam20103564;
            if (uVar19 == 0) goto LAB_0c3f844c;
            if (puRam20103568 <= puVar4) {
              puVar4 = (undefined4 *)
                       ((int)puVar4 - (int)puRam20103568 * ((uint)puVar4 / (uint)puRam20103568));
            }
            piVar27 = (int *)puRam20103564[(int)puVar4];
            if (piVar27 != (int *)0x0) goto LAB_0c3f835e;
LAB_0c3f845a:
            *piVar12 = (int)piRam2010356c;
            piRam2010356c = piVar12;
            puRam20103564[(int)puVar4] = 0x2010356c;
            if (*piVar12 != 0) {
              puVar4 = *(undefined4 **)(*piVar12 + 4);
              if (uVar19 == 0) {
                puVar4 = (undefined4 *)((uint)puVar4 & uVar6);
              }
              else if (puVar3 <= puVar4) {
                puVar4 = (undefined4 *)((int)puVar4 - (int)puVar3 * ((uint)puVar4 / (uint)puVar3));
              }
              puRam20103564[(int)puVar4] = piVar12;
            }
          }
          else {
            uVar6 = (int)puRam20103568 - 1;
            uVar19 = (uint)puRam20103568 & uVar6;
            if (uVar19 == 0) {
              puStack_140 = (undefined4 *)((uint)puVar4 & uVar6);
LAB_0c3f7b84:
              piVar7 = (int *)puRam20103564[(int)puStack_140];
              if (piVar7 == (int *)0x0) goto LAB_0c3f84ae;
LAB_0c3f7b92:
              piVar7 = (int *)*piVar7;
              if (piVar7 == (int *)0x0) goto LAB_0c3f84ae;
              if (uVar19 == 0) {
                do {
                  while (puVar4 != (undefined4 *)piVar7[1]) {
                    if ((puStack_140 != (undefined4 *)(uVar6 & (uint)piVar7[1])) ||
                       (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c3f837c;
                  }
                  if (piVar7[2] == *piVar27) goto LAB_0c3f7bd2;
                  piVar7 = (int *)*piVar7;
                } while (piVar7 != (int *)0x0);
              }
              else {
                do {
                  puVar17 = (undefined4 *)piVar7[1];
                  if (puVar4 == puVar17) {
                    if (*piVar27 == piVar7[2]) goto LAB_0c3f7bd2;
                  }
                  else {
                    if (puRam20103568 <= puVar17) {
                      puVar17 = (undefined4 *)
                                ((int)puVar17 -
                                (int)puRam20103568 * ((uint)puVar17 / (uint)puRam20103568));
                    }
                    if (puStack_140 != puVar17) break;
                  }
                  piVar7 = (int *)*piVar7;
                } while (piVar7 != (int *)0x0);
              }
LAB_0c3f837c:
              fVar34 = (float)(uRam20103570 + 1);
              fVar33 = (float)puRam20103568 * fRam20103574;
              if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
              goto LAB_0c3f83a6;
              uVar19 = (uint)puRam20103568 & uVar6;
              goto LAB_0c3f8344;
            }
            puStack_140 = puVar4;
            if (puVar4 < puRam20103568) goto LAB_0c3f7b84;
            puStack_140 = (undefined4 *)
                          ((int)puVar4 - (int)puRam20103568 * ((uint)puVar4 / (uint)puRam20103568));
            piVar7 = (int *)puRam20103564[(int)puStack_140];
            if (piVar7 != (int *)0x0) goto LAB_0c3f7b92;
LAB_0c3f84ae:
            fVar34 = (float)(uRam20103570 + 1);
            if (-1 < (int)((uint)((float)puRam20103568 * fRam20103574 < fVar34) << 0x1f))
            goto LAB_0c3f8344;
LAB_0c3f83a6:
            puVar4 = (undefined4 *)((int)puRam20103568 * 2);
            if (puRam20103568 < (undefined4 *)0x3) {
              fVar33 = (float)FPRoundInt(fVar34 / fRam20103574,0x20,1,0);
              puVar17 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (puVar17 < (undefined4 *)((int)puVar4 + 1)) {
                puVar17 = (undefined4 *)((int)puVar4 + 1);
              }
              if (((int)puVar17 - 1U & (uint)puVar17) == 0) goto LAB_0c3f826e;
LAB_0c3f8506:
              puVar17 = (undefined4 *)FUN_0c9b1a94(puVar17);
LAB_0c3f83da:
              if (puRam20103568 < puVar17) goto LAB_0c3f826e;
              if (puVar17 < puRam20103568) goto LAB_0c3f83e2;
              goto LAB_0c3f8334;
            }
            fVar33 = (float)FPRoundInt(fVar34 / fRam20103574,0x20,1,0);
            puVar24 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (uVar19 != 0) {
              puVar4 = (undefined4 *)((int)puVar4 + 1);
            }
            puVar17 = puVar4;
            if (puVar4 < puVar24) {
              puVar17 = puVar24;
            }
            if (puVar17 != (undefined4 *)0x1) {
              if (((int)puVar17 - 1U & (uint)puVar17) != 0) goto LAB_0c3f8506;
              goto LAB_0c3f83da;
            }
            puVar17 = (undefined4 *)0x2;
LAB_0c3f83e2:
            puVar4 = puRam20103568;
            fVar33 = (float)FPRoundInt((float)uRam20103570 / fRam20103574,0x20,1,0);
            puVar24 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (((undefined4 *)0x2 < puRam20103568) &&
               (((int)puRam20103568 - 1U & (uint)puRam20103568) == 0)) {
              if ((undefined4 *)0x1 < puVar24) {
                puVar24 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar24 + -1) & 0xff));
                if (puVar17 < puVar24) goto LAB_0c3f8550;
                goto LAB_0c3f8556;
              }
              if (puVar24 <= puVar17) goto LAB_0c3f8418;
              puVar17 = (undefined4 *)0x1;
LAB_0c3f855e:
              puVar24 = (undefined4 *)FUN_0c9c1e5c((int)puVar17 * 4);
              puVar4 = puRam20103564;
              bVar32 = puRam20103564 != (undefined4 *)0x0;
              puRam20103564 = puVar24;
              if (bVar32) {
                FUN_0c9c1eac(puVar4,(int)puRam20103568 << 2);
              }
              uVar19 = 0;
              puRam20103568 = puVar17;
              *puRam20103564 = 0;
              if (puVar17 == (undefined4 *)0x1) {
                if (piRam2010356c != (int *)0x0) {
                  puVar4 = (undefined4 *)piRam2010356c[1];
LAB_0c3f88ba:
                  piVar27 = piRam2010356c;
                  puRam20103564[(uint)puVar4 & uVar19] = 0x2010356c;
                  uVar6 = (uint)puVar4 & uVar19;
                  piVar7 = (int *)*piVar27;
                  while (piVar22 = piVar7, piVar22 != (int *)0x0) {
                    uVar21 = piVar22[1] & uVar19;
                    if (uVar21 != uVar6) {
                      if (puRam20103564[uVar21] == 0) {
                        puRam20103564[uVar21] = piVar27;
                      }
                      else {
                        *piVar27 = *piVar22;
                        *piVar22 = *(int *)puRam20103564[uVar21];
                        *(int **)puRam20103564[uVar21] = piVar22;
                        uVar21 = uVar6;
                        piVar22 = piVar27;
                      }
                    }
                    uVar6 = uVar21;
                    piVar27 = piVar22;
                    piVar7 = (int *)*piVar22;
                  }
                }
              }
              else {
                iVar8 = 4;
                do {
                  *(undefined4 *)((int)puRam20103564 + iVar8) = 0;
                  piVar27 = piRam2010356c;
                  iVar8 = iVar8 + 4;
                } while ((int)puVar17 * 4 != iVar8);
                if (piRam2010356c != (int *)0x0) {
                  uVar19 = (int)puVar17 - 1;
                  puVar4 = (undefined4 *)piRam2010356c[1];
                  if ((uVar19 & (uint)puVar17) == 0) goto LAB_0c3f88ba;
                  if (puVar17 <= puVar4) {
                    puVar4 = (undefined4 *)
                             ((int)puVar4 - (int)puVar17 * ((uint)puVar4 / (uint)puVar17));
                  }
                  puRam20103564[(int)puVar4] = 0x2010356c;
LAB_0c3f85cc:
                  piVar7 = piVar27;
                  puVar24 = puVar4;
                  piVar27 = (int *)*piVar7;
                  if (piVar27 != (int *)0x0) {
                    while( true ) {
                      puVar4 = (undefined4 *)piVar27[1];
                      if (puVar17 <= puVar4) {
                        puVar4 = (undefined4 *)
                                 ((int)puVar4 - (int)puVar17 * ((uint)puVar4 / (uint)puVar17));
                      }
                      if (puVar4 == puVar24) goto LAB_0c3f85cc;
                      if (puRam20103564[(int)puVar4] == 0) break;
                      *piVar7 = *piVar27;
                      *piVar27 = *(int *)puRam20103564[(int)puVar4];
                      *(int **)puRam20103564[(int)puVar4] = piVar27;
                      piVar27 = (int *)*piVar7;
                      if (piVar27 == (int *)0x0) goto LAB_0c3f8334;
                    }
                    puRam20103564[(int)puVar4] = piVar7;
                    goto LAB_0c3f85cc;
                  }
                }
              }
              goto LAB_0c3f8334;
            }
            puVar24 = (undefined4 *)FUN_0c9b1a94();
            if (puVar17 < puVar24) {
LAB_0c3f8550:
              puVar17 = puVar24;
              if (puVar4 <= puVar24) goto LAB_0c3f8334;
LAB_0c3f8556:
              if (puVar17 < (undefined4 *)0x40000000) goto LAB_0c3f855e;
              goto LAB_0c3f892c;
            }
LAB_0c3f8418:
            puVar4 = puRam20103564;
            if (puVar17 != (undefined4 *)0x0) goto LAB_0c3f8556;
            if (puRam20103564 == (undefined4 *)0x0) {
              puVar24 = (undefined4 *)0x0;
              puRam20103564 = puVar17;
            }
            else {
              puRam20103564 = puVar17;
              FUN_0c9c1eac(puVar4,(int)puRam20103568 << 2);
              puVar24 = puRam20103564;
            }
            uVar6 = 0xffffffff;
            puVar4 = (undefined4 *)piVar12[1];
            puVar3 = (undefined4 *)0x0;
            puRam20103568 = puVar17;
LAB_0c3f844c:
            puVar4 = (undefined4 *)((uint)puVar4 & uVar6);
            piVar27 = (int *)puVar24[(int)puVar4];
            uVar19 = 0;
            if (piVar27 == (int *)0x0) goto LAB_0c3f845a;
LAB_0c3f835e:
            *piVar12 = *piVar27;
            *piVar27 = (int)piVar12;
          }
          uRam20103570 = uRam20103570 + 1;
LAB_0c3f7bd2:
          if (piVar14 == (int *)0x0) goto LAB_0c3f7c1e;
          piVar12 = piVar14;
          puVar25 = puStack_13c + 7;
        } while (puStack_13c + 7 != &uStack_8c);
        bVar11 = *(byte *)(piVar14 + 5);
        piVar12 = (int *)*piVar14;
        while( true ) {
          if ((int)((uint)bVar11 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar14[7],piVar14[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar14,0x24);
          }
          else {
            FUN_0c9c1eac(piVar14,0x24);
          }
          if (piVar12 == (int *)0x0) break;
          bVar11 = *(byte *)(piVar12 + 5);
          piVar14 = piVar12;
          piVar12 = (int *)*piVar12;
        }
LAB_0c3f7c1e:
        if (puStack_13c != &uStack_a8) goto LAB_0c3f7cba;
LAB_0c3f7c28:
        if ((int)(uStack_b8 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_b0,uStack_b8 & 0xfffffffe);
          if ((int)(uStack_d4 << 0x1f) < 0) goto LAB_0c3f86d8;
LAB_0c3f7c3c:
          if (-1 < (int)(uStack_f0 << 0x1f)) goto LAB_0c3f7c46;
LAB_0c3f86ee:
          FUN_0c9c1eac(uStack_e8,uStack_f0 & 0xfffffffe);
          if ((int)(uStack_10c << 0x1f) < 0) goto LAB_0c3f8704;
LAB_0c3f7c50:
          if (-1 < (int)(uStack_128 << 0x1f)) goto LAB_0c3f7c5a;
LAB_0c3f871a:
          FUN_0c9c1eac(uStack_120,uStack_128 & 0xfffffffe);
          if ((int)(uRam20103558 << 0x1f) < 0) goto LAB_0c3f8730;
LAB_0c3f7c64:
          uStack_134 = uRam20103558;
          uStack_130 = uRam2010355c;
          iStack_12c = iRam20103560;
        }
        else {
          if (-1 < (int)(uStack_d4 << 0x1f)) goto LAB_0c3f7c3c;
LAB_0c3f86d8:
          FUN_0c9c1eac(uStack_cc,uStack_d4 & 0xfffffffe);
          if ((int)(uStack_f0 << 0x1f) < 0) goto LAB_0c3f86ee;
LAB_0c3f7c46:
          if (-1 < (int)(uStack_10c << 0x1f)) goto LAB_0c3f7c50;
LAB_0c3f8704:
          FUN_0c9c1eac(uStack_104,uStack_10c & 0xfffffffe);
          if ((int)(uStack_128 << 0x1f) < 0) goto LAB_0c3f871a;
LAB_0c3f7c5a:
          if (-1 < (int)(uRam20103558 << 0x1f)) goto LAB_0c3f7c64;
LAB_0c3f8730:
          iVar8 = iRam20103560;
          uVar19 = uRam2010355c;
          if (uRam2010355c < 0xb) {
            uStack_134 = CONCAT31(uStack_134._1_3_,(char)(uRam2010355c << 1));
            iVar16 = (int)&uStack_134 + 1;
          }
          else {
            if (0xffffffef < uRam2010355c) goto LAB_0c3f892c;
            uVar6 = uRam2010355c + 0x10 & 0xfffffff0;
            iVar16 = FUN_0c9c1e5c(uVar6);
            uStack_134 = uVar6 | 1;
            uStack_130 = uVar19;
            iStack_12c = iVar16;
          }
          func_0x0c595c58(iVar16,iVar8,uVar19 + 1);
        }
        uVar30 = FUN_0c439b3c();
        FUN_0c3f6950(&uStack_134,0x20103578,uVar30);
        if ((int)(uStack_134 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_12c,uStack_134 & 0xfffffffe);
        }
        iVar8 = iRam20103560;
        uVar19 = uRam2010355c;
        if ((int)(uRam20103558 << 0x1f) < 0) {
          if (uRam2010355c < 0xb) {
            uStack_134 = CONCAT31(uStack_134._1_3_,(char)(uRam2010355c << 1));
            iVar16 = (int)&uStack_134 + 1;
          }
          else {
            if (0xffffffef < uRam2010355c) {
LAB_0c3f892c:
              FUN_0ca47fd4();
              iRam2010357c = 0;
              piRam20103580 = (int *)0x0;
              iRam20103578 = 0;
              uRam20103588 = 0x3f800000;
              uRam20103584 = 0;
              FUN_0ca41f00(0x20103578,0xc3f6545,0x200ee6fc);
              puRam20103564 = (undefined4 *)0x0;
              puRam20103568 = (undefined4 *)0x0;
              piRam2010356c = (int *)0x0;
              uRam20103570 = 0;
              fRam20103574 = 1.0;
              FUN_0ca41f00(0x20103564,0xc3f65a1,0x200ee6fc);
              FUN_0c9c21e8(0x20103558,0x2cc1bf0c,0x10);
              return (uint *)0x0;
            }
            uVar6 = uRam2010355c + 0x10 & 0xfffffff0;
            iVar16 = FUN_0c9c1e5c(uVar6);
            uStack_134 = uVar6 | 1;
            uStack_130 = uVar19;
            iStack_12c = iVar16;
          }
          func_0x0c595c58(iVar16,iVar8,uVar19 + 1);
        }
        else {
          uStack_134 = uRam20103558;
          uStack_130 = uRam2010355c;
          iStack_12c = iRam20103560;
        }
        uVar30 = FUN_0c439b3c();
        puVar25 = (uint *)FUN_0c3f71c4(&uStack_134,0x20103564,uVar30);
        if (-1 < (int)(uStack_134 << 0x1f)) {
          return puVar25;
        }
        puStack_88 = puStack_98;
        puVar25 = (uint *)FUN_0c9c1e9c(iStack_12c,uStack_134 & 0xfffffffe);
        return puVar25;
      }
    }
    puStack_13c = &uStack_134;
LAB_0c3f7cba:
    puVar25 = puStack_13c + 7;
    puVar4 = (undefined4 *)*puStack_13c;
    puVar17 = puRam20103568;
    do {
      puVar24 = puVar17;
      puRam20103568 = puVar17;
      if (puVar17 != (undefined4 *)0x0) {
        uVar19 = (int)puVar17 - 1;
        if (((uint)puVar17 & uVar19) == 0) {
          puVar3 = (undefined4 *)((uint)puVar4 & uVar19);
        }
        else {
          puVar3 = puVar4;
          if (puVar17 <= puVar4) {
            puVar3 = (undefined4 *)((int)puVar4 - (int)puVar17 * ((uint)puVar4 / (uint)puVar17));
          }
        }
        puVar24 = (undefined4 *)((int)puVar3 << 2);
        if (((int *)puRam20103564[(int)puVar3] != (int *)0x0) &&
           (piVar12 = *(int **)puRam20103564[(int)puVar3], piVar12 != (int *)0x0)) {
          if (((uint)puVar17 & uVar19) == 0) {
            do {
              if (puVar4 == (undefined4 *)piVar12[1]) {
                if (puVar4 == (undefined4 *)piVar12[2]) goto joined_r0x0c3f7e2e;
              }
              else if (puVar3 != (undefined4 *)((uint)piVar12[1] & uVar19)) break;
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
          else {
            do {
              puVar10 = (undefined4 *)piVar12[1];
              if (puVar4 == puVar10) {
                if (puVar4 == (undefined4 *)piVar12[2]) goto joined_r0x0c3f7e2e;
              }
              else {
                if (puVar17 <= puVar10) {
                  puVar10 = (undefined4 *)
                            ((int)puVar10 - (int)puVar17 * ((uint)puVar10 / (uint)puVar17));
                }
                if (puVar3 != puVar10) break;
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
        }
      }
      piVar12 = (int *)FUN_0c9c1e5c(0x24);
      if (piVar12 != (int *)0xfffffff8) {
        uVar19 = puVar25[-5];
        piVar12[2] = puVar25[-7];
        uVar6 = puVar25[-6];
        piVar12[4] = uVar19;
        uVar19 = puVar25[-4];
        piVar12[3] = uVar6;
        if ((int)((uint)(byte)uVar19 << 0x1f) < 0) {
          uVar6 = puVar25[-3];
          uVar19 = puVar25[-2];
          if (uVar6 < 0xb) {
            *(char *)(piVar12 + 5) = (char)(uVar6 << 1);
            iVar8 = (int)piVar12 + 0x15;
          }
          else {
            if (0xffffffef < uVar6) goto LAB_0c3f892c;
            uVar21 = uVar6 + 0x10 & 0xfffffff0;
            iVar8 = FUN_0c9c1e5c(uVar21);
            piVar12[6] = uVar6;
            piVar12[7] = iVar8;
            piVar12[5] = uVar21 | 1;
          }
          func_0x0c595c58(iVar8,uVar19,uVar6 + 1);
        }
        else {
          uVar19 = puVar25[-3];
          uVar6 = puVar25[-2];
          piVar12[5] = puVar25[-4];
          piVar12[6] = uVar19;
          piVar12[7] = uVar6;
        }
        *(char *)(piVar12 + 8) = (char)puVar25[-1];
      }
      fVar33 = fRam20103574;
      fVar35 = (float)(uRam20103570 + 1);
      fVar34 = (float)puVar17 * fRam20103574;
      piVar12[1] = (int)puVar4;
      *piVar12 = 0;
      if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
        puVar3 = puRam20103564;
        if (puVar17 == (undefined4 *)0x0) {
          puVar24 = (undefined4 *)0x1;
          goto LAB_0c3f7e46;
        }
LAB_0c3f7de4:
        piVar14 = *(int **)((int)puVar3 + (int)puVar24);
        if (piVar14 != (int *)0x0) goto LAB_0c3f7dee;
LAB_0c3f7f66:
        piVar14 = piVar12;
        *piVar12 = (int)piRam2010356c;
        piRam2010356c = piVar14;
        *(undefined4 *)((int)puVar3 + (int)puVar24) = 0x2010356c;
        if (*piVar12 != 0) {
          puVar4 = *(undefined4 **)(*piVar12 + 4);
          if (((uint)puVar17 & (int)puVar17 - 1U) == 0) {
            puVar4 = (undefined4 *)((uint)puVar4 & (int)puVar17 - 1U);
          }
          else if (puVar17 <= puVar4) {
            puVar4 = (undefined4 *)((int)puVar4 - (int)puVar17 * ((uint)puVar4 / (uint)puVar17));
          }
          puRam20103564[(int)puVar4] = piVar12;
        }
      }
      else {
        puVar24 = (undefined4 *)((int)puVar17 * 2);
        if (puVar17 < (undefined4 *)0x3) {
          puVar24 = (undefined4 *)((int)puVar24 + 1);
        }
        else if (((int)puVar17 - 1U & (uint)puVar17) != 0) {
          puVar24 = (undefined4 *)((int)puVar24 + 1);
        }
LAB_0c3f7e46:
        fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
        puVar10 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (puVar10 < puVar24) {
          puVar10 = puVar24;
        }
        if (puVar10 == (undefined4 *)0x1) {
          if ((undefined4 *)0x1 < puRam20103568) {
            puVar10 = (undefined4 *)0x2;
            goto LAB_0c3f7faa;
          }
          puVar17 = (undefined4 *)FUN_0c9c1e5c(8);
          if (puRam20103564 != (undefined4 *)0x0) {
            puVar10 = (undefined4 *)0x2;
            puVar24 = puRam20103564;
            puRam20103564 = puVar17;
            goto LAB_0c3f7e94;
          }
          puRam20103564 = puVar17;
          *puVar17 = 0;
          puVar10 = (undefined4 *)0x2;
          puRam20103568 = (undefined4 *)0x2;
LAB_0c3f7eb2:
          iVar8 = 4;
          do {
            *(undefined4 *)((int)puRam20103564 + iVar8) = 0;
            piVar14 = piRam2010356c;
            iVar8 = iVar8 + 4;
          } while ((int)puVar10 * 4 != iVar8);
          if (piRam2010356c != (int *)0x0) {
            uVar19 = (int)puVar10 - 1;
            puVar17 = (undefined4 *)piRam2010356c[1];
            if ((uVar19 & (uint)puVar10) != 0) {
              if (puVar10 <= puVar17) {
                puVar17 = (undefined4 *)
                          ((int)puVar17 - (int)puVar10 * ((uint)puVar17 / (uint)puVar10));
              }
              puRam20103564[(int)puVar17] = 0x2010356c;
              piVar27 = (int *)*piVar14;
joined_r0x0c3f7ef0:
              if (piVar27 != (int *)0x0) {
                do {
                  puVar24 = (undefined4 *)piVar27[1];
                  if (puVar10 <= puVar24) {
                    puVar24 = (undefined4 *)
                              ((int)puVar24 - (int)puVar10 * ((uint)puVar24 / (uint)puVar10));
                  }
                  if (puVar24 != puVar17) {
                    if (puRam20103564[(int)puVar24] != 0) goto code_r0x0c3f7f02;
                    puRam20103564[(int)puVar24] = piVar14;
                  }
                  piVar7 = (int *)*piVar27;
                  puVar17 = puVar24;
                  piVar14 = piVar27;
                  piVar27 = piVar7;
                  if (piVar7 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c3f7f42;
            }
LAB_0c3f8140:
            piVar14 = piRam2010356c;
            puRam20103564[(uint)puVar17 & uVar19] = 0x2010356c;
            uVar6 = (uint)puVar17 & uVar19;
            piVar27 = (int *)*piVar14;
            while (piVar7 = piVar27, piVar7 != (int *)0x0) {
              uVar21 = piVar7[1] & uVar19;
              if (uVar21 != uVar6) {
                if (puRam20103564[uVar21] == 0) {
                  puRam20103564[uVar21] = piVar14;
                }
                else {
                  *piVar14 = *piVar7;
                  *piVar7 = *(int *)puRam20103564[uVar21];
                  *(int **)puRam20103564[uVar21] = piVar7;
                  uVar21 = uVar6;
                  piVar7 = piVar14;
                }
              }
              uVar6 = uVar21;
              piVar14 = piVar7;
              piVar27 = (int *)*piVar7;
            }
          }
        }
        else {
          if (((int)puVar10 - 1U & (uint)puVar10) != 0) {
            puVar10 = (undefined4 *)FUN_0c9b1a94(puVar10);
          }
          if (puRam20103568 < puVar10) {
            if ((undefined4 *)0x3fffffff < puVar10) goto LAB_0c3f892c;
            puVar17 = (undefined4 *)FUN_0c9c1e5c((int)puVar10 << 2);
            bVar32 = puRam20103564 != (undefined4 *)0x0;
            puVar24 = puRam20103564;
            puRam20103564 = puVar17;
            if (bVar32) {
LAB_0c3f7e94:
              FUN_0c9c1eac(puVar24,(int)puRam20103568 << 2);
            }
            puRam20103568 = puVar10;
            *puRam20103564 = 0;
            if (puVar10 != (undefined4 *)0x1) goto LAB_0c3f7eb2;
            if (piRam2010356c != (int *)0x0) {
              uVar19 = 0;
              puVar17 = (undefined4 *)piRam2010356c[1];
              goto LAB_0c3f8140;
            }
          }
          else {
LAB_0c3f7faa:
            puVar17 = puRam20103568;
            if (puVar10 < puRam20103568) {
              fVar33 = (float)FPRoundInt((float)uRam20103570 / fRam20103574,0x20,1,0);
              puVar24 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
              if ((puRam20103568 < (undefined4 *)0x3) ||
                 (((int)puRam20103568 - 1U & (uint)puRam20103568) != 0)) {
                puVar24 = (undefined4 *)FUN_0c9b1a94();
                if (puVar10 < puVar24) {
LAB_0c3f80d6:
                  puVar10 = puVar24;
                  if (puVar17 <= puVar24) goto LAB_0c3f7f42;
                }
                else {
LAB_0c3f81fe:
                  puVar17 = puRam20103564;
                  if (puVar10 == (undefined4 *)0x0) {
                    if (puRam20103564 == (undefined4 *)0x0) {
                      puVar3 = (undefined4 *)0x0;
                      puRam20103564 = puVar10;
                    }
                    else {
                      puRam20103564 = puVar10;
                      FUN_0c9c1eac(puVar17,(int)puRam20103568 << 2);
                      puVar3 = puRam20103564;
                    }
                    puVar17 = (undefined4 *)0x0;
                    puVar24 = (undefined4 *)((int)puVar4 << 2);
                    puRam20103568 = puVar10;
                    goto LAB_0c3f7de4;
                  }
                }
LAB_0c3f7fee:
                if ((undefined4 *)0x3fffffff < puVar10) goto LAB_0c3f892c;
              }
              else {
                if ((undefined4 *)0x1 < puVar24) {
                  puVar24 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar24 + -1) & 0xff));
                  if (puVar10 < puVar24) goto LAB_0c3f80d6;
                  goto LAB_0c3f7fee;
                }
                if (puVar24 <= puVar10) goto LAB_0c3f81fe;
                puVar10 = (undefined4 *)0x1;
              }
              puVar24 = (undefined4 *)FUN_0c9c1e5c((int)puVar10 * 4);
              puVar17 = puRam20103564;
              bVar32 = puRam20103564 != (undefined4 *)0x0;
              puRam20103564 = puVar24;
              if (bVar32) {
                FUN_0c9c1eac(puVar17,(int)puRam20103568 << 2);
              }
              uVar19 = 0;
              puRam20103568 = puVar10;
              *puRam20103564 = 0;
              if (puVar10 == (undefined4 *)0x1) {
                if (piRam2010356c != (int *)0x0) {
                  puVar17 = (undefined4 *)piRam2010356c[1];
                  goto LAB_0c3f8844;
                }
              }
              else {
                iVar8 = 4;
                do {
                  *(undefined4 *)((int)puRam20103564 + iVar8) = 0;
                  piVar14 = piRam2010356c;
                  iVar8 = iVar8 + 4;
                } while ((int)puVar10 * 4 - iVar8 != 0);
                if (piRam2010356c != (int *)0x0) {
                  uVar19 = (int)puVar10 - 1;
                  puVar17 = (undefined4 *)piRam2010356c[1];
                  if ((uVar19 & (uint)puVar10) != 0) {
                    if (puVar10 <= puVar17) {
                      puVar17 = (undefined4 *)
                                ((int)puVar17 - (int)puVar10 * ((uint)puVar17 / (uint)puVar10));
                    }
                    puRam20103564[(int)puVar17] = 0x2010356c;
                    piVar27 = (int *)*piVar14;
joined_r0x0c3f8072:
                    if (piVar27 != (int *)0x0) {
                      do {
                        puVar24 = (undefined4 *)piVar27[1];
                        if (puVar10 <= puVar24) {
                          puVar24 = (undefined4 *)
                                    ((int)puVar24 - (int)puVar10 * ((uint)puVar24 / (uint)puVar10));
                        }
                        if (puVar24 != puVar17) {
                          if (puRam20103564[(int)puVar24] != 0) goto code_r0x0c3f808a;
                          puRam20103564[(int)puVar24] = piVar14;
                        }
                        piVar7 = (int *)*piVar27;
                        piVar14 = piVar27;
                        piVar27 = piVar7;
                        puVar17 = puVar24;
                        if (piVar7 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c3f7f42;
                  }
LAB_0c3f8844:
                  piVar14 = piRam2010356c;
                  puRam20103564[(uint)puVar17 & uVar19] = 0x2010356c;
                  uVar6 = (uint)puVar17 & uVar19;
                  piVar27 = (int *)*piVar14;
                  while (piVar7 = piVar27, piVar7 != (int *)0x0) {
                    uVar21 = piVar7[1] & uVar19;
                    if (uVar21 != uVar6) {
                      if (puRam20103564[uVar21] == 0) {
                        puRam20103564[uVar21] = piVar14;
                      }
                      else {
                        *piVar14 = *piVar7;
                        *piVar7 = *(int *)puRam20103564[uVar21];
                        *(int **)puRam20103564[uVar21] = piVar7;
                        piVar7 = piVar14;
                        uVar21 = uVar6;
                      }
                    }
                    uVar6 = uVar21;
                    piVar14 = piVar7;
                    piVar27 = (int *)*piVar7;
                  }
                }
              }
            }
          }
        }
LAB_0c3f7f42:
        puVar3 = puRam20103564;
        puVar17 = puRam20103568;
        if (((int)puRam20103568 - 1U & (uint)puRam20103568) == 0) {
          puVar4 = (undefined4 *)((uint)puVar4 & (int)puRam20103568 - 1U);
LAB_0c3f7f96:
          puVar24 = (undefined4 *)((int)puVar4 << 2);
          goto LAB_0c3f7de4;
        }
        if (puVar4 < puRam20103568) goto LAB_0c3f7f96;
        iVar8 = (int)puVar4 - (int)puRam20103568 * ((uint)puVar4 / (uint)puRam20103568);
        puVar24 = (undefined4 *)(iVar8 * 4);
        piVar14 = (int *)puRam20103564[iVar8];
        if (piVar14 == (int *)0x0) goto LAB_0c3f7f66;
LAB_0c3f7dee:
        *piVar12 = *piVar14;
        *piVar14 = (int)piVar12;
      }
      uRam20103570 = uRam20103570 + 1;
joined_r0x0c3f7e2e:
      if (puVar25 == &uStack_a8) goto LAB_0c3f7c28;
      puVar25 = puVar25 + 7;
      puVar4 = (undefined4 *)puVar25[-7];
      puVar17 = puRam20103568;
    } while( true );
  }
LAB_0c3f7318:
  fVar33 = (float)puVar5[4];
  fVar35 = (float)(puVar5[3] + 1);
  fVar34 = (float)uVar6 * fVar33;
  puVar26[1] = uVar21;
  *puVar26 = 0;
  if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
    if (uVar6 == 0) {
      uVar9 = 1;
      goto LAB_0c3f7558;
    }
    puVar1 = (uint *)*puVar5;
  }
  else {
    uVar9 = uVar6 * 2;
    if (uVar6 < 3) {
      uVar9 = uVar9 + 1;
    }
    else if ((uVar6 - 1 & uVar6) != 0) {
      uVar9 = uVar9 + 1;
    }
LAB_0c3f7558:
    fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
    uVar31 = (uint)(0.0 < fVar33) * (int)fVar33;
    if (uVar31 < uVar9) {
      uVar31 = uVar9;
    }
    if (uVar31 == 1) {
      uVar6 = puVar5[1];
      if (1 < uVar6) {
        uVar31 = 2;
        goto LAB_0c3f76e8;
      }
      puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
      uVar19 = *puVar5;
      *puVar5 = (uint)puVar4;
      if (uVar19 != 0) {
        uVar31 = 2;
LAB_0c3f75a6:
        FUN_0c9c1eac(uVar19,puVar5[1] << 2);
        puVar4 = (undefined4 *)*puVar5;
        goto LAB_0c3f75b4;
      }
      uVar31 = 2;
      *puVar4 = 0;
      puVar5[1] = 2;
LAB_0c3f75c8:
      iVar8 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar4 + iVar8) = 0;
        iVar8 = iVar8 + 4;
        if (uVar31 * 4 == iVar8) break;
        puVar4 = (undefined4 *)*puVar5;
      }
      piVar12 = (int *)puVar5[2];
      if (piVar12 != (int *)0x0) {
        uVar19 = uVar31 - 1;
        uVar6 = piVar12[1];
        if ((uVar19 & uVar31) != 0) {
          if (uVar31 <= uVar6) {
            uVar6 = uVar6 - uVar31 * (uVar6 / uVar31);
          }
          *(uint **)(*puVar5 + uVar6 * 4) = puVar5 + 2;
          piVar14 = (int *)*piVar12;
joined_r0x0c3f7614:
          if (piVar14 != (int *)0x0) {
            do {
              uVar19 = piVar14[1];
              if (uVar31 <= uVar19) {
                uVar19 = uVar19 - uVar31 * (uVar19 / uVar31);
              }
              if (uVar19 != uVar6) {
                if (*(int *)(*puVar5 + uVar19 * 4) != 0) goto code_r0x0c3f762a;
                *(int **)(*puVar5 + uVar19 * 4) = piVar12;
              }
              piVar27 = (int *)*piVar14;
              uVar6 = uVar19;
              piVar12 = piVar14;
              piVar14 = piVar27;
              if (piVar27 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c3f7668;
        }
LAB_0c3f78ce:
        uVar6 = uVar6 & uVar19;
        *(uint **)(*puVar5 + uVar6 * 4) = puVar5 + 2;
        piVar14 = (int *)*piVar12;
joined_r0x0c3f78e0:
        if (piVar14 != (int *)0x0) {
          do {
            uVar31 = uVar19 & piVar14[1];
            if (uVar31 != uVar6) {
              if (*(int *)(*puVar5 + uVar31 * 4) != 0) goto code_r0x0c3f78f8;
              *(int **)(*puVar5 + uVar31 * 4) = piVar12;
            }
            piVar27 = (int *)*piVar14;
            uVar6 = uVar31;
            piVar12 = piVar14;
            piVar14 = piVar27;
            if (piVar27 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c3f7668:
      uVar6 = puVar5[1];
LAB_0c3f766c:
      puVar1 = (uint *)*puVar5;
      if ((uVar6 - 1 & uVar6) == 0) {
        uVar21 = uVar21 & uVar6 - 1;
      }
      else if (uVar6 <= uVar21) {
        iVar8 = uVar21 - uVar6 * (uVar21 / uVar6);
        iStack_6c = iVar8 * 4;
        puVar23 = (uint *)puVar1[iVar8];
        goto joined_r0x0c3f7690;
      }
    }
    else {
      if ((uVar31 - 1 & uVar31) != 0) {
        uVar31 = FUN_0c9b1a94(uVar31);
      }
      uVar6 = puVar5[1];
      if (uVar6 < uVar31) {
        if (0x3fffffff < uVar31) goto LAB_0c3f7a34;
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar31 << 2);
        uVar19 = *puVar5;
        *puVar5 = (uint)puVar4;
        if (uVar19 != 0) goto LAB_0c3f75a6;
LAB_0c3f75b4:
        uVar19 = 0;
        puVar5[1] = uVar31;
        *puVar4 = 0;
        if (uVar31 != 1) {
          puVar4 = (undefined4 *)*puVar5;
          goto LAB_0c3f75c8;
        }
        piVar12 = (int *)puVar5[2];
        if (piVar12 != (int *)0x0) {
          uVar6 = piVar12[1];
          goto LAB_0c3f78ce;
        }
        goto LAB_0c3f7668;
      }
LAB_0c3f76e8:
      if (uVar6 <= uVar31) goto LAB_0c3f766c;
      fVar33 = (float)FPRoundInt((float)puVar5[3] / (float)puVar5[4],0x20,1,0);
      uVar9 = (uint)(0.0 < fVar33) * (int)fVar33;
      uVar19 = uVar31;
      if ((2 < uVar6) && ((uVar6 - 1 & uVar6) == 0)) {
        if (1 < uVar9) {
          uVar9 = 1 << (0x20U - LZCOUNT(uVar9 - 1) & 0xff);
          if (uVar31 < uVar9) goto LAB_0c3f7864;
          goto LAB_0c3f773c;
        }
        if (uVar9 <= uVar31) goto LAB_0c3f7966;
        uVar19 = 1;
LAB_0c3f7744:
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar19 * 4);
        uVar6 = *puVar5;
        *puVar5 = (uint)puVar4;
        if (uVar6 == 0) {
          puVar5[1] = uVar19;
        }
        else {
          FUN_0c9c1eac(uVar6,puVar5[1] << 2);
          puVar4 = (undefined4 *)*puVar5;
          puVar5[1] = uVar19;
        }
        *puVar4 = 0;
        if (uVar19 == 1) {
          piVar12 = (int *)puVar5[2];
          if (piVar12 != (int *)0x0) {
            uVar31 = 0;
            uVar6 = piVar12[1];
LAB_0c3f79b4:
            *(uint **)(*puVar5 + (uVar6 & uVar31) * 4) = puVar5 + 2;
            uVar19 = uVar6 & uVar31;
            piVar14 = (int *)*piVar12;
            while (piVar27 = piVar14, piVar27 != (int *)0x0) {
              uVar6 = piVar27[1] & uVar31;
              if (uVar6 != uVar19) {
                if (*(int *)(*puVar5 + uVar6 * 4) == 0) {
                  *(int **)(*puVar5 + uVar6 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar27;
                  *piVar27 = **(undefined4 **)(*puVar5 + uVar6 * 4);
                  **(int **)(*puVar5 + uVar6 * 4) = (int)piVar27;
                  uVar6 = uVar19;
                  piVar27 = piVar12;
                }
              }
              uVar19 = uVar6;
              piVar12 = piVar27;
              piVar14 = (int *)*piVar27;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            *(undefined4 *)(*puVar5 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while (uVar19 * 4 != iVar8);
          piVar12 = (int *)puVar5[2];
          if (piVar12 != (int *)0x0) {
            uVar31 = uVar19 - 1;
            uVar6 = piVar12[1];
            if ((uVar31 & uVar19) == 0) goto LAB_0c3f79b4;
            if (uVar19 <= uVar6) {
              uVar6 = uVar6 - uVar19 * (uVar6 / uVar19);
            }
            *(uint **)(*puVar5 + uVar6 * 4) = puVar5 + 2;
            for (piVar14 = (int *)*piVar12; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
              uVar31 = piVar14[1];
              if (uVar19 <= uVar31) {
                uVar31 = uVar31 - uVar19 * (uVar31 / uVar19);
              }
              if (uVar31 != uVar6) {
                if (*(int *)(*puVar5 + uVar31 * 4) == 0) {
                  *(int **)(*puVar5 + uVar31 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar14;
                  *piVar14 = **(int **)(*puVar5 + uVar31 * 4);
                  **(undefined4 **)(*puVar5 + uVar31 * 4) = piVar14;
                  uVar31 = uVar6;
                  piVar14 = piVar12;
                }
              }
              piVar12 = piVar14;
              uVar6 = uVar31;
            }
          }
        }
        goto LAB_0c3f7668;
      }
      uVar9 = FUN_0c9b1a94();
      if (uVar31 < uVar9) {
LAB_0c3f7864:
        uVar19 = uVar9;
        if (uVar6 <= uVar9) goto LAB_0c3f7668;
LAB_0c3f773c:
        if (0x3fffffff < uVar19) goto LAB_0c3f7a34;
        goto LAB_0c3f7744;
      }
LAB_0c3f7966:
      if (uVar31 != 0) goto LAB_0c3f773c;
      uVar19 = *puVar5;
      *puVar5 = 0;
      if (uVar19 == 0) {
        puVar5[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(uVar19,puVar5[1] << 2);
        puVar1 = (uint *)*puVar5;
        puVar5[1] = 0;
      }
      uVar6 = 0;
    }
    iStack_6c = uVar21 << 2;
  }
  puVar23 = *(uint **)((int)puVar1 + iStack_6c);
joined_r0x0c3f7690:
  uVar36 = CONCAT44(iStack_78,puStack_74);
  if (puVar23 == (uint *)0x0) {
    uVar19 = puVar5[2];
    puVar5[2] = (uint)puVar26;
    *puVar26 = uVar19;
    *(uint **)((int)puVar1 + iStack_6c) = puVar5 + 2;
    if (*puVar26 != 0) {
      uVar19 = *(uint *)(*puVar26 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar19 = uVar19 & uVar6 - 1;
      }
      else if (uVar6 <= uVar19) {
        uVar19 = uVar19 - uVar6 * (uVar19 / uVar6);
      }
      *(uint **)(*puVar5 + uVar19 * 4) = puVar26;
    }
  }
  else {
    *puVar26 = *puVar23;
    *puVar23 = (uint)puVar26;
  }
  puVar5[3] = puVar5[3] + 1;
LAB_0c3f736e:
  iStack_78 = (int)((ulonglong)uVar36 >> 0x20);
  piVar12 = *(int **)(iStack_78 + 8);
  if (piVar12 != (int *)0x0) {
    puVar26 = puVar25 + 4;
LAB_0c3f7384:
    do {
      iStack_78 = (int)((ulonglong)uVar36 >> 0x20);
      puStack_74 = (uint *)uVar36;
      puVar23 = (uint *)puVar25[4];
      puVar18 = puVar26;
      puVar5 = puVar26;
      if (puVar23 != (uint *)0x0) {
        uVar19 = puVar23[4];
        do {
          puVar18 = puVar23;
          if (piVar12[2] < (int)uVar19) {
            puVar28 = (uint *)*puVar23;
            puVar5 = puVar23;
          }
          else {
            if (piVar12[2] <= (int)uVar19) {
              if (*puVar5 != 0) {
                piVar12 = (int *)*piVar12;
                if (piVar12 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c3f7384;
              }
              break;
            }
            puVar28 = (uint *)puVar23[1];
            puVar5 = puVar23 + 1;
          }
          if (puVar28 == (uint *)0x0) break;
          uVar19 = puVar28[4];
          puVar23 = puVar28;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar36 = CONCAT44(iStack_78,puStack_74);
      uVar19 = piVar12[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar19;
      puVar1[2] = (uint)puVar18;
      *puVar5 = (uint)puVar1;
      uVar19 = *(uint *)puVar25[3];
      if (uVar19 != 0) {
        puVar25[3] = uVar19;
        puVar1 = (uint *)*puVar5;
      }
      puVar5 = (uint *)puVar25[4];
      bVar32 = puVar5 == puVar1;
      if (bVar32) {
        uVar19 = 1;
      }
      bVar11 = (byte)uVar19;
      if (!bVar32) {
        bVar11 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar11;
      puVar23 = puVar1;
      if (!bVar32) {
        do {
          puVar1 = puVar23;
          puVar18 = (uint *)puVar1[2];
          if ((byte)puVar18[3] != 0) break;
          puVar23 = (uint *)puVar18[2];
          puVar28 = (uint *)*puVar23;
          if (puVar18 == puVar28) {
            puVar28 = (uint *)puVar23[1];
            if ((puVar28 == (uint *)0x0) || ((byte)puVar28[3] != 0)) {
              if ((uint *)*puVar18 != puVar1) {
                puVar5 = (uint *)puVar18[1];
                uVar19 = *puVar5;
                puVar18[1] = uVar19;
                if (uVar19 != 0) {
                  *(uint **)(uVar19 + 8) = puVar18;
                  puVar23 = (uint *)puVar18[2];
                }
                puVar5[2] = (uint)puVar23;
                puVar1 = (uint *)*puVar23;
                if (puVar18 == puVar1) {
                  *puVar23 = (uint)puVar5;
                }
                if (puVar18 != puVar1) {
                  puVar23[1] = (uint)puVar5;
                }
                *puVar5 = (uint)puVar18;
                puVar18[2] = (uint)puVar5;
                puVar23 = (uint *)puVar5[2];
                puVar18 = puVar5;
              }
              *(byte *)(puVar18 + 3) = 1;
              uVar6 = *puVar23;
              *(byte *)(puVar23 + 3) = 0;
              uVar19 = *(uint *)(uVar6 + 4);
              *puVar23 = uVar19;
              if (uVar19 != 0) {
                *(uint **)(uVar19 + 8) = puVar23;
              }
              puVar5 = (uint *)puVar23[2];
              *(uint **)(uVar6 + 8) = puVar5;
              puVar1 = (uint *)*puVar5;
              if (puVar1 == puVar23) {
                *puVar5 = uVar6;
              }
              if (puVar1 != puVar23) {
                puVar5[1] = uVar6;
              }
              *(uint **)(uVar6 + 4) = puVar23;
              puVar23[2] = uVar6;
              break;
            }
          }
          else if ((puVar28 == (uint *)0x0) || ((byte)puVar28[3] != 0)) {
            if ((uint *)*puVar18 == puVar1) {
              uVar19 = puVar1[1];
              *puVar18 = uVar19;
              if (uVar19 != 0) {
                *(uint **)(uVar19 + 8) = puVar18;
                puVar23 = (uint *)puVar18[2];
              }
              puVar1[2] = (uint)puVar23;
              puVar5 = (uint *)*puVar23;
              if (puVar18 == puVar5) {
                *puVar23 = (uint)puVar1;
              }
              if (puVar18 != puVar5) {
                puVar23[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar18;
              puVar18[2] = (uint)puVar1;
              puVar23 = (uint *)puVar1[2];
              puVar18 = puVar1;
            }
            *(byte *)(puVar18 + 3) = 1;
            puVar5 = (uint *)puVar23[1];
            *(byte *)(puVar23 + 3) = 0;
            uVar19 = *puVar5;
            puVar23[1] = uVar19;
            if (uVar19 != 0) {
              *(uint **)(uVar19 + 8) = puVar23;
            }
            puVar4 = (undefined4 *)puVar23[2];
            puVar5[2] = (uint)puVar4;
            puVar1 = (uint *)*puVar4;
            if (puVar1 == puVar23) {
              *puVar4 = puVar5;
            }
            if (puVar1 != puVar23) {
              puVar4[1] = puVar5;
            }
            *puVar5 = (uint)puVar23;
            puVar23[2] = (uint)puVar5;
            puVar25[5] = puVar25[5] + 1;
            goto LAB_0c3f7482;
          }
          puVar1 = (uint *)(uint)(puVar5 == puVar23);
          *(byte *)(puVar18 + 3) = 1;
          *(bool *)(puVar23 + 3) = puVar5 == puVar23;
          *(byte *)(puVar28 + 3) = 1;
        } while (puVar5 != puVar23);
      }
      puVar25[5] = puVar25[5] + 1;
LAB_0c3f7482:
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)0x0);
  }
  return puVar1;
code_r0x0c3f6db6:
  *piVar14 = *piVar27;
  *piVar27 = **(int **)(*param_3 + (int)puVar5 * 4);
  **(undefined4 **)(*param_3 + (int)puVar5 * 4) = piVar27;
  piVar27 = (int *)*piVar14;
  goto joined_r0x0c3f6da0;
code_r0x0c3f7084:
  *piVar14 = *piVar27;
  *piVar27 = **(int **)(*param_3 + uVar6 * 4);
  **(undefined4 **)(*param_3 + uVar6 * 4) = piVar27;
  piVar27 = (int *)*piVar14;
  goto joined_r0x0c3f706c;
code_r0x0c3f762a:
  *piVar12 = *piVar14;
  *piVar14 = **(int **)(*puVar5 + uVar19 * 4);
  **(undefined4 **)(*puVar5 + uVar19 * 4) = piVar14;
  piVar14 = (int *)*piVar12;
  goto joined_r0x0c3f7614;
code_r0x0c3f78f8:
  *piVar12 = *piVar14;
  *piVar14 = **(int **)(*puVar5 + uVar31 * 4);
  **(undefined4 **)(*puVar5 + uVar31 * 4) = piVar14;
  piVar14 = (int *)*piVar12;
  goto joined_r0x0c3f78e0;
code_r0x0c3f82f4:
  *piVar27 = *piVar7;
  *piVar7 = *(int *)puRam20103564[(int)puVar24];
  *(int **)puRam20103564[(int)puVar24] = piVar7;
  piVar7 = (int *)*piVar27;
  goto joined_r0x0c3f82e2;
code_r0x0c3f808a:
  *piVar14 = *piVar27;
  *piVar27 = *(int *)puRam20103564[(int)puVar24];
  *(int **)puRam20103564[(int)puVar24] = piVar27;
  piVar27 = (int *)*piVar14;
  goto joined_r0x0c3f8072;
code_r0x0c3f7f02:
  *piVar14 = *piVar27;
  *piVar27 = *(int *)puRam20103564[(int)puVar24];
  *(int **)puRam20103564[(int)puVar24] = piVar27;
  piVar27 = (int *)*piVar14;
  goto joined_r0x0c3f7ef0;
}


