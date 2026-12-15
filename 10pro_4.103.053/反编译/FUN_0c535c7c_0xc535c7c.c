// FUN_0c535c7c @ 0xc535c7c  (thumb)

uint * FUN_0c535c7c(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  undefined4 uVar15;
  uint *puVar16;
  uint *puVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  undefined1 uVar21;
  int *piVar22;
  uint *puVar23;
  uint *puVar24;
  uint uVar25;
  uint uVar26;
  uint *puVar27;
  uint *puVar28;
  undefined4 uVar29;
  bool bVar30;
  undefined8 uVar31;
  undefined4 uStack_84;
  uint uStack_80;
  int iStack_7c;
  uint *puStack_74;
  uint *puStack_70;
  int *piStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  undefined4 uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  
  uStack_50 = 0x2cc2a1f8;
  uStack_4c = 0x19;
  FUN_0c9eeff8(0x22,0,7,0xc535c8e);
  piVar4 = (int *)FUN_0c9c1e5c(4);
  if (piVar4 != (int *)0x0) {
    *piVar4 = 0x2cdbaefc;
  }
  puVar27 = (uint *)param_1[5];
  puVar5 = (uint *)FUN_0c9c1e5c(0x98);
  puVar28 = (uint *)0xc;
  if (puVar5 != (uint *)0x0) {
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar28 = puVar5 + 3;
    *puVar5 = 0x2cdbafac;
    uStack_50 = 1;
    uStack_34 = piVar4;
    FUN_0c537c6c(puVar28,param_2,puVar27,&uStack_34);
    piVar4 = uStack_34;
    uStack_34 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      if (*(code **)(*piVar4 + 4) == (code *)0xc534989) {
        FUN_0c9c1eac(piVar4,4);
      }
      else {
        (**(code **)(*piVar4 + 4))();
      }
    }
    piVar4 = (int *)0x0;
  }
  puStack_44 = puVar28;
  if ((puVar5[4] == 0) || (*(int *)(puVar5[4] + 4) == -1)) {
    puVar23 = puVar5 + 1;
    do {
      ExclusiveAccess(puVar23);
      bVar30 = (bool)hasExclusiveAccess(puVar23);
    } while (!bVar30);
    *puVar23 = *puVar23 + 1;
    puVar24 = puVar5 + 2;
    do {
      ExclusiveAccess(puVar24);
      bVar30 = (bool)hasExclusiveAccess(puVar24);
    } while (!bVar30);
    *puVar24 = *puVar24 + 1;
    uVar6 = puVar5[4];
    puVar5[3] = (uint)puVar28;
    puVar5[4] = (uint)puVar5;
    if (uVar6 != 0) {
      FUN_0c9c1c5c();
    }
    uVar6 = *puVar23;
    *puVar23 = uVar6 - 1;
    if (uVar6 == 0) {
      (**(code **)(*puVar5 + 8))(puVar5);
      FUN_0c9c1c5c(puVar5);
    }
  }
  if (piVar4 != (int *)0x0) {
    if (*(code **)(*piVar4 + 4) == (code *)0xc534989) {
      FUN_0c9c1eac(piVar4,4);
    }
    else {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
  }
  FUN_0c538180(puVar28,param_1[3]);
  FUN_0c537d90(puVar28,param_3);
  piVar4 = (int *)((uint)(byte)puVar5[0xe] << 0x1f);
  if (-1 < (int)piVar4) {
    uStack_34 = (int *)puVar5[0xe];
    puStack_30 = (uint *)puVar5[0xf];
    uStack_2c = puVar5[0x10];
LAB_0c535d4e:
    if ((int)uStack_34 << 0x1f < 0) {
      if (puStack_30 == (uint *)0x0) {
LAB_0c5361ac:
        uStack_50 = 0x2cc2a1f8;
        uStack_4c = 0x19;
        FUN_0c9eeff8(0x23,0,7,0xc5361b0);
        if ((int)uStack_34 << 0x1f < 0) {
          FUN_0c9c1eac(uStack_2c,(uint)uStack_34 & 0xfffffffe);
        }
        uVar6 = puVar5[1];
        puVar5[1] = uVar6 - 1;
        if (uVar6 == 0) {
          (**(code **)(*puVar5 + 8))(puVar5);
          FUN_0c9c1c5c(puVar5);
        }
        return (uint *)0x0;
      }
      uVar6 = param_1[0xe];
      uVar12 = uStack_2c;
      if (uVar6 != 0) {
LAB_0c535dce:
        iVar7 = FUN_0c534238(uVar6,uVar12);
        if (iVar7 != 0) {
          uStack_4c = uStack_2c;
          if (-1 < (int)uStack_34 << 0x1f) {
            uStack_4c = (int)&uStack_34 + 1;
          }
          uStack_50 = 0x1f6;
          FUN_0ca4ef40(6,0,0x2cc2a214,0x2cc2a208);
          FUN_0c5342d4(puVar5[6],param_1[0xe]);
        }
      }
    }
    else {
      if ((byte)uStack_34 >> 1 == 0) goto LAB_0c5361ac;
      uVar6 = param_1[0xe];
      if (uVar6 != 0) {
        uVar12 = (int)&uStack_34 + 1;
        goto LAB_0c535dce;
      }
    }
    param_1[2] = (uint)puVar28;
    puVar8 = (uint *)FUN_0c9c1e5c(8);
    if (puVar8 == (uint *)0x0) {
      puVar23 = (uint *)puVar5[0x20];
      puVar16 = (uint *)puVar5[0x21];
      if (puVar16 <= puVar23) goto LAB_0c535f58;
      if (puVar23 != (uint *)0x0) goto LAB_0c535e26;
      puVar5[0x20] = 4;
LAB_0c535e2e:
      puVar23 = param_1 + 9;
      puVar24 = (uint *)*puVar23;
    }
    else {
      puVar8[1] = (uint)param_1;
      *puVar8 = 0x2cdbaf38;
      puVar23 = (uint *)puVar5[0x20];
      puVar16 = (uint *)puVar5[0x21];
      if (puVar16 <= puVar23) {
LAB_0c535f58:
        puVar24 = (uint *)puVar5[0x1f];
        piVar4 = (int *)((int)puVar23 - (int)puVar24);
        uVar6 = ((int)piVar4 >> 2) + 1;
        if (0x3fffffff < uVar6) goto LAB_0c53631c;
        uVar12 = (int)puVar16 - (int)puVar24 >> 2;
        if ((uint)((int)puVar16 - (int)puVar24) < 0x7ffffff9) {
          if (uVar12 * 2 < uVar6) {
            piVar9 = piVar4 + 1;
            goto LAB_0c53618e;
          }
          if ((uVar12 & 0x7fffffff) != 0) {
            piVar9 = (int *)(uVar12 << 3);
            goto LAB_0c53618e;
          }
          uVar6 = 0;
          iVar7 = 0;
        }
        else {
          piVar9 = (int *)0xfffffffc;
LAB_0c53618e:
          puStack_3c = puVar8;
          iVar7 = FUN_0c9c1e5c(piVar9);
          puVar24 = (uint *)puVar5[0x1f];
          puVar23 = (uint *)puVar5[0x20];
          uVar6 = iVar7 + (int)piVar9;
          puVar8 = puStack_3c;
        }
        puVar27 = (uint *)(iVar7 + (int)piVar4);
        if (puVar27 != (uint *)0x0) {
          *(uint **)(iVar7 + (int)piVar4) = puVar8;
          puVar8 = (uint *)0x0;
        }
        puVar16 = puVar27 + 1;
        if (puVar23 == puVar24) {
          puVar5[0x1f] = (uint)puVar27;
          puVar5[0x20] = (uint)puVar16;
          puStack_40 = (uint *)puVar5[0x21];
          puVar5[0x21] = uVar6;
LAB_0c53629c:
          puStack_3c = puVar16;
          if (puVar24 != (uint *)0x0) goto LAB_0c53602c;
        }
        else {
          puVar13 = puVar27;
          puVar17 = puVar23;
          do {
            puVar17 = puVar17 + -1;
            uVar12 = *puVar17;
            *puVar17 = 0;
            puVar13 = puVar13 + -1;
            *puVar13 = uVar12;
          } while (puVar13 != (uint *)(((int)puVar27 - (int)puVar23) + (int)puVar24));
          iVar7 = -4 - (int)puVar24;
          puVar24 = (uint *)puVar5[0x1f];
          puVar5[0x1f] = ~((int)puVar23 + iVar7 & 0xfffffffcU ^ 3) + (int)puVar27;
          puVar27 = (uint *)puVar5[0x20];
          puVar5[0x20] = (uint)puVar16;
          puStack_40 = (uint *)puVar5[0x21];
          puVar5[0x21] = uVar6;
          puStack_3c = param_1;
          if (puVar24 == puVar27) goto LAB_0c53629c;
          do {
            while( true ) {
              puVar27 = puVar27 + -1;
              piVar4 = (int *)*puVar27;
              *puVar27 = 0;
              if (piVar4 != (int *)0x0) break;
LAB_0c53600c:
              param_1 = puStack_3c;
              if (puVar24 == puVar27) goto LAB_0c53602c;
            }
            if (*(code **)(*piVar4 + 4) == (code *)0xc534999) {
              FUN_0c9c1eac(piVar4,8);
              goto LAB_0c53600c;
            }
            (**(code **)(*piVar4 + 4))();
            param_1 = puStack_3c;
          } while (puVar24 != puVar27);
LAB_0c53602c:
          puStack_3c = puVar8;
          FUN_0c9c1eac(puVar24,(int)puStack_40 - (int)puVar24);
          puVar8 = puStack_3c;
        }
        if (puVar8 != (uint *)0x0) {
          if (*(code **)(*puVar8 + 4) == (code *)0xc534999) goto LAB_0c53604e;
          (**(code **)(*puVar8 + 4))(puVar8);
        }
        goto LAB_0c535e2e;
      }
      if (puVar23 != (uint *)0x0) {
LAB_0c535e26:
        *puVar23 = (uint)puVar8;
        puVar5[0x20] = (uint)(puVar23 + 1);
        goto LAB_0c535e2e;
      }
      puVar5[0x20] = 4;
LAB_0c53604e:
      FUN_0c9c1eac(puVar8,8);
      puVar23 = param_1 + 9;
      puVar24 = (uint *)*puVar23;
    }
    puVar27 = puVar23;
    if (puVar24 != (uint *)0x0) {
      bVar30 = ((uint)uStack_34 & 1) == 0;
      puVar8 = puStack_30;
      if (bVar30) {
        puVar8 = (uint *)((uint)uStack_34 >> 1 & 0x7f);
      }
      puStack_40 = param_1;
      puStack_3c = puVar5;
      uVar6 = uStack_2c;
      if (bVar30) {
        uVar6 = (int)&uStack_34 + 1;
      }
LAB_0c535e5e:
      do {
        puVar23 = puVar24;
        bVar1 = (byte)puVar23[4];
        bVar30 = (bVar1 & 1) == 0;
        if (bVar30) {
          bVar1 = bVar1 >> 1;
        }
        puVar5 = (uint *)(uint)bVar1;
        if (bVar30) {
          uVar12 = (int)puVar23 + 0x11;
        }
        else {
          puVar5 = (uint *)puVar23[5];
          uVar12 = puVar23[6];
        }
        puVar24 = puVar5;
        if (puVar8 <= puVar5) {
          puVar24 = puVar8;
        }
        iVar7 = FUN_0ca4ed90(uVar6,uVar12,puVar24);
        if (iVar7 == 0) {
          if (puVar5 <= puVar8) {
LAB_0c535e8e:
            bVar1 = (byte)puVar23[4];
            bVar30 = (bVar1 & 1) == 0;
            if (bVar30) {
              bVar1 = bVar1 >> 1;
            }
            puVar24 = (uint *)(uint)bVar1;
            if (bVar30) {
              uVar12 = (int)puVar23 + 0x11;
            }
            else {
              puVar24 = (uint *)puVar23[5];
              uVar12 = puVar23[6];
            }
            puVar5 = puVar8;
            if (puVar24 <= puVar8) {
              puVar5 = puVar24;
            }
            iVar7 = FUN_0ca4ed90(uVar12,uVar6,puVar5);
            param_1 = puStack_40;
            puVar5 = puStack_3c;
            if (iVar7 == 0) {
              if (puVar8 <= puVar24) {
LAB_0c535eb8:
                if (*puVar27 != 0) {
                  puVar24 = (uint *)(*puVar27 + 0x10);
                  goto LAB_0c535eca;
                }
                break;
              }
            }
            else if (-1 < iVar7) goto LAB_0c535eb8;
            if ((uint *)puVar23[1] == (uint *)0x0) {
              puVar27 = puVar23 + 1;
              break;
            }
            puVar24 = (uint *)puVar23[1];
            puVar27 = puVar23 + 1;
            goto LAB_0c535e5e;
          }
        }
        else if (-1 < iVar7) goto LAB_0c535e8e;
        puVar24 = (uint *)*puVar23;
        param_1 = puStack_40;
        puVar5 = puStack_3c;
        puVar27 = puVar23;
      } while ((uint *)*puVar23 != (uint *)0x0);
    }
    piVar4 = (int *)FUN_0c9c1e5c(0x24);
    puVar24 = (uint *)(piVar4 + 4);
    if (puVar24 == (uint *)0x0) goto LAB_0c53608c;
    if ((int)uStack_34 << 0x1f < 0) {
      if (puStack_30 < (uint *)0xb) {
        *(char *)puVar24 = (char)((int)puStack_30 << 1);
        iVar7 = (int)piVar4 + 0x11;
        uVar6 = uStack_2c;
        puVar8 = puStack_30;
      }
      else {
        uStack_48 = uStack_2c;
        if ((uint *)0xffffffef < puStack_30) goto LAB_0c53631c;
        puStack_3c = (uint *)((uint)(puStack_30 + 4) & 0xfffffff0);
        puStack_40 = puStack_30;
        iVar7 = FUN_0c9c1e5c(puStack_3c);
        piVar4[5] = (int)puStack_40;
        piVar4[6] = iVar7;
        *puVar24 = (uint)puStack_3c | 1;
        uVar6 = uStack_48;
        puVar8 = puStack_40;
      }
      func_0x0c595c58(iVar7,uVar6,(int)puVar8 + 1);
    }
    else {
      *puVar24 = (uint)uStack_34;
      piVar4[5] = (int)puStack_30;
      piVar4[6] = uStack_2c;
    }
    piVar4[7] = 0;
    piVar4[8] = 0;
LAB_0c53608c:
    piVar4[2] = (int)puVar23;
    *piVar4 = 0;
    piVar4[1] = 0;
    *puVar27 = (uint)piVar4;
    uVar6 = *(uint *)param_1[8];
    if (uVar6 != 0) {
      param_1[8] = uVar6;
      piVar4 = (int *)*puVar27;
    }
    piVar9 = (int *)param_1[9];
    bVar30 = piVar4 == piVar9;
    if (bVar30) {
      uVar6 = 1;
    }
    uVar21 = (undefined1)uVar6;
    if (!bVar30) {
      uVar21 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar21;
    if (!bVar30) {
      do {
        piVar18 = (int *)piVar4[2];
        if ((char)piVar18[3] != '\0') break;
        piVar22 = (int *)piVar18[2];
        piVar14 = (int *)*piVar22;
        if (piVar18 == piVar14) {
          piVar14 = (int *)piVar22[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if ((int *)*piVar18 != piVar4) {
              piVar4 = (int *)piVar18[1];
              iVar7 = *piVar4;
              piVar18[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar18;
                piVar22 = (int *)piVar18[2];
              }
              piVar4[2] = (int)piVar22;
              piVar9 = (int *)*piVar22;
              if (piVar18 == piVar9) {
                *piVar22 = (int)piVar4;
              }
              if (piVar18 != piVar9) {
                piVar22[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar18;
              piVar18[2] = (int)piVar4;
              piVar22 = (int *)piVar4[2];
              piVar18 = piVar4;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            *(undefined1 *)(piVar22 + 3) = 0;
            iVar19 = *piVar22;
            iVar7 = *(int *)(iVar19 + 4);
            *piVar22 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar22;
            }
            piVar4 = (int *)piVar22[2];
            *(int **)(iVar19 + 8) = piVar4;
            piVar9 = (int *)*piVar4;
            if (piVar22 == piVar9) {
              *piVar4 = iVar19;
            }
            if (piVar22 != piVar9) {
              piVar4[1] = iVar19;
            }
            *(int **)(iVar19 + 4) = piVar22;
            piVar22[2] = iVar19;
            break;
          }
        }
        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar18 == piVar4) {
            iVar7 = piVar4[1];
            *piVar18 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar18;
              piVar22 = (int *)piVar18[2];
            }
            piVar4[2] = (int)piVar22;
            piVar9 = (int *)*piVar22;
            if (piVar18 == piVar9) {
              *piVar22 = (int)piVar4;
            }
            if (piVar18 != piVar9) {
              piVar22[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar18;
            piVar18[2] = (int)piVar4;
            piVar22 = (int *)piVar4[2];
            piVar18 = piVar4;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          *(undefined1 *)(piVar22 + 3) = 0;
          piVar4 = (int *)piVar22[1];
          iVar7 = *piVar4;
          piVar22[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar22;
          }
          puVar10 = (undefined4 *)piVar22[2];
          piVar4[2] = (int)puVar10;
          piVar9 = (int *)*puVar10;
          if (piVar9 == piVar22) {
            *puVar10 = piVar4;
          }
          if (piVar9 != piVar22) {
            puVar10[1] = piVar4;
          }
          *piVar4 = (int)piVar22;
          piVar22[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar22 + 3) = piVar9 == piVar22;
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar4 = piVar22;
      } while (piVar9 != piVar22);
    }
    param_1[10] = param_1[10] + 1;
LAB_0c535eca:
    piVar4 = (int *)puVar24[4];
    puVar24[3] = (uint)puVar28;
    puVar24[4] = (uint)puVar5;
    if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)(*piVar4 + 8))(piVar4);
      FUN_0c9c1c5c(piVar4);
    }
    uStack_50 = 0x2cc2a1f8;
    uStack_4c = 0x19;
    FUN_0c9eeff8(0x23,0,7,0xc535eee);
    if ((int)uStack_34 << 0x1f < 0) {
      FUN_0c9c1eac(uStack_2c,(uint)uStack_34 & 0xfffffffe);
    }
    return puStack_44;
  }
  puVar23 = (uint *)puVar5[0xf];
  puVar24 = (uint *)puVar5[0x10];
  if (puVar23 < (uint *)0xb) {
    uStack_34 = (int *)CONCAT31(uStack_34._1_3_,(char)((int)puVar23 << 1));
    uVar6 = (int)&uStack_34 + 1;
LAB_0c536176:
    func_0x0c595c58(uVar6,puVar24,(int)puVar23 + 1);
    goto LAB_0c535d4e;
  }
  if (puVar23 < (uint *)0xfffffff0) {
    uVar6 = FUN_0c9c1e5c((uint)(puVar23 + 4) & 0xfffffff0);
    uStack_34 = (int *)((uint)(puVar23 + 4) & 0xfffffff0 | 1);
    puStack_30 = puVar23;
    uStack_2c = uVar6;
    goto LAB_0c536176;
  }
LAB_0c53631c:
  uVar29 = 0xc536321;
  uVar31 = FUN_0ca47fd4();
  uVar15 = (undefined4)((ulonglong)uVar31 >> 0x20);
  iVar7 = (int)uVar31;
  puStack_74 = puVar23;
  puStack_70 = param_1;
  piStack_6c = piVar4;
  puStack_68 = &uStack_48;
  puStack_64 = puVar5;
  puStack_60 = puVar24;
  puStack_5c = puVar27;
  puStack_58 = puVar28;
  uStack_54 = uVar29;
  uVar6 = func_0x0c5975d8(uVar15);
  if (uVar6 < 0xb) {
    uStack_84 = CONCAT31(uStack_84._1_3_,(char)(uVar6 << 1));
    iVar19 = (int)&uStack_84 + 1;
    if (uVar6 != 0) goto LAB_0c536434;
    piVar4 = *(int **)(iVar7 + 0x24);
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_84._1_1_ = 0;
    if (piVar4 == (int *)0x0) goto LAB_0c53644e;
LAB_0c536352:
    iVar19 = iStack_7c;
    uVar26 = uStack_80;
    piVar18 = (int *)(iVar7 + 0x24);
    bVar1 = (byte)uStack_84;
    uVar12 = uStack_84 & 1;
    uVar2 = uStack_84 & 1;
    uVar3 = uStack_84 & 1;
    piVar9 = piVar18;
    uVar6 = uStack_80;
    iVar7 = iStack_7c;
    if ((uStack_84 & 1) == 0) {
      uVar6 = (uint)((byte)uStack_84 >> 1);
      iVar7 = (int)&uStack_84 + 1;
    }
    do {
      while( true ) {
        piVar14 = piVar4;
        if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
          uVar25 = piVar14[5];
          iVar11 = piVar14[6];
        }
        else {
          uVar25 = (uint)(*(byte *)(piVar14 + 4) >> 1);
          iVar11 = (int)piVar14 + 0x11;
        }
        uVar20 = uVar6;
        if (uVar25 <= uVar6) {
          uVar20 = uVar25;
        }
        uVar31 = FUN_0ca4ed90(iVar11,iVar7,uVar20);
        iVar11 = (int)((ulonglong)uVar31 >> 0x20);
        if ((int)uVar31 != 0) break;
        if (uVar25 < uVar6) goto LAB_0c5363f6;
LAB_0c53639a:
        piVar4 = (int *)*piVar14;
        piVar9 = piVar14;
        if ((int *)*piVar14 == (int *)0x0) goto LAB_0c5363a2;
      }
      if (-1 < (int)uVar31) goto LAB_0c53639a;
LAB_0c5363f6:
      piVar4 = (int *)piVar14[1];
    } while ((int *)piVar14[1] != (int *)0x0);
LAB_0c5363a2:
    if (piVar18 != piVar9) {
      bVar1 = *(byte *)(piVar9 + 4);
      bVar30 = (bVar1 & 1) == 0;
      if (bVar30) {
        iVar11 = (int)piVar9 + 0x11;
        bVar1 = bVar1 >> 1;
      }
      uVar25 = (uint)bVar1;
      if (!bVar30) {
        uVar25 = piVar9[5];
        iVar11 = piVar9[6];
      }
      if (uVar12 == 0) {
        uVar12 = uVar25;
        if (uVar6 <= uVar25) {
          uVar12 = uVar6;
        }
        iVar7 = FUN_0ca4ed90((int)&uStack_84 + 1,iVar11,uVar12);
        uVar26 = uVar6;
        if (iVar7 != 0) goto LAB_0c536410;
LAB_0c5363e0:
        if (uVar25 <= uVar26) {
LAB_0c5363e4:
          if (uVar2 != 0) {
            FUN_0c9c1eac(iVar19,uStack_84 & 0xfffffffe);
          }
          return (uint *)piVar9[7];
        }
      }
      else {
        uVar6 = uVar25;
        if (uVar26 <= uVar25) {
          uVar6 = uVar26;
        }
        iVar7 = FUN_0ca4ed90(iVar19,iVar11,uVar6);
        if (iVar7 == 0) goto LAB_0c5363e0;
LAB_0c536410:
        if (-1 < iVar7) goto LAB_0c5363e4;
      }
      if (uVar3 == 0) {
        return (uint *)0x0;
      }
      goto LAB_0c536472;
    }
  }
  else {
    uVar12 = uVar6 + 0x10 & 0xfffffff0;
    iVar19 = FUN_0c9c1e5c(uVar12);
    uStack_84 = uVar12 | 1;
    uStack_80 = uVar6;
    iStack_7c = iVar19;
LAB_0c536434:
    iVar19 = func_0x0c595e30(iVar19,uVar15,uVar6);
    piVar4 = *(int **)(iVar7 + 0x24);
    *(undefined1 *)(iVar19 + uVar6) = 0;
    if (piVar4 != (int *)0x0) goto LAB_0c536352;
LAB_0c53644e:
    bVar1 = (byte)uStack_84;
  }
  iVar19 = iStack_7c;
  if ((bVar1 & 1) == 0) {
    return (uint *)0x0;
  }
LAB_0c536472:
  FUN_0c9c1eac(iVar19,uStack_84 & 0xfffffffe);
  return (uint *)0x0;
}


