// FUN_0c477390 @ 0xc477390  (thumb)

uint * FUN_0c477390(uint *param_1,int param_2,int *param_3)

{
  uint **ppuVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  byte bVar10;
  int *piVar11;
  uint *puVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  int *piVar24;
  uint *puVar25;
  byte *pbVar26;
  undefined4 uVar27;
  uint uVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  uint *puStack_a0;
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
  
  bVar10 = (byte)*param_1;
  bVar29 = (bVar10 & 1) == 0;
  if (bVar29) {
    bVar10 = bVar10 >> 1;
  }
  puVar22 = (uint *)(uint)bVar10;
  if (bVar29) {
    puVar23 = (uint *)((int)param_1 + 1);
  }
  else {
    puVar22 = (uint *)param_1[1];
    puVar23 = (uint *)param_1[2];
  }
  puVar2 = param_1;
  puVar6 = puVar22;
  puVar21 = puVar22;
  puVar16 = puVar23;
  if ((uint *)0x3 < puVar22) {
    puVar16 = (uint *)(((uint)(puVar22 + -1) & 0xfffffffc) + 4 + (int)puVar23);
    puVar21 = puVar23;
    do {
      puVar2 = puVar21 + 1;
      puVar6 = (uint *)((int)puVar6 * 0x5bd1e995 ^
                       (*puVar21 * 0x5bd1e995 ^ *puVar21 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar21 = puVar2;
    } while (puVar2 != puVar16);
    puVar21 = (uint *)((uint)puVar22 & 3);
  }
  if (puVar21 == (uint *)0x2) {
LAB_0c477402:
    puVar6 = (uint *)((uint)puVar6 ^ (uint)*(byte *)((int)puVar16 + 1) << 8);
LAB_0c477408:
    puVar6 = (uint *)(((uint)(byte)*puVar16 ^ (uint)puVar6) * 0x5bd1e995);
  }
  else {
    if (puVar21 == (uint *)0x3) {
      puVar6 = (uint *)((uint)puVar6 ^ (uint)*(byte *)((int)puVar16 + 2) << 0x10);
      goto LAB_0c477402;
    }
    if (puVar21 == (uint *)0x1) goto LAB_0c477408;
  }
  puVar6 = (uint *)((uint)puVar6 ^ (uint)puVar6 >> 0xd);
  uVar17 = (int)puVar6 * 0x5bd1e995;
  puVar21 = (uint *)param_3[1];
  puVar16 = (uint *)(uVar17 ^ uVar17 >> 0xf);
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (puVar21 == (uint *)0x0) {
    puStack_2c = (uint *)0x0;
  }
  else {
    pbVar26 = (byte *)((int)puVar21 + -1);
    puStack_30 = (uint *)((uint)puVar21 & (uint)pbVar26);
    if (puStack_30 == (uint *)0x0) {
      puVar25 = (uint *)((uint)puVar16 & (uint)pbVar26);
    }
    else {
      puVar25 = puVar16;
      if (puVar21 <= puVar16) {
        puVar25 = (uint *)((int)puVar16 - (int)puVar21 * ((uint)puVar16 / (uint)puVar21));
      }
    }
    puStack_2c = (uint *)((int)puVar25 << 2);
    piVar11 = *(int **)(*param_3 + (int)puVar25 * 4);
    puVar6 = puStack_2c;
    if (piVar11 != (int *)0x0) {
      for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        puVar12 = (uint *)piVar11[1];
        piStack_3c = param_3;
        if (puVar16 == puVar12) {
LAB_0c47748e:
          uVar17 = (uint)*(byte *)(piVar11 + 2);
          puVar12 = (uint *)(piVar11 + 2);
          puVar6 = (uint *)(uVar17 << 0x1f);
          if ((int)puVar6 < 0) goto LAB_0c47749a;
LAB_0c477688:
          if (puVar22 == (uint *)(uVar17 >> 1)) {
            if (puVar22 == (uint *)0x0) goto LAB_0c47753a;
            puVar6 = (uint *)((int)puVar23 + -1);
            puVar18 = puVar12;
            while( true ) {
              puVar18 = (uint *)((int)puVar18 + 1);
              puVar6 = (uint *)((int)puVar6 + 1);
              puVar2 = (uint *)(uint)*(byte *)puVar6;
              if ((uint *)(uint)*(byte *)puVar18 != puVar2) break;
              puVar2 = (uint *)((int)puVar12 - (int)puVar18);
              if ((byte *)((int)puVar2 + (uVar17 >> 1)) == (byte *)0x0) goto LAB_0c47753a;
            }
          }
        }
        else {
          puVar6 = puStack_30;
          if (puStack_30 != (uint *)0x0) {
            do {
              if (puVar21 <= puVar12) {
                puVar6 = (uint *)((uint)puVar12 / (uint)puVar21);
                puVar12 = (uint *)((int)puVar12 - (int)puVar21 * (int)puVar6);
              }
              if ((puVar25 != puVar12) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
              goto LAB_0c4774ba;
              puVar12 = (uint *)piVar11[1];
            } while (puVar16 != puVar12);
            goto LAB_0c47748e;
          }
          do {
            if ((puVar25 != (uint *)((uint)pbVar26 & (uint)puVar12)) ||
               (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c4774ba;
            puVar12 = (uint *)piVar11[1];
          } while (puVar16 != puVar12);
          uVar17 = (uint)*(byte *)(piVar11 + 2);
          puVar12 = (uint *)(piVar11 + 2);
          puVar6 = (uint *)(uVar17 << 0x1f);
          if (-1 < (int)puVar6) goto LAB_0c477688;
LAB_0c47749a:
          if (((uint *)puVar12[1] == puVar22) &&
             (puVar6 = puVar22, puStack_40 = puVar23, puVar2 = (uint *)FUN_0ca4ed90(puVar12[2]),
             puVar23 = puStack_40, puVar2 == (uint *)0x0)) goto LAB_0c47753a;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c4774ba:
  piVar11 = (int *)FUN_0c9c1e5c(0x20);
  puVar12 = (uint *)(piVar11 + 2);
  if (puVar12 == (uint *)0x0) {
LAB_0c4774e4:
    fVar30 = (float)param_3[4];
    fVar32 = (float)(param_3[3] + 1);
    fVar31 = (float)puVar21 * fVar30;
    piVar11[1] = (int)puVar16;
    *piVar11 = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (puVar21 == (uint *)0x0) {
        puVar2 = (uint *)0x1;
        goto LAB_0c477724;
      }
      puVar2 = (uint *)*param_3;
    }
    else {
      puVar2 = (uint *)((int)puVar21 * 2);
      if (puVar21 < (uint *)0x3) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
      else if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
LAB_0c477724:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      puVar23 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (puVar23 < puVar2) {
        puVar23 = puVar2;
      }
      if (puVar23 == (uint *)0x1) {
        puVar21 = (uint *)param_3[1];
        if ((uint *)0x1 < puVar21) {
          puVar23 = (uint *)0x2;
          goto LAB_0c4778b4;
        }
        puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar9 = *param_3;
        *param_3 = (int)puVar5;
        if (iVar9 != 0) {
          puVar23 = (uint *)0x2;
LAB_0c477772:
          FUN_0c9c1eac(iVar9,param_3[1] << 2);
          puVar5 = (undefined4 *)*param_3;
          goto LAB_0c477780;
        }
        puVar23 = (uint *)0x2;
        *puVar5 = 0;
        param_3[1] = 2;
LAB_0c477794:
        iVar9 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar5 + iVar9) = 0;
          iVar9 = iVar9 + 4;
          if ((int)puVar23 * 4 == iVar9) break;
          puVar5 = (undefined4 *)*param_3;
        }
        piVar13 = (int *)param_3[2];
        if (piVar13 != (int *)0x0) {
          pbVar26 = (byte *)((int)puVar23 + -1);
          puVar22 = (uint *)piVar13[1];
          if (((uint)pbVar26 & (uint)puVar23) != 0) {
            if (puVar23 <= puVar22) {
              puVar22 = (uint *)((int)puVar22 - (int)puVar23 * ((uint)puVar22 / (uint)puVar23));
            }
            *(int **)(*param_3 + (int)puVar22 * 4) = param_3 + 2;
            piVar24 = (int *)*piVar13;
joined_r0x0c4777e0:
            if (piVar24 != (int *)0x0) {
              do {
                puVar6 = (uint *)piVar24[1];
                if (puVar23 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar23 * ((uint)puVar6 / (uint)puVar23));
                }
                if (puVar6 != puVar22) {
                  if (*(int *)(*param_3 + (int)puVar6 * 4) != 0) goto code_r0x0c4777f6;
                  *(int **)(*param_3 + (int)puVar6 * 4) = piVar13;
                }
                piVar8 = (int *)*piVar24;
                puVar22 = puVar6;
                piVar13 = piVar24;
                piVar24 = piVar8;
                if (piVar8 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c477834;
          }
LAB_0c477a9a:
          uVar17 = (uint)puVar22 & (uint)pbVar26;
          *(int **)(*param_3 + uVar17 * 4) = param_3 + 2;
          piVar24 = (int *)*piVar13;
joined_r0x0c477aac:
          if (piVar24 != (int *)0x0) {
            do {
              uVar7 = (uint)pbVar26 & piVar24[1];
              if (uVar7 != uVar17) {
                if (*(int *)(*param_3 + uVar7 * 4) != 0) goto code_r0x0c477ac4;
                *(int **)(*param_3 + uVar7 * 4) = piVar13;
              }
              piVar8 = (int *)*piVar24;
              uVar17 = uVar7;
              piVar13 = piVar24;
              piVar24 = piVar8;
              if (piVar8 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c477834:
        puVar21 = (uint *)param_3[1];
LAB_0c477838:
        puVar2 = (uint *)*param_3;
        if (((uint)((int)puVar21 + -1) & (uint)puVar21) == 0) {
          puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar21 + -1));
        }
        else if (puVar21 <= puVar16) {
          iVar9 = (int)puVar16 - (int)puVar21 * ((uint)puVar16 / (uint)puVar21);
          puStack_2c = (uint *)(iVar9 * 4);
          piVar13 = (int *)puVar2[iVar9];
          goto joined_r0x0c47785c;
        }
      }
      else {
        if (((uint)((int)puVar23 + -1) & (uint)puVar23) != 0) {
          puVar23 = (uint *)FUN_0c9b1a94(puVar23);
        }
        puVar21 = (uint *)param_3[1];
        if (puVar21 < puVar23) {
          if ((uint *)0x3fffffff < puVar23) goto LAB_0c477c00;
          puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar23 << 2);
          iVar9 = *param_3;
          *param_3 = (int)puVar5;
          if (iVar9 != 0) goto LAB_0c477772;
LAB_0c477780:
          pbVar26 = (byte *)0x0;
          param_3[1] = (int)puVar23;
          *puVar5 = 0;
          if (puVar23 != (uint *)0x1) {
            puVar5 = (undefined4 *)*param_3;
            goto LAB_0c477794;
          }
          piVar13 = (int *)param_3[2];
          if (piVar13 != (int *)0x0) {
            puVar22 = (uint *)piVar13[1];
            goto LAB_0c477a9a;
          }
          goto LAB_0c477834;
        }
LAB_0c4778b4:
        if (puVar21 <= puVar23) goto LAB_0c477838;
        fVar30 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        puVar2 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
        puVar22 = puVar23;
        if (((uint *)0x2 < puVar21) && (((uint)((int)puVar21 + -1) & (uint)puVar21) == 0)) {
          if ((uint *)0x1 < puVar2) {
            puVar2 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar2 + -1)) & 0xff));
            if (puVar23 < puVar2) goto LAB_0c477a30;
            goto LAB_0c477908;
          }
          if (puVar2 <= puVar23) goto LAB_0c477b32;
          puVar22 = (uint *)0x1;
LAB_0c477910:
          puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar22 * 4);
          iVar9 = *param_3;
          *param_3 = (int)puVar5;
          if (iVar9 == 0) {
            param_3[1] = (int)puVar22;
          }
          else {
            FUN_0c9c1eac(iVar9,param_3[1] << 2);
            puVar5 = (undefined4 *)*param_3;
            param_3[1] = (int)puVar22;
          }
          *puVar5 = 0;
          if (puVar22 == (uint *)0x1) {
            piVar13 = (int *)param_3[2];
            if (piVar13 != (int *)0x0) {
              pbVar26 = (byte *)0x0;
              puVar23 = (uint *)piVar13[1];
LAB_0c477b80:
              *(int **)(*param_3 + ((uint)puVar23 & (uint)pbVar26) * 4) = param_3 + 2;
              uVar17 = (uint)puVar23 & (uint)pbVar26;
              piVar24 = (int *)*piVar13;
              while (piVar8 = piVar24, piVar8 != (int *)0x0) {
                uVar7 = piVar8[1] & (uint)pbVar26;
                if (uVar7 != uVar17) {
                  if (*(int *)(*param_3 + uVar7 * 4) == 0) {
                    *(int **)(*param_3 + uVar7 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar8;
                    *piVar8 = **(undefined4 **)(*param_3 + uVar7 * 4);
                    **(int **)(*param_3 + uVar7 * 4) = (int)piVar8;
                    uVar7 = uVar17;
                    piVar8 = piVar13;
                  }
                }
                uVar17 = uVar7;
                piVar13 = piVar8;
                piVar24 = (int *)*piVar8;
              }
            }
          }
          else {
            iVar9 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar9) = 0;
              iVar9 = iVar9 + 4;
            } while ((int)puVar22 * 4 != iVar9);
            piVar13 = (int *)param_3[2];
            if (piVar13 != (int *)0x0) {
              pbVar26 = (byte *)((int)puVar22 + -1);
              puVar23 = (uint *)piVar13[1];
              if (((uint)pbVar26 & (uint)puVar22) == 0) goto LAB_0c477b80;
              if (puVar22 <= puVar23) {
                puVar23 = (uint *)((int)puVar23 - (int)puVar22 * ((uint)puVar23 / (uint)puVar22));
              }
              *(int **)(*param_3 + (int)puVar23 * 4) = param_3 + 2;
              for (piVar24 = (int *)*piVar13; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
                puVar6 = (uint *)piVar24[1];
                if (puVar22 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar22 * ((uint)puVar6 / (uint)puVar22));
                }
                if (puVar6 != puVar23) {
                  if (*(int *)(*param_3 + (int)puVar6 * 4) == 0) {
                    *(int **)(*param_3 + (int)puVar6 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar24;
                    *piVar24 = **(int **)(*param_3 + (int)puVar6 * 4);
                    **(undefined4 **)(*param_3 + (int)puVar6 * 4) = piVar24;
                    puVar6 = puVar23;
                    piVar24 = piVar13;
                  }
                }
                piVar13 = piVar24;
                puVar23 = puVar6;
              }
            }
          }
          goto LAB_0c477834;
        }
        puVar2 = (uint *)FUN_0c9b1a94();
        if (puVar23 < puVar2) {
LAB_0c477a30:
          puVar22 = puVar2;
          if (puVar21 <= puVar2) goto LAB_0c477834;
LAB_0c477908:
          if ((uint *)0x3fffffff < puVar22) goto LAB_0c477c00;
          goto LAB_0c477910;
        }
LAB_0c477b32:
        if (puVar23 != (uint *)0x0) goto LAB_0c477908;
        iVar9 = *param_3;
        *param_3 = 0;
        if (iVar9 == 0) {
          param_3[1] = 0;
          puVar2 = (uint *)0x0;
        }
        else {
          FUN_0c9c1eac(iVar9,param_3[1] << 2);
          puVar2 = (uint *)*param_3;
          param_3[1] = 0;
        }
        puVar21 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar16 << 2);
    }
    piVar13 = *(int **)((int)puVar2 + (int)puStack_2c);
joined_r0x0c47785c:
    if (piVar13 == (int *)0x0) {
      iVar9 = param_3[2];
      param_3[2] = (int)piVar11;
      *piVar11 = iVar9;
      *(int **)((int)puVar2 + (int)puStack_2c) = param_3 + 2;
      if (*piVar11 != 0) {
        puVar22 = *(uint **)(*piVar11 + 4);
        if (((uint)puVar21 & (uint)((int)puVar21 + -1)) == 0) {
          puVar22 = (uint *)((uint)puVar22 & (uint)((int)puVar21 + -1));
        }
        else if (puVar21 <= puVar22) {
          puVar22 = (uint *)((int)puVar22 - (int)puVar21 * ((uint)puVar22 / (uint)puVar21));
        }
        *(int **)(*param_3 + (int)puVar22 * 4) = piVar11;
      }
    }
    else {
      *piVar11 = *piVar13;
      *piVar13 = (int)piVar11;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c47753a:
    piVar11 = *(int **)(iStack_38 + 8);
    if (piVar11 != (int *)0x0) {
      puVar22 = puVar12 + 4;
LAB_0c477550:
      do {
        puVar6 = (uint *)puVar12[4];
        puVar21 = puVar22;
        puVar23 = puVar22;
        if (puVar6 != (uint *)0x0) {
          uVar17 = puVar6[4];
          do {
            puVar21 = puVar6;
            if (piVar11[2] < (int)uVar17) {
              puVar16 = (uint *)*puVar6;
              puVar23 = puVar6;
            }
            else {
              if (piVar11[2] <= (int)uVar17) {
                if (*puVar23 != 0) {
                  piVar11 = (int *)*piVar11;
                  if (piVar11 == (int *)0x0) {
                    return puVar2;
                  }
                  goto LAB_0c477550;
                }
                break;
              }
              puVar16 = (uint *)puVar6[1];
              puVar23 = puVar6 + 1;
            }
            if (puVar16 == (uint *)0x0) break;
            uVar17 = puVar16[4];
            puVar6 = puVar16;
          } while( true );
        }
        puVar2 = (uint *)FUN_0c9c1e5c(0x14);
        uVar17 = piVar11[2];
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[4] = uVar17;
        puVar2[2] = (uint)puVar21;
        *puVar23 = (uint)puVar2;
        uVar17 = *(uint *)puVar12[3];
        if (uVar17 != 0) {
          puVar12[3] = uVar17;
          puVar2 = (uint *)*puVar23;
        }
        puVar23 = (uint *)puVar12[4];
        bVar29 = puVar23 == puVar2;
        if (bVar29) {
          uVar17 = 1;
        }
        bVar10 = (byte)uVar17;
        if (!bVar29) {
          bVar10 = 0;
        }
        *(byte *)(puVar2 + 3) = bVar10;
        puVar6 = puVar2;
        if (!bVar29) {
          do {
            puVar2 = puVar6;
            puVar21 = (uint *)puVar2[2];
            if ((byte)puVar21[3] != 0) break;
            puVar6 = (uint *)puVar21[2];
            puVar16 = (uint *)*puVar6;
            if (puVar21 == puVar16) {
              puVar16 = (uint *)puVar6[1];
              if ((puVar16 == (uint *)0x0) || ((byte)puVar16[3] != 0)) {
                if ((uint *)*puVar21 != puVar2) {
                  puVar23 = (uint *)puVar21[1];
                  uVar17 = *puVar23;
                  puVar21[1] = uVar17;
                  if (uVar17 != 0) {
                    *(uint **)(uVar17 + 8) = puVar21;
                    puVar6 = (uint *)puVar21[2];
                  }
                  puVar23[2] = (uint)puVar6;
                  puVar2 = (uint *)*puVar6;
                  if (puVar21 == puVar2) {
                    *puVar6 = (uint)puVar23;
                  }
                  if (puVar21 != puVar2) {
                    puVar6[1] = (uint)puVar23;
                  }
                  *puVar23 = (uint)puVar21;
                  puVar21[2] = (uint)puVar23;
                  puVar6 = (uint *)puVar23[2];
                  puVar21 = puVar23;
                }
                *(byte *)(puVar21 + 3) = 1;
                uVar7 = *puVar6;
                *(byte *)(puVar6 + 3) = 0;
                uVar17 = *(uint *)(uVar7 + 4);
                *puVar6 = uVar17;
                if (uVar17 != 0) {
                  *(uint **)(uVar17 + 8) = puVar6;
                }
                puVar23 = (uint *)puVar6[2];
                *(uint **)(uVar7 + 8) = puVar23;
                puVar2 = (uint *)*puVar23;
                if (puVar2 == puVar6) {
                  *puVar23 = uVar7;
                }
                if (puVar2 != puVar6) {
                  puVar23[1] = uVar7;
                }
                *(uint **)(uVar7 + 4) = puVar6;
                puVar6[2] = uVar7;
                break;
              }
            }
            else if ((puVar16 == (uint *)0x0) || ((byte)puVar16[3] != 0)) {
              if ((uint *)*puVar21 == puVar2) {
                uVar17 = puVar2[1];
                *puVar21 = uVar17;
                if (uVar17 != 0) {
                  *(uint **)(uVar17 + 8) = puVar21;
                  puVar6 = (uint *)puVar21[2];
                }
                puVar2[2] = (uint)puVar6;
                puVar23 = (uint *)*puVar6;
                if (puVar21 == puVar23) {
                  *puVar6 = (uint)puVar2;
                }
                if (puVar21 != puVar23) {
                  puVar6[1] = (uint)puVar2;
                }
                puVar2[1] = (uint)puVar21;
                puVar21[2] = (uint)puVar2;
                puVar6 = (uint *)puVar2[2];
                puVar21 = puVar2;
              }
              *(byte *)(puVar21 + 3) = 1;
              puVar23 = (uint *)puVar6[1];
              *(byte *)(puVar6 + 3) = 0;
              uVar17 = *puVar23;
              puVar6[1] = uVar17;
              if (uVar17 != 0) {
                *(uint **)(uVar17 + 8) = puVar6;
              }
              puVar5 = (undefined4 *)puVar6[2];
              puVar23[2] = (uint)puVar5;
              puVar2 = (uint *)*puVar5;
              if (puVar2 == puVar6) {
                *puVar5 = puVar23;
              }
              if (puVar2 != puVar6) {
                puVar5[1] = puVar23;
              }
              *puVar23 = (uint)puVar6;
              puVar6[2] = (uint)puVar23;
              puVar12[5] = puVar12[5] + 1;
              goto LAB_0c47764e;
            }
            puVar2 = (uint *)(uint)(puVar23 == puVar6);
            *(byte *)(puVar21 + 3) = 1;
            *(bool *)(puVar6 + 3) = puVar23 == puVar6;
            *(byte *)(puVar16 + 3) = 1;
          } while (puVar23 != puVar6);
        }
        puVar12[5] = puVar12[5] + 1;
LAB_0c47764e:
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
    }
    return puVar2;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar17 = puStack_34[1];
    uVar7 = puStack_34[2];
    *puVar12 = *puStack_34;
    piVar11[3] = uVar17;
    piVar11[4] = uVar7;
LAB_0c4774d8:
    puVar6 = (uint *)(piVar11 + 6);
    piVar11[5] = (int)puVar6;
    piVar11[6] = 0;
    piVar11[7] = 0;
    goto LAB_0c4774e4;
  }
  puVar22 = (uint *)puStack_34[1];
  puVar23 = (uint *)puStack_34[2];
  if (puVar22 < (uint *)0xb) {
    *(byte *)puVar12 = (byte)((int)puVar22 << 1);
    iVar9 = (int)piVar11 + 9;
LAB_0c477a54:
    func_0x0c595c58(iVar9,puVar23,(byte *)((int)puVar22 + 1));
    goto LAB_0c4774d8;
  }
  puVar6 = puStack_34;
  if (puVar22 < (uint *)0xfffffff0) {
    puStack_30 = (uint *)((uint)(puVar22 + 4) & 0xfffffff0);
    iVar9 = FUN_0c9c1e5c(puStack_30);
    piVar11[4] = iVar9;
    *puVar12 = (uint)puStack_30 | 1;
    piVar11[3] = (int)puVar22;
    goto LAB_0c477a54;
  }
LAB_0c477c00:
  uVar27 = 0xc477c05;
  uVar33 = FUN_0ca47fd4();
  puVar2 = (uint *)uVar33;
  bVar10 = (byte)*puVar2;
  bVar29 = (bVar10 & 1) == 0;
  if (bVar29) {
    bVar10 = bVar10 >> 1;
  }
  uVar17 = (uint)bVar10;
  if (bVar29) {
    puVar25 = (uint *)((int)puVar2 + 1);
  }
  else {
    uVar17 = puVar2[1];
    puVar25 = (uint *)puVar2[2];
  }
  uVar7 = uVar17;
  uVar19 = uVar17;
  puVar18 = puVar25;
  if (3 < uVar17) {
    puVar18 = (uint *)((uVar17 - 4 & 0xfffffffc) + 4 + (int)puVar25);
    puVar3 = puVar25;
    do {
      puVar2 = puVar3 + 1;
      uVar7 = uVar7 * 0x5bd1e995 ^
              (*puVar3 * 0x5bd1e995 ^ *puVar3 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar3 = puVar2;
    } while (puVar2 != puVar18);
    uVar19 = uVar17 & 3;
  }
  if (uVar19 == 2) {
LAB_0c477c76:
    uVar7 = uVar7 ^ (uint)*(byte *)((int)puVar18 + 1) << 8;
LAB_0c477c7c:
    uVar7 = ((byte)*puVar18 ^ uVar7) * 0x5bd1e995;
  }
  else {
    if (uVar19 == 3) {
      uVar7 = uVar7 ^ (uint)*(byte *)((int)puVar18 + 2) << 0x10;
      goto LAB_0c477c76;
    }
    if (uVar19 == 1) goto LAB_0c477c7c;
  }
  uVar19 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
  uVar7 = puVar6[1];
  uVar19 = uVar19 ^ uVar19 >> 0xf;
  puStack_64 = puVar16;
  piStack_60 = piVar11;
  puStack_5c = puVar12;
  piStack_54 = param_3;
  puStack_50 = puVar21;
  puStack_4c = puVar23;
  puStack_48 = puVar22;
  uStack_44 = uVar27;
  if (uVar7 == 0) {
    iStack_6c = 0;
    puStack_58 = (undefined1 *)&puStack_40;
  }
  else {
    uVar28 = uVar7 - 1;
    uStack_70 = uVar7 & uVar28;
    if (uStack_70 == 0) {
      uVar4 = uVar19 & uVar28;
    }
    else {
      uVar4 = uVar19;
      if (uVar7 <= uVar19) {
        uVar4 = uVar19 - uVar7 * (uVar19 / uVar7);
      }
    }
    iStack_6c = uVar4 << 2;
    piVar11 = *(int **)(*puVar6 + uVar4 * 4);
    puStack_58 = (undefined1 *)&puStack_40;
    if (piVar11 != (int *)0x0) {
      puStack_58 = (undefined1 *)&puStack_40;
      for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        iStack_78 = (int)((ulonglong)uVar33 >> 0x20);
        puStack_74 = (uint *)uVar33;
        uVar14 = piVar11[1];
        puStack_7c = puVar6;
        if (uVar19 == uVar14) {
LAB_0c477d02:
          uVar14 = (uint)*(byte *)(piVar11 + 2);
          puVar22 = (uint *)(piVar11 + 2);
          if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c477d0e;
LAB_0c477efc:
          if (uVar17 == uVar14 >> 1) {
            if (uVar17 == 0) goto LAB_0c477dae;
            pbVar26 = (byte *)((int)puVar25 + -1);
            puVar23 = puVar22;
            while( true ) {
              puVar23 = (uint *)((int)puVar23 + 1);
              pbVar26 = pbVar26 + 1;
              puVar2 = (uint *)(uint)*pbVar26;
              if ((uint *)(uint)*(byte *)puVar23 != puVar2) break;
              puVar2 = (uint *)((int)puVar22 - (int)puVar23);
              if ((byte *)((int)puVar2 + (uVar14 >> 1)) == (byte *)0x0) goto LAB_0c477dae;
            }
          }
        }
        else {
          if (uStack_70 != 0) {
            do {
              if (uVar7 <= uVar14) {
                uVar14 = uVar14 - uVar7 * (uVar14 / uVar7);
              }
              if ((uVar4 != uVar14) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
              goto LAB_0c477d2e;
              uVar14 = piVar11[1];
            } while (uVar19 != uVar14);
            goto LAB_0c477d02;
          }
          do {
            if ((uVar4 != (uVar28 & uVar14)) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
            goto LAB_0c477d2e;
            uVar14 = piVar11[1];
          } while (uVar19 != uVar14);
          uVar14 = (uint)*(byte *)(piVar11 + 2);
          puVar22 = (uint *)(piVar11 + 2);
          if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c477efc;
LAB_0c477d0e:
          if (puVar22[1] == uVar17) {
            puStack_80 = puVar25;
            puVar2 = (uint *)FUN_0ca4ed90(puVar22[2],puVar25,uVar17);
            uVar33 = CONCAT44(iStack_78,puStack_74);
            puVar25 = puStack_80;
            if (puVar2 == (uint *)0x0) goto LAB_0c477dae;
          }
        }
        puVar6 = puStack_7c;
      }
    }
  }
LAB_0c477d2e:
  iStack_78 = (int)((ulonglong)uVar33 >> 0x20);
  puStack_74 = (uint *)uVar33;
  puVar23 = (uint *)FUN_0c9c1e5c(0x20);
  puVar22 = puVar23 + 2;
  if (puVar22 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_74 << 0x1f)) {
      uVar17 = puStack_74[1];
      uVar28 = puStack_74[2];
      *puVar22 = *puStack_74;
      puVar23[3] = uVar17;
      puVar23[4] = uVar28;
LAB_0c477d4c:
      puVar23[5] = (uint)(puVar23 + 6);
      puVar23[6] = 0;
      puVar23[7] = 0;
      goto LAB_0c477d58;
    }
    uVar28 = puStack_74[1];
    uVar17 = puStack_74[2];
    if (uVar28 < 0xb) {
      *(byte *)puVar22 = (byte)(uVar28 << 1);
      uVar4 = (int)puVar23 + 9;
LAB_0c4782c8:
      func_0x0c595c58(uVar4,uVar17,uVar28 + 1);
      goto LAB_0c477d4c;
    }
    if (uVar28 < 0xfffffff0) {
      uStack_70 = uVar28 + 0x10 & 0xfffffff0;
      uVar4 = FUN_0c9c1e5c(uStack_70);
      puVar23[4] = uVar4;
      *puVar22 = uStack_70 | 1;
      puVar23[3] = uVar28;
      goto LAB_0c4782c8;
    }
LAB_0c478474:
    uVar27 = 0xc478479;
    FUN_0ca47fd4();
    iVar9 = iRam20103b3c;
    uStack_98 = uVar19;
    puStack_94 = puVar23;
    puStack_90 = puVar22;
    puStack_8c = (undefined1 *)&puStack_80;
    puStack_88 = puVar6;
    uStack_84 = uVar27;
    if (iRam20103b3c != 0) {
      iVar15 = 0;
      do {
        *(undefined4 *)(iRam20103b38 + iVar15 * 4) = 0;
        puVar5 = puRam20103b40;
        iVar15 = iVar15 + 1;
      } while (iVar9 != iVar15);
      puRam20103b40 = (undefined4 *)0x0;
      uRam20103b44 = 0;
      puStack_8c = (undefined1 *)&puStack_80;
      if (puVar5 != (undefined4 *)0x0) {
        puVar20 = (undefined4 *)*puVar5;
        puVar22 = (uint *)((uint)*(byte *)(puVar5 + 5) << 0x1f);
        puStack_8c = (undefined1 *)&puStack_80;
        ppuVar1 = &puStack_80;
        if ((int)puVar22 < 0) goto LAB_0c4784c2;
        while (FUN_0c9c1eac(puVar5,0x24), puVar5 = puVar20, puVar20 != (undefined4 *)0x0) {
          while( true ) {
            puVar20 = (undefined4 *)*puVar5;
            puVar22 = (uint *)((uint)*(byte *)(puVar5 + 5) << 0x1f);
            ppuVar1 = (uint **)puStack_8c;
            if (-1 < (int)puVar22) break;
LAB_0c4784c2:
            puStack_8c = (undefined1 *)ppuVar1;
            FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar5,0x24);
            puVar5 = puVar20;
            if (puVar20 == (undefined4 *)0x0) goto LAB_0c4784da;
          }
        }
      }
    }
LAB_0c4784da:
    iVar9 = iRam20103b28;
    if (iRam20103b28 != 0) {
      iVar15 = 0;
      do {
        *(undefined4 *)(iRam20103b24 + iVar15 * 4) = 0;
        piVar11 = piRam20103b2c;
        iVar15 = iVar15 + 1;
      } while (iVar9 != iVar15);
      piRam20103b2c = (int *)0x0;
      uRam20103b30 = 0;
      if (piVar11 != (int *)0x0) {
        bVar10 = *(byte *)(piVar11 + 5);
        piVar13 = (int *)*piVar11;
        while( true ) {
          piVar24 = piVar13;
          if ((int)((uint)bVar10 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar11[7],piVar11[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar11,0x24);
          }
          else {
            FUN_0c9c1eac(piVar11,0x24);
          }
          if (piVar24 == (int *)0x0) break;
          bVar10 = *(byte *)(piVar24 + 5);
          piVar13 = (int *)*piVar24;
          piVar11 = piVar24;
        }
      }
    }
    iVar9 = iRam20103b20;
    puVar23 = puRam20103b1c;
    uVar17 = uRam20103b18 & 0xff;
    if ((int)(uVar17 << 0x1f) < 0) {
      if (puRam20103b1c < (uint *)0xb) {
        uStack_a4 = CONCAT31(uStack_a4._1_3_,(char)((int)puRam20103b1c << 1));
        iVar15 = (int)&uStack_a4 + 1;
      }
      else {
        if ((uint *)0xffffffef < puRam20103b1c) goto LAB_0c478618;
        puVar22 = puRam20103b1c + 4;
        iVar15 = FUN_0c9c1e5c((uint)puVar22 & 0xfffffff0);
        uStack_a4 = (uint)puVar22 & 0xfffffff0 | 1;
        puStack_a0 = puVar23;
        iStack_9c = iVar15;
      }
      func_0x0c595c58(iVar15,iVar9,(byte *)((int)puVar23 + 1));
    }
    else {
      uStack_a4 = uRam20103b18;
      puStack_a0 = puRam20103b1c;
      iStack_9c = iRam20103b20;
    }
    uVar27 = FUN_0c439b3c();
    FUN_0c477390(&uStack_a4,0x20103b24,uVar27);
    if ((int)(uStack_a4 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_9c,uStack_a4 & 0xfffffffe);
    }
    iVar9 = iRam20103b20;
    puVar22 = puRam20103b1c;
    uVar17 = uRam20103b18 & 0xff;
    if ((int)(uVar17 << 0x1f) < 0) {
      if (puRam20103b1c < (uint *)0xb) {
        uStack_a4 = CONCAT31(uStack_a4._1_3_,(char)((int)puRam20103b1c << 1));
        iVar15 = (int)&uStack_a4 + 1;
      }
      else {
        puVar23 = &uStack_a4;
        if ((uint *)0xffffffef < puRam20103b1c) {
LAB_0c478618:
          uVar27 = 0xc47861d;
          FUN_0ca47fd4();
          iRam20103b3c = 0;
          puRam20103b40 = (undefined4 *)0x0;
          iRam20103b38 = 0;
          uRam20103b48 = 0x3f800000;
          uRam20103b44 = 0;
          FUN_0ca41f00(0x20103b38,0xc477289,0x200ee6fc,uVar17 - 0x74,uVar17 - 0x74,0x20103b18,
                       puVar23,puVar22,auStack_a8,uVar27);
          iRam20103b24 = 0;
          iRam20103b28 = 0;
          piRam20103b2c = (int *)0x0;
          uRam20103b30 = 0;
          uRam20103b34 = 0x3f800000;
          FUN_0ca41f00(0x20103b24,0xc4772e5,0x200ee6fc);
          FUN_0c9c21e8(0x20103b18,0x2cc1d358,6);
          return (uint *)0x0;
        }
        puVar23 = puRam20103b1c + 4;
        iVar15 = FUN_0c9c1e5c((uint)puVar23 & 0xfffffff0);
        uStack_a4 = (uint)puVar23 & 0xfffffff0 | 1;
        puStack_a0 = puVar22;
        iStack_9c = iVar15;
      }
      func_0x0c595c58(iVar15,iVar9,(byte *)((int)puVar22 + 1));
    }
    else {
      uStack_a4 = uRam20103b18;
      puStack_a0 = puRam20103b1c;
      iStack_9c = iRam20103b20;
    }
    uVar27 = FUN_0c439b3c();
    puVar22 = (uint *)FUN_0c477c04(&uStack_a4,0x20103b38,uVar27);
    if ((int)(uStack_a4 << 0x1f) < 0) {
      puStack_88 = (uint *)puStack_8c;
      puVar22 = (uint *)FUN_0c9c1e9c(iStack_9c,uStack_a4 & 0xfffffffe);
      return puVar22;
    }
    return puVar22;
  }
LAB_0c477d58:
  fVar30 = (float)puVar6[4];
  fVar32 = (float)(puVar6[3] + 1);
  fVar31 = (float)uVar7 * fVar30;
  puVar23[1] = uVar19;
  *puVar23 = 0;
  if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
    if (uVar7 == 0) {
      uVar17 = 1;
      goto LAB_0c477f98;
    }
    puVar2 = (uint *)*puVar6;
  }
  else {
    uVar17 = uVar7 * 2;
    if (uVar7 < 3) {
      uVar17 = uVar17 + 1;
    }
    else if ((uVar7 - 1 & uVar7) != 0) {
      uVar17 = uVar17 + 1;
    }
LAB_0c477f98:
    fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
    uVar28 = (uint)(0.0 < fVar30) * (int)fVar30;
    if (uVar28 < uVar17) {
      uVar28 = uVar17;
    }
    if (uVar28 == 1) {
      uVar7 = puVar6[1];
      if (1 < uVar7) {
        uVar28 = 2;
        goto LAB_0c478128;
      }
      puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
      uVar17 = *puVar6;
      *puVar6 = (uint)puVar5;
      if (uVar17 != 0) {
        uVar28 = 2;
LAB_0c477fe6:
        FUN_0c9c1eac(uVar17,puVar6[1] << 2);
        puVar5 = (undefined4 *)*puVar6;
        goto LAB_0c477ff4;
      }
      uVar28 = 2;
      *puVar5 = 0;
      puVar6[1] = 2;
LAB_0c478008:
      iVar9 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar5 + iVar9) = 0;
        iVar9 = iVar9 + 4;
        if (uVar28 * 4 == iVar9) break;
        puVar5 = (undefined4 *)*puVar6;
      }
      piVar11 = (int *)puVar6[2];
      if (piVar11 != (int *)0x0) {
        uVar17 = uVar28 - 1;
        uVar7 = piVar11[1];
        if ((uVar17 & uVar28) != 0) {
          if (uVar28 <= uVar7) {
            uVar7 = uVar7 - uVar28 * (uVar7 / uVar28);
          }
          *(uint **)(*puVar6 + uVar7 * 4) = puVar6 + 2;
          piVar13 = (int *)*piVar11;
joined_r0x0c478054:
          if (piVar13 != (int *)0x0) {
            do {
              uVar17 = piVar13[1];
              if (uVar28 <= uVar17) {
                uVar17 = uVar17 - uVar28 * (uVar17 / uVar28);
              }
              if (uVar17 != uVar7) {
                if (*(int *)(*puVar6 + uVar17 * 4) != 0) goto code_r0x0c47806a;
                *(int **)(*puVar6 + uVar17 * 4) = piVar11;
              }
              piVar24 = (int *)*piVar13;
              uVar7 = uVar17;
              piVar11 = piVar13;
              piVar13 = piVar24;
              if (piVar24 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c4780a8;
        }
LAB_0c47830e:
        uVar7 = uVar7 & uVar17;
        *(uint **)(*puVar6 + uVar7 * 4) = puVar6 + 2;
        piVar13 = (int *)*piVar11;
joined_r0x0c478320:
        if (piVar13 != (int *)0x0) {
          do {
            uVar28 = uVar17 & piVar13[1];
            if (uVar28 != uVar7) {
              if (*(int *)(*puVar6 + uVar28 * 4) != 0) goto code_r0x0c478338;
              *(int **)(*puVar6 + uVar28 * 4) = piVar11;
            }
            piVar24 = (int *)*piVar13;
            uVar7 = uVar28;
            piVar11 = piVar13;
            piVar13 = piVar24;
            if (piVar24 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c4780a8:
      uVar7 = puVar6[1];
LAB_0c4780ac:
      puVar2 = (uint *)*puVar6;
      if ((uVar7 - 1 & uVar7) == 0) {
        uVar19 = uVar19 & uVar7 - 1;
      }
      else if (uVar7 <= uVar19) {
        iVar9 = uVar19 - uVar7 * (uVar19 / uVar7);
        iStack_6c = iVar9 * 4;
        puVar21 = (uint *)puVar2[iVar9];
        goto joined_r0x0c4780d0;
      }
    }
    else {
      if ((uVar28 - 1 & uVar28) != 0) {
        uVar28 = FUN_0c9b1a94(uVar28);
      }
      uVar7 = puVar6[1];
      if (uVar7 < uVar28) {
        if (0x3fffffff < uVar28) goto LAB_0c478474;
        puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar28 << 2);
        uVar17 = *puVar6;
        *puVar6 = (uint)puVar5;
        if (uVar17 != 0) goto LAB_0c477fe6;
LAB_0c477ff4:
        uVar17 = 0;
        puVar6[1] = uVar28;
        *puVar5 = 0;
        if (uVar28 != 1) {
          puVar5 = (undefined4 *)*puVar6;
          goto LAB_0c478008;
        }
        piVar11 = (int *)puVar6[2];
        if (piVar11 != (int *)0x0) {
          uVar7 = piVar11[1];
          goto LAB_0c47830e;
        }
        goto LAB_0c4780a8;
      }
LAB_0c478128:
      if (uVar7 <= uVar28) goto LAB_0c4780ac;
      fVar30 = (float)FPRoundInt((float)puVar6[3] / (float)puVar6[4],0x20,1,0);
      uVar17 = (uint)(0.0 < fVar30) * (int)fVar30;
      if ((2 < uVar7) && ((uVar7 - 1 & uVar7) == 0)) {
        if (1 < uVar17) {
          uVar17 = 1 << (0x20U - LZCOUNT(uVar17 - 1) & 0xff);
          if (uVar28 < uVar17) goto LAB_0c4782a4;
          goto LAB_0c47817c;
        }
        if (uVar17 <= uVar28) goto LAB_0c4783a6;
        uVar28 = 1;
LAB_0c478184:
        puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar28 * 4);
        uVar17 = *puVar6;
        *puVar6 = (uint)puVar5;
        if (uVar17 == 0) {
          puVar6[1] = uVar28;
        }
        else {
          FUN_0c9c1eac(uVar17,puVar6[1] << 2);
          puVar5 = (undefined4 *)*puVar6;
          puVar6[1] = uVar28;
        }
        *puVar5 = 0;
        if (uVar28 == 1) {
          piVar11 = (int *)puVar6[2];
          if (piVar11 != (int *)0x0) {
            uVar7 = 0;
            uVar17 = piVar11[1];
LAB_0c4783f4:
            *(uint **)(*puVar6 + (uVar17 & uVar7) * 4) = puVar6 + 2;
            uVar17 = uVar17 & uVar7;
            piVar13 = (int *)*piVar11;
            while (piVar24 = piVar13, piVar24 != (int *)0x0) {
              uVar28 = piVar24[1] & uVar7;
              if (uVar28 != uVar17) {
                if (*(int *)(*puVar6 + uVar28 * 4) == 0) {
                  *(int **)(*puVar6 + uVar28 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar24;
                  *piVar24 = **(undefined4 **)(*puVar6 + uVar28 * 4);
                  **(int **)(*puVar6 + uVar28 * 4) = (int)piVar24;
                  uVar28 = uVar17;
                  piVar24 = piVar11;
                }
              }
              uVar17 = uVar28;
              piVar11 = piVar24;
              piVar13 = (int *)*piVar24;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            *(undefined4 *)(*puVar6 + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while (uVar28 * 4 != iVar9);
          piVar11 = (int *)puVar6[2];
          if (piVar11 != (int *)0x0) {
            uVar7 = uVar28 - 1;
            uVar17 = piVar11[1];
            if ((uVar7 & uVar28) == 0) goto LAB_0c4783f4;
            if (uVar28 <= uVar17) {
              uVar17 = uVar17 - uVar28 * (uVar17 / uVar28);
            }
            *(uint **)(*puVar6 + uVar17 * 4) = puVar6 + 2;
            for (piVar13 = (int *)*piVar11; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
              uVar7 = piVar13[1];
              if (uVar28 <= uVar7) {
                uVar7 = uVar7 - uVar28 * (uVar7 / uVar28);
              }
              if (uVar7 != uVar17) {
                if (*(int *)(*puVar6 + uVar7 * 4) == 0) {
                  *(int **)(*puVar6 + uVar7 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar13;
                  *piVar13 = **(int **)(*puVar6 + uVar7 * 4);
                  **(undefined4 **)(*puVar6 + uVar7 * 4) = piVar13;
                  uVar7 = uVar17;
                  piVar13 = piVar11;
                }
              }
              piVar11 = piVar13;
              uVar17 = uVar7;
            }
          }
        }
        goto LAB_0c4780a8;
      }
      uVar17 = FUN_0c9b1a94();
      if (uVar28 < uVar17) {
LAB_0c4782a4:
        uVar28 = uVar17;
        if (uVar7 <= uVar17) goto LAB_0c4780a8;
LAB_0c47817c:
        if (0x3fffffff < uVar28) goto LAB_0c478474;
        goto LAB_0c478184;
      }
LAB_0c4783a6:
      if (uVar28 != 0) goto LAB_0c47817c;
      uVar17 = *puVar6;
      *puVar6 = 0;
      if (uVar17 == 0) {
        puVar6[1] = 0;
        puVar2 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(uVar17,puVar6[1] << 2);
        puVar2 = (uint *)*puVar6;
        puVar6[1] = 0;
      }
      uVar7 = 0;
    }
    iStack_6c = uVar19 << 2;
  }
  puVar21 = *(uint **)((int)puVar2 + iStack_6c);
joined_r0x0c4780d0:
  uVar33 = CONCAT44(iStack_78,puStack_74);
  if (puVar21 == (uint *)0x0) {
    uVar17 = puVar6[2];
    puVar6[2] = (uint)puVar23;
    *puVar23 = uVar17;
    *(uint **)((int)puVar2 + iStack_6c) = puVar6 + 2;
    if (*puVar23 != 0) {
      uVar17 = *(uint *)(*puVar23 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar17 = uVar17 & uVar7 - 1;
      }
      else if (uVar7 <= uVar17) {
        uVar17 = uVar17 - uVar7 * (uVar17 / uVar7);
      }
      *(uint **)(*puVar6 + uVar17 * 4) = puVar23;
    }
  }
  else {
    *puVar23 = *puVar21;
    *puVar21 = (uint)puVar23;
  }
  puVar6[3] = puVar6[3] + 1;
LAB_0c477dae:
  iStack_78 = (int)((ulonglong)uVar33 >> 0x20);
  piVar11 = *(int **)(iStack_78 + 8);
  if (piVar11 != (int *)0x0) {
    puVar23 = puVar22 + 4;
LAB_0c477dc4:
    do {
      iStack_78 = (int)((ulonglong)uVar33 >> 0x20);
      puStack_74 = (uint *)uVar33;
      puVar21 = (uint *)puVar22[4];
      puVar16 = puVar23;
      puVar6 = puVar23;
      if (puVar21 != (uint *)0x0) {
        uVar17 = puVar21[4];
        do {
          puVar16 = puVar21;
          if (piVar11[2] < (int)uVar17) {
            puVar25 = (uint *)*puVar21;
            puVar6 = puVar21;
          }
          else {
            if (piVar11[2] <= (int)uVar17) {
              if (*puVar6 != 0) {
                piVar11 = (int *)*piVar11;
                if (piVar11 == (int *)0x0) {
                  return puVar2;
                }
                goto LAB_0c477dc4;
              }
              break;
            }
            puVar25 = (uint *)puVar21[1];
            puVar6 = puVar21 + 1;
          }
          if (puVar25 == (uint *)0x0) break;
          uVar17 = puVar25[4];
          puVar21 = puVar25;
        } while( true );
      }
      puVar2 = (uint *)FUN_0c9c1e5c(0x14);
      uVar33 = CONCAT44(iStack_78,puStack_74);
      uVar17 = piVar11[2];
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[4] = uVar17;
      puVar2[2] = (uint)puVar16;
      *puVar6 = (uint)puVar2;
      uVar17 = *(uint *)puVar22[3];
      if (uVar17 != 0) {
        puVar22[3] = uVar17;
        puVar2 = (uint *)*puVar6;
      }
      puVar6 = (uint *)puVar22[4];
      bVar29 = puVar6 == puVar2;
      if (bVar29) {
        uVar17 = 1;
      }
      bVar10 = (byte)uVar17;
      if (!bVar29) {
        bVar10 = 0;
      }
      *(byte *)(puVar2 + 3) = bVar10;
      puVar21 = puVar2;
      if (!bVar29) {
        do {
          puVar2 = puVar21;
          puVar16 = (uint *)puVar2[2];
          if ((byte)puVar16[3] != 0) break;
          puVar21 = (uint *)puVar16[2];
          puVar25 = (uint *)*puVar21;
          if (puVar16 == puVar25) {
            puVar25 = (uint *)puVar21[1];
            if ((puVar25 == (uint *)0x0) || ((byte)puVar25[3] != 0)) {
              if ((uint *)*puVar16 != puVar2) {
                puVar6 = (uint *)puVar16[1];
                uVar17 = *puVar6;
                puVar16[1] = uVar17;
                if (uVar17 != 0) {
                  *(uint **)(uVar17 + 8) = puVar16;
                  puVar21 = (uint *)puVar16[2];
                }
                puVar6[2] = (uint)puVar21;
                puVar2 = (uint *)*puVar21;
                if (puVar16 == puVar2) {
                  *puVar21 = (uint)puVar6;
                }
                if (puVar16 != puVar2) {
                  puVar21[1] = (uint)puVar6;
                }
                *puVar6 = (uint)puVar16;
                puVar16[2] = (uint)puVar6;
                puVar21 = (uint *)puVar6[2];
                puVar16 = puVar6;
              }
              *(byte *)(puVar16 + 3) = 1;
              uVar7 = *puVar21;
              *(byte *)(puVar21 + 3) = 0;
              uVar17 = *(uint *)(uVar7 + 4);
              *puVar21 = uVar17;
              if (uVar17 != 0) {
                *(uint **)(uVar17 + 8) = puVar21;
              }
              puVar6 = (uint *)puVar21[2];
              *(uint **)(uVar7 + 8) = puVar6;
              puVar2 = (uint *)*puVar6;
              if (puVar2 == puVar21) {
                *puVar6 = uVar7;
              }
              if (puVar2 != puVar21) {
                puVar6[1] = uVar7;
              }
              *(uint **)(uVar7 + 4) = puVar21;
              puVar21[2] = uVar7;
              break;
            }
          }
          else if ((puVar25 == (uint *)0x0) || ((byte)puVar25[3] != 0)) {
            if ((uint *)*puVar16 == puVar2) {
              uVar17 = puVar2[1];
              *puVar16 = uVar17;
              if (uVar17 != 0) {
                *(uint **)(uVar17 + 8) = puVar16;
                puVar21 = (uint *)puVar16[2];
              }
              puVar2[2] = (uint)puVar21;
              puVar6 = (uint *)*puVar21;
              if (puVar16 == puVar6) {
                *puVar21 = (uint)puVar2;
              }
              if (puVar16 != puVar6) {
                puVar21[1] = (uint)puVar2;
              }
              puVar2[1] = (uint)puVar16;
              puVar16[2] = (uint)puVar2;
              puVar21 = (uint *)puVar2[2];
              puVar16 = puVar2;
            }
            *(byte *)(puVar16 + 3) = 1;
            puVar6 = (uint *)puVar21[1];
            *(byte *)(puVar21 + 3) = 0;
            uVar17 = *puVar6;
            puVar21[1] = uVar17;
            if (uVar17 != 0) {
              *(uint **)(uVar17 + 8) = puVar21;
            }
            puVar5 = (undefined4 *)puVar21[2];
            puVar6[2] = (uint)puVar5;
            puVar2 = (uint *)*puVar5;
            if (puVar2 == puVar21) {
              *puVar5 = puVar6;
            }
            if (puVar2 != puVar21) {
              puVar5[1] = puVar6;
            }
            *puVar6 = (uint)puVar21;
            puVar21[2] = (uint)puVar6;
            puVar22[5] = puVar22[5] + 1;
            goto LAB_0c477ec2;
          }
          puVar2 = (uint *)(uint)(puVar6 == puVar21);
          *(byte *)(puVar16 + 3) = 1;
          *(bool *)(puVar21 + 3) = puVar6 == puVar21;
          *(byte *)(puVar25 + 3) = 1;
        } while (puVar6 != puVar21);
      }
      puVar22[5] = puVar22[5] + 1;
LAB_0c477ec2:
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
  }
  return puVar2;
code_r0x0c4777f6:
  *piVar13 = *piVar24;
  *piVar24 = **(int **)(*param_3 + (int)puVar6 * 4);
  **(undefined4 **)(*param_3 + (int)puVar6 * 4) = piVar24;
  piVar24 = (int *)*piVar13;
  goto joined_r0x0c4777e0;
code_r0x0c477ac4:
  *piVar13 = *piVar24;
  *piVar24 = **(int **)(*param_3 + uVar7 * 4);
  **(undefined4 **)(*param_3 + uVar7 * 4) = piVar24;
  piVar24 = (int *)*piVar13;
  goto joined_r0x0c477aac;
code_r0x0c47806a:
  *piVar11 = *piVar13;
  *piVar13 = **(int **)(*puVar6 + uVar17 * 4);
  **(undefined4 **)(*puVar6 + uVar17 * 4) = piVar13;
  piVar13 = (int *)*piVar11;
  goto joined_r0x0c478054;
code_r0x0c478338:
  *piVar11 = *piVar13;
  *piVar13 = **(int **)(*puVar6 + uVar28 * 4);
  **(undefined4 **)(*puVar6 + uVar28 * 4) = piVar13;
  piVar13 = (int *)*piVar11;
  goto joined_r0x0c478320;
}


