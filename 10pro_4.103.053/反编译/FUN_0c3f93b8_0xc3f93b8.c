// FUN_0c3f93b8 @ 0xc3f93b8  (thumb)

uint * FUN_0c3f93b8(uint *param_1,int param_2,int *param_3)

{
  undefined1 uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  byte bVar14;
  int *piVar15;
  uint *puVar16;
  int *piVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  int *piVar25;
  undefined4 *puVar26;
  uint *puVar27;
  uint *puVar28;
  uint *puVar29;
  int *piVar30;
  uint *puVar31;
  byte *pbVar32;
  undefined4 uVar33;
  uint uVar34;
  bool bVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined1 uStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  uint uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined4 uStack_a8;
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
  
  bVar14 = (byte)*param_1;
  bVar35 = (bVar14 & 1) == 0;
  if (bVar35) {
    bVar14 = bVar14 >> 1;
  }
  puVar28 = (uint *)(uint)bVar14;
  if (bVar35) {
    puVar29 = (uint *)((int)param_1 + 1);
  }
  else {
    puVar28 = (uint *)param_1[1];
    puVar29 = (uint *)param_1[2];
  }
  puVar2 = param_1;
  puVar7 = puVar28;
  puVar27 = puVar28;
  puVar21 = puVar29;
  if ((uint *)0x3 < puVar28) {
    puVar21 = (uint *)(((uint)(puVar28 + -1) & 0xfffffffc) + 4 + (int)puVar29);
    puVar27 = puVar29;
    do {
      puVar2 = puVar27 + 1;
      puVar7 = (uint *)((int)puVar7 * 0x5bd1e995 ^
                       (*puVar27 * 0x5bd1e995 ^ *puVar27 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar27 = puVar2;
    } while (puVar2 != puVar21);
    puVar27 = (uint *)((uint)puVar28 & 3);
  }
  if (puVar27 == (uint *)0x2) {
LAB_0c3f942a:
    puVar7 = (uint *)((uint)puVar7 ^ (uint)*(byte *)((int)puVar21 + 1) << 8);
LAB_0c3f9430:
    puVar7 = (uint *)(((uint)(byte)*puVar21 ^ (uint)puVar7) * 0x5bd1e995);
  }
  else {
    if (puVar27 == (uint *)0x3) {
      puVar7 = (uint *)((uint)puVar7 ^ (uint)*(byte *)((int)puVar21 + 2) << 0x10);
      goto LAB_0c3f942a;
    }
    if (puVar27 == (uint *)0x1) goto LAB_0c3f9430;
  }
  puVar7 = (uint *)((uint)puVar7 ^ (uint)puVar7 >> 0xd);
  uVar22 = (int)puVar7 * 0x5bd1e995;
  puVar27 = (uint *)param_3[1];
  puVar21 = (uint *)(uVar22 ^ uVar22 >> 0xf);
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (puVar27 == (uint *)0x0) {
    puStack_2c = (uint *)0x0;
  }
  else {
    pbVar32 = (byte *)((int)puVar27 + -1);
    puStack_30 = (uint *)((uint)puVar27 & (uint)pbVar32);
    if (puStack_30 == (uint *)0x0) {
      puVar31 = (uint *)((uint)puVar21 & (uint)pbVar32);
    }
    else {
      puVar31 = puVar21;
      if (puVar27 <= puVar21) {
        puVar31 = (uint *)((int)puVar21 - (int)puVar27 * ((uint)puVar21 / (uint)puVar27));
      }
    }
    puStack_2c = (uint *)((int)puVar31 << 2);
    piVar15 = *(int **)(*param_3 + (int)puVar31 * 4);
    puVar7 = puStack_2c;
    if (piVar15 != (int *)0x0) {
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        puVar16 = (uint *)piVar15[1];
        piStack_3c = param_3;
        if (puVar21 == puVar16) {
LAB_0c3f94b6:
          uVar22 = (uint)*(byte *)(piVar15 + 2);
          puVar16 = (uint *)(piVar15 + 2);
          puVar7 = (uint *)(uVar22 << 0x1f);
          if ((int)puVar7 < 0) goto LAB_0c3f94c2;
LAB_0c3f96b0:
          if (puVar28 == (uint *)(uVar22 >> 1)) {
            if (puVar28 == (uint *)0x0) goto LAB_0c3f9562;
            puVar7 = (uint *)((int)puVar29 + -1);
            puVar23 = puVar16;
            while( true ) {
              puVar23 = (uint *)((int)puVar23 + 1);
              puVar7 = (uint *)((int)puVar7 + 1);
              puVar2 = (uint *)(uint)*(byte *)puVar7;
              if ((uint *)(uint)*(byte *)puVar23 != puVar2) break;
              puVar2 = (uint *)((int)puVar16 - (int)puVar23);
              if ((byte *)((int)puVar2 + (uVar22 >> 1)) == (byte *)0x0) goto LAB_0c3f9562;
            }
          }
        }
        else {
          puVar7 = puStack_30;
          if (puStack_30 != (uint *)0x0) {
            do {
              if (puVar27 <= puVar16) {
                puVar7 = (uint *)((uint)puVar16 / (uint)puVar27);
                puVar16 = (uint *)((int)puVar16 - (int)puVar27 * (int)puVar7);
              }
              if ((puVar31 != puVar16) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c3f94e2;
              puVar16 = (uint *)piVar15[1];
            } while (puVar21 != puVar16);
            goto LAB_0c3f94b6;
          }
          do {
            if ((puVar31 != (uint *)((uint)pbVar32 & (uint)puVar16)) ||
               (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c3f94e2;
            puVar16 = (uint *)piVar15[1];
          } while (puVar21 != puVar16);
          uVar22 = (uint)*(byte *)(piVar15 + 2);
          puVar16 = (uint *)(piVar15 + 2);
          puVar7 = (uint *)(uVar22 << 0x1f);
          if (-1 < (int)puVar7) goto LAB_0c3f96b0;
LAB_0c3f94c2:
          if (((uint *)puVar16[1] == puVar28) &&
             (puVar7 = puVar28, puStack_40 = puVar29, puVar2 = (uint *)FUN_0ca4ed90(puVar16[2]),
             puVar29 = puStack_40, puVar2 == (uint *)0x0)) goto LAB_0c3f9562;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c3f94e2:
  piVar15 = (int *)FUN_0c9c1e5c(0x20);
  puVar16 = (uint *)(piVar15 + 2);
  if (puVar16 == (uint *)0x0) {
LAB_0c3f950c:
    fVar36 = (float)param_3[4];
    fVar38 = (float)(param_3[3] + 1);
    fVar37 = (float)puVar27 * fVar36;
    piVar15[1] = (int)puVar21;
    *piVar15 = 0;
    if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
      if (puVar27 == (uint *)0x0) {
        puVar2 = (uint *)0x1;
        goto LAB_0c3f974c;
      }
      puVar2 = (uint *)*param_3;
    }
    else {
      puVar2 = (uint *)((int)puVar27 * 2);
      if (puVar27 < (uint *)0x3) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
      else if (((uint)((int)puVar27 + -1) & (uint)puVar27) != 0) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
LAB_0c3f974c:
      fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
      puVar29 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (puVar29 < puVar2) {
        puVar29 = puVar2;
      }
      if (puVar29 == (uint *)0x1) {
        puVar27 = (uint *)param_3[1];
        if ((uint *)0x1 < puVar27) {
          puVar29 = (uint *)0x2;
          goto LAB_0c3f98dc;
        }
        puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar10 = *param_3;
        *param_3 = (int)puVar4;
        if (iVar10 != 0) {
          puVar29 = (uint *)0x2;
LAB_0c3f979a:
          FUN_0c9c1eac(iVar10,param_3[1] << 2);
          puVar4 = (undefined4 *)*param_3;
          goto LAB_0c3f97a8;
        }
        puVar29 = (uint *)0x2;
        *puVar4 = 0;
        param_3[1] = 2;
LAB_0c3f97bc:
        iVar10 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar4 + iVar10) = 0;
          iVar10 = iVar10 + 4;
          if ((int)puVar29 * 4 == iVar10) break;
          puVar4 = (undefined4 *)*param_3;
        }
        piVar17 = (int *)param_3[2];
        if (piVar17 != (int *)0x0) {
          pbVar32 = (byte *)((int)puVar29 + -1);
          puVar28 = (uint *)piVar17[1];
          if (((uint)pbVar32 & (uint)puVar29) != 0) {
            if (puVar29 <= puVar28) {
              puVar28 = (uint *)((int)puVar28 - (int)puVar29 * ((uint)puVar28 / (uint)puVar29));
            }
            *(int **)(*param_3 + (int)puVar28 * 4) = param_3 + 2;
            piVar30 = (int *)*piVar17;
joined_r0x0c3f9808:
            if (piVar30 != (int *)0x0) {
              do {
                puVar7 = (uint *)piVar30[1];
                if (puVar29 <= puVar7) {
                  puVar7 = (uint *)((int)puVar7 - (int)puVar29 * ((uint)puVar7 / (uint)puVar29));
                }
                if (puVar7 != puVar28) {
                  if (*(int *)(*param_3 + (int)puVar7 * 4) != 0) goto code_r0x0c3f981e;
                  *(int **)(*param_3 + (int)puVar7 * 4) = piVar17;
                }
                piVar9 = (int *)*piVar30;
                puVar28 = puVar7;
                piVar17 = piVar30;
                piVar30 = piVar9;
                if (piVar9 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c3f985c;
          }
LAB_0c3f9ac2:
          uVar22 = (uint)puVar28 & (uint)pbVar32;
          *(int **)(*param_3 + uVar22 * 4) = param_3 + 2;
          piVar30 = (int *)*piVar17;
joined_r0x0c3f9ad4:
          if (piVar30 != (int *)0x0) {
            do {
              uVar8 = (uint)pbVar32 & piVar30[1];
              if (uVar8 != uVar22) {
                if (*(int *)(*param_3 + uVar8 * 4) != 0) goto code_r0x0c3f9aec;
                *(int **)(*param_3 + uVar8 * 4) = piVar17;
              }
              piVar9 = (int *)*piVar30;
              uVar22 = uVar8;
              piVar17 = piVar30;
              piVar30 = piVar9;
              if (piVar9 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c3f985c:
        puVar27 = (uint *)param_3[1];
LAB_0c3f9860:
        puVar2 = (uint *)*param_3;
        if (((uint)((int)puVar27 + -1) & (uint)puVar27) == 0) {
          puVar21 = (uint *)((uint)puVar21 & (uint)((int)puVar27 + -1));
        }
        else if (puVar27 <= puVar21) {
          iVar10 = (int)puVar21 - (int)puVar27 * ((uint)puVar21 / (uint)puVar27);
          puStack_2c = (uint *)(iVar10 * 4);
          piVar17 = (int *)puVar2[iVar10];
          goto joined_r0x0c3f9884;
        }
      }
      else {
        if (((uint)((int)puVar29 + -1) & (uint)puVar29) != 0) {
          puVar29 = (uint *)FUN_0c9b1a94(puVar29);
        }
        puVar27 = (uint *)param_3[1];
        if (puVar27 < puVar29) {
          if ((uint *)0x3fffffff < puVar29) goto LAB_0c3f9c28;
          puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar29 << 2);
          iVar10 = *param_3;
          *param_3 = (int)puVar4;
          if (iVar10 != 0) goto LAB_0c3f979a;
LAB_0c3f97a8:
          pbVar32 = (byte *)0x0;
          param_3[1] = (int)puVar29;
          *puVar4 = 0;
          if (puVar29 != (uint *)0x1) {
            puVar4 = (undefined4 *)*param_3;
            goto LAB_0c3f97bc;
          }
          piVar17 = (int *)param_3[2];
          if (piVar17 != (int *)0x0) {
            puVar28 = (uint *)piVar17[1];
            goto LAB_0c3f9ac2;
          }
          goto LAB_0c3f985c;
        }
LAB_0c3f98dc:
        if (puVar27 <= puVar29) goto LAB_0c3f9860;
        fVar36 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        puVar2 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
        puVar28 = puVar29;
        if (((uint *)0x2 < puVar27) && (((uint)((int)puVar27 + -1) & (uint)puVar27) == 0)) {
          if ((uint *)0x1 < puVar2) {
            puVar2 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar2 + -1)) & 0xff));
            if (puVar29 < puVar2) goto LAB_0c3f9a58;
            goto LAB_0c3f9930;
          }
          if (puVar2 <= puVar29) goto LAB_0c3f9b5a;
          puVar28 = (uint *)0x1;
LAB_0c3f9938:
          puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar28 * 4);
          iVar10 = *param_3;
          *param_3 = (int)puVar4;
          if (iVar10 == 0) {
            param_3[1] = (int)puVar28;
          }
          else {
            FUN_0c9c1eac(iVar10,param_3[1] << 2);
            puVar4 = (undefined4 *)*param_3;
            param_3[1] = (int)puVar28;
          }
          *puVar4 = 0;
          if (puVar28 == (uint *)0x1) {
            piVar17 = (int *)param_3[2];
            if (piVar17 != (int *)0x0) {
              pbVar32 = (byte *)0x0;
              puVar29 = (uint *)piVar17[1];
LAB_0c3f9ba8:
              *(int **)(*param_3 + ((uint)puVar29 & (uint)pbVar32) * 4) = param_3 + 2;
              uVar22 = (uint)puVar29 & (uint)pbVar32;
              piVar30 = (int *)*piVar17;
              while (piVar9 = piVar30, piVar9 != (int *)0x0) {
                uVar8 = piVar9[1] & (uint)pbVar32;
                if (uVar8 != uVar22) {
                  if (*(int *)(*param_3 + uVar8 * 4) == 0) {
                    *(int **)(*param_3 + uVar8 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar9;
                    *piVar9 = **(undefined4 **)(*param_3 + uVar8 * 4);
                    **(int **)(*param_3 + uVar8 * 4) = (int)piVar9;
                    uVar8 = uVar22;
                    piVar9 = piVar17;
                  }
                }
                uVar22 = uVar8;
                piVar17 = piVar9;
                piVar30 = (int *)*piVar9;
              }
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar10) = 0;
              iVar10 = iVar10 + 4;
            } while ((int)puVar28 * 4 != iVar10);
            piVar17 = (int *)param_3[2];
            if (piVar17 != (int *)0x0) {
              pbVar32 = (byte *)((int)puVar28 + -1);
              puVar29 = (uint *)piVar17[1];
              if (((uint)pbVar32 & (uint)puVar28) == 0) goto LAB_0c3f9ba8;
              if (puVar28 <= puVar29) {
                puVar29 = (uint *)((int)puVar29 - (int)puVar28 * ((uint)puVar29 / (uint)puVar28));
              }
              *(int **)(*param_3 + (int)puVar29 * 4) = param_3 + 2;
              for (piVar30 = (int *)*piVar17; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30) {
                puVar7 = (uint *)piVar30[1];
                if (puVar28 <= puVar7) {
                  puVar7 = (uint *)((int)puVar7 - (int)puVar28 * ((uint)puVar7 / (uint)puVar28));
                }
                if (puVar7 != puVar29) {
                  if (*(int *)(*param_3 + (int)puVar7 * 4) == 0) {
                    *(int **)(*param_3 + (int)puVar7 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar30;
                    *piVar30 = **(int **)(*param_3 + (int)puVar7 * 4);
                    **(undefined4 **)(*param_3 + (int)puVar7 * 4) = piVar30;
                    puVar7 = puVar29;
                    piVar30 = piVar17;
                  }
                }
                piVar17 = piVar30;
                puVar29 = puVar7;
              }
            }
          }
          goto LAB_0c3f985c;
        }
        puVar2 = (uint *)FUN_0c9b1a94();
        if (puVar29 < puVar2) {
LAB_0c3f9a58:
          puVar28 = puVar2;
          if (puVar27 <= puVar2) goto LAB_0c3f985c;
LAB_0c3f9930:
          if ((uint *)0x3fffffff < puVar28) goto LAB_0c3f9c28;
          goto LAB_0c3f9938;
        }
LAB_0c3f9b5a:
        if (puVar29 != (uint *)0x0) goto LAB_0c3f9930;
        iVar10 = *param_3;
        *param_3 = 0;
        if (iVar10 == 0) {
          param_3[1] = 0;
          puVar2 = (uint *)0x0;
        }
        else {
          FUN_0c9c1eac(iVar10,param_3[1] << 2);
          puVar2 = (uint *)*param_3;
          param_3[1] = 0;
        }
        puVar27 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar21 << 2);
    }
    piVar17 = *(int **)((int)puVar2 + (int)puStack_2c);
joined_r0x0c3f9884:
    if (piVar17 == (int *)0x0) {
      iVar10 = param_3[2];
      param_3[2] = (int)piVar15;
      *piVar15 = iVar10;
      *(int **)((int)puVar2 + (int)puStack_2c) = param_3 + 2;
      if (*piVar15 != 0) {
        puVar28 = *(uint **)(*piVar15 + 4);
        if (((uint)puVar27 & (uint)((int)puVar27 + -1)) == 0) {
          puVar28 = (uint *)((uint)puVar28 & (uint)((int)puVar27 + -1));
        }
        else if (puVar27 <= puVar28) {
          puVar28 = (uint *)((int)puVar28 - (int)puVar27 * ((uint)puVar28 / (uint)puVar27));
        }
        *(int **)(*param_3 + (int)puVar28 * 4) = piVar15;
      }
    }
    else {
      *piVar15 = *piVar17;
      *piVar17 = (int)piVar15;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c3f9562:
    piVar15 = *(int **)(iStack_38 + 8);
    if (piVar15 != (int *)0x0) {
      puVar28 = puVar16 + 4;
LAB_0c3f9578:
      do {
        puVar7 = (uint *)puVar16[4];
        puVar27 = puVar28;
        puVar29 = puVar28;
        if (puVar7 != (uint *)0x0) {
          uVar22 = puVar7[4];
          do {
            puVar27 = puVar7;
            if (piVar15[2] < (int)uVar22) {
              puVar21 = (uint *)*puVar7;
              puVar29 = puVar7;
            }
            else {
              if (piVar15[2] <= (int)uVar22) {
                if (*puVar29 != 0) {
                  piVar15 = (int *)*piVar15;
                  if (piVar15 == (int *)0x0) {
                    return puVar2;
                  }
                  goto LAB_0c3f9578;
                }
                break;
              }
              puVar21 = (uint *)puVar7[1];
              puVar29 = puVar7 + 1;
            }
            if (puVar21 == (uint *)0x0) break;
            uVar22 = puVar21[4];
            puVar7 = puVar21;
          } while( true );
        }
        puVar2 = (uint *)FUN_0c9c1e5c(0x14);
        uVar22 = piVar15[2];
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[4] = uVar22;
        puVar2[2] = (uint)puVar27;
        *puVar29 = (uint)puVar2;
        uVar22 = *(uint *)puVar16[3];
        if (uVar22 != 0) {
          puVar16[3] = uVar22;
          puVar2 = (uint *)*puVar29;
        }
        puVar29 = (uint *)puVar16[4];
        bVar35 = puVar29 == puVar2;
        if (bVar35) {
          uVar22 = 1;
        }
        bVar14 = (byte)uVar22;
        if (!bVar35) {
          bVar14 = 0;
        }
        *(byte *)(puVar2 + 3) = bVar14;
        puVar7 = puVar2;
        if (!bVar35) {
          do {
            puVar2 = puVar7;
            puVar27 = (uint *)puVar2[2];
            if ((byte)puVar27[3] != 0) break;
            puVar7 = (uint *)puVar27[2];
            puVar21 = (uint *)*puVar7;
            if (puVar27 == puVar21) {
              puVar21 = (uint *)puVar7[1];
              if ((puVar21 == (uint *)0x0) || ((byte)puVar21[3] != 0)) {
                if ((uint *)*puVar27 != puVar2) {
                  puVar29 = (uint *)puVar27[1];
                  uVar22 = *puVar29;
                  puVar27[1] = uVar22;
                  if (uVar22 != 0) {
                    *(uint **)(uVar22 + 8) = puVar27;
                    puVar7 = (uint *)puVar27[2];
                  }
                  puVar29[2] = (uint)puVar7;
                  puVar2 = (uint *)*puVar7;
                  if (puVar27 == puVar2) {
                    *puVar7 = (uint)puVar29;
                  }
                  if (puVar27 != puVar2) {
                    puVar7[1] = (uint)puVar29;
                  }
                  *puVar29 = (uint)puVar27;
                  puVar27[2] = (uint)puVar29;
                  puVar7 = (uint *)puVar29[2];
                  puVar27 = puVar29;
                }
                *(byte *)(puVar27 + 3) = 1;
                uVar8 = *puVar7;
                *(byte *)(puVar7 + 3) = 0;
                uVar22 = *(uint *)(uVar8 + 4);
                *puVar7 = uVar22;
                if (uVar22 != 0) {
                  *(uint **)(uVar22 + 8) = puVar7;
                }
                puVar29 = (uint *)puVar7[2];
                *(uint **)(uVar8 + 8) = puVar29;
                puVar2 = (uint *)*puVar29;
                if (puVar2 == puVar7) {
                  *puVar29 = uVar8;
                }
                if (puVar2 != puVar7) {
                  puVar29[1] = uVar8;
                }
                *(uint **)(uVar8 + 4) = puVar7;
                puVar7[2] = uVar8;
                break;
              }
            }
            else if ((puVar21 == (uint *)0x0) || ((byte)puVar21[3] != 0)) {
              if ((uint *)*puVar27 == puVar2) {
                uVar22 = puVar2[1];
                *puVar27 = uVar22;
                if (uVar22 != 0) {
                  *(uint **)(uVar22 + 8) = puVar27;
                  puVar7 = (uint *)puVar27[2];
                }
                puVar2[2] = (uint)puVar7;
                puVar29 = (uint *)*puVar7;
                if (puVar27 == puVar29) {
                  *puVar7 = (uint)puVar2;
                }
                if (puVar27 != puVar29) {
                  puVar7[1] = (uint)puVar2;
                }
                puVar2[1] = (uint)puVar27;
                puVar27[2] = (uint)puVar2;
                puVar7 = (uint *)puVar2[2];
                puVar27 = puVar2;
              }
              *(byte *)(puVar27 + 3) = 1;
              puVar29 = (uint *)puVar7[1];
              *(byte *)(puVar7 + 3) = 0;
              uVar22 = *puVar29;
              puVar7[1] = uVar22;
              if (uVar22 != 0) {
                *(uint **)(uVar22 + 8) = puVar7;
              }
              puVar4 = (undefined4 *)puVar7[2];
              puVar29[2] = (uint)puVar4;
              puVar2 = (uint *)*puVar4;
              if (puVar2 == puVar7) {
                *puVar4 = puVar29;
              }
              if (puVar2 != puVar7) {
                puVar4[1] = puVar29;
              }
              *puVar29 = (uint)puVar7;
              puVar7[2] = (uint)puVar29;
              puVar16[5] = puVar16[5] + 1;
              goto LAB_0c3f9676;
            }
            puVar2 = (uint *)(uint)(puVar29 == puVar7);
            *(byte *)(puVar27 + 3) = 1;
            *(bool *)(puVar7 + 3) = puVar29 == puVar7;
            *(byte *)(puVar21 + 3) = 1;
          } while (puVar29 != puVar7);
        }
        puVar16[5] = puVar16[5] + 1;
LAB_0c3f9676:
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)0x0);
    }
    return puVar2;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar22 = puStack_34[1];
    uVar8 = puStack_34[2];
    *puVar16 = *puStack_34;
    piVar15[3] = uVar22;
    piVar15[4] = uVar8;
LAB_0c3f9500:
    puVar7 = (uint *)(piVar15 + 6);
    piVar15[5] = (int)puVar7;
    piVar15[6] = 0;
    piVar15[7] = 0;
    goto LAB_0c3f950c;
  }
  puVar28 = (uint *)puStack_34[1];
  puVar29 = (uint *)puStack_34[2];
  if (puVar28 < (uint *)0xb) {
    *(byte *)puVar16 = (byte)((int)puVar28 << 1);
    iVar10 = (int)piVar15 + 9;
LAB_0c3f9a7c:
    func_0x0c595c58(iVar10,puVar29,(byte *)((int)puVar28 + 1));
    goto LAB_0c3f9500;
  }
  puVar7 = puStack_34;
  if (puVar28 < (uint *)0xfffffff0) {
    puStack_30 = (uint *)((uint)(puVar28 + 4) & 0xfffffff0);
    iVar10 = FUN_0c9c1e5c(puStack_30);
    piVar15[4] = iVar10;
    *puVar16 = (uint)puStack_30 | 1;
    piVar15[3] = (int)puVar28;
    goto LAB_0c3f9a7c;
  }
LAB_0c3f9c28:
  uVar33 = 0xc3f9c2d;
  uVar39 = FUN_0ca47fd4();
  puVar2 = (uint *)uVar39;
  bVar14 = (byte)*puVar2;
  bVar35 = (bVar14 & 1) == 0;
  if (bVar35) {
    bVar14 = bVar14 >> 1;
  }
  uVar22 = (uint)bVar14;
  if (bVar35) {
    puVar31 = (uint *)((int)puVar2 + 1);
  }
  else {
    uVar22 = puVar2[1];
    puVar31 = (uint *)puVar2[2];
  }
  uVar8 = uVar22;
  uVar24 = uVar22;
  puVar23 = puVar31;
  if (3 < uVar22) {
    puVar23 = (uint *)((uVar22 - 4 & 0xfffffffc) + 4 + (int)puVar31);
    puVar3 = puVar31;
    do {
      puVar2 = puVar3 + 1;
      uVar8 = uVar8 * 0x5bd1e995 ^
              (*puVar3 * 0x5bd1e995 ^ *puVar3 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar3 = puVar2;
    } while (puVar2 != puVar23);
    uVar24 = uVar22 & 3;
  }
  if (uVar24 == 2) {
LAB_0c3f9c9e:
    uVar8 = uVar8 ^ (uint)*(byte *)((int)puVar23 + 1) << 8;
LAB_0c3f9ca4:
    uVar8 = ((byte)*puVar23 ^ uVar8) * 0x5bd1e995;
  }
  else {
    if (uVar24 == 3) {
      uVar8 = uVar8 ^ (uint)*(byte *)((int)puVar23 + 2) << 0x10;
      goto LAB_0c3f9c9e;
    }
    if (uVar24 == 1) goto LAB_0c3f9ca4;
  }
  uVar24 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
  uVar8 = puVar7[1];
  uVar24 = uVar24 ^ uVar24 >> 0xf;
  puStack_64 = puVar21;
  piStack_60 = piVar15;
  puStack_5c = puVar16;
  piStack_54 = param_3;
  puStack_50 = puVar27;
  puStack_4c = puVar29;
  puStack_48 = puVar28;
  uStack_44 = uVar33;
  if (uVar8 == 0) {
    iStack_6c = 0;
    puStack_58 = (undefined1 *)&puStack_40;
  }
  else {
    uVar34 = uVar8 - 1;
    uStack_70 = uVar8 & uVar34;
    if (uStack_70 == 0) {
      uVar11 = uVar24 & uVar34;
    }
    else {
      uVar11 = uVar24;
      if (uVar8 <= uVar24) {
        uVar11 = uVar24 - uVar8 * (uVar24 / uVar8);
      }
    }
    iStack_6c = uVar11 << 2;
    piVar15 = *(int **)(*puVar7 + uVar11 * 4);
    puStack_58 = (undefined1 *)&puStack_40;
    if (piVar15 != (int *)0x0) {
      puStack_58 = (undefined1 *)&puStack_40;
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        iStack_78 = (int)((ulonglong)uVar39 >> 0x20);
        puStack_74 = (uint *)uVar39;
        uVar18 = piVar15[1];
        puStack_7c = puVar7;
        if (uVar24 == uVar18) {
LAB_0c3f9d2a:
          uVar18 = (uint)*(byte *)(piVar15 + 2);
          puVar28 = (uint *)(piVar15 + 2);
          if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c3f9d36;
LAB_0c3f9f24:
          if (uVar22 == uVar18 >> 1) {
            if (uVar22 == 0) goto LAB_0c3f9dd6;
            pbVar32 = (byte *)((int)puVar31 + -1);
            puVar29 = puVar28;
            while( true ) {
              puVar29 = (uint *)((int)puVar29 + 1);
              pbVar32 = pbVar32 + 1;
              puVar2 = (uint *)(uint)*pbVar32;
              if ((uint *)(uint)*(byte *)puVar29 != puVar2) break;
              puVar2 = (uint *)((int)puVar28 - (int)puVar29);
              if ((byte *)((int)puVar2 + (uVar18 >> 1)) == (byte *)0x0) goto LAB_0c3f9dd6;
            }
          }
        }
        else {
          if (uStack_70 != 0) {
            do {
              if (uVar8 <= uVar18) {
                uVar18 = uVar18 - uVar8 * (uVar18 / uVar8);
              }
              if ((uVar11 != uVar18) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c3f9d56;
              uVar18 = piVar15[1];
            } while (uVar24 != uVar18);
            goto LAB_0c3f9d2a;
          }
          do {
            if ((uVar11 != (uVar34 & uVar18)) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
            goto LAB_0c3f9d56;
            uVar18 = piVar15[1];
          } while (uVar24 != uVar18);
          uVar18 = (uint)*(byte *)(piVar15 + 2);
          puVar28 = (uint *)(piVar15 + 2);
          if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c3f9f24;
LAB_0c3f9d36:
          if (puVar28[1] == uVar22) {
            puStack_80 = puVar31;
            puVar2 = (uint *)FUN_0ca4ed90(puVar28[2],puVar31,uVar22);
            uVar39 = CONCAT44(iStack_78,puStack_74);
            puVar31 = puStack_80;
            if (puVar2 == (uint *)0x0) goto LAB_0c3f9dd6;
          }
        }
        puVar7 = puStack_7c;
      }
    }
  }
LAB_0c3f9d56:
  iStack_78 = (int)((ulonglong)uVar39 >> 0x20);
  puStack_74 = (uint *)uVar39;
  puVar29 = (uint *)FUN_0c9c1e5c(0x20);
  puVar28 = puVar29 + 2;
  if (puVar28 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_74 << 0x1f)) {
      uVar34 = puStack_74[1];
      uVar11 = puStack_74[2];
      *puVar28 = *puStack_74;
      puVar29[3] = uVar34;
      puVar29[4] = uVar11;
LAB_0c3f9d74:
      puVar29[5] = (uint)(puVar29 + 6);
      puVar29[6] = 0;
      puVar29[7] = 0;
      goto LAB_0c3f9d80;
    }
    uVar22 = puStack_74[1];
    uVar34 = puStack_74[2];
    if (uVar22 < 0xb) {
      *(byte *)puVar28 = (byte)(uVar22 << 1);
      uVar11 = (int)puVar29 + 9;
LAB_0c3fa2f0:
      func_0x0c595c58(uVar11,uVar34,uVar22 + 1);
      goto LAB_0c3f9d74;
    }
    if (uVar22 < 0xfffffff0) {
      uStack_70 = uVar22 + 0x10 & 0xfffffff0;
      uVar11 = FUN_0c9c1e5c(uStack_70);
      puVar29[4] = uVar11;
      *puVar28 = uStack_70 | 1;
      puVar29[3] = uVar22;
      goto LAB_0c3fa2f0;
    }
LAB_0c3fa49c:
    uVar33 = 0xc3fa4a1;
    FUN_0ca47fd4();
    puVar4 = puRam2010359c;
    uStack_84 = uVar33;
    puStack_88 = (undefined1 *)uVar22;
    uStack_8c = uVar34;
    uStack_90 = uVar8;
    puStack_94 = puVar7;
    puStack_98 = (undefined1 *)&puStack_80;
    puStack_9c = puVar28;
    puStack_a0 = puVar29;
    uStack_a4 = uVar24;
    puVar19 = (undefined4 *)0x0;
    uStack_f0 = 0x116;
    uStack_d0 = 2;
    uStack_ac = 2;
    uStack_e4 = 0xc3f8ed5;
    uStack_e0 = 0;
    uStack_c8 = 0xc3f8f19;
    uStack_c4 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_ec = 0xc3f9199;
    uStack_cc = 0xce;
    iStack_e8 = 0;
    uStack_dc = 0;
    uStack_c0 = 0xc3f8ebd;
    if (puRam2010359c != (undefined4 *)0x0) {
      do {
        puRam20103598[(int)puVar19] = 0;
        piVar15 = piRam201035a0;
        puVar19 = (undefined4 *)((int)puVar19 + 1);
      } while (puVar4 != puVar19);
      uRam201035a4 = 0;
      piRam201035a0 = (int *)0x0;
      if (piVar15 != (int *)0x0) {
        puVar4 = &uStack_cc;
        do {
          puStack_124 = puVar4;
          piVar15[2] = puStack_124[-9];
          iVar10 = puStack_124[-7];
          piVar15[3] = puStack_124[-8];
          piVar15[4] = iVar10;
          iVar10 = puStack_124[-5];
          piVar15[5] = puStack_124[-6];
          piVar15[6] = iVar10;
          piVar30 = piVar15 + 2;
          FUN_0c9c2ef4(piVar15 + 7,puStack_124 + -4);
          puVar4 = (undefined4 *)*piVar30;
          *(undefined1 *)(piVar15 + 10) = *(undefined1 *)(puStack_124 + -1);
          piVar17 = (int *)*piVar15;
          piVar15[1] = (int)puVar4;
          if (puRam2010359c == (undefined4 *)0x0) {
            fVar36 = (float)FPRoundInt((float)(uRam201035a4 + 1) / fRam201035a8,0x20,1,0);
            puVar19 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (puVar19 < (undefined4 *)0x2) {
              puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
              if (puRam20103598 != (undefined4 *)0x0) {
                puVar19 = (undefined4 *)0x2;
                puVar5 = puRam20103598;
                puRam20103598 = puVar4;
                goto LAB_0c3fb4c4;
              }
              puVar19 = (undefined4 *)0x2;
              puRam20103598 = puVar4;
              *puVar4 = 0;
              puRam2010359c = (undefined4 *)0x2;
LAB_0c3fb4da:
              iVar10 = 4;
              do {
                *(undefined4 *)((int)puRam20103598 + iVar10) = 0;
                piVar30 = piRam201035a0;
                iVar10 = iVar10 + 4;
              } while ((int)puVar19 * 4 - iVar10 != 0);
              if (piRam201035a0 != (int *)0x0) {
                uVar22 = (int)puVar19 - 1;
                puVar4 = (undefined4 *)piRam201035a0[1];
                if ((uVar22 & (uint)puVar19) != 0) {
                  if (puVar19 <= puVar4) {
                    puVar4 = (undefined4 *)
                             ((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
                  }
                  puRam20103598[(int)puVar4] = 0x201035a0;
                  piVar9 = (int *)*piVar30;
joined_r0x0c3fb512:
                  if (piVar9 != (int *)0x0) {
                    do {
                      puVar5 = (undefined4 *)piVar9[1];
                      if (puVar19 <= puVar5) {
                        puVar5 = (undefined4 *)
                                 ((int)puVar5 - (int)puVar19 * ((uint)puVar5 / (uint)puVar19));
                      }
                      if (puVar5 != puVar4) {
                        if (puRam20103598[(int)puVar5] != 0) goto code_r0x0c3fb522;
                        puRam20103598[(int)puVar5] = piVar30;
                      }
                      piVar25 = (int *)*piVar9;
                      piVar30 = piVar9;
                      piVar9 = piVar25;
                      puVar4 = puVar5;
                      if (piVar25 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c3fb55a;
                }
                goto LAB_0c3fb940;
              }
            }
            else {
              if (puVar19 == (undefined4 *)0x0) {
                puVar19 = (undefined4 *)0x1;
              }
              if (((int)puVar19 - 1U & (uint)puVar19) != 0) goto LAB_0c3fb7f2;
LAB_0c3fb4ae:
              if ((undefined4 *)0x3fffffff < puVar19) goto LAB_0c3fbdae;
              puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 << 2);
              bVar35 = puRam20103598 != (undefined4 *)0x0;
              puVar5 = puRam20103598;
              puRam20103598 = puVar4;
              if (bVar35) {
LAB_0c3fb4c4:
                FUN_0c9c1eac(puVar5,(int)puRam2010359c << 2);
              }
              puRam2010359c = puVar19;
              *puRam20103598 = 0;
              if (puVar19 != (undefined4 *)0x1) goto LAB_0c3fb4da;
              if (piRam201035a0 == (int *)0x0) goto LAB_0c3fb55a;
              uVar22 = 0;
              puVar4 = (undefined4 *)piRam201035a0[1];
LAB_0c3fb940:
              piVar30 = piRam201035a0;
              puRam20103598[uVar22 & (uint)puVar4] = 0x201035a0;
              uVar8 = uVar22 & (uint)puVar4;
              piVar9 = (int *)*piVar30;
              while (piVar25 = piVar9, piVar25 != (int *)0x0) {
                uVar24 = piVar25[1] & uVar22;
                if (uVar24 != uVar8) {
                  if (puRam20103598[uVar24] == 0) {
                    puRam20103598[uVar24] = piVar30;
                  }
                  else {
                    *piVar30 = *piVar25;
                    *piVar25 = *(int *)puRam20103598[uVar24];
                    *(int **)puRam20103598[uVar24] = piVar25;
                    piVar25 = piVar30;
                    uVar24 = uVar8;
                  }
                }
                uVar8 = uVar24;
                piVar30 = piVar25;
                piVar9 = (int *)*piVar25;
              }
            }
LAB_0c3fb55a:
            uVar8 = (int)puRam2010359c - 1;
            puVar4 = (undefined4 *)piVar15[1];
            uVar22 = (uint)puRam2010359c & uVar8;
LAB_0c3fb568:
            puVar26 = puRam2010359c;
            puVar5 = puRam20103598;
            if (uVar22 == 0) goto LAB_0c3fb6ea;
            if (puRam2010359c <= puVar4) {
              puVar4 = (undefined4 *)
                       ((int)puVar4 - (int)puRam2010359c * ((uint)puVar4 / (uint)puRam2010359c));
            }
            piVar30 = (int *)puRam20103598[(int)puVar4];
            if (piVar30 != (int *)0x0) goto LAB_0c3fb584;
LAB_0c3fb6f8:
            *piVar15 = (int)piRam201035a0;
            piRam201035a0 = piVar15;
            puRam20103598[(int)puVar4] = 0x201035a0;
            if (*piVar15 != 0) {
              puVar4 = *(undefined4 **)(*piVar15 + 4);
              if (uVar22 == 0) {
                puVar4 = (undefined4 *)((uint)puVar4 & uVar8);
              }
              else if (puVar26 <= puVar4) {
                puVar4 = (undefined4 *)((int)puVar4 - (int)puVar26 * ((uint)puVar4 / (uint)puVar26))
                ;
              }
              puRam20103598[(int)puVar4] = piVar15;
            }
          }
          else {
            uVar8 = (int)puRam2010359c - 1;
            uVar22 = (uint)puRam2010359c & uVar8;
            if (uVar22 == 0) {
              puVar19 = (undefined4 *)((uint)puVar4 & uVar8);
              piVar9 = (int *)puRam20103598[(int)puVar19];
              if (piVar9 == (int *)0x0) goto LAB_0c3fb74a;
LAB_0c3fa57e:
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) goto LAB_0c3fb74a;
              if (uVar22 == 0) {
                do {
                  while (puVar4 != (undefined4 *)piVar9[1]) {
                    if ((puVar19 != (undefined4 *)(uVar8 & (uint)piVar9[1])) ||
                       (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c3fb620;
                  }
                  if (piVar9[2] == *piVar30) goto LAB_0c3fa5ba;
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
              else {
                do {
                  puVar5 = (undefined4 *)piVar9[1];
                  if (puVar4 == puVar5) {
                    if (*piVar30 == piVar9[2]) goto LAB_0c3fa5ba;
                  }
                  else {
                    if (puRam2010359c <= puVar5) {
                      puVar5 = (undefined4 *)
                               ((int)puVar5 -
                               (int)puRam2010359c * ((uint)puVar5 / (uint)puRam2010359c));
                    }
                    if (puVar19 != puVar5) break;
                  }
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
LAB_0c3fb620:
              fVar37 = (float)(uRam201035a4 + 1);
              fVar36 = (float)puRam2010359c * fRam201035a8;
              if (fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36)))
              goto LAB_0c3fb648;
              uVar22 = (uint)puRam2010359c & uVar8;
              goto LAB_0c3fb568;
            }
            puVar19 = puVar4;
            if (puRam2010359c <= puVar4) {
              puVar19 = (undefined4 *)
                        ((int)puVar4 - (int)puRam2010359c * ((uint)puVar4 / (uint)puRam2010359c));
            }
            piVar9 = (int *)puRam20103598[(int)puVar19];
            if (piVar9 != (int *)0x0) goto LAB_0c3fa57e;
LAB_0c3fb74a:
            fVar37 = (float)(uRam201035a4 + 1);
            fVar36 = (float)puRam2010359c * fRam201035a8;
            if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36)))
            goto LAB_0c3fb568;
LAB_0c3fb648:
            puVar4 = (undefined4 *)((int)puRam2010359c * 2);
            if (puRam2010359c < (undefined4 *)0x3) {
              fVar36 = (float)FPRoundInt(fVar37 / fRam201035a8,0x20,1,0);
              puVar19 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
              if (puVar19 < (undefined4 *)((int)puVar4 + 1)) {
                puVar19 = (undefined4 *)((int)puVar4 + 1);
              }
              if (((int)puVar19 - 1U & (uint)puVar19) == 0) goto LAB_0c3fb4ae;
LAB_0c3fb7f2:
              puVar19 = (undefined4 *)FUN_0c9b1a94(puVar19);
LAB_0c3fb67c:
              if (puRam2010359c < puVar19) goto LAB_0c3fb4ae;
              if (puVar19 < puRam2010359c) goto LAB_0c3fb686;
              goto LAB_0c3fb55a;
            }
            fVar36 = (float)FPRoundInt(fVar37 / fRam201035a8,0x20,1,0);
            puVar5 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (uVar22 != 0) {
              puVar4 = (undefined4 *)((int)puVar4 + 1);
            }
            puVar19 = puVar4;
            if (puVar4 < puVar5) {
              puVar19 = puVar5;
            }
            if (puVar19 != (undefined4 *)0x1) {
              if (((int)puVar19 - 1U & (uint)puVar19) != 0) goto LAB_0c3fb7f2;
              goto LAB_0c3fb67c;
            }
            puVar19 = (undefined4 *)0x2;
LAB_0c3fb686:
            puVar4 = puRam2010359c;
            fVar36 = (float)FPRoundInt((float)uRam201035a4 / fRam201035a8,0x20,1,0);
            puVar5 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (((undefined4 *)0x2 < puRam2010359c) &&
               (((int)puRam2010359c - 1U & (uint)puRam2010359c) == 0)) {
              if ((undefined4 *)0x1 < puVar5) {
                puVar5 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
                if (puVar19 < puVar5) goto LAB_0c3fb86c;
                goto LAB_0c3fb872;
              }
              if (puVar5 <= puVar19) goto LAB_0c3fb6bc;
              puVar19 = (undefined4 *)0x1;
LAB_0c3fb87a:
              puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 * 4);
              puVar4 = puRam20103598;
              bVar35 = puRam20103598 != (undefined4 *)0x0;
              puRam20103598 = puVar5;
              if (bVar35) {
                FUN_0c9c1eac(puVar4,(int)puRam2010359c << 2);
              }
              uVar22 = 0;
              puRam2010359c = puVar19;
              *puRam20103598 = 0;
              if (puVar19 == (undefined4 *)0x1) {
                if (piRam201035a0 != (int *)0x0) {
                  puVar4 = (undefined4 *)piRam201035a0[1];
LAB_0c3fbcd0:
                  piVar30 = piRam201035a0;
                  puRam20103598[(uint)puVar4 & uVar22] = 0x201035a0;
                  uVar8 = (uint)puVar4 & uVar22;
                  piVar9 = (int *)*piVar30;
                  while (piVar25 = piVar9, piVar25 != (int *)0x0) {
                    uVar24 = piVar25[1] & uVar22;
                    if (uVar24 != uVar8) {
                      if (puRam20103598[uVar24] == 0) {
                        puRam20103598[uVar24] = piVar30;
                      }
                      else {
                        *piVar30 = *piVar25;
                        *piVar25 = *(int *)puRam20103598[uVar24];
                        *(int **)puRam20103598[uVar24] = piVar25;
                        piVar25 = piVar30;
                        uVar24 = uVar8;
                      }
                    }
                    uVar8 = uVar24;
                    piVar30 = piVar25;
                    piVar9 = (int *)*piVar25;
                  }
                }
              }
              else {
                iVar10 = 4;
                do {
                  *(undefined4 *)((int)puRam20103598 + iVar10) = 0;
                  piVar30 = piRam201035a0;
                  iVar10 = iVar10 + 4;
                } while ((int)puVar19 * 4 != iVar10);
                if (piRam201035a0 != (int *)0x0) {
                  uVar22 = (int)puVar19 - 1;
                  puVar4 = (undefined4 *)piRam201035a0[1];
                  if ((uVar22 & (uint)puVar19) == 0) goto LAB_0c3fbcd0;
                  if (puVar19 <= puVar4) {
                    puVar4 = (undefined4 *)
                             ((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
                  }
                  puRam20103598[(int)puVar4] = 0x201035a0;
LAB_0c3fb8da:
                  piVar9 = piVar30;
                  puVar5 = puVar4;
                  piVar30 = (int *)*piVar9;
                  if (piVar30 != (int *)0x0) {
                    while( true ) {
                      puVar4 = (undefined4 *)piVar30[1];
                      if (puVar19 <= puVar4) {
                        puVar4 = (undefined4 *)
                                 ((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
                      }
                      if (puVar4 == puVar5) goto LAB_0c3fb8da;
                      if (puRam20103598[(int)puVar4] == 0) break;
                      *piVar9 = *piVar30;
                      *piVar30 = *(int *)puRam20103598[(int)puVar4];
                      *(int **)puRam20103598[(int)puVar4] = piVar30;
                      piVar30 = (int *)*piVar9;
                      if (piVar30 == (int *)0x0) goto LAB_0c3fb55a;
                    }
                    puRam20103598[(int)puVar4] = piVar9;
                    goto LAB_0c3fb8da;
                  }
                }
              }
              goto LAB_0c3fb55a;
            }
            puVar5 = (undefined4 *)FUN_0c9b1a94();
            if (puVar19 < puVar5) {
LAB_0c3fb86c:
              puVar19 = puVar5;
              if (puVar4 <= puVar5) goto LAB_0c3fb55a;
LAB_0c3fb872:
              if (puVar19 < (undefined4 *)0x40000000) goto LAB_0c3fb87a;
              goto LAB_0c3fbdae;
            }
LAB_0c3fb6bc:
            puVar4 = puRam20103598;
            if (puVar19 != (undefined4 *)0x0) goto LAB_0c3fb872;
            if (puRam20103598 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
              puRam20103598 = puVar19;
            }
            else {
              puRam20103598 = puVar19;
              FUN_0c9c1eac(puVar4,(int)puRam2010359c << 2);
              puVar5 = puRam20103598;
            }
            uVar8 = 0xffffffff;
            puVar4 = (undefined4 *)piVar15[1];
            puVar26 = (undefined4 *)0x0;
            puRam2010359c = puVar19;
LAB_0c3fb6ea:
            puVar4 = (undefined4 *)((uint)puVar4 & uVar8);
            piVar30 = (int *)puVar5[(int)puVar4];
            uVar22 = 0;
            if (piVar30 == (int *)0x0) goto LAB_0c3fb6f8;
LAB_0c3fb584:
            *piVar15 = *piVar30;
            *piVar30 = (int)piVar15;
          }
          uRam201035a4 = uRam201035a4 + 1;
LAB_0c3fa5ba:
          if (piVar17 == (int *)0x0) goto LAB_0c3fa608;
          piVar15 = piVar17;
          puVar4 = puStack_124 + 9;
        } while (&uStack_84 != puStack_124 + 9);
        bVar14 = *(byte *)(piVar17 + 7);
        piVar15 = (int *)*piVar17;
        while( true ) {
          if ((int)((uint)bVar14 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar17[9],piVar17[7] & 0xfffffffe);
            FUN_0c9c1eac(piVar17,0x2c);
          }
          else {
            FUN_0c9c1eac(piVar17,0x2c);
          }
          if (piVar15 == (int *)0x0) break;
          bVar14 = *(byte *)(piVar15 + 7);
          piVar17 = piVar15;
          piVar15 = (int *)*piVar15;
        }
LAB_0c3fa608:
        if (puStack_124 == &uStack_a8) {
LAB_0c3fa614:
          if ((int)(uStack_b8 << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_b0,uStack_b8 & 0xfffffffe);
          }
          if ((int)(uStack_dc << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_d4,uStack_dc & 0xfffffffe);
          }
          puVar4 = puRam201035b0;
          puVar19 = (undefined4 *)0x0;
          uStack_104 = 0xc3f8f19;
          uStack_118 = 0;
          uStack_11c = 0xc3f9199;
          uStack_110 = 0;
          uStack_114 = 0xc3f8ed5;
          uStack_10c = 2;
          uStack_fc = 0xc3f8ebd;
          uStack_120 = 0x9b;
          uStack_100 = 0;
          uStack_f8 = 0;
          uStack_f4 = 2;
          uStack_108 = 0x32;
          if (puRam201035b0 != (undefined4 *)0x0) {
            do {
              puRam201035ac[(int)puVar19] = 0;
              piVar15 = piRam201035b4;
              puVar19 = (undefined4 *)((int)puVar19 + 1);
            } while (puVar4 != puVar19);
            piRam201035b4 = (int *)0x0;
            uRam201035b8 = 0;
            if (piVar15 != (int *)0x0) {
              puVar4 = &uStack_108;
              do {
                puStack_124 = puVar4;
                iVar10 = puStack_124[-5];
                iVar6 = puStack_124[-4];
                iVar12 = puStack_124[-3];
                iVar20 = puStack_124[-2];
                puVar4 = (undefined4 *)puStack_124[-6];
                uVar1 = *(undefined1 *)(puStack_124 + -1);
                piVar15[2] = (int)puVar4;
                piVar15[3] = iVar10;
                *(undefined1 *)(piVar15 + 7) = uVar1;
                piVar15[4] = iVar6;
                piVar15[5] = iVar12;
                piVar15[6] = iVar20;
                piVar17 = (int *)*piVar15;
                piVar15[1] = (int)puVar4;
                if (puRam201035b0 == (undefined4 *)0x0) {
                  fVar36 = (float)FPRoundInt((float)(uRam201035b8 + 1) / fRam201035bc,0x20,1,0);
                  puVar19 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
                  if (puVar19 < (undefined4 *)0x2) {
                    puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
                    if (puRam201035ac != (undefined4 *)0x0) {
                      puVar19 = (undefined4 *)0x2;
                      puVar5 = puRam201035ac;
                      puRam201035ac = puVar4;
                      goto LAB_0c3fb3d0;
                    }
                    puVar19 = (undefined4 *)0x2;
                    puRam201035ac = puVar4;
                    *puVar4 = 0;
                    puRam201035b0 = (undefined4 *)0x2;
LAB_0c3fb3ec:
                    iVar10 = 4;
                    do {
                      *(undefined4 *)((int)puRam201035ac + iVar10) = 0;
                      piVar30 = piRam201035b4;
                      iVar10 = iVar10 + 4;
                    } while ((int)puVar19 * 4 - iVar10 != 0);
                    if (piRam201035b4 != (int *)0x0) {
                      uVar22 = (int)puVar19 - 1;
                      puVar4 = (undefined4 *)piRam201035b4[1];
                      if ((uVar22 & (uint)puVar19) != 0) {
                        if (puVar19 <= puVar4) {
                          puVar4 = (undefined4 *)
                                   ((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
                        }
                        puRam201035ac[(int)puVar4] = 0x201035b4;
                        piVar9 = (int *)*piVar30;
joined_r0x0c3fb42a:
                        if (piVar9 != (int *)0x0) {
                          do {
                            piVar25 = piVar9;
                            puVar5 = (undefined4 *)piVar25[1];
                            if (puVar19 <= puVar5) {
                              puVar5 = (undefined4 *)
                                       ((int)puVar5 - (int)puVar19 * ((uint)puVar5 / (uint)puVar19))
                              ;
                            }
                            if (puVar5 != puVar4) {
                              if (puRam201035ac[(int)puVar5] != 0) goto code_r0x0c3fb43c;
                              puRam201035ac[(int)puVar5] = piVar30;
                            }
                            piVar9 = (int *)*piVar25;
                            piVar30 = piVar25;
                            puVar4 = puVar5;
                            if ((int *)*piVar25 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c3fb33e;
                      }
                      goto LAB_0c3fb9a2;
                    }
                  }
                  else {
                    if (puVar19 == (undefined4 *)0x0) {
                      puVar19 = (undefined4 *)0x1;
                    }
                    if (((int)puVar19 - 1U & (uint)puVar19) != 0) goto LAB_0c3fb820;
LAB_0c3fb3b6:
                    if ((undefined4 *)0x3fffffff < puVar19) goto LAB_0c3fbdae;
                    puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 << 2);
                    bVar35 = puRam201035ac != (undefined4 *)0x0;
                    puVar5 = puRam201035ac;
                    puRam201035ac = puVar4;
                    if (bVar35) {
LAB_0c3fb3d0:
                      FUN_0c9c1eac(puVar5,(int)puRam201035b0 << 2);
                    }
                    puRam201035b0 = puVar19;
                    *puRam201035ac = 0;
                    if (puVar19 != (undefined4 *)0x1) goto LAB_0c3fb3ec;
                    if (piRam201035b4 == (int *)0x0) goto LAB_0c3fb33e;
                    uVar22 = 0;
                    puVar4 = (undefined4 *)piRam201035b4[1];
LAB_0c3fb9a2:
                    piVar30 = piRam201035b4;
                    puRam201035ac[(uint)puVar4 & uVar22] = 0x201035b4;
                    uVar8 = (uint)puVar4 & uVar22;
                    piVar9 = (int *)*piVar30;
                    while (piVar25 = piVar9, piVar25 != (int *)0x0) {
                      uVar24 = piVar25[1] & uVar22;
                      if (uVar24 != uVar8) {
                        if (puRam201035ac[uVar24] == 0) {
                          puRam201035ac[uVar24] = piVar30;
                        }
                        else {
                          *piVar30 = *piVar25;
                          *piVar25 = *(int *)puRam201035ac[uVar24];
                          *(int **)puRam201035ac[uVar24] = piVar25;
                          piVar25 = piVar30;
                          uVar24 = uVar8;
                        }
                      }
                      uVar8 = uVar24;
                      piVar30 = piVar25;
                      piVar9 = (int *)*piVar25;
                    }
                  }
LAB_0c3fb33e:
                  uVar8 = (int)puRam201035b0 - 1;
                  puVar4 = (undefined4 *)piVar15[1];
                  uVar22 = (uint)puRam201035b0 & uVar8;
LAB_0c3fb34c:
                  puVar5 = puRam201035ac;
                  puVar26 = puRam201035b0;
                  if (uVar22 == 0) goto LAB_0c3fb5d6;
                  if (puRam201035b0 <= puVar4) {
                    puVar4 = (undefined4 *)
                             ((int)puVar4 -
                             (int)puRam201035b0 * ((uint)puVar4 / (uint)puRam201035b0));
                  }
                  piVar30 = (int *)puRam201035ac[(int)puVar4];
                  if (piVar30 == (int *)0x0) goto LAB_0c3fb5e4;
LAB_0c3fb368:
                  *piVar15 = *piVar30;
                  *piVar30 = (int)piVar15;
                }
                else {
                  uVar8 = (int)puRam201035b0 - 1;
                  uVar22 = (uint)puRam201035b0 & uVar8;
                  if (uVar22 == 0) {
                    puVar19 = (undefined4 *)((uint)puVar4 & uVar8);
                    piVar30 = (int *)puRam201035ac[(int)puVar19];
                    if (piVar30 == (int *)0x0) goto LAB_0c3fb790;
LAB_0c3fa6da:
                    piVar30 = (int *)*piVar30;
                    if (piVar30 == (int *)0x0) goto LAB_0c3fb790;
                    if (uVar22 == 0) {
                      do {
                        while (puVar4 != (undefined4 *)piVar30[1]) {
                          if ((puVar19 != (undefined4 *)(uVar8 & (uint)piVar30[1])) ||
                             (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) goto LAB_0c3fb1d0;
                        }
                        if (piVar30[2] == piVar15[2]) goto LAB_0c3fa716;
                        piVar30 = (int *)*piVar30;
                      } while (piVar30 != (int *)0x0);
                    }
                    else {
                      do {
                        puVar5 = (undefined4 *)piVar30[1];
                        if (puVar4 == puVar5) {
                          if (piVar15[2] == piVar30[2]) goto LAB_0c3fa716;
                        }
                        else {
                          if (puRam201035b0 <= puVar5) {
                            puVar5 = (undefined4 *)
                                     ((int)puVar5 -
                                     (int)puRam201035b0 * ((uint)puVar5 / (uint)puRam201035b0));
                          }
                          if (puVar19 != puVar5) break;
                        }
                        piVar30 = (int *)*piVar30;
                      } while (piVar30 != (int *)0x0);
                    }
LAB_0c3fb1d0:
                    fVar37 = (float)(uRam201035b8 + 1);
                    fVar36 = (float)puRam201035b0 * fRam201035bc;
                    if (fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36)))
                    goto LAB_0c3fb1fa;
                    uVar22 = (uint)puRam201035b0 & uVar8;
                    goto LAB_0c3fb34c;
                  }
                  puVar19 = puVar4;
                  if (puRam201035b0 <= puVar4) {
                    puVar19 = (undefined4 *)
                              ((int)puVar4 -
                              (int)puRam201035b0 * ((uint)puVar4 / (uint)puRam201035b0));
                  }
                  piVar30 = (int *)puRam201035ac[(int)puVar19];
                  if (piVar30 != (int *)0x0) goto LAB_0c3fa6da;
LAB_0c3fb790:
                  fVar37 = (float)(uRam201035b8 + 1);
                  fVar36 = (float)puRam201035b0 * fRam201035bc;
                  if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36)))
                  goto LAB_0c3fb34c;
LAB_0c3fb1fa:
                  puVar4 = (undefined4 *)((int)puRam201035b0 * 2);
                  if (puRam201035b0 < (undefined4 *)0x3) {
                    fVar36 = (float)FPRoundInt(fVar37 / fRam201035bc,0x20,1,0);
                    puVar19 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
                    if (puVar19 < (undefined4 *)((int)puVar4 + 1)) {
                      puVar19 = (undefined4 *)((int)puVar4 + 1);
                    }
                    if (((int)puVar19 - 1U & (uint)puVar19) == 0) goto LAB_0c3fb3b6;
LAB_0c3fb820:
                    puVar19 = (undefined4 *)FUN_0c9b1a94(puVar19);
LAB_0c3fb22e:
                    if (puRam201035b0 < puVar19) goto LAB_0c3fb3b6;
                    if (puVar19 < puRam201035b0) goto LAB_0c3fb238;
                    goto LAB_0c3fb33e;
                  }
                  fVar36 = (float)FPRoundInt(fVar37 / fRam201035bc,0x20,1,0);
                  puVar5 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
                  if (uVar22 != 0) {
                    puVar4 = (undefined4 *)((int)puVar4 + 1);
                  }
                  puVar19 = puVar4;
                  if (puVar4 < puVar5) {
                    puVar19 = puVar5;
                  }
                  if (puVar19 != (undefined4 *)0x1) {
                    if (((int)puVar19 - 1U & (uint)puVar19) != 0) goto LAB_0c3fb820;
                    goto LAB_0c3fb22e;
                  }
                  puVar19 = (undefined4 *)0x2;
LAB_0c3fb238:
                  puVar4 = puRam201035b0;
                  fVar36 = (float)FPRoundInt((float)uRam201035b8 / fRam201035bc,0x20,1,0);
                  puVar5 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
                  if (((undefined4 *)0x2 < puRam201035b0) &&
                     (((int)puRam201035b0 - 1U & (uint)puRam201035b0) == 0)) {
                    if ((undefined4 *)0x1 < puVar5) {
                      puVar5 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
                      if (puVar19 < puVar5) goto LAB_0c3fb92c;
                      goto LAB_0c3fb282;
                    }
                    if (puVar5 <= puVar19) goto LAB_0c3fb5a6;
                    puVar19 = (undefined4 *)0x1;
LAB_0c3fb28a:
                    puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 * 4);
                    puVar4 = puRam201035ac;
                    bVar35 = puRam201035ac != (undefined4 *)0x0;
                    puRam201035ac = puVar5;
                    if (bVar35) {
                      FUN_0c9c1eac(puVar4,(int)puRam201035b0 << 2);
                    }
                    uVar22 = 0;
                    puRam201035b0 = puVar19;
                    *puRam201035ac = 0;
                    if (puVar19 == (undefined4 *)0x1) {
                      if (piRam201035b4 != (int *)0x0) {
                        puVar4 = (undefined4 *)piRam201035b4[1];
LAB_0c3fbd30:
                        piVar30 = piRam201035b4;
                        puRam201035ac[(uint)puVar4 & uVar22] = 0x201035b4;
                        uVar8 = (uint)puVar4 & uVar22;
                        piVar9 = (int *)*piVar30;
                        while (piVar25 = piVar9, piVar25 != (int *)0x0) {
                          uVar24 = piVar25[1] & uVar22;
                          if (uVar24 != uVar8) {
                            if (puRam201035ac[uVar24] == 0) {
                              puRam201035ac[uVar24] = piVar30;
                            }
                            else {
                              *piVar30 = *piVar25;
                              *piVar25 = *(int *)puRam201035ac[uVar24];
                              *(int **)puRam201035ac[uVar24] = piVar25;
                              piVar25 = piVar30;
                              uVar24 = uVar8;
                            }
                          }
                          uVar8 = uVar24;
                          piVar30 = piVar25;
                          piVar9 = (int *)*piVar25;
                        }
                      }
                    }
                    else {
                      iVar10 = 4;
                      do {
                        *(undefined4 *)((int)puRam201035ac + iVar10) = 0;
                        piVar30 = piRam201035b4;
                        iVar10 = iVar10 + 4;
                      } while ((int)puVar19 * 4 != iVar10);
                      if (piRam201035b4 != (int *)0x0) {
                        uVar22 = (int)puVar19 - 1;
                        puVar4 = (undefined4 *)piRam201035b4[1];
                        if ((uVar22 & (uint)puVar19) == 0) goto LAB_0c3fbd30;
                        if (puVar19 <= puVar4) {
                          puVar4 = (undefined4 *)
                                   ((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
                        }
                        puRam201035ac[(int)puVar4] = 0x201035b4;
LAB_0c3fb2f4:
                        puVar5 = puVar4;
                        piVar9 = piVar30;
                        piVar30 = (int *)*piVar9;
                        if (piVar30 != (int *)0x0) {
                          while( true ) {
                            puVar4 = (undefined4 *)piVar30[1];
                            if (puVar19 <= puVar4) {
                              puVar4 = (undefined4 *)
                                       ((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19))
                              ;
                            }
                            if (puVar4 == puVar5) goto LAB_0c3fb2f4;
                            if (puRam201035ac[(int)puVar4] == 0) break;
                            *piVar9 = *piVar30;
                            *piVar30 = *(int *)puRam201035ac[(int)puVar4];
                            *(int **)puRam201035ac[(int)puVar4] = piVar30;
                            piVar30 = (int *)*piVar9;
                            if (piVar30 == (int *)0x0) goto LAB_0c3fb33e;
                          }
                          puRam201035ac[(int)puVar4] = piVar9;
                          goto LAB_0c3fb2f4;
                        }
                      }
                    }
                    goto LAB_0c3fb33e;
                  }
                  puVar5 = (undefined4 *)FUN_0c9b1a94();
                  if (puVar19 < puVar5) {
LAB_0c3fb92c:
                    puVar19 = puVar5;
                    if (puVar4 <= puVar5) goto LAB_0c3fb33e;
LAB_0c3fb282:
                    if (puVar19 < (undefined4 *)0x40000000) goto LAB_0c3fb28a;
                    goto LAB_0c3fbdae;
                  }
LAB_0c3fb5a6:
                  puVar4 = puRam201035ac;
                  if (puVar19 != (undefined4 *)0x0) goto LAB_0c3fb282;
                  if (puRam201035ac == (undefined4 *)0x0) {
                    puVar5 = (undefined4 *)0x0;
                    puRam201035ac = puVar19;
                  }
                  else {
                    puRam201035ac = puVar19;
                    FUN_0c9c1eac(puVar4,(int)puRam201035b0 << 2);
                    puVar5 = puRam201035ac;
                  }
                  puVar26 = (undefined4 *)0x0;
                  uVar8 = 0xffffffff;
                  puVar4 = (undefined4 *)piVar15[1];
                  puRam201035b0 = puVar19;
LAB_0c3fb5d6:
                  puVar4 = (undefined4 *)((uint)puVar4 & uVar8);
                  piVar30 = (int *)puVar5[(int)puVar4];
                  uVar22 = 0;
                  if (piVar30 != (int *)0x0) goto LAB_0c3fb368;
LAB_0c3fb5e4:
                  *piVar15 = (int)piRam201035b4;
                  piRam201035b4 = piVar15;
                  puRam201035ac[(int)puVar4] = 0x201035b4;
                  if (*piVar15 != 0) {
                    puVar4 = *(undefined4 **)(*piVar15 + 4);
                    if (uVar22 == 0) {
                      puVar4 = (undefined4 *)((uint)puVar4 & uVar8);
                    }
                    else if (puVar26 <= puVar4) {
                      puVar4 = (undefined4 *)
                               ((int)puVar4 - (int)puVar26 * ((uint)puVar4 / (uint)puVar26));
                    }
                    puRam201035ac[(int)puVar4] = piVar15;
                  }
                }
                uRam201035b8 = uRam201035b8 + 1;
LAB_0c3fa716:
                if (piVar17 == (int *)0x0) goto LAB_0c3fa734;
                piVar15 = piVar17;
                puVar4 = puStack_124 + 6;
              } while (&uStack_d8 != puStack_124 + 6);
              do {
                piVar15 = (int *)*piVar17;
                FUN_0c9c1eac(piVar17,0x20);
                piVar17 = piVar15;
              } while (piVar15 != (int *)0x0);
LAB_0c3fa734:
              if (puStack_124 == &uStack_f0) {
LAB_0c3fa740:
                iVar10 = iRam20103594;
                uVar22 = uRam20103590;
                if ((int)(uRam2010358c << 0x1f) < 0) {
                  if (uRam20103590 < 0xb) {
                    uStack_f0 = CONCAT31(uStack_f0._1_3_,(char)(uRam20103590 << 1));
                    iVar6 = (int)&uStack_f0 + 1;
                  }
                  else {
                    if (0xffffffef < uRam20103590) goto LAB_0c3fbdae;
                    uVar8 = uRam20103590 + 0x10 & 0xfffffff0;
                    iVar6 = FUN_0c9c1e5c(uVar8);
                    uStack_f0 = uVar8 | 1;
                    uStack_ec = uVar22;
                    iStack_e8 = iVar6;
                  }
                  func_0x0c595c58(iVar6,iVar10,uVar22 + 1);
                }
                else {
                  uStack_f0 = uRam2010358c;
                  uStack_ec = uRam20103590;
                  iStack_e8 = iRam20103594;
                }
                uVar33 = FUN_0c439b3c();
                FUN_0c3f93b8(&uStack_f0,0x20103598,uVar33);
                if ((int)(uStack_f0 << 0x1f) < 0) {
                  FUN_0c9c1eac(iStack_e8,uStack_f0 & 0xfffffffe);
                }
                iVar10 = iRam20103594;
                uVar22 = uRam20103590;
                if ((int)(uRam2010358c << 0x1f) < 0) {
                  if (uRam20103590 < 0xb) {
                    uStack_f0 = CONCAT31(uStack_f0._1_3_,(char)(uRam20103590 << 1));
                    iVar6 = (int)&uStack_f0 + 1;
                  }
                  else {
                    if (0xffffffef < uRam20103590) {
LAB_0c3fbdae:
                      FUN_0ca47fd4();
                      puRam201035b0 = (undefined4 *)0x0;
                      piRam201035b4 = (int *)0x0;
                      puRam201035ac = (undefined4 *)0x0;
                      fRam201035bc = 1.0;
                      uRam201035b8 = 0;
                      FUN_0ca41f00(0x201035ac,0xc3f8e35,0x200ee6fc);
                      puRam20103598 = (undefined4 *)0x0;
                      puRam2010359c = (undefined4 *)0x0;
                      piRam201035a0 = (int *)0x0;
                      uRam201035a4 = 0;
                      fRam201035a8 = 1.0;
                      FUN_0ca41f00(0x20103598,0xc3f8e61,0x200ee6fc);
                      FUN_0c9c21e8(0x2010358c,0x2cc1bf40,8);
                      return (uint *)0x0;
                    }
                    uVar8 = uRam20103590 + 0x10 & 0xfffffff0;
                    iVar6 = FUN_0c9c1e5c(uVar8);
                    uStack_f0 = uVar8 | 1;
                    uStack_ec = uVar22;
                    iStack_e8 = iVar6;
                  }
                  func_0x0c595c58(iVar6,iVar10,uVar22 + 1);
                }
                else {
                  uStack_f0 = uRam2010358c;
                  uStack_ec = uRam20103590;
                  iStack_e8 = iRam20103594;
                }
                uVar33 = FUN_0c439b3c();
                puVar28 = (uint *)FUN_0c3f9c2c(&uStack_f0,0x201035ac,uVar33);
                if (-1 < (int)(uStack_f0 << 0x1f)) {
                  return puVar28;
                }
                puStack_88 = puStack_98;
                puVar28 = (uint *)FUN_0c9c1e9c(iStack_e8,uStack_f0 & 0xfffffffe);
                return puVar28;
              }
              goto LAB_0c3fa920;
            }
          }
          puStack_124 = &uStack_120;
LAB_0c3fa920:
          puVar4 = puStack_124 + 6;
          puStack_124 = (undefined4 *)*puStack_124;
          puVar19 = puRam201035b0;
          do {
            puVar5 = puVar19;
            puRam201035b0 = puVar19;
            if (puVar19 != (undefined4 *)0x0) {
              uVar22 = (int)puVar19 - 1;
              if (((uint)puVar19 & uVar22) == 0) {
                puVar26 = (undefined4 *)((uint)puStack_124 & uVar22);
              }
              else {
                puVar26 = puStack_124;
                if (puVar19 <= puStack_124) {
                  puVar26 = (undefined4 *)
                            ((int)puStack_124 - (int)puVar19 * ((uint)puStack_124 / (uint)puVar19));
                }
              }
              puVar5 = (undefined4 *)((int)puVar26 << 2);
              if (((int *)puRam201035ac[(int)puVar26] != (int *)0x0) &&
                 (piVar15 = *(int **)puRam201035ac[(int)puVar26], piVar15 != (int *)0x0)) {
                if (((uint)puVar19 & uVar22) == 0) {
                  do {
                    if (puStack_124 == (undefined4 *)piVar15[1]) {
                      if (puStack_124 == (undefined4 *)piVar15[2]) goto joined_r0x0c3faa4a;
                    }
                    else if (puVar26 != (undefined4 *)((uint)piVar15[1] & uVar22)) break;
                    piVar15 = (int *)*piVar15;
                  } while (piVar15 != (int *)0x0);
                }
                else {
                  do {
                    puVar13 = (undefined4 *)piVar15[1];
                    if (puStack_124 == puVar13) {
                      if (puStack_124 == (undefined4 *)piVar15[2]) goto joined_r0x0c3faa4a;
                    }
                    else {
                      if (puVar19 <= puVar13) {
                        puVar13 = (undefined4 *)
                                  ((int)puVar13 - (int)puVar19 * ((uint)puVar13 / (uint)puVar19));
                      }
                      if (puVar26 != puVar13) break;
                    }
                    piVar15 = (int *)*piVar15;
                  } while (piVar15 != (int *)0x0);
                }
              }
            }
            piVar15 = (int *)FUN_0c9c1e5c(0x20);
            if (piVar15 + 2 != (int *)0x0) {
              iVar10 = puVar4[-5];
              iVar6 = puVar4[-4];
              iVar12 = puVar4[-3];
              piVar15[2] = puVar4[-6];
              piVar15[3] = iVar10;
              piVar15[4] = iVar6;
              piVar15[5] = iVar12;
              iVar10 = puVar4[-1];
              piVar15[6] = puVar4[-2];
              piVar15[7] = iVar10;
            }
            fVar36 = fRam201035bc;
            fVar38 = (float)(uRam201035b8 + 1);
            fVar37 = (float)puVar19 * fRam201035bc;
            piVar15[1] = (int)puStack_124;
            *piVar15 = 0;
            if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
              puVar26 = puRam201035ac;
              if (puVar19 == (undefined4 *)0x0) {
                puVar5 = (undefined4 *)0x1;
                goto LAB_0c3faa68;
              }
LAB_0c3fa9fa:
              piVar17 = *(int **)((int)puVar26 + (int)puVar5);
              if (piVar17 != (int *)0x0) goto LAB_0c3faa02;
LAB_0c3fab7c:
              piVar17 = piVar15;
              *piVar15 = (int)piRam201035b4;
              piRam201035b4 = piVar17;
              *(undefined4 *)((int)puVar26 + (int)puVar5) = 0x201035b4;
              if (*piVar15 != 0) {
                puVar5 = *(undefined4 **)(*piVar15 + 4);
                if (((uint)puVar19 & (int)puVar19 - 1U) == 0) {
                  puVar5 = (undefined4 *)((uint)puVar5 & (int)puVar19 - 1U);
                }
                else if (puVar19 <= puVar5) {
                  puVar5 = (undefined4 *)
                           ((int)puVar5 - (int)puVar19 * ((uint)puVar5 / (uint)puVar19));
                }
                puRam201035ac[(int)puVar5] = piVar15;
              }
            }
            else {
              puVar5 = (undefined4 *)((int)puVar19 * 2);
              if (puVar19 < (undefined4 *)0x3) {
                puVar5 = (undefined4 *)((int)puVar5 + 1);
              }
              else if (((int)puVar19 - 1U & (uint)puVar19) != 0) {
                puVar5 = (undefined4 *)((int)puVar5 + 1);
              }
LAB_0c3faa68:
              fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
              puVar13 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
              if (puVar13 < puVar5) {
                puVar13 = puVar5;
              }
              if (puVar13 == (undefined4 *)0x1) {
                if ((undefined4 *)0x1 < puRam201035b0) {
                  puVar13 = (undefined4 *)0x2;
                  goto LAB_0c3fae34;
                }
                puVar19 = (undefined4 *)FUN_0c9c1e5c(8);
                if (puRam201035ac != (undefined4 *)0x0) {
                  puVar13 = (undefined4 *)0x2;
                  puVar5 = puRam201035ac;
                  puRam201035ac = puVar19;
                  goto LAB_0c3faab2;
                }
                puVar13 = (undefined4 *)0x2;
                puRam201035ac = puVar19;
                *puVar19 = 0;
                puRam201035b0 = (undefined4 *)0x2;
LAB_0c3faace:
                iVar10 = 4;
                do {
                  *(undefined4 *)((int)puRam201035ac + iVar10) = 0;
                  piVar17 = piRam201035b4;
                  iVar10 = iVar10 + 4;
                } while ((int)puVar13 * 4 - iVar10 != 0);
                if (piRam201035b4 != (int *)0x0) {
                  uVar22 = (int)puVar13 - 1;
                  puVar19 = (undefined4 *)piRam201035b4[1];
                  if ((uVar22 & (uint)puVar13) != 0) {
                    if (puVar13 <= puVar19) {
                      puVar19 = (undefined4 *)
                                ((int)puVar19 - (int)puVar13 * ((uint)puVar19 / (uint)puVar13));
                    }
                    puRam201035ac[(int)puVar19] = 0x201035b4;
                    piVar30 = (int *)*piVar17;
joined_r0x0c3fab06:
                    if (piVar30 != (int *)0x0) {
                      do {
                        piVar9 = piVar30;
                        puVar5 = (undefined4 *)piVar9[1];
                        if (puVar13 <= puVar5) {
                          puVar5 = (undefined4 *)
                                   ((int)puVar5 - (int)puVar13 * ((uint)puVar5 / (uint)puVar13));
                        }
                        if (puVar5 != puVar19) {
                          if (puRam201035ac[(int)puVar5] != 0) goto code_r0x0c3fab18;
                          puRam201035ac[(int)puVar5] = piVar17;
                        }
                        piVar30 = (int *)*piVar9;
                        piVar17 = piVar9;
                        puVar19 = puVar5;
                        if ((int *)*piVar9 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c3fab58;
                  }
LAB_0c3faff2:
                  piVar17 = piRam201035b4;
                  puRam201035ac[(uint)puVar19 & uVar22] = 0x201035b4;
                  uVar8 = (uint)puVar19 & uVar22;
                  piVar30 = (int *)*piVar17;
                  while (piVar9 = piVar30, piVar9 != (int *)0x0) {
                    uVar24 = piVar9[1] & uVar22;
                    if (uVar24 != uVar8) {
                      if (puRam201035ac[uVar24] == 0) {
                        puRam201035ac[uVar24] = piVar17;
                      }
                      else {
                        *piVar17 = *piVar9;
                        *piVar9 = *(int *)puRam201035ac[uVar24];
                        *(int **)puRam201035ac[uVar24] = piVar9;
                        piVar9 = piVar17;
                        uVar24 = uVar8;
                      }
                    }
                    uVar8 = uVar24;
                    piVar17 = piVar9;
                    piVar30 = (int *)*piVar9;
                  }
                }
              }
              else {
                if (((int)puVar13 - 1U & (uint)puVar13) != 0) {
                  puVar13 = (undefined4 *)FUN_0c9b1a94(puVar13);
                }
                if (puRam201035b0 < puVar13) {
                  if ((undefined4 *)0x3fffffff < puVar13) goto LAB_0c3fbdae;
                  puVar19 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 << 2);
                  bVar35 = puRam201035ac != (undefined4 *)0x0;
                  puVar5 = puRam201035ac;
                  puRam201035ac = puVar19;
                  if (bVar35) {
LAB_0c3faab2:
                    FUN_0c9c1eac(puVar5,(int)puRam201035b0 << 2);
                  }
                  puRam201035b0 = puVar13;
                  *puRam201035ac = 0;
                  if (puVar13 != (undefined4 *)0x1) goto LAB_0c3faace;
                  if (piRam201035b4 != (int *)0x0) {
                    uVar22 = 0;
                    puVar19 = (undefined4 *)piRam201035b4[1];
                    goto LAB_0c3faff2;
                  }
                }
                else {
LAB_0c3fae34:
                  puVar19 = puRam201035b0;
                  if (puVar13 < puRam201035b0) {
                    fVar36 = (float)FPRoundInt((float)uRam201035b8 / fRam201035bc,0x20,1,0);
                    puVar5 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
                    if ((puRam201035b0 < (undefined4 *)0x3) ||
                       (((int)puRam201035b0 - 1U & (uint)puRam201035b0) != 0)) {
                      puVar5 = (undefined4 *)FUN_0c9b1a94();
                      if (puVar13 < puVar5) {
LAB_0c3faf56:
                        puVar13 = puVar5;
                        if (puVar19 <= puVar5) goto LAB_0c3fab58;
                      }
                      else {
LAB_0c3fb162:
                        puVar19 = puRam201035ac;
                        if (puVar13 == (undefined4 *)0x0) {
                          if (puRam201035ac == (undefined4 *)0x0) {
                            puVar26 = (undefined4 *)0x0;
                            puRam201035ac = puVar13;
                          }
                          else {
                            puRam201035ac = puVar13;
                            FUN_0c9c1eac(puVar19,(int)puRam201035b0 << 2);
                            puVar26 = puRam201035ac;
                          }
                          puVar19 = (undefined4 *)0x0;
                          puVar5 = (undefined4 *)((int)puStack_124 << 2);
                          puRam201035b0 = puVar13;
                          goto LAB_0c3fa9fa;
                        }
                      }
LAB_0c3fae7a:
                      if ((undefined4 *)0x3fffffff < puVar13) goto LAB_0c3fbdae;
                    }
                    else {
                      if ((undefined4 *)0x1 < puVar5) {
                        puVar5 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
                        if (puVar13 < puVar5) goto LAB_0c3faf56;
                        goto LAB_0c3fae7a;
                      }
                      if (puVar5 <= puVar13) goto LAB_0c3fb162;
                      puVar13 = (undefined4 *)0x1;
                    }
                    puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 * 4);
                    puVar19 = puRam201035ac;
                    bVar35 = puRam201035ac != (undefined4 *)0x0;
                    puRam201035ac = puVar5;
                    if (bVar35) {
                      FUN_0c9c1eac(puVar19,(int)puRam201035b0 << 2);
                    }
                    puRam201035b0 = puVar13;
                    *puRam201035ac = 0;
                    if (puVar13 == (undefined4 *)0x1) {
                      if (piRam201035b4 != (int *)0x0) {
                        uVar22 = 0;
                        puVar19 = (undefined4 *)piRam201035b4[1];
LAB_0c3fbbfa:
                        piVar17 = piRam201035b4;
                        puRam201035ac[(uint)puVar19 & uVar22] = 0x201035b4;
                        uVar8 = (uint)puVar19 & uVar22;
                        piVar30 = (int *)*piVar17;
                        while (piVar9 = piVar30, piVar9 != (int *)0x0) {
                          uVar24 = uVar22 & piVar9[1];
                          if (uVar24 != uVar8) {
                            if (puRam201035ac[uVar24] == 0) {
                              puRam201035ac[uVar24] = piVar17;
                            }
                            else {
                              *piVar17 = *piVar9;
                              *piVar9 = *(int *)puRam201035ac[uVar24];
                              *(int **)puRam201035ac[uVar24] = piVar9;
                              piVar9 = piVar17;
                              uVar24 = uVar8;
                            }
                          }
                          uVar8 = uVar24;
                          piVar17 = piVar9;
                          piVar30 = (int *)*piVar9;
                        }
                      }
                    }
                    else {
                      iVar10 = 4;
                      do {
                        *(undefined4 *)((int)puRam201035ac + iVar10) = 0;
                        piVar17 = piRam201035b4;
                        iVar10 = iVar10 + 4;
                      } while ((int)puVar13 * 4 - iVar10 != 0);
                      if (piRam201035b4 != (int *)0x0) {
                        uVar22 = (int)puVar13 - 1;
                        puVar19 = (undefined4 *)piRam201035b4[1];
                        if ((uVar22 & (uint)puVar13) == 0) goto LAB_0c3fbbfa;
                        if (puVar13 <= puVar19) {
                          puVar19 = (undefined4 *)
                                    ((int)puVar19 - (int)puVar13 * ((uint)puVar19 / (uint)puVar13));
                        }
                        puRam201035ac[(int)puVar19] = 0x201035b4;
                        piVar30 = (int *)*piVar17;
                        while (piVar9 = piVar30, piVar9 != (int *)0x0) {
                          puVar5 = (undefined4 *)piVar9[1];
                          if (puVar13 <= puVar5) {
                            puVar5 = (undefined4 *)
                                     ((int)puVar5 - (int)puVar13 * ((uint)puVar5 / (uint)puVar13));
                          }
                          if (puVar5 != puVar19) {
                            if (puRam201035ac[(int)puVar5] == 0) {
                              puRam201035ac[(int)puVar5] = piVar17;
                            }
                            else {
                              *piVar17 = *piVar9;
                              *piVar9 = *(int *)puRam201035ac[(int)puVar5];
                              *(int **)puRam201035ac[(int)puVar5] = piVar9;
                              piVar9 = piVar17;
                              puVar5 = puVar19;
                            }
                          }
                          puVar19 = puVar5;
                          piVar17 = piVar9;
                          piVar30 = (int *)*piVar9;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c3fab58:
              puVar26 = puRam201035ac;
              puVar19 = puRam201035b0;
              if (((int)puRam201035b0 - 1U & (uint)puRam201035b0) == 0) {
                puStack_124 = (undefined4 *)((uint)puStack_124 & (int)puRam201035b0 - 1U);
LAB_0c3facf8:
                puVar5 = (undefined4 *)((int)puStack_124 << 2);
                goto LAB_0c3fa9fa;
              }
              if (puStack_124 < puRam201035b0) goto LAB_0c3facf8;
              iVar10 = (int)puStack_124 -
                       (int)puRam201035b0 * ((uint)puStack_124 / (uint)puRam201035b0);
              puVar5 = (undefined4 *)(iVar10 * 4);
              piVar17 = (int *)puRam201035ac[iVar10];
              if (piVar17 == (int *)0x0) goto LAB_0c3fab7c;
LAB_0c3faa02:
              *piVar15 = *piVar17;
              *piVar17 = (int)piVar15;
            }
            uRam201035b8 = uRam201035b8 + 1;
joined_r0x0c3faa4a:
            if (puVar4 == &uStack_f0) goto LAB_0c3fa740;
            puVar4 = puVar4 + 6;
            puStack_124 = (undefined4 *)puVar4[-6];
            puVar19 = puRam201035b0;
          } while( true );
        }
        goto LAB_0c3fa7be;
      }
    }
    puStack_124 = &uStack_f0;
LAB_0c3fa7be:
    puVar4 = puStack_124 + 9;
    puStack_124 = (undefined4 *)*puStack_124;
    puVar19 = puRam2010359c;
    do {
      puVar5 = puVar19;
      puRam2010359c = puVar19;
      if (puVar19 != (undefined4 *)0x0) {
        uVar22 = (int)puVar19 - 1;
        if (((uint)puVar19 & uVar22) == 0) {
          puVar26 = (undefined4 *)((uint)puStack_124 & uVar22);
        }
        else {
          puVar26 = puStack_124;
          if (puVar19 <= puStack_124) {
            puVar26 = (undefined4 *)
                      ((int)puStack_124 - (int)puVar19 * ((uint)puStack_124 / (uint)puVar19));
          }
        }
        puVar5 = (undefined4 *)((int)puVar26 << 2);
        if (((int *)puRam20103598[(int)puVar26] != (int *)0x0) &&
           (piVar15 = *(int **)puRam20103598[(int)puVar26], piVar15 != (int *)0x0)) {
          if (((uint)puVar19 & uVar22) == 0) {
            do {
              if (puStack_124 == (undefined4 *)piVar15[1]) {
                if (puStack_124 == (undefined4 *)piVar15[2]) goto joined_r0x0c3fa916;
              }
              else if (puVar26 != (undefined4 *)((uint)piVar15[1] & uVar22)) break;
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
          else {
            do {
              puVar13 = (undefined4 *)piVar15[1];
              if (puStack_124 == puVar13) {
                if (puStack_124 == (undefined4 *)piVar15[2]) goto joined_r0x0c3fa916;
              }
              else {
                if (puVar19 <= puVar13) {
                  puVar13 = (undefined4 *)
                            ((int)puVar13 - (int)puVar19 * ((uint)puVar13 / (uint)puVar19));
                }
                if (puVar26 != puVar13) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
        }
      }
      piVar15 = (int *)FUN_0c9c1e5c(0x2c);
      if (piVar15 != (int *)0xfffffff8) {
        bVar14 = *(byte *)(puVar4 + -4);
        piVar15[2] = puVar4[-9];
        iVar10 = puVar4[-7];
        piVar15[3] = puVar4[-8];
        piVar15[4] = iVar10;
        iVar10 = puVar4[-5];
        piVar15[5] = puVar4[-6];
        piVar15[6] = iVar10;
        if ((bVar14 & 1) == 0) {
          iVar10 = puVar4[-3];
          iVar6 = puVar4[-2];
          piVar15[7] = puVar4[-4];
          piVar15[8] = iVar10;
          piVar15[9] = iVar6;
        }
        else {
          uVar22 = puVar4[-3];
          uVar33 = puVar4[-2];
          if (uVar22 < 0xb) {
            *(char *)(piVar15 + 7) = (char)(uVar22 << 1);
            iVar10 = (int)piVar15 + 0x1d;
          }
          else {
            if (0xffffffef < uVar22) goto LAB_0c3fbdae;
            uVar8 = uVar22 + 0x10 & 0xfffffff0;
            iVar10 = FUN_0c9c1e5c(uVar8);
            piVar15[7] = uVar8 | 1;
            piVar15[8] = uVar22;
            piVar15[9] = iVar10;
          }
          func_0x0c595c58(iVar10,uVar33,uVar22 + 1);
        }
        *(undefined1 *)(piVar15 + 10) = *(undefined1 *)(puVar4 + -1);
      }
      fVar36 = fRam201035a8;
      fVar38 = (float)(uRam201035a4 + 1);
      fVar37 = (float)puVar19 * fRam201035a8;
      *piVar15 = 0;
      piVar15[1] = (int)puStack_124;
      if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
        puVar26 = puRam20103598;
        if (puVar19 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x1;
          goto LAB_0c3fabba;
        }
LAB_0c3fa8c8:
        piVar17 = *(int **)((int)puVar26 + (int)puVar5);
        if (piVar17 != (int *)0x0) goto LAB_0c3fa8d2;
LAB_0c3facc0:
        piVar17 = piVar15;
        *piVar15 = (int)piRam201035a0;
        piRam201035a0 = piVar17;
        *(undefined4 *)((int)puVar26 + (int)puVar5) = 0x201035a0;
        if (*piVar15 != 0) {
          puVar5 = *(undefined4 **)(*piVar15 + 4);
          if (((uint)puVar19 & (int)puVar19 - 1U) == 0) {
            puVar5 = (undefined4 *)((uint)puVar5 & (int)puVar19 - 1U);
          }
          else if (puVar19 <= puVar5) {
            puVar5 = (undefined4 *)((int)puVar5 - (int)puVar19 * ((uint)puVar5 / (uint)puVar19));
          }
          puRam20103598[(int)puVar5] = piVar15;
        }
      }
      else {
        puVar5 = (undefined4 *)((int)puVar19 * 2);
        if (puVar19 < (undefined4 *)0x3) {
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        else if (((int)puVar19 - 1U & (uint)puVar19) != 0) {
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
LAB_0c3fabba:
        fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
        puVar13 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (puVar13 < puVar5) {
          puVar13 = puVar5;
        }
        if (puVar13 == (undefined4 *)0x1) {
          if ((undefined4 *)0x1 < puRam2010359c) {
            puVar13 = (undefined4 *)0x2;
            goto LAB_0c3fad08;
          }
          puVar19 = (undefined4 *)FUN_0c9c1e5c(8);
          if (puRam20103598 != (undefined4 *)0x0) {
            puVar13 = (undefined4 *)0x2;
            puVar5 = puRam20103598;
            puRam20103598 = puVar19;
            goto LAB_0c3fac02;
          }
          puRam20103598 = puVar19;
          *puVar19 = 0;
          puVar13 = (undefined4 *)0x2;
          puRam2010359c = (undefined4 *)0x2;
LAB_0c3fac1c:
          iVar10 = 4;
          do {
            *(undefined4 *)((int)puRam20103598 + iVar10) = 0;
            piVar17 = piRam201035a0;
            iVar10 = iVar10 + 4;
          } while ((int)puVar13 * 4 != iVar10);
          if (piRam201035a0 != (int *)0x0) {
            uVar22 = (int)puVar13 - 1;
            puVar19 = (undefined4 *)piRam201035a0[1];
            if ((uVar22 & (uint)puVar13) != 0) {
              if (puVar13 <= puVar19) {
                puVar19 = (undefined4 *)
                          ((int)puVar19 - (int)puVar13 * ((uint)puVar19 / (uint)puVar13));
              }
              puRam20103598[(int)puVar19] = 0x201035a0;
              piVar30 = (int *)*piVar17;
joined_r0x0c3fac54:
              if (piVar30 != (int *)0x0) {
                do {
                  piVar9 = piVar30;
                  puVar5 = (undefined4 *)piVar9[1];
                  if (puVar13 <= puVar5) {
                    puVar5 = (undefined4 *)
                             ((int)puVar5 - (int)puVar13 * ((uint)puVar5 / (uint)puVar13));
                  }
                  if (puVar5 != puVar19) {
                    if (puRam20103598[(int)puVar5] != 0) goto code_r0x0c3fac64;
                    puRam20103598[(int)puVar5] = piVar17;
                  }
                  piVar30 = (int *)*piVar9;
                  piVar17 = piVar9;
                  puVar19 = puVar5;
                  if ((int *)*piVar9 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c3fac9e;
            }
LAB_0c3fb058:
            piVar17 = piRam201035a0;
            puRam20103598[(uint)puVar19 & uVar22] = 0x201035a0;
            uVar8 = (uint)puVar19 & uVar22;
            piVar30 = (int *)*piVar17;
            while (piVar9 = piVar30, piVar9 != (int *)0x0) {
              uVar24 = piVar9[1] & uVar22;
              if (uVar24 != uVar8) {
                if (puRam20103598[uVar24] == 0) {
                  puRam20103598[uVar24] = piVar17;
                }
                else {
                  *piVar17 = *piVar9;
                  *piVar9 = *(int *)puRam20103598[uVar24];
                  *(int **)puRam20103598[uVar24] = piVar9;
                  piVar9 = piVar17;
                  uVar24 = uVar8;
                }
              }
              uVar8 = uVar24;
              piVar17 = piVar9;
              piVar30 = (int *)*piVar9;
            }
          }
        }
        else {
          if (((int)puVar13 - 1U & (uint)puVar13) != 0) {
            puVar13 = (undefined4 *)FUN_0c9b1a94(puVar13);
          }
          if (puRam2010359c < puVar13) {
            if ((undefined4 *)0x3fffffff < puVar13) goto LAB_0c3fbdae;
            puVar19 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 << 2);
            bVar35 = puRam20103598 != (undefined4 *)0x0;
            puVar5 = puRam20103598;
            puRam20103598 = puVar19;
            if (bVar35) {
LAB_0c3fac02:
              FUN_0c9c1eac(puVar5,(int)puRam2010359c << 2);
            }
            puRam2010359c = puVar13;
            *puRam20103598 = 0;
            if (puVar13 != (undefined4 *)0x1) goto LAB_0c3fac1c;
            if (piRam201035a0 != (int *)0x0) {
              uVar22 = 0;
              puVar19 = (undefined4 *)piRam201035a0[1];
              goto LAB_0c3fb058;
            }
          }
          else {
LAB_0c3fad08:
            puVar19 = puRam2010359c;
            if (puVar13 < puRam2010359c) {
              fVar36 = (float)FPRoundInt((float)uRam201035a4 / fRam201035a8,0x20,1,0);
              puVar5 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
              if ((puRam2010359c < (undefined4 *)0x3) ||
                 (((int)puRam2010359c - 1U & (uint)puRam2010359c) != 0)) {
                puVar5 = (undefined4 *)FUN_0c9b1a94();
                if (puVar13 < puVar5) {
LAB_0c3fae22:
                  puVar13 = puVar5;
                  if (puVar19 <= puVar5) goto LAB_0c3fac9e;
                }
                else {
LAB_0c3fb136:
                  puVar19 = puRam20103598;
                  if (puVar13 == (undefined4 *)0x0) {
                    if (puRam20103598 == (undefined4 *)0x0) {
                      puVar26 = (undefined4 *)0x0;
                      puRam20103598 = puVar13;
                    }
                    else {
                      puRam20103598 = puVar13;
                      FUN_0c9c1eac(puVar19,(int)puRam2010359c << 2);
                      puVar26 = puRam20103598;
                    }
                    puVar19 = (undefined4 *)0x0;
                    puVar5 = (undefined4 *)((int)puStack_124 << 2);
                    puRam2010359c = puVar13;
                    goto LAB_0c3fa8c8;
                  }
                }
LAB_0c3fad4c:
                if ((undefined4 *)0x3fffffff < puVar13) goto LAB_0c3fbdae;
              }
              else {
                if ((undefined4 *)0x1 < puVar5) {
                  puVar5 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
                  if (puVar13 < puVar5) goto LAB_0c3fae22;
                  goto LAB_0c3fad4c;
                }
                if (puVar5 <= puVar13) goto LAB_0c3fb136;
                puVar13 = (undefined4 *)0x1;
              }
              puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 * 4);
              puVar19 = puRam20103598;
              bVar35 = puRam20103598 != (undefined4 *)0x0;
              puRam20103598 = puVar5;
              if (bVar35) {
                FUN_0c9c1eac(puVar19,(int)puRam2010359c << 2);
              }
              puRam2010359c = puVar13;
              *puRam20103598 = 0;
              if (puVar13 == (undefined4 *)0x1) {
                if (piRam201035a0 != (int *)0x0) {
                  uVar22 = 0;
                  puVar19 = (undefined4 *)piRam201035a0[1];
                  goto LAB_0c3fbc62;
                }
              }
              else {
                iVar10 = 4;
                do {
                  *(undefined4 *)((int)puRam20103598 + iVar10) = 0;
                  piVar17 = piRam201035a0;
                  iVar10 = iVar10 + 4;
                } while ((int)puVar13 * 4 - iVar10 != 0);
                if (piRam201035a0 != (int *)0x0) {
                  uVar22 = (int)puVar13 - 1;
                  puVar19 = (undefined4 *)piRam201035a0[1];
                  if ((uVar22 & (uint)puVar13) != 0) {
                    if (puVar13 <= puVar19) {
                      puVar19 = (undefined4 *)
                                ((int)puVar19 - (int)puVar13 * ((uint)puVar19 / (uint)puVar13));
                    }
                    puRam20103598[(int)puVar19] = 0x201035a0;
                    piVar30 = (int *)*piVar17;
joined_r0x0c3fadbe:
                    if (piVar30 != (int *)0x0) {
                      do {
                        piVar9 = piVar30;
                        puVar5 = (undefined4 *)piVar9[1];
                        if (puVar13 <= puVar5) {
                          puVar5 = (undefined4 *)
                                   ((int)puVar5 - (int)puVar13 * ((uint)puVar5 / (uint)puVar13));
                        }
                        if (puVar5 != puVar19) {
                          if (puRam20103598[(int)puVar5] != 0) goto code_r0x0c3fadda;
                          puRam20103598[(int)puVar5] = piVar17;
                        }
                        piVar30 = (int *)*piVar9;
                        piVar17 = piVar9;
                        puVar19 = puVar5;
                        if ((int *)*piVar9 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c3fac9e;
                  }
LAB_0c3fbc62:
                  piVar17 = piRam201035a0;
                  puRam20103598[(uint)puVar19 & uVar22] = 0x201035a0;
                  uVar8 = (uint)puVar19 & uVar22;
                  piVar30 = (int *)*piVar17;
                  while (piVar9 = piVar30, piVar9 != (int *)0x0) {
                    uVar24 = uVar22 & piVar9[1];
                    if (uVar24 != uVar8) {
                      if (puRam20103598[uVar24] == 0) {
                        puRam20103598[uVar24] = piVar17;
                      }
                      else {
                        *piVar17 = *piVar9;
                        *piVar9 = *(int *)puRam20103598[uVar24];
                        *(int **)puRam20103598[uVar24] = piVar9;
                        piVar9 = piVar17;
                        uVar24 = uVar8;
                      }
                    }
                    uVar8 = uVar24;
                    piVar17 = piVar9;
                    piVar30 = (int *)*piVar9;
                  }
                }
              }
            }
          }
        }
LAB_0c3fac9e:
        puVar26 = puRam20103598;
        puVar19 = puRam2010359c;
        if (((int)puRam2010359c - 1U & (uint)puRam2010359c) == 0) {
          puStack_124 = (undefined4 *)((uint)puStack_124 & (int)puRam2010359c - 1U);
LAB_0c3facf0:
          puVar5 = (undefined4 *)((int)puStack_124 << 2);
          goto LAB_0c3fa8c8;
        }
        if (puStack_124 < puRam2010359c) goto LAB_0c3facf0;
        iVar10 = (int)puStack_124 - (int)puRam2010359c * ((uint)puStack_124 / (uint)puRam2010359c);
        puVar5 = (undefined4 *)(iVar10 * 4);
        piVar17 = (int *)puRam20103598[iVar10];
        if (piVar17 == (int *)0x0) goto LAB_0c3facc0;
LAB_0c3fa8d2:
        *piVar15 = *piVar17;
        *piVar17 = (int)piVar15;
      }
      uRam201035a4 = uRam201035a4 + 1;
joined_r0x0c3fa916:
      if (puVar4 == &uStack_a8) goto LAB_0c3fa614;
      puVar4 = puVar4 + 9;
      puStack_124 = (undefined4 *)puVar4[-9];
      puVar19 = puRam2010359c;
    } while( true );
  }
LAB_0c3f9d80:
  fVar36 = (float)puVar7[4];
  fVar38 = (float)(puVar7[3] + 1);
  fVar37 = (float)uVar8 * fVar36;
  puVar29[1] = uVar24;
  *puVar29 = 0;
  if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
    if (uVar8 == 0) {
      uVar11 = 1;
      goto LAB_0c3f9fc0;
    }
    puVar2 = (uint *)*puVar7;
  }
  else {
    uVar11 = uVar8 * 2;
    if (uVar8 < 3) {
      uVar11 = uVar11 + 1;
    }
    else if ((uVar8 - 1 & uVar8) != 0) {
      uVar11 = uVar11 + 1;
    }
LAB_0c3f9fc0:
    fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
    uVar34 = (uint)(0.0 < fVar36) * (int)fVar36;
    if (uVar34 < uVar11) {
      uVar34 = uVar11;
    }
    if (uVar34 == 1) {
      uVar8 = puVar7[1];
      if (1 < uVar8) {
        uVar34 = 2;
        goto LAB_0c3fa150;
      }
      puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
      uVar22 = *puVar7;
      *puVar7 = (uint)puVar4;
      if (uVar22 != 0) {
        uVar34 = 2;
LAB_0c3fa00e:
        FUN_0c9c1eac(uVar22,puVar7[1] << 2);
        puVar4 = (undefined4 *)*puVar7;
        goto LAB_0c3fa01c;
      }
      uVar34 = 2;
      *puVar4 = 0;
      puVar7[1] = 2;
LAB_0c3fa030:
      iVar10 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar4 + iVar10) = 0;
        iVar10 = iVar10 + 4;
        if (uVar34 * 4 == iVar10) break;
        puVar4 = (undefined4 *)*puVar7;
      }
      piVar15 = (int *)puVar7[2];
      if (piVar15 != (int *)0x0) {
        uVar22 = uVar34 - 1;
        uVar8 = piVar15[1];
        if ((uVar22 & uVar34) != 0) {
          if (uVar34 <= uVar8) {
            uVar8 = uVar8 - uVar34 * (uVar8 / uVar34);
          }
          *(uint **)(*puVar7 + uVar8 * 4) = puVar7 + 2;
          piVar17 = (int *)*piVar15;
joined_r0x0c3fa07c:
          if (piVar17 != (int *)0x0) {
            do {
              uVar22 = piVar17[1];
              if (uVar34 <= uVar22) {
                uVar22 = uVar22 - uVar34 * (uVar22 / uVar34);
              }
              if (uVar22 != uVar8) {
                if (*(int *)(*puVar7 + uVar22 * 4) != 0) goto code_r0x0c3fa092;
                *(int **)(*puVar7 + uVar22 * 4) = piVar15;
              }
              piVar30 = (int *)*piVar17;
              uVar8 = uVar22;
              piVar15 = piVar17;
              piVar17 = piVar30;
              if (piVar30 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c3fa0d0;
        }
LAB_0c3fa336:
        uVar8 = uVar8 & uVar22;
        *(uint **)(*puVar7 + uVar8 * 4) = puVar7 + 2;
        piVar17 = (int *)*piVar15;
joined_r0x0c3fa348:
        if (piVar17 != (int *)0x0) {
          do {
            uVar34 = uVar22 & piVar17[1];
            if (uVar34 != uVar8) {
              if (*(int *)(*puVar7 + uVar34 * 4) != 0) goto code_r0x0c3fa360;
              *(int **)(*puVar7 + uVar34 * 4) = piVar15;
            }
            piVar30 = (int *)*piVar17;
            uVar8 = uVar34;
            piVar15 = piVar17;
            piVar17 = piVar30;
            if (piVar30 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c3fa0d0:
      uVar8 = puVar7[1];
LAB_0c3fa0d4:
      puVar2 = (uint *)*puVar7;
      if ((uVar8 - 1 & uVar8) == 0) {
        uVar24 = uVar24 & uVar8 - 1;
      }
      else if (uVar8 <= uVar24) {
        iVar10 = uVar24 - uVar8 * (uVar24 / uVar8);
        iStack_6c = iVar10 * 4;
        puVar27 = (uint *)puVar2[iVar10];
        goto joined_r0x0c3fa0f8;
      }
    }
    else {
      if ((uVar34 - 1 & uVar34) != 0) {
        uVar34 = FUN_0c9b1a94(uVar34);
      }
      uVar8 = puVar7[1];
      if (uVar8 < uVar34) {
        if (0x3fffffff < uVar34) goto LAB_0c3fa49c;
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar34 << 2);
        uVar22 = *puVar7;
        *puVar7 = (uint)puVar4;
        if (uVar22 != 0) goto LAB_0c3fa00e;
LAB_0c3fa01c:
        uVar22 = 0;
        puVar7[1] = uVar34;
        *puVar4 = 0;
        if (uVar34 != 1) {
          puVar4 = (undefined4 *)*puVar7;
          goto LAB_0c3fa030;
        }
        piVar15 = (int *)puVar7[2];
        if (piVar15 != (int *)0x0) {
          uVar8 = piVar15[1];
          goto LAB_0c3fa336;
        }
        goto LAB_0c3fa0d0;
      }
LAB_0c3fa150:
      if (uVar8 <= uVar34) goto LAB_0c3fa0d4;
      fVar36 = (float)FPRoundInt((float)puVar7[3] / (float)puVar7[4],0x20,1,0);
      uVar11 = (uint)(0.0 < fVar36) * (int)fVar36;
      uVar22 = uVar34;
      if ((2 < uVar8) && ((uVar8 - 1 & uVar8) == 0)) {
        if (1 < uVar11) {
          uVar11 = 1 << (0x20U - LZCOUNT(uVar11 - 1) & 0xff);
          if (uVar34 < uVar11) goto LAB_0c3fa2cc;
          goto LAB_0c3fa1a4;
        }
        if (uVar11 <= uVar34) goto LAB_0c3fa3ce;
        uVar22 = 1;
LAB_0c3fa1ac:
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar22 * 4);
        uVar8 = *puVar7;
        *puVar7 = (uint)puVar4;
        if (uVar8 == 0) {
          puVar7[1] = uVar22;
        }
        else {
          FUN_0c9c1eac(uVar8,puVar7[1] << 2);
          puVar4 = (undefined4 *)*puVar7;
          puVar7[1] = uVar22;
        }
        *puVar4 = 0;
        if (uVar22 == 1) {
          piVar15 = (int *)puVar7[2];
          if (piVar15 != (int *)0x0) {
            uVar34 = 0;
            uVar8 = piVar15[1];
LAB_0c3fa41c:
            *(uint **)(*puVar7 + (uVar8 & uVar34) * 4) = puVar7 + 2;
            uVar22 = uVar8 & uVar34;
            piVar17 = (int *)*piVar15;
            while (piVar30 = piVar17, piVar30 != (int *)0x0) {
              uVar8 = piVar30[1] & uVar34;
              if (uVar8 != uVar22) {
                if (*(int *)(*puVar7 + uVar8 * 4) == 0) {
                  *(int **)(*puVar7 + uVar8 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar30;
                  *piVar30 = **(undefined4 **)(*puVar7 + uVar8 * 4);
                  **(int **)(*puVar7 + uVar8 * 4) = (int)piVar30;
                  uVar8 = uVar22;
                  piVar30 = piVar15;
                }
              }
              uVar22 = uVar8;
              piVar15 = piVar30;
              piVar17 = (int *)*piVar30;
            }
          }
        }
        else {
          iVar10 = 4;
          do {
            *(undefined4 *)(*puVar7 + iVar10) = 0;
            iVar10 = iVar10 + 4;
          } while (uVar22 * 4 != iVar10);
          piVar15 = (int *)puVar7[2];
          if (piVar15 != (int *)0x0) {
            uVar34 = uVar22 - 1;
            uVar8 = piVar15[1];
            if ((uVar34 & uVar22) == 0) goto LAB_0c3fa41c;
            if (uVar22 <= uVar8) {
              uVar8 = uVar8 - uVar22 * (uVar8 / uVar22);
            }
            *(uint **)(*puVar7 + uVar8 * 4) = puVar7 + 2;
            for (piVar17 = (int *)*piVar15; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
              uVar34 = piVar17[1];
              if (uVar22 <= uVar34) {
                uVar34 = uVar34 - uVar22 * (uVar34 / uVar22);
              }
              if (uVar34 != uVar8) {
                if (*(int *)(*puVar7 + uVar34 * 4) == 0) {
                  *(int **)(*puVar7 + uVar34 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar17;
                  *piVar17 = **(int **)(*puVar7 + uVar34 * 4);
                  **(undefined4 **)(*puVar7 + uVar34 * 4) = piVar17;
                  uVar34 = uVar8;
                  piVar17 = piVar15;
                }
              }
              piVar15 = piVar17;
              uVar8 = uVar34;
            }
          }
        }
        goto LAB_0c3fa0d0;
      }
      uVar11 = FUN_0c9b1a94();
      if (uVar34 < uVar11) {
LAB_0c3fa2cc:
        uVar22 = uVar11;
        if (uVar8 <= uVar11) goto LAB_0c3fa0d0;
LAB_0c3fa1a4:
        if (0x3fffffff < uVar22) goto LAB_0c3fa49c;
        goto LAB_0c3fa1ac;
      }
LAB_0c3fa3ce:
      if (uVar34 != 0) goto LAB_0c3fa1a4;
      uVar22 = *puVar7;
      *puVar7 = 0;
      if (uVar22 == 0) {
        puVar7[1] = 0;
        puVar2 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(uVar22,puVar7[1] << 2);
        puVar2 = (uint *)*puVar7;
        puVar7[1] = 0;
      }
      uVar8 = 0;
    }
    iStack_6c = uVar24 << 2;
  }
  puVar27 = *(uint **)((int)puVar2 + iStack_6c);
joined_r0x0c3fa0f8:
  uVar39 = CONCAT44(iStack_78,puStack_74);
  if (puVar27 == (uint *)0x0) {
    uVar22 = puVar7[2];
    puVar7[2] = (uint)puVar29;
    *puVar29 = uVar22;
    *(uint **)((int)puVar2 + iStack_6c) = puVar7 + 2;
    if (*puVar29 != 0) {
      uVar22 = *(uint *)(*puVar29 + 4);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar22 = uVar22 & uVar8 - 1;
      }
      else if (uVar8 <= uVar22) {
        uVar22 = uVar22 - uVar8 * (uVar22 / uVar8);
      }
      *(uint **)(*puVar7 + uVar22 * 4) = puVar29;
    }
  }
  else {
    *puVar29 = *puVar27;
    *puVar27 = (uint)puVar29;
  }
  puVar7[3] = puVar7[3] + 1;
LAB_0c3f9dd6:
  iStack_78 = (int)((ulonglong)uVar39 >> 0x20);
  piVar15 = *(int **)(iStack_78 + 8);
  if (piVar15 != (int *)0x0) {
    puVar29 = puVar28 + 4;
LAB_0c3f9dec:
    do {
      iStack_78 = (int)((ulonglong)uVar39 >> 0x20);
      puStack_74 = (uint *)uVar39;
      puVar27 = (uint *)puVar28[4];
      puVar21 = puVar29;
      puVar7 = puVar29;
      if (puVar27 != (uint *)0x0) {
        uVar22 = puVar27[4];
        do {
          puVar21 = puVar27;
          if (piVar15[2] < (int)uVar22) {
            puVar31 = (uint *)*puVar27;
            puVar7 = puVar27;
          }
          else {
            if (piVar15[2] <= (int)uVar22) {
              if (*puVar7 != 0) {
                piVar15 = (int *)*piVar15;
                if (piVar15 == (int *)0x0) {
                  return puVar2;
                }
                goto LAB_0c3f9dec;
              }
              break;
            }
            puVar31 = (uint *)puVar27[1];
            puVar7 = puVar27 + 1;
          }
          if (puVar31 == (uint *)0x0) break;
          uVar22 = puVar31[4];
          puVar27 = puVar31;
        } while( true );
      }
      puVar2 = (uint *)FUN_0c9c1e5c(0x14);
      uVar39 = CONCAT44(iStack_78,puStack_74);
      uVar22 = piVar15[2];
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[4] = uVar22;
      puVar2[2] = (uint)puVar21;
      *puVar7 = (uint)puVar2;
      uVar22 = *(uint *)puVar28[3];
      if (uVar22 != 0) {
        puVar28[3] = uVar22;
        puVar2 = (uint *)*puVar7;
      }
      puVar7 = (uint *)puVar28[4];
      bVar35 = puVar7 == puVar2;
      if (bVar35) {
        uVar22 = 1;
      }
      bVar14 = (byte)uVar22;
      if (!bVar35) {
        bVar14 = 0;
      }
      *(byte *)(puVar2 + 3) = bVar14;
      puVar27 = puVar2;
      if (!bVar35) {
        do {
          puVar2 = puVar27;
          puVar21 = (uint *)puVar2[2];
          if ((byte)puVar21[3] != 0) break;
          puVar27 = (uint *)puVar21[2];
          puVar31 = (uint *)*puVar27;
          if (puVar21 == puVar31) {
            puVar31 = (uint *)puVar27[1];
            if ((puVar31 == (uint *)0x0) || ((byte)puVar31[3] != 0)) {
              if ((uint *)*puVar21 != puVar2) {
                puVar7 = (uint *)puVar21[1];
                uVar22 = *puVar7;
                puVar21[1] = uVar22;
                if (uVar22 != 0) {
                  *(uint **)(uVar22 + 8) = puVar21;
                  puVar27 = (uint *)puVar21[2];
                }
                puVar7[2] = (uint)puVar27;
                puVar2 = (uint *)*puVar27;
                if (puVar21 == puVar2) {
                  *puVar27 = (uint)puVar7;
                }
                if (puVar21 != puVar2) {
                  puVar27[1] = (uint)puVar7;
                }
                *puVar7 = (uint)puVar21;
                puVar21[2] = (uint)puVar7;
                puVar27 = (uint *)puVar7[2];
                puVar21 = puVar7;
              }
              *(byte *)(puVar21 + 3) = 1;
              uVar8 = *puVar27;
              *(byte *)(puVar27 + 3) = 0;
              uVar22 = *(uint *)(uVar8 + 4);
              *puVar27 = uVar22;
              if (uVar22 != 0) {
                *(uint **)(uVar22 + 8) = puVar27;
              }
              puVar7 = (uint *)puVar27[2];
              *(uint **)(uVar8 + 8) = puVar7;
              puVar2 = (uint *)*puVar7;
              if (puVar2 == puVar27) {
                *puVar7 = uVar8;
              }
              if (puVar2 != puVar27) {
                puVar7[1] = uVar8;
              }
              *(uint **)(uVar8 + 4) = puVar27;
              puVar27[2] = uVar8;
              break;
            }
          }
          else if ((puVar31 == (uint *)0x0) || ((byte)puVar31[3] != 0)) {
            if ((uint *)*puVar21 == puVar2) {
              uVar22 = puVar2[1];
              *puVar21 = uVar22;
              if (uVar22 != 0) {
                *(uint **)(uVar22 + 8) = puVar21;
                puVar27 = (uint *)puVar21[2];
              }
              puVar2[2] = (uint)puVar27;
              puVar7 = (uint *)*puVar27;
              if (puVar21 == puVar7) {
                *puVar27 = (uint)puVar2;
              }
              if (puVar21 != puVar7) {
                puVar27[1] = (uint)puVar2;
              }
              puVar2[1] = (uint)puVar21;
              puVar21[2] = (uint)puVar2;
              puVar27 = (uint *)puVar2[2];
              puVar21 = puVar2;
            }
            *(byte *)(puVar21 + 3) = 1;
            puVar7 = (uint *)puVar27[1];
            *(byte *)(puVar27 + 3) = 0;
            uVar22 = *puVar7;
            puVar27[1] = uVar22;
            if (uVar22 != 0) {
              *(uint **)(uVar22 + 8) = puVar27;
            }
            puVar4 = (undefined4 *)puVar27[2];
            puVar7[2] = (uint)puVar4;
            puVar2 = (uint *)*puVar4;
            if (puVar2 == puVar27) {
              *puVar4 = puVar7;
            }
            if (puVar2 != puVar27) {
              puVar4[1] = puVar7;
            }
            *puVar7 = (uint)puVar27;
            puVar27[2] = (uint)puVar7;
            puVar28[5] = puVar28[5] + 1;
            goto LAB_0c3f9eea;
          }
          puVar2 = (uint *)(uint)(puVar7 == puVar27);
          *(byte *)(puVar21 + 3) = 1;
          *(bool *)(puVar27 + 3) = puVar7 == puVar27;
          *(byte *)(puVar31 + 3) = 1;
        } while (puVar7 != puVar27);
      }
      puVar28[5] = puVar28[5] + 1;
LAB_0c3f9eea:
      piVar15 = (int *)*piVar15;
    } while (piVar15 != (int *)0x0);
  }
  return puVar2;
code_r0x0c3f981e:
  *piVar17 = *piVar30;
  *piVar30 = **(int **)(*param_3 + (int)puVar7 * 4);
  **(undefined4 **)(*param_3 + (int)puVar7 * 4) = piVar30;
  piVar30 = (int *)*piVar17;
  goto joined_r0x0c3f9808;
code_r0x0c3f9aec:
  *piVar17 = *piVar30;
  *piVar30 = **(int **)(*param_3 + uVar8 * 4);
  **(undefined4 **)(*param_3 + uVar8 * 4) = piVar30;
  piVar30 = (int *)*piVar17;
  goto joined_r0x0c3f9ad4;
code_r0x0c3fa092:
  *piVar15 = *piVar17;
  *piVar17 = **(int **)(*puVar7 + uVar22 * 4);
  **(undefined4 **)(*puVar7 + uVar22 * 4) = piVar17;
  piVar17 = (int *)*piVar15;
  goto joined_r0x0c3fa07c;
code_r0x0c3fa360:
  *piVar15 = *piVar17;
  *piVar17 = **(int **)(*puVar7 + uVar34 * 4);
  **(undefined4 **)(*puVar7 + uVar34 * 4) = piVar17;
  piVar17 = (int *)*piVar15;
  goto joined_r0x0c3fa348;
code_r0x0c3fb522:
  *piVar30 = *piVar9;
  *piVar9 = *(int *)puRam20103598[(int)puVar5];
  *(int **)puRam20103598[(int)puVar5] = piVar9;
  piVar9 = (int *)*piVar30;
  goto joined_r0x0c3fb512;
code_r0x0c3fadda:
  *piVar17 = *piVar9;
  *piVar9 = *(int *)puRam20103598[(int)puVar5];
  *(int **)puRam20103598[(int)puVar5] = piVar9;
  piVar30 = (int *)*piVar17;
  goto joined_r0x0c3fadbe;
code_r0x0c3fac64:
  *piVar17 = *piVar9;
  *piVar9 = *(int *)puRam20103598[(int)puVar5];
  *(int **)puRam20103598[(int)puVar5] = piVar9;
  piVar30 = (int *)*piVar17;
  goto joined_r0x0c3fac54;
code_r0x0c3fb43c:
  *piVar30 = *piVar25;
  *piVar25 = *(int *)puRam201035ac[(int)puVar5];
  *(int **)puRam201035ac[(int)puVar5] = piVar25;
  piVar9 = (int *)*piVar30;
  goto joined_r0x0c3fb42a;
code_r0x0c3fab18:
  *piVar17 = *piVar9;
  *piVar9 = *(int *)puRam201035ac[(int)puVar5];
  *(int **)puRam201035ac[(int)puVar5] = piVar9;
  piVar30 = (int *)*piVar17;
  goto joined_r0x0c3fab06;
}


