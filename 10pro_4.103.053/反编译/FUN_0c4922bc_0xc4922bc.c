// FUN_0c4922bc @ 0xc4922bc  (thumb)

uint * FUN_0c4922bc(uint *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  byte *pbVar13;
  int *piVar14;
  byte bVar15;
  undefined1 uVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  uint *puVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  uint *puVar24;
  uint uVar25;
  uint *puVar26;
  int *piVar27;
  uint uVar28;
  undefined4 uVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auStack_a0 [4];
  int *piStack_9c;
  byte *pbStack_98;
  uint uStack_94;
  uint uStack_90;
  uint *puStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  byte *pbStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  byte *pbStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_64;
  int *piStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint uStack_30;
  int iStack_2c;
  
  bVar15 = (byte)*param_1;
  bVar30 = (bVar15 & 1) == 0;
  if (bVar30) {
    bVar15 = bVar15 >> 1;
  }
  uVar25 = (uint)bVar15;
  if (bVar30) {
    puVar26 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar25 = param_1[1];
    puVar26 = (uint *)param_1[2];
  }
  puVar3 = param_1;
  uVar7 = uVar25;
  uVar22 = uVar25;
  puVar21 = puVar26;
  if (3 < uVar25) {
    puVar21 = (uint *)((uVar25 - 4 & 0xfffffffc) + 4 + (int)puVar26);
    puVar24 = puVar26;
    do {
      puVar3 = puVar24 + 1;
      uVar7 = uVar7 * 0x5bd1e995 ^
              (*puVar24 * 0x5bd1e995 ^ *puVar24 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar24 = puVar3;
    } while (puVar3 != puVar21);
    uVar22 = uVar25 & 3;
  }
  if (uVar22 == 2) {
LAB_0c49232e:
    uVar7 = uVar7 ^ (uint)*(byte *)((int)puVar21 + 1) << 8;
LAB_0c492334:
    uVar7 = ((byte)*puVar21 ^ uVar7) * 0x5bd1e995;
  }
  else {
    if (uVar22 == 3) {
      uVar7 = uVar7 ^ (uint)*(byte *)((int)puVar21 + 2) << 0x10;
      goto LAB_0c49232e;
    }
    if (uVar22 == 1) goto LAB_0c492334;
  }
  uVar22 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
  uVar7 = param_3[1];
  uVar22 = uVar22 ^ uVar22 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar7 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar28 = uVar7 - 1;
    uStack_30 = uVar7 & uVar28;
    if (uStack_30 == 0) {
      uVar8 = uVar22 & uVar28;
    }
    else {
      uVar8 = uVar22;
      if (uVar7 <= uVar22) {
        uVar8 = uVar22 - uVar7 * (uVar22 / uVar7);
      }
    }
    iStack_2c = uVar8 << 2;
    piVar17 = *(int **)(*param_3 + uVar8 * 4);
    if (piVar17 != (int *)0x0) {
      for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        uVar18 = piVar17[1];
        piStack_3c = param_3;
        if (uVar22 == uVar18) {
LAB_0c4923ba:
          uVar18 = (uint)*(byte *)(piVar17 + 2);
          puVar21 = (uint *)(piVar17 + 2);
          if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c4923c6;
LAB_0c4925b4:
          if (uVar25 == uVar18 >> 1) {
            if (uVar25 == 0) goto LAB_0c492466;
            pbVar10 = (byte *)((int)puVar26 + -1);
            puVar24 = puVar21;
            while( true ) {
              puVar24 = (uint *)((int)puVar24 + 1);
              pbVar10 = pbVar10 + 1;
              puVar3 = (uint *)(uint)*pbVar10;
              if ((uint *)(uint)*(byte *)puVar24 != puVar3) break;
              puVar3 = (uint *)((int)puVar21 - (int)puVar24);
              if ((byte *)((int)puVar3 + (uVar18 >> 1)) == (byte *)0x0) goto LAB_0c492466;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar7 <= uVar18) {
                uVar18 = uVar18 - uVar7 * (uVar18 / uVar7);
              }
              if ((uVar8 != uVar18) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
              goto LAB_0c4923e6;
              uVar18 = piVar17[1];
            } while (uVar22 != uVar18);
            goto LAB_0c4923ba;
          }
          do {
            if ((uVar8 != (uVar28 & uVar18)) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
            goto LAB_0c4923e6;
            uVar18 = piVar17[1];
          } while (uVar22 != uVar18);
          uVar18 = (uint)*(byte *)(piVar17 + 2);
          puVar21 = (uint *)(piVar17 + 2);
          if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c4925b4;
LAB_0c4923c6:
          if ((puVar21[1] == uVar25) &&
             (puStack_40 = puVar26, puVar3 = (uint *)FUN_0ca4ed90(puVar21[2],puVar26,uVar25),
             puVar26 = puStack_40, puVar3 == (uint *)0x0)) goto LAB_0c492466;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c4923e6:
  piVar17 = (int *)FUN_0c9c1e5c(0x20);
  puVar21 = (uint *)(piVar17 + 2);
  if (puVar21 == (uint *)0x0) {
LAB_0c492410:
    fVar31 = (float)param_3[4];
    fVar33 = (float)(param_3[3] + 1);
    fVar32 = (float)uVar7 * fVar31;
    piVar17[1] = uVar22;
    *piVar17 = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (uVar7 == 0) {
        uVar8 = 1;
        goto LAB_0c492650;
      }
      puVar3 = (uint *)*param_3;
    }
    else {
      uVar8 = uVar7 * 2;
      if (uVar7 < 3) {
        uVar8 = uVar8 + 1;
      }
      else if ((uVar7 - 1 & uVar7) != 0) {
        uVar8 = uVar8 + 1;
      }
LAB_0c492650:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      uVar28 = (uint)(0.0 < fVar31) * (int)fVar31;
      if (uVar28 < uVar8) {
        uVar28 = uVar8;
      }
      if (uVar28 == 1) {
        uVar7 = param_3[1];
        if (1 < uVar7) {
          uVar28 = 2;
          goto LAB_0c4927e0;
        }
        puVar6 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar12 = *param_3;
        *param_3 = (int)puVar6;
        if (iVar12 != 0) {
          uVar28 = 2;
LAB_0c49269e:
          FUN_0c9c1eac(iVar12,param_3[1] << 2);
          puVar6 = (undefined4 *)*param_3;
          goto LAB_0c4926ac;
        }
        uVar28 = 2;
        *puVar6 = 0;
        param_3[1] = 2;
LAB_0c4926c0:
        iVar12 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar6 + iVar12) = 0;
          iVar12 = iVar12 + 4;
          if (uVar28 * 4 == iVar12) break;
          puVar6 = (undefined4 *)*param_3;
        }
        piVar19 = (int *)param_3[2];
        if (piVar19 != (int *)0x0) {
          uVar25 = uVar28 - 1;
          uVar7 = piVar19[1];
          if ((uVar25 & uVar28) != 0) {
            if (uVar28 <= uVar7) {
              uVar7 = uVar7 - uVar28 * (uVar7 / uVar28);
            }
            *(int **)(*param_3 + uVar7 * 4) = param_3 + 2;
            piVar27 = (int *)*piVar19;
joined_r0x0c49270c:
            if (piVar27 != (int *)0x0) {
              do {
                uVar25 = piVar27[1];
                if (uVar28 <= uVar25) {
                  uVar25 = uVar25 - uVar28 * (uVar25 / uVar28);
                }
                if (uVar25 != uVar7) {
                  if (*(int *)(*param_3 + uVar25 * 4) != 0) goto code_r0x0c492722;
                  *(int **)(*param_3 + uVar25 * 4) = piVar19;
                }
                piVar11 = (int *)*piVar27;
                uVar7 = uVar25;
                piVar19 = piVar27;
                piVar27 = piVar11;
                if (piVar11 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c492760;
          }
LAB_0c4929c6:
          uVar7 = uVar7 & uVar25;
          *(int **)(*param_3 + uVar7 * 4) = param_3 + 2;
          piVar27 = (int *)*piVar19;
joined_r0x0c4929d8:
          if (piVar27 != (int *)0x0) {
            do {
              uVar28 = uVar25 & piVar27[1];
              if (uVar28 != uVar7) {
                if (*(int *)(*param_3 + uVar28 * 4) != 0) goto code_r0x0c4929f0;
                *(int **)(*param_3 + uVar28 * 4) = piVar19;
              }
              piVar11 = (int *)*piVar27;
              uVar7 = uVar28;
              piVar19 = piVar27;
              piVar27 = piVar11;
              if (piVar11 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c492760:
        uVar7 = param_3[1];
LAB_0c492764:
        puVar3 = (uint *)*param_3;
        if ((uVar7 - 1 & uVar7) == 0) {
          uVar22 = uVar22 & uVar7 - 1;
        }
        else if (uVar7 <= uVar22) {
          iVar12 = uVar22 - uVar7 * (uVar22 / uVar7);
          iStack_2c = iVar12 * 4;
          piVar19 = (int *)puVar3[iVar12];
          goto joined_r0x0c492788;
        }
      }
      else {
        if ((uVar28 - 1 & uVar28) != 0) {
          uVar28 = FUN_0c9b1a94(uVar28);
        }
        uVar7 = param_3[1];
        if (uVar7 < uVar28) {
          if (0x3fffffff < uVar28) goto LAB_0c492b2c;
          puVar6 = (undefined4 *)FUN_0c9c1e5c(uVar28 << 2);
          iVar12 = *param_3;
          *param_3 = (int)puVar6;
          if (iVar12 != 0) goto LAB_0c49269e;
LAB_0c4926ac:
          uVar25 = 0;
          param_3[1] = uVar28;
          *puVar6 = 0;
          if (uVar28 != 1) {
            puVar6 = (undefined4 *)*param_3;
            goto LAB_0c4926c0;
          }
          piVar19 = (int *)param_3[2];
          if (piVar19 != (int *)0x0) {
            uVar7 = piVar19[1];
            goto LAB_0c4929c6;
          }
          goto LAB_0c492760;
        }
LAB_0c4927e0:
        if (uVar7 <= uVar28) goto LAB_0c492764;
        fVar31 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        uVar8 = (uint)(0.0 < fVar31) * (int)fVar31;
        uVar25 = uVar28;
        if ((2 < uVar7) && ((uVar7 - 1 & uVar7) == 0)) {
          if (1 < uVar8) {
            uVar8 = 1 << (0x20U - LZCOUNT(uVar8 - 1) & 0xff);
            if (uVar28 < uVar8) goto LAB_0c49295c;
            goto LAB_0c492834;
          }
          if (uVar8 <= uVar28) goto LAB_0c492a5e;
          uVar25 = 1;
LAB_0c49283c:
          puVar6 = (undefined4 *)FUN_0c9c1e5c(uVar25 * 4);
          iVar12 = *param_3;
          *param_3 = (int)puVar6;
          if (iVar12 == 0) {
            param_3[1] = uVar25;
          }
          else {
            FUN_0c9c1eac(iVar12,param_3[1] << 2);
            puVar6 = (undefined4 *)*param_3;
            param_3[1] = uVar25;
          }
          *puVar6 = 0;
          if (uVar25 == 1) {
            piVar19 = (int *)param_3[2];
            if (piVar19 != (int *)0x0) {
              uVar28 = 0;
              uVar7 = piVar19[1];
LAB_0c492aac:
              *(int **)(*param_3 + (uVar7 & uVar28) * 4) = param_3 + 2;
              uVar25 = uVar7 & uVar28;
              piVar27 = (int *)*piVar19;
              while (piVar11 = piVar27, piVar11 != (int *)0x0) {
                uVar7 = piVar11[1] & uVar28;
                if (uVar7 != uVar25) {
                  if (*(int *)(*param_3 + uVar7 * 4) == 0) {
                    *(int **)(*param_3 + uVar7 * 4) = piVar19;
                  }
                  else {
                    *piVar19 = *piVar11;
                    *piVar11 = **(undefined4 **)(*param_3 + uVar7 * 4);
                    **(int **)(*param_3 + uVar7 * 4) = (int)piVar11;
                    uVar7 = uVar25;
                    piVar11 = piVar19;
                  }
                }
                uVar25 = uVar7;
                piVar19 = piVar11;
                piVar27 = (int *)*piVar11;
              }
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while (uVar25 * 4 != iVar12);
            piVar19 = (int *)param_3[2];
            if (piVar19 != (int *)0x0) {
              uVar28 = uVar25 - 1;
              uVar7 = piVar19[1];
              if ((uVar28 & uVar25) == 0) goto LAB_0c492aac;
              if (uVar25 <= uVar7) {
                uVar7 = uVar7 - uVar25 * (uVar7 / uVar25);
              }
              *(int **)(*param_3 + uVar7 * 4) = param_3 + 2;
              for (piVar27 = (int *)*piVar19; piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
                uVar28 = piVar27[1];
                if (uVar25 <= uVar28) {
                  uVar28 = uVar28 - uVar25 * (uVar28 / uVar25);
                }
                if (uVar28 != uVar7) {
                  if (*(int *)(*param_3 + uVar28 * 4) == 0) {
                    *(int **)(*param_3 + uVar28 * 4) = piVar19;
                  }
                  else {
                    *piVar19 = *piVar27;
                    *piVar27 = **(int **)(*param_3 + uVar28 * 4);
                    **(undefined4 **)(*param_3 + uVar28 * 4) = piVar27;
                    uVar28 = uVar7;
                    piVar27 = piVar19;
                  }
                }
                piVar19 = piVar27;
                uVar7 = uVar28;
              }
            }
          }
          goto LAB_0c492760;
        }
        uVar8 = FUN_0c9b1a94();
        if (uVar28 < uVar8) {
LAB_0c49295c:
          uVar25 = uVar8;
          if (uVar7 <= uVar8) goto LAB_0c492760;
LAB_0c492834:
          if (0x3fffffff < uVar25) goto LAB_0c492b2c;
          goto LAB_0c49283c;
        }
LAB_0c492a5e:
        if (uVar28 != 0) goto LAB_0c492834;
        iVar12 = *param_3;
        *param_3 = 0;
        if (iVar12 == 0) {
          param_3[1] = 0;
          puVar3 = (uint *)0x0;
        }
        else {
          FUN_0c9c1eac(iVar12,param_3[1] << 2);
          puVar3 = (uint *)*param_3;
          param_3[1] = 0;
        }
        uVar7 = 0;
      }
      iStack_2c = uVar22 << 2;
    }
    piVar19 = *(int **)((int)puVar3 + iStack_2c);
joined_r0x0c492788:
    if (piVar19 == (int *)0x0) {
      iVar12 = param_3[2];
      param_3[2] = (int)piVar17;
      *piVar17 = iVar12;
      *(int **)((int)puVar3 + iStack_2c) = param_3 + 2;
      if (*piVar17 != 0) {
        uVar25 = *(uint *)(*piVar17 + 4);
        if ((uVar7 & uVar7 - 1) == 0) {
          uVar25 = uVar25 & uVar7 - 1;
        }
        else if (uVar7 <= uVar25) {
          uVar25 = uVar25 - uVar7 * (uVar25 / uVar7);
        }
        *(int **)(*param_3 + uVar25 * 4) = piVar17;
      }
    }
    else {
      *piVar17 = *piVar19;
      *piVar19 = (int)piVar17;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c492466:
    piVar17 = *(int **)(iStack_38 + 8);
    if (piVar17 != (int *)0x0) {
      puVar26 = puVar21 + 4;
LAB_0c49247c:
      do {
        puVar23 = (uint *)puVar21[4];
        puVar9 = puVar26;
        puVar24 = puVar26;
        if (puVar23 != (uint *)0x0) {
          uVar25 = puVar23[4];
          do {
            puVar9 = puVar23;
            if (piVar17[2] < (int)uVar25) {
              puVar20 = (uint *)*puVar23;
              puVar24 = puVar23;
            }
            else {
              if (piVar17[2] <= (int)uVar25) {
                if (*puVar24 != 0) {
                  piVar17 = (int *)*piVar17;
                  if (piVar17 == (int *)0x0) {
                    return puVar3;
                  }
                  goto LAB_0c49247c;
                }
                break;
              }
              puVar20 = (uint *)puVar23[1];
              puVar24 = puVar23 + 1;
            }
            if (puVar20 == (uint *)0x0) break;
            uVar25 = puVar20[4];
            puVar23 = puVar20;
          } while( true );
        }
        puVar3 = (uint *)FUN_0c9c1e5c(0x14);
        uVar25 = piVar17[2];
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[4] = uVar25;
        puVar3[2] = (uint)puVar9;
        *puVar24 = (uint)puVar3;
        uVar25 = *(uint *)puVar21[3];
        if (uVar25 != 0) {
          puVar21[3] = uVar25;
          puVar3 = (uint *)*puVar24;
        }
        puVar24 = (uint *)puVar21[4];
        bVar30 = puVar24 == puVar3;
        if (bVar30) {
          uVar25 = 1;
        }
        bVar15 = (byte)uVar25;
        if (!bVar30) {
          bVar15 = 0;
        }
        *(byte *)(puVar3 + 3) = bVar15;
        puVar23 = puVar3;
        if (!bVar30) {
          do {
            puVar3 = puVar23;
            puVar9 = (uint *)puVar3[2];
            if ((byte)puVar9[3] != 0) break;
            puVar23 = (uint *)puVar9[2];
            puVar20 = (uint *)*puVar23;
            if (puVar9 == puVar20) {
              puVar20 = (uint *)puVar23[1];
              if ((puVar20 == (uint *)0x0) || ((byte)puVar20[3] != 0)) {
                if ((uint *)*puVar9 != puVar3) {
                  puVar3 = (uint *)puVar9[1];
                  uVar25 = *puVar3;
                  puVar9[1] = uVar25;
                  if (uVar25 != 0) {
                    *(uint **)(uVar25 + 8) = puVar9;
                    puVar23 = (uint *)puVar9[2];
                  }
                  puVar3[2] = (uint)puVar23;
                  puVar24 = (uint *)*puVar23;
                  if (puVar9 == puVar24) {
                    *puVar23 = (uint)puVar3;
                  }
                  if (puVar9 != puVar24) {
                    puVar23[1] = (uint)puVar3;
                  }
                  *puVar3 = (uint)puVar9;
                  puVar9[2] = (uint)puVar3;
                  puVar23 = (uint *)puVar3[2];
                  puVar9 = puVar3;
                }
                *(byte *)(puVar9 + 3) = 1;
                uVar7 = *puVar23;
                *(byte *)(puVar23 + 3) = 0;
                uVar25 = *(uint *)(uVar7 + 4);
                *puVar23 = uVar25;
                if (uVar25 != 0) {
                  *(uint **)(uVar25 + 8) = puVar23;
                }
                puVar24 = (uint *)puVar23[2];
                *(uint **)(uVar7 + 8) = puVar24;
                puVar3 = (uint *)*puVar24;
                if (puVar3 == puVar23) {
                  *puVar24 = uVar7;
                }
                if (puVar3 != puVar23) {
                  puVar24[1] = uVar7;
                }
                *(uint **)(uVar7 + 4) = puVar23;
                puVar23[2] = uVar7;
                break;
              }
            }
            else if ((puVar20 == (uint *)0x0) || ((byte)puVar20[3] != 0)) {
              if ((uint *)*puVar9 == puVar3) {
                uVar25 = puVar3[1];
                *puVar9 = uVar25;
                if (uVar25 != 0) {
                  *(uint **)(uVar25 + 8) = puVar9;
                  puVar23 = (uint *)puVar9[2];
                }
                puVar3[2] = (uint)puVar23;
                puVar24 = (uint *)*puVar23;
                if (puVar9 == puVar24) {
                  *puVar23 = (uint)puVar3;
                }
                if (puVar9 != puVar24) {
                  puVar23[1] = (uint)puVar3;
                }
                puVar3[1] = (uint)puVar9;
                puVar9[2] = (uint)puVar3;
                puVar23 = (uint *)puVar3[2];
                puVar9 = puVar3;
              }
              *(byte *)(puVar9 + 3) = 1;
              puVar24 = (uint *)puVar23[1];
              *(byte *)(puVar23 + 3) = 0;
              uVar25 = *puVar24;
              puVar23[1] = uVar25;
              if (uVar25 != 0) {
                *(uint **)(uVar25 + 8) = puVar23;
              }
              puVar6 = (undefined4 *)puVar23[2];
              puVar24[2] = (uint)puVar6;
              puVar3 = (uint *)*puVar6;
              if (puVar3 == puVar23) {
                *puVar6 = puVar24;
              }
              if (puVar3 != puVar23) {
                puVar6[1] = puVar24;
              }
              *puVar24 = (uint)puVar23;
              puVar23[2] = (uint)puVar24;
              puVar21[5] = puVar21[5] + 1;
              goto LAB_0c49257a;
            }
            puVar3 = (uint *)(uint)(puVar24 == puVar23);
            *(byte *)(puVar9 + 3) = 1;
            *(bool *)(puVar23 + 3) = puVar24 == puVar23;
            *(byte *)(puVar20 + 3) = 1;
          } while (puVar24 != puVar23);
        }
        puVar21[5] = puVar21[5] + 1;
LAB_0c49257a:
        piVar17 = (int *)*piVar17;
      } while (piVar17 != (int *)0x0);
    }
    return puVar3;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar28 = puStack_34[1];
    uVar8 = puStack_34[2];
    *puVar21 = *puStack_34;
    piVar17[3] = uVar28;
    piVar17[4] = uVar8;
LAB_0c492404:
    piVar17[5] = (int)(piVar17 + 6);
    piVar17[6] = 0;
    piVar17[7] = 0;
    goto LAB_0c492410;
  }
  uVar25 = puStack_34[1];
  uVar28 = puStack_34[2];
  if (uVar25 < 0xb) {
    *(byte *)puVar21 = (byte)(uVar25 << 1);
    iVar12 = (int)piVar17 + 9;
LAB_0c492980:
    func_0x0c595c58(iVar12,uVar28,uVar25 + 1);
    goto LAB_0c492404;
  }
  if (uVar25 < 0xfffffff0) {
    uStack_30 = uVar25 + 0x10 & 0xfffffff0;
    iVar12 = FUN_0c9c1e5c(uStack_30);
    piVar17[4] = iVar12;
    *puVar21 = uStack_30 | 1;
    piVar17[3] = uVar25;
    goto LAB_0c492980;
  }
LAB_0c492b2c:
  uVar29 = 0xc492b31;
  FUN_0ca47fd4();
  pbVar10 = pbRam20103d30;
  piVar19 = piRam20103d2c;
  uVar8 = uRam20103d28 & 0xff;
  uStack_64 = uVar22;
  piStack_60 = piVar17;
  puStack_5c = puVar21;
  piStack_54 = param_3;
  uStack_50 = uVar7;
  uStack_4c = uVar28;
  puStack_48 = (undefined1 *)uVar25;
  uStack_44 = uVar29;
  if ((int)(uVar8 << 0x1f) < 0) {
    if (piRam20103d2c < (int *)0xb) {
      uStack_88 = CONCAT31(uStack_88._1_3_,(char)((int)piRam20103d2c << 1));
      pbVar13 = (byte *)((int)&uStack_88 + 1);
      puStack_58 = (undefined1 *)&puStack_40;
    }
    else {
      piVar17 = piRam20103d2c;
      puStack_58 = (undefined1 *)&puStack_40;
      if ((int *)0xffffffef < piRam20103d2c) goto LAB_0c49348c;
      piVar17 = piRam20103d2c + 4;
      puStack_58 = (undefined1 *)&puStack_40;
      pbVar13 = (byte *)FUN_0c9c1e5c((uint)piVar17 & 0xfffffff0);
      uStack_88 = (uint)piVar17 & 0xfffffff0 | 1;
      piStack_84 = piVar19;
      pbStack_80 = pbVar13;
    }
    func_0x0c595c58(pbVar13,pbVar10,(int)piVar19 + 1);
  }
  else {
    uStack_88 = uRam20103d28;
    piStack_84 = piRam20103d2c;
    pbStack_80 = pbRam20103d30;
    puStack_58 = (undefined1 *)&puStack_40;
  }
  uStack_7c = 0;
  piStack_78 = (int *)0x0;
  pbStack_74 = (byte *)0x0;
  uStack_70 = 0;
  uStack_6c = 0x3f800000;
  uVar29 = FUN_0c439b3c();
  FUN_0c4922bc(&uStack_88,&uStack_7c,uVar29);
  if ((int)(uStack_88 << 0x1f) < 0) {
    FUN_0c9c1eac(pbStack_80,uStack_88 & 0xfffffffe);
  }
  pbVar10 = pbRam20103d30;
  piVar19 = piRam20103d2c;
  uVar8 = uRam20103d28 & 0xff;
  if ((int)(uVar8 << 0x1f) < 0) {
    if (piRam20103d2c < (int *)0xb) {
      uStack_88 = CONCAT31(uStack_88._1_3_,(char)((int)piRam20103d2c << 1));
      pbVar13 = (byte *)((int)&uStack_88 + 1);
    }
    else {
      piVar17 = &uStack_88;
      if ((int *)0xffffffef < piRam20103d2c) goto LAB_0c49348c;
      piVar17 = piRam20103d2c + 4;
      pbVar13 = (byte *)FUN_0c9c1e5c((uint)piVar17 & 0xfffffff0);
      uStack_88 = (uint)piVar17 & 0xfffffff0 | 1;
      piStack_84 = piVar19;
      pbStack_80 = pbVar13;
    }
    func_0x0c595c58(pbVar13,pbVar10,(int)piVar19 + 1);
  }
  else {
    uStack_88 = uRam20103d28;
    piStack_84 = piRam20103d2c;
    pbStack_80 = pbRam20103d30;
  }
  piVar19 = (int *)FUN_0c439b50();
  pbVar10 = pbStack_80;
  piVar27 = piStack_84;
  uStack_7c = uStack_88;
  piStack_78 = piStack_84;
  pbStack_74 = pbStack_80;
  uStack_88 = 0;
  piStack_84 = (int *)0x0;
  pbStack_80 = (byte *)0x0;
  uStack_90 = uStack_7c & 1;
  if ((uStack_7c & 1) == 0) {
    piVar27 = (int *)(uStack_7c >> 1 & 0x7f);
    pbVar10 = (byte *)((int)&uStack_7c + 1);
  }
  piVar17 = piVar27;
  pbVar13 = pbVar10;
  piVar11 = piVar27;
  if ((int *)0x3 < piVar27) {
    do {
      pbVar4 = pbVar13 + 4;
      piVar11 = (int *)((int)piVar11 * 0x5bd1e995 ^
                       (*(int *)pbVar13 * 0x5bd1e995 ^ (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
      pbVar13 = pbVar4;
    } while (pbVar4 != pbVar10 + ((uint)(piVar27 + -1) & 0xfffffffc) + 4);
    piVar17 = (int *)((uint)piVar27 & 3);
    pbVar13 = pbVar10 + ((uint)(piVar27 + -1) & 0xfffffffc) + 4;
  }
  if (piVar17 == (int *)0x2) {
LAB_0c492e42:
    piVar11 = (int *)((uint)piVar11 ^ (uint)pbVar13[1] << 8);
LAB_0c492c02:
    piVar11 = (int *)(((uint)*pbVar13 ^ (uint)piVar11) * 0x5bd1e995);
  }
  else {
    if (piVar17 == (int *)0x3) {
      piVar11 = (int *)((uint)piVar11 ^ (uint)pbVar13[2] << 0x10);
      goto LAB_0c492e42;
    }
    if (piVar17 == (int *)0x1) goto LAB_0c492c02;
  }
  uVar7 = ((uint)piVar11 ^ (uint)piVar11 >> 0xd) * 0x5bd1e995;
  uVar25 = piVar19[1];
  uVar7 = uVar7 ^ uVar7 >> 0xf;
  if (uVar25 == 0) {
    puStack_8c = (uint *)0x0;
  }
  else {
    uVar22 = uVar25 - 1;
    uStack_94 = uVar25 & uVar22;
    if (uStack_94 == 0) {
      uVar28 = uVar7 & uVar22;
    }
    else {
      uVar28 = uVar7;
      if (uVar25 <= uVar7) {
        uVar28 = uVar7 - uVar25 * (uVar7 / uVar25);
      }
    }
    puVar6 = *(undefined4 **)(*piVar19 + uVar28 * 4);
    puStack_8c = (uint *)(uVar28 << 2);
    if (puVar6 != (undefined4 *)0x0) {
      for (piVar17 = (int *)*puVar6; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        uVar8 = piVar17[1];
        piStack_9c = piVar19;
        if (uVar7 == uVar8) {
LAB_0c492c7a:
          uVar8 = (uint)*(byte *)(piVar17 + 2);
          puVar26 = (uint *)(piVar17 + 2);
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c492c86;
LAB_0c492dfe:
          if (piVar27 == (int *)(uVar8 >> 1)) {
            if (piVar27 == (int *)0x0) goto LAB_0c492d24;
            pbVar13 = pbVar10 + -1;
            puVar3 = puVar26;
            while( true ) {
              puVar3 = (uint *)((int)puVar3 + 1);
              pbVar13 = pbVar13 + 1;
              if (*(byte *)puVar3 != *pbVar13) break;
              if ((byte *)((int)puVar26 + ((uVar8 >> 1) - (int)puVar3)) == (byte *)0x0)
              goto LAB_0c492d24;
            }
          }
        }
        else {
          if (uStack_94 != 0) {
            do {
              if (uVar25 <= uVar8) {
                uVar8 = uVar8 - uVar25 * (uVar8 / uVar25);
              }
              if ((uVar28 != uVar8) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
              goto LAB_0c492ca8;
              uVar8 = piVar17[1];
            } while (uVar7 != uVar8);
            goto LAB_0c492c7a;
          }
          do {
            if ((uVar28 != (uVar8 & uVar22)) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
            goto LAB_0c492ca8;
            uVar8 = piVar17[1];
          } while (uVar7 != uVar8);
          uVar8 = (uint)*(byte *)(piVar17 + 2);
          puVar26 = (uint *)(piVar17 + 2);
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c492dfe;
LAB_0c492c86:
          if (((int *)puVar26[1] == piVar27) &&
             (pbStack_98 = pbVar10, iVar12 = FUN_0ca4ed90(puVar26[2],pbVar10,piVar27),
             pbVar10 = pbStack_98, iVar12 == 0)) goto LAB_0c492d24;
        }
        piVar19 = piStack_9c;
      }
    }
  }
LAB_0c492ca8:
  piVar17 = (int *)FUN_0c9c1e5c(0x20);
  puVar26 = (uint *)(piVar17 + 2);
  if (puVar26 != (uint *)0x0) {
    piVar17[5] = (int)(piVar17 + 6);
    piVar17[6] = 0;
    *puVar26 = uStack_7c;
    piVar17[3] = (int)piStack_78;
    piVar17[4] = (int)pbStack_74;
    uStack_7c = 0;
    piStack_78 = (int *)0x0;
    piVar17[7] = 0;
    uStack_90 = 0;
    pbStack_74 = (byte *)0x0;
  }
  piVar17[1] = uVar7;
  *piVar17 = 0;
  fVar32 = (float)(piVar19[3] + 1);
  fVar31 = (float)uVar25 * (float)piVar19[4];
  if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
    if (uVar25 == 0) {
      uVar22 = 1;
      goto LAB_0c492e7a;
    }
    iVar12 = *piVar19;
  }
  else {
    uVar22 = uVar25 * 2;
    if (uVar25 < 3) {
      uVar22 = uVar22 + 1;
    }
    else if ((uVar25 - 1 & uVar25) != 0) {
      uVar22 = uVar22 + 1;
    }
LAB_0c492e7a:
    fVar31 = (float)FPRoundInt(fVar32 / (float)piVar19[4],0x20,1,0);
    uVar28 = (uint)(0.0 < fVar31) * (int)fVar31;
    if (uVar28 < uVar22) {
      uVar28 = uVar22;
    }
    if (uVar28 == 1) {
      uVar25 = piVar19[1];
      if (uVar25 < 2) {
        puVar6 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar12 = *piVar19;
        *piVar19 = (int)puVar6;
        if (iVar12 != 0) {
          uVar28 = 2;
LAB_0c492ec4:
          FUN_0c9c1eac(iVar12,piVar19[1] << 2);
          puVar6 = (undefined4 *)*piVar19;
          goto LAB_0c492ece;
        }
        uVar28 = 2;
        piVar19[1] = 2;
        *puVar6 = 0;
LAB_0c492ede:
        iVar12 = 4;
        do {
          *(undefined4 *)(*piVar19 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while (uVar28 * 4 != iVar12);
        piVar27 = (int *)piVar19[2];
        if (piVar27 != (int *)0x0) {
          uVar25 = uVar28 - 1;
          uVar22 = piVar27[1];
          if ((uVar25 & uVar28) != 0) {
            if (uVar28 <= uVar22) {
              uVar22 = uVar22 - uVar28 * (uVar22 / uVar28);
            }
            *(int **)(*piVar19 + uVar22 * 4) = piVar19 + 2;
            piVar11 = (int *)*piVar27;
joined_r0x0c492f22:
            if (piVar11 != (int *)0x0) {
              do {
                uVar25 = piVar11[1];
                if (uVar28 <= uVar25) {
                  uVar25 = uVar25 - uVar28 * (uVar25 / uVar28);
                }
                if (uVar25 != uVar22) {
                  if (*(int *)(*piVar19 + uVar25 * 4) != 0) goto code_r0x0c492f38;
                  *(int **)(*piVar19 + uVar25 * 4) = piVar27;
                }
                piVar14 = (int *)*piVar11;
                uVar22 = uVar25;
                piVar27 = piVar11;
                piVar11 = piVar14;
                if (piVar14 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c492f72;
          }
LAB_0c4932ec:
          uVar22 = uVar22 & uVar25;
          *(int **)(*piVar19 + uVar22 * 4) = piVar19 + 2;
          piVar11 = (int *)*piVar27;
joined_r0x0c4932fc:
          if (piVar11 != (int *)0x0) {
            do {
              uVar28 = uVar25 & piVar11[1];
              if (uVar28 != uVar22) {
                if (*(int *)(*piVar19 + uVar28 * 4) != 0) goto code_r0x0c493314;
                *(int **)(*piVar19 + uVar28 * 4) = piVar27;
              }
              piVar14 = (int *)*piVar11;
              uVar22 = uVar28;
              piVar27 = piVar11;
              piVar11 = piVar14;
              if (piVar14 == (int *)0x0) break;
            } while( true );
          }
        }
        goto LAB_0c492f72;
      }
      uVar28 = 2;
      uVar8 = 1;
LAB_0c492fea:
      if (uVar25 <= uVar28) goto LAB_0c492f76;
      fVar31 = (float)FPRoundInt((float)(uint)piVar19[3] / (float)piVar19[4],0x20,1,0);
      uVar22 = (uint)(0.0 < fVar31) * (int)fVar31;
      if ((2 < uVar25) && (uVar8 = uVar25 - 1, (uVar8 & uVar25) == 0)) {
        if (1 < uVar22) {
          uVar8 = 0x20 - LZCOUNT(uVar22 - 1);
          uVar22 = 1 << (uVar8 & 0xff);
          if (uVar28 < uVar22) goto LAB_0c4932ba;
          goto LAB_0c49303e;
        }
        if (uVar22 <= uVar28) goto LAB_0c49335a;
        uVar28 = 1;
LAB_0c493046:
        puVar6 = (undefined4 *)FUN_0c9c1e5c(uVar28 * 4);
        iVar12 = *piVar19;
        *piVar19 = (int)puVar6;
        if (iVar12 == 0) {
          piVar19[1] = uVar28;
        }
        else {
          FUN_0c9c1eac(iVar12,piVar19[1] << 2);
          puVar6 = (undefined4 *)*piVar19;
          piVar19[1] = uVar28;
        }
        uVar25 = 0;
        *puVar6 = 0;
        if (uVar28 == 1) {
          piVar27 = (int *)piVar19[2];
          if (piVar27 != (int *)0x0) {
            uVar22 = piVar27[1];
LAB_0c49342a:
            *(int **)(*piVar19 + (uVar22 & uVar25) * 4) = piVar19 + 2;
            uVar22 = uVar22 & uVar25;
            piVar11 = (int *)*piVar27;
            while (piVar14 = piVar11, piVar14 != (int *)0x0) {
              uVar28 = uVar25 & piVar14[1];
              if (uVar28 != uVar22) {
                if (*(int *)(*piVar19 + uVar28 * 4) == 0) {
                  *(int **)(*piVar19 + uVar28 * 4) = piVar27;
                }
                else {
                  *piVar27 = *piVar14;
                  *piVar14 = **(undefined4 **)(*piVar19 + uVar28 * 4);
                  **(int **)(*piVar19 + uVar28 * 4) = (int)piVar14;
                  uVar28 = uVar22;
                  piVar14 = piVar27;
                }
              }
              uVar22 = uVar28;
              piVar27 = piVar14;
              piVar11 = (int *)*piVar14;
            }
          }
        }
        else {
          iVar12 = 4;
          do {
            *(undefined4 *)(*piVar19 + iVar12) = 0;
            iVar12 = iVar12 + 4;
          } while (uVar28 * 4 != iVar12);
          piVar27 = (int *)piVar19[2];
          if (piVar27 != (int *)0x0) {
            uVar25 = uVar28 - 1;
            uVar22 = piVar27[1];
            if ((uVar25 & uVar28) == 0) goto LAB_0c49342a;
            if (uVar28 <= uVar22) {
              uVar22 = uVar22 - uVar28 * (uVar22 / uVar28);
            }
            *(int **)(*piVar19 + uVar22 * 4) = piVar19 + 2;
            for (piVar11 = (int *)*piVar27; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
              uVar25 = piVar11[1];
              if (uVar28 <= uVar25) {
                uVar25 = uVar25 - uVar28 * (uVar25 / uVar28);
              }
              if (uVar25 != uVar22) {
                if (*(int *)(*piVar19 + uVar25 * 4) == 0) {
                  *(int **)(*piVar19 + uVar25 * 4) = piVar27;
                }
                else {
                  *piVar27 = *piVar11;
                  *piVar11 = **(int **)(*piVar19 + uVar25 * 4);
                  **(undefined4 **)(*piVar19 + uVar25 * 4) = piVar11;
                  uVar25 = uVar22;
                  piVar11 = piVar27;
                }
              }
              piVar27 = piVar11;
              uVar22 = uVar25;
            }
          }
        }
        goto LAB_0c492f72;
      }
      uVar22 = FUN_0c9b1a94();
      if (uVar28 < uVar22) {
LAB_0c4932ba:
        uVar28 = uVar22;
        if (uVar25 <= uVar22) goto LAB_0c492f72;
LAB_0c49303e:
        if (0x3fffffff < uVar28) {
LAB_0c49348c:
          uVar29 = 0xc493491;
          FUN_0ca47fd4();
          uRam20103d34 = 0xc491749;
          uRam20103d38 = 2;
          FUN_0c9c21e8(0x20103d28,0x2cbc4594,5,0x20103d34,uVar8,piVar17,auStack_a0,uVar29);
          return (uint *)0x0;
        }
        goto LAB_0c493046;
      }
LAB_0c49335a:
      if (uVar28 != 0) goto LAB_0c49303e;
      iVar12 = *piVar19;
      *piVar19 = 0;
      if (iVar12 == 0) {
        piVar19[1] = 0;
        iVar12 = 0;
      }
      else {
        FUN_0c9c1eac(iVar12,piVar19[1] << 2);
        iVar12 = *piVar19;
        piVar19[1] = 0;
      }
      uVar25 = 0;
    }
    else {
      uVar8 = uVar28 - 1;
      if ((uVar8 & uVar28) != 0) {
        uVar28 = FUN_0c9b1a94(uVar28);
      }
      uVar25 = piVar19[1];
      if (uVar28 <= uVar25) goto LAB_0c492fea;
      if (0x3fffffff < uVar28) goto LAB_0c49348c;
      puVar6 = (undefined4 *)FUN_0c9c1e5c(uVar28 << 2);
      iVar12 = *piVar19;
      *piVar19 = (int)puVar6;
      if (iVar12 != 0) goto LAB_0c492ec4;
LAB_0c492ece:
      uVar25 = 0;
      piVar19[1] = uVar28;
      *puVar6 = 0;
      if (uVar28 != 1) goto LAB_0c492ede;
      piVar27 = (int *)piVar19[2];
      if (piVar27 != (int *)0x0) {
        uVar22 = piVar27[1];
        goto LAB_0c4932ec;
      }
LAB_0c492f72:
      uVar25 = piVar19[1];
LAB_0c492f76:
      iVar12 = *piVar19;
      if ((uVar25 - 1 & uVar25) == 0) {
        uVar7 = uVar7 & uVar25 - 1;
      }
      else if (uVar25 <= uVar7) {
        puStack_8c = (uint *)((uVar7 - uVar25 * (uVar7 / uVar25)) * 4);
        piVar27 = *(int **)(iVar12 + (int)puStack_8c);
        goto joined_r0x0c492f98;
      }
    }
    puStack_8c = (uint *)(uVar7 << 2);
  }
  piVar27 = *(int **)(iVar12 + (int)puStack_8c);
joined_r0x0c492f98:
  if (piVar27 == (int *)0x0) {
    *piVar17 = piVar19[2];
    piVar19[2] = (int)piVar17;
    *(int **)(iVar12 + (int)puStack_8c) = piVar19 + 2;
    if (*piVar17 != 0) {
      uVar7 = *(uint *)(*piVar17 + 4);
      if ((uVar25 & uVar25 - 1) == 0) {
        uVar7 = uVar7 & uVar25 - 1;
      }
      else if (uVar25 <= uVar7) {
        uVar7 = uVar7 - uVar25 * (uVar7 / uVar25);
      }
      *(int **)(*piVar19 + uVar7 * 4) = piVar17;
    }
  }
  else {
    *piVar17 = *piVar27;
    *piVar27 = (int)piVar17;
  }
  piVar19[3] = piVar19[3] + 1;
LAB_0c492d24:
  puVar3 = (uint *)FUN_0c9c1e5c(0x1c);
  puVar6 = (undefined4 *)FUN_0c9c1e5c(0x20);
  puVar3[4] = 0x21;
  *(undefined1 *)((int)puVar6 + 0x11) = 0;
  puVar3[5] = 0x11;
  puVar3[6] = (uint)puVar6;
  uVar2 = uRam2cc1d534;
  uVar1 = uRam2cc1d530;
  uVar29 = uRam2cc1d52c;
  puVar6[3] = uRam2cc1d538;
  uVar16 = uRam2cc1d53c;
  *puVar6 = uVar29;
  puVar6[1] = uVar1;
  puVar6[2] = uVar2;
  *(undefined1 *)(puVar6 + 4) = uVar16;
  piVar19 = (int *)puVar26[4];
  piVar17 = piVar17 + 6;
joined_r0x0c492d6a:
  piVar27 = piVar19;
  piVar19 = piVar17;
  if (piVar27 != (int *)0x0) {
    do {
      puStack_8c = puVar26;
      if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
        uVar25 = piVar27[5];
        iVar12 = piVar27[6];
      }
      else {
        uVar25 = (uint)(*(byte *)(piVar27 + 4) >> 1);
        iVar12 = (int)piVar27 + 0x11;
      }
      uVar7 = uVar25;
      if (0x10 < uVar25) {
        uVar7 = 0x11;
      }
      iVar5 = FUN_0ca4ed90(puVar6,iVar12,uVar7);
      if (iVar5 == 0) {
        if (0x11 < uVar25) goto LAB_0c492e5c;
      }
      else if (iVar5 < 0) goto LAB_0c492e5c;
      iVar12 = FUN_0ca4ed90(iVar12,puVar6,uVar7);
      piVar19 = piVar27;
      puVar26 = puStack_8c;
      if (iVar12 == 0) {
        if (0x10 < uVar25) {
LAB_0c492db0:
          if (*piVar17 == 0) break;
          FUN_0c9c1eac(puVar6,0x20);
          puVar21 = (uint *)FUN_0c9c1eac(puVar3,0x1c);
          goto LAB_0c492dcc;
        }
      }
      else if (-1 < iVar12) goto LAB_0c492db0;
      if ((int *)piVar27[1] == (int *)0x0) {
        piVar17 = piVar27 + 1;
        break;
      }
      piVar17 = piVar27 + 1;
      piVar27 = (int *)piVar27[1];
    } while( true );
  }
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = (uint)piVar19;
  *piVar17 = (int)puVar3;
  uVar25 = *(uint *)puVar26[3];
  if (uVar25 != 0) {
    puVar26[3] = uVar25;
    puVar3 = (uint *)*piVar17;
  }
  puVar21 = (uint *)puVar26[4];
  bVar30 = puVar21 == puVar3;
  if (bVar30) {
    uVar25 = 1;
  }
  uVar16 = (undefined1)uVar25;
  if (!bVar30) {
    uVar16 = 0;
  }
  *(undefined1 *)(puVar3 + 3) = uVar16;
  do {
    if ((bVar30) || (puVar24 = (uint *)puVar3[2], (char)puVar24[3] != '\0')) {
LAB_0c493256:
      puVar26[5] = puVar26[5] + 1;
LAB_0c492dcc:
      if (uStack_90 != 0) {
        puStack_48 = puStack_58;
        puVar26 = (uint *)FUN_0c9c1e9c(pbStack_74,uStack_7c & 0xfffffffe);
        return puVar26;
      }
      return puVar21;
    }
    puVar9 = (uint *)puVar24[2];
    puVar23 = (uint *)*puVar9;
    if (puVar24 == puVar23) {
      uVar25 = puVar9[1];
      if ((uVar25 == 0) || (*(char *)(uVar25 + 0xc) != '\0')) {
        if ((uint *)*puVar24 != puVar3) {
          puVar3 = (uint *)puVar24[1];
          uVar25 = *puVar3;
          puVar24[1] = uVar25;
          if (uVar25 != 0) {
            *(uint **)(uVar25 + 8) = puVar24;
            puVar9 = (uint *)puVar24[2];
          }
          puVar3[2] = (uint)puVar9;
          puVar23 = (uint *)*puVar9;
          if (puVar24 == puVar23) {
            *puVar9 = (uint)puVar3;
          }
          if (puVar24 != puVar23) {
            puVar9[1] = (uint)puVar3;
          }
          *puVar3 = (uint)puVar24;
          puVar24[2] = (uint)puVar3;
          puVar9 = (uint *)puVar3[2];
          puVar24 = puVar3;
        }
        *(undefined1 *)(puVar24 + 3) = 1;
        uVar7 = *puVar9;
        *(undefined1 *)(puVar9 + 3) = 0;
        uVar25 = *(uint *)(uVar7 + 4);
        *puVar9 = uVar25;
        if (uVar25 != 0) {
          *(uint **)(uVar25 + 8) = puVar9;
        }
        puVar24 = (uint *)puVar9[2];
        *(uint **)(uVar7 + 8) = puVar24;
        puVar3 = (uint *)*puVar24;
        if (puVar3 == puVar9) {
          *puVar24 = uVar7;
        }
        if (puVar3 != puVar9) {
          puVar24[1] = uVar7;
        }
        *(uint **)(uVar7 + 4) = puVar9;
        puVar9[2] = uVar7;
        goto LAB_0c493256;
      }
      *(undefined1 *)(puVar24 + 3) = 1;
      *(bool *)(puVar9 + 3) = puVar21 == puVar9;
      *(undefined1 *)(uVar25 + 0xc) = 1;
    }
    else {
      if ((puVar23 == (uint *)0x0) || ((char)puVar23[3] != '\0')) {
        if ((uint *)*puVar24 == puVar3) {
          uVar25 = puVar3[1];
          *puVar24 = uVar25;
          if (uVar25 != 0) {
            *(uint **)(uVar25 + 8) = puVar24;
            puVar9 = (uint *)puVar24[2];
          }
          puVar3[2] = (uint)puVar9;
          puVar23 = (uint *)*puVar9;
          if (puVar24 == puVar23) {
            *puVar9 = (uint)puVar3;
          }
          if (puVar24 != puVar23) {
            puVar9[1] = (uint)puVar3;
          }
          puVar3[1] = (uint)puVar24;
          puVar24[2] = (uint)puVar3;
          puVar9 = (uint *)puVar3[2];
          puVar24 = puVar3;
        }
        *(undefined1 *)(puVar24 + 3) = 1;
        puVar3 = (uint *)puVar9[1];
        *(undefined1 *)(puVar9 + 3) = 0;
        uVar25 = *puVar3;
        puVar9[1] = uVar25;
        if (uVar25 != 0) {
          *(uint **)(uVar25 + 8) = puVar9;
        }
        puVar6 = (undefined4 *)puVar9[2];
        puVar3[2] = (uint)puVar6;
        puVar24 = (uint *)*puVar6;
        if (puVar24 == puVar9) {
          *puVar6 = puVar3;
        }
        if (puVar24 != puVar9) {
          puVar6[1] = puVar3;
        }
        *puVar3 = (uint)puVar9;
        puVar9[2] = (uint)puVar3;
        goto LAB_0c493256;
      }
      *(undefined1 *)(puVar24 + 3) = 1;
      *(bool *)(puVar9 + 3) = puVar21 == puVar9;
      *(undefined1 *)(puVar23 + 3) = 1;
    }
    bVar30 = puVar21 == puVar9;
    puVar3 = puVar9;
  } while( true );
code_r0x0c492722:
  *piVar19 = *piVar27;
  *piVar27 = **(int **)(*param_3 + uVar25 * 4);
  **(undefined4 **)(*param_3 + uVar25 * 4) = piVar27;
  piVar27 = (int *)*piVar19;
  goto joined_r0x0c49270c;
code_r0x0c4929f0:
  *piVar19 = *piVar27;
  *piVar27 = **(int **)(*param_3 + uVar28 * 4);
  **(undefined4 **)(*param_3 + uVar28 * 4) = piVar27;
  piVar27 = (int *)*piVar19;
  goto joined_r0x0c4929d8;
code_r0x0c492f38:
  *piVar27 = *piVar11;
  *piVar11 = **(int **)(*piVar19 + uVar25 * 4);
  **(undefined4 **)(*piVar19 + uVar25 * 4) = piVar11;
  piVar11 = (int *)*piVar27;
  goto joined_r0x0c492f22;
code_r0x0c493314:
  *piVar27 = *piVar11;
  *piVar11 = **(int **)(*piVar19 + uVar28 * 4);
  **(undefined4 **)(*piVar19 + uVar28 * 4) = piVar11;
  piVar11 = (int *)*piVar27;
  goto joined_r0x0c4932fc;
LAB_0c492e5c:
  piVar19 = (int *)*piVar27;
  piVar17 = piVar27;
  puVar26 = puStack_8c;
  goto joined_r0x0c492d6a;
}


