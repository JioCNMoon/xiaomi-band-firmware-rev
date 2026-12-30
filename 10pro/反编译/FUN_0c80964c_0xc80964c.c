// FUN_0c80964c @ 0xc80964c  (thumb)

void FUN_0c80964c(int *param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int *piStack_64;
  int *piStack_60;
  int iStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined8 *puStack_30;
  int iStack_2c;
  
  if (4 < param_3 - 1) {
    FUN_0c85475c(1,0x2cc9b098,0x2cc96a0c,0x50,param_3);
    return;
  }
  iVar10 = param_1[3];
  uVar13 = param_1[9];
  piStack_64 = param_4;
  piStack_60 = param_4;
  if (uVar13 == 0) {
    iVar12 = 0;
  }
  else {
    uVar11 = uVar13 - 1;
    if ((uVar13 & uVar11) == 0) {
      iVar3 = param_1[8];
      uVar17 = param_3 & uVar11;
      piVar1 = *(int **)(iVar3 + uVar17 * 4);
    }
    else {
      uVar17 = param_3;
      if (uVar13 <= param_3) {
        uVar17 = param_3 - uVar13 * (param_3 / uVar13);
      }
      iVar3 = param_1[8];
      piVar1 = *(int **)(iVar3 + uVar17 * 4);
    }
    iVar12 = uVar17 << 2;
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      if ((uVar13 & uVar11) == 0) {
        do {
          if (param_3 == piVar1[1]) {
            if (piVar1[2] == param_3) goto LAB_0c8096d2;
          }
          else if (uVar17 != (uVar11 & piVar1[1])) break;
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)0x0);
      }
      else {
        uVar11 = piVar1[1];
        if (param_3 == uVar11) goto LAB_0c8096c8;
        while( true ) {
          if (uVar13 <= uVar11) {
            uVar11 = uVar11 - uVar13 * (uVar11 / uVar13);
          }
          if (uVar17 != uVar11) break;
          while( true ) {
            piVar1 = (int *)*piVar1;
            if (piVar1 == (int *)0x0) goto LAB_0c809718;
            uVar11 = piVar1[1];
            if (param_3 != uVar11) break;
LAB_0c8096c8:
            if (param_3 == piVar1[2]) goto LAB_0c8096d2;
          }
        }
      }
    }
  }
LAB_0c809718:
  piVar1 = (int *)FUN_0c689664(0x20);
  if (piVar1 != (int *)0xfffffff8) {
    piVar1[2] = param_3;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[4] = 0;
  }
  fVar14 = (float)param_1[0xc];
  fVar16 = (float)(param_1[0xb] + 1);
  fVar15 = (float)uVar13 * fVar14;
  piVar1[1] = param_3;
  *piVar1 = 0;
  if (fVar16 == fVar15 || fVar16 < fVar15 != (NAN(fVar16) || NAN(fVar15))) {
    if (uVar13 == 0) {
      uVar11 = 1;
      goto LAB_0c809864;
    }
    iVar3 = param_1[8];
LAB_0c809774:
    piVar5 = *(int **)(iVar3 + iVar12);
    if (piVar5 != (int *)0x0) goto LAB_0c80977c;
LAB_0c809bd4:
    iVar7 = param_1[10];
    param_1[10] = (int)piVar1;
    *piVar1 = iVar7;
    *(int **)(iVar3 + iVar12) = param_1 + 10;
    if (*piVar1 != 0) {
      uVar11 = *(uint *)(*piVar1 + 4);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar11 = uVar11 & uVar13 - 1;
      }
      else if (uVar13 <= uVar11) {
        uVar11 = uVar11 - uVar13 * (uVar11 / uVar13);
      }
      *(int **)(param_1[8] + uVar11 * 4) = piVar1;
    }
  }
  else {
    uVar11 = uVar13 * 2;
    if (uVar13 < 3) {
      uVar11 = uVar11 + 1;
    }
    else if ((uVar13 - 1 & uVar13) != 0) {
      uVar11 = uVar11 + 1;
    }
LAB_0c809864:
    fVar14 = (float)FPRoundInt(fVar16 / fVar14,0x20,1,0);
    uVar17 = (uint)(0.0 < fVar14) * (int)fVar14;
    if (uVar17 < uVar11) {
      uVar17 = uVar11;
    }
    if (uVar17 != 1) {
      if ((uVar17 - 1 & uVar17) != 0) {
        uVar17 = FUN_0c14b6ec(uVar17);
      }
      uVar13 = param_1[9];
      if (uVar13 < uVar17) {
        if (0x3fffffff < uVar17) goto LAB_0c80a250;
        puVar2 = (undefined4 *)FUN_0c689664(uVar17 << 2);
        iVar12 = param_1[8];
        param_1[8] = (int)puVar2;
        if (iVar12 != 0) goto LAB_0c8098a8;
LAB_0c8098b2:
        uVar13 = 0;
        param_1[9] = uVar17;
        *puVar2 = 0;
        if (uVar17 != 1) {
          puVar2 = (undefined4 *)param_1[8];
          goto LAB_0c8098c0;
        }
        piVar5 = (int *)param_1[10];
        if (piVar5 != (int *)0x0) {
          uVar11 = piVar5[1];
LAB_0c809fa4:
          *(int **)(param_1[8] + (uVar13 & uVar11) * 4) = param_1 + 10;
          uVar11 = uVar13 & uVar11;
          piVar6 = (int *)*piVar5;
          while (piVar8 = piVar6, piVar8 != (int *)0x0) {
            uVar17 = piVar8[1] & uVar13;
            if (uVar17 != uVar11) {
              if (*(int *)(param_1[8] + uVar17 * 4) == 0) {
                *(int **)(param_1[8] + uVar17 * 4) = piVar5;
              }
              else {
                *piVar5 = *piVar8;
                *piVar8 = **(undefined4 **)(param_1[8] + uVar17 * 4);
                **(int **)(param_1[8] + uVar17 * 4) = (int)piVar8;
                piVar8 = piVar5;
                uVar17 = uVar11;
              }
            }
            uVar11 = uVar17;
            piVar5 = piVar8;
            piVar6 = (int *)*piVar8;
          }
        }
        goto LAB_0c809bb8;
      }
LAB_0c809d12:
      if (uVar13 <= uVar17) goto LAB_0c809bba;
      fVar14 = (float)FPRoundInt((float)(uint)param_1[0xb] / (float)param_1[0xc],0x20,1,0);
      uVar11 = (uint)(0.0 < fVar14) * (int)fVar14;
      if ((2 < uVar13) && ((uVar13 - 1 & uVar13) == 0)) {
        if (1 < uVar11) {
          uVar11 = 1 << (0x20U - LZCOUNT(uVar11 - 1) & 0xff);
          if (uVar17 < uVar11) goto LAB_0c809d50;
          goto LAB_0c809d56;
        }
        if (uVar11 <= uVar17) goto LAB_0c80a072;
        uVar17 = 1;
LAB_0c809d5e:
        puVar2 = (undefined4 *)FUN_0c689664(uVar17 * 4);
        iVar12 = param_1[8];
        param_1[8] = (int)puVar2;
        if (iVar12 == 0) {
          param_1[9] = uVar17;
        }
        else {
          FUN_0c688864(iVar12,param_1[9] << 2);
          puVar2 = (undefined4 *)param_1[8];
          param_1[9] = uVar17;
        }
        uVar13 = 0;
        *puVar2 = 0;
        if (uVar17 == 1) {
          piVar5 = (int *)param_1[10];
          if (piVar5 != (int *)0x0) {
            uVar11 = piVar5[1];
LAB_0c80a182:
            *(int **)(param_1[8] + (uVar11 & uVar13) * 4) = param_1 + 10;
            uVar11 = uVar11 & uVar13;
            piVar6 = (int *)*piVar5;
            while (piVar8 = piVar6, piVar8 != (int *)0x0) {
              uVar17 = piVar8[1] & uVar13;
              if (uVar17 != uVar11) {
                if (*(int *)(param_1[8] + uVar17 * 4) == 0) {
                  *(int **)(param_1[8] + uVar17 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar8;
                  *piVar8 = **(undefined4 **)(param_1[8] + uVar17 * 4);
                  **(int **)(param_1[8] + uVar17 * 4) = (int)piVar8;
                  piVar8 = piVar5;
                  uVar17 = uVar11;
                }
              }
              uVar11 = uVar17;
              piVar5 = piVar8;
              piVar6 = (int *)*piVar8;
            }
          }
        }
        else {
          iVar12 = 4;
          do {
            *(undefined4 *)(param_1[8] + iVar12) = 0;
            iVar12 = iVar12 + 4;
          } while (uVar17 * 4 != iVar12);
          piVar5 = (int *)param_1[10];
          if (piVar5 != (int *)0x0) {
            uVar13 = uVar17 - 1;
            uVar11 = piVar5[1];
            if ((uVar13 & uVar17) == 0) goto LAB_0c80a182;
            if (uVar17 <= uVar11) {
              uVar11 = uVar11 - uVar17 * (uVar11 / uVar17);
            }
            *(int **)(param_1[8] + uVar11 * 4) = param_1 + 10;
            for (piVar6 = (int *)*piVar5; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
              uVar13 = piVar6[1];
              if (uVar17 <= uVar13) {
                uVar13 = uVar13 - uVar17 * (uVar13 / uVar17);
              }
              if (uVar13 != uVar11) {
                if (*(int *)(param_1[8] + uVar13 * 4) == 0) {
                  *(int **)(param_1[8] + uVar13 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar6;
                  *piVar6 = **(int **)(param_1[8] + uVar13 * 4);
                  **(undefined4 **)(param_1[8] + uVar13 * 4) = piVar6;
                  piVar6 = piVar5;
                  uVar13 = uVar11;
                }
              }
              piVar5 = piVar6;
              uVar11 = uVar13;
            }
          }
        }
        goto LAB_0c809bb8;
      }
      uVar11 = FUN_0c14b6ec();
      if (uVar17 < uVar11) {
LAB_0c809d50:
        uVar17 = uVar11;
        if (uVar13 <= uVar11) goto LAB_0c809bb8;
LAB_0c809d56:
        if (0x3fffffff < uVar17) goto LAB_0c80a250;
        goto LAB_0c809d5e;
      }
LAB_0c80a072:
      if (uVar17 != 0) goto LAB_0c809d56;
      iVar12 = param_1[8];
      param_1[8] = 0;
      if (iVar12 == 0) {
        param_1[9] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(iVar12,param_1[9] << 2);
        iVar3 = param_1[8];
        param_1[9] = 0;
      }
      uVar13 = 0;
      uVar11 = param_3;
LAB_0c809e3e:
      iVar12 = uVar11 << 2;
      goto LAB_0c809774;
    }
    uVar13 = param_1[9];
    if (1 < uVar13) {
      uVar17 = 2;
      goto LAB_0c809d12;
    }
    puVar2 = (undefined4 *)FUN_0c689664(8);
    iVar12 = param_1[8];
    param_1[8] = (int)puVar2;
    if (iVar12 != 0) {
      uVar17 = 2;
LAB_0c8098a8:
      FUN_0c688864(iVar12,param_1[9] << 2);
      puVar2 = (undefined4 *)param_1[8];
      goto LAB_0c8098b2;
    }
    uVar17 = 2;
    *puVar2 = 0;
    param_1[9] = 2;
LAB_0c8098c0:
    iVar12 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar2 + iVar12) = 0;
      iVar12 = iVar12 + 4;
      if (uVar17 * 4 - iVar12 == 0) break;
      puVar2 = (undefined4 *)param_1[8];
    }
    piVar5 = (int *)param_1[10];
    if (piVar5 != (int *)0x0) {
      uVar13 = uVar17 - 1;
      uVar11 = piVar5[1];
      if ((uVar13 & uVar17) == 0) goto LAB_0c809fa4;
      if (uVar17 <= uVar11) {
        uVar11 = uVar11 - uVar17 * (uVar11 / uVar17);
      }
      *(int **)(param_1[8] + uVar11 * 4) = param_1 + 10;
      for (piVar6 = (int *)*piVar5; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        uVar13 = piVar6[1];
        if (uVar17 <= uVar13) {
          uVar13 = uVar13 - uVar17 * (uVar13 / uVar17);
        }
        if (uVar11 != uVar13) {
          if (*(int *)(param_1[8] + uVar13 * 4) == 0) {
            *(int **)(param_1[8] + uVar13 * 4) = piVar5;
          }
          else {
            *piVar5 = *piVar6;
            *piVar6 = **(int **)(param_1[8] + uVar13 * 4);
            **(undefined4 **)(param_1[8] + uVar13 * 4) = piVar6;
            uVar13 = uVar11;
            piVar6 = piVar5;
          }
        }
        piVar5 = piVar6;
        uVar11 = uVar13;
      }
    }
LAB_0c809bb8:
    uVar13 = param_1[9];
LAB_0c809bba:
    iVar3 = param_1[8];
    if ((uVar13 - 1 & uVar13) == 0) {
      uVar11 = uVar13 - 1 & param_3;
      goto LAB_0c809e3e;
    }
    if (uVar13 <= param_3) {
      uVar11 = param_3 - uVar13 * (param_3 / uVar13);
      goto LAB_0c809e3e;
    }
    iVar12 = param_3 * 4;
    piVar5 = *(int **)(iVar3 + iVar12);
    if (piVar5 == (int *)0x0) goto LAB_0c809bd4;
LAB_0c80977c:
    *piVar1 = *piVar5;
    *piVar5 = (int)piVar1;
  }
  param_1[0xb] = param_1[0xb] + 1;
  iStack_50 = piVar1[6];
  iStack_4c = piVar1[7];
  if (param_4 == (int *)0x0) {
    uVar13 = param_1[9];
  }
  else {
    uVar13 = param_1[9];
LAB_0c8097a0:
    piStack_64 = (int *)param_4[1];
    piStack_60 = (int *)*param_4;
  }
  if (uVar13 != 0) {
    iVar3 = param_1[8];
    goto LAB_0c8097b8;
  }
  iVar12 = 0;
LAB_0c80999a:
  piVar1 = (int *)FUN_0c689664(0x20);
  piVar5 = piVar1 + 2;
  if (piVar5 != (int *)0x0) {
    piVar1[2] = param_3;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[4] = 0;
  }
  fVar14 = (float)param_1[0xc];
  fVar16 = (float)(param_1[0xb] + 1);
  fVar15 = (float)uVar13 * fVar14;
  piVar1[1] = param_3;
  *piVar1 = 0;
  if (fVar16 == fVar15 || fVar16 < fVar15 != (NAN(fVar16) || NAN(fVar15))) {
    if (uVar13 == 0) {
      uVar11 = 1;
      goto LAB_0c809a60;
    }
    iVar3 = param_1[8];
LAB_0c8099f2:
    piVar6 = *(int **)(iVar3 + iVar12);
    if (piVar6 != (int *)0x0) goto LAB_0c8099fc;
LAB_0c809b8c:
    iVar7 = param_1[10];
    param_1[10] = (int)piVar1;
    *piVar1 = iVar7;
    *(int **)(iVar3 + iVar12) = param_1 + 10;
    if (*piVar1 != 0) {
      uVar11 = *(uint *)(*piVar1 + 4);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar11 = uVar11 & uVar13 - 1;
      }
      else if (uVar13 <= uVar11) {
        uVar11 = uVar11 - uVar13 * (uVar11 / uVar13);
      }
      *(int **)(param_1[8] + uVar11 * 4) = piVar1;
    }
  }
  else {
    uVar11 = uVar13 * 2;
    if (uVar13 < 3) {
      uVar11 = uVar11 + 1;
    }
    else if ((uVar13 - 1 & uVar13) != 0) {
      uVar11 = uVar11 + 1;
    }
LAB_0c809a60:
    fVar14 = (float)FPRoundInt(fVar16 / fVar14,0x20,1,0);
    uVar17 = (uint)(0.0 < fVar14) * (int)fVar14;
    if (uVar17 < uVar11) {
      uVar17 = uVar11;
    }
    if (uVar17 != 1) {
      if ((uVar17 - 1 & uVar17) != 0) {
        uVar17 = FUN_0c14b6ec(uVar17);
      }
      uVar13 = param_1[9];
      if (uVar13 < uVar17) {
        if (0x3fffffff < uVar17) goto LAB_0c80a250;
        puVar2 = (undefined4 *)FUN_0c689664(uVar17 << 2);
        iVar12 = param_1[8];
        param_1[8] = (int)puVar2;
        if (iVar12 != 0) goto LAB_0c809aa8;
LAB_0c809ab2:
        uVar13 = 0;
        param_1[9] = uVar17;
        *puVar2 = 0;
        if (uVar17 != 1) {
          puVar2 = (undefined4 *)param_1[8];
          goto LAB_0c809ac4;
        }
        piVar6 = (int *)param_1[10];
        if (piVar6 != (int *)0x0) {
          uVar11 = piVar6[1];
LAB_0c809f3a:
          *(int **)(param_1[8] + (uVar11 & uVar13) * 4) = param_1 + 10;
          uVar11 = uVar11 & uVar13;
          piVar8 = (int *)*piVar6;
          while (piVar9 = piVar8, piVar9 != (int *)0x0) {
            uVar17 = piVar9[1] & uVar13;
            if (uVar11 != uVar17) {
              if (*(int *)(param_1[8] + uVar17 * 4) == 0) {
                *(int **)(param_1[8] + uVar17 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar9;
                *piVar9 = **(undefined4 **)(param_1[8] + uVar17 * 4);
                **(int **)(param_1[8] + uVar17 * 4) = (int)piVar9;
                piVar9 = piVar6;
                uVar17 = uVar11;
              }
            }
            uVar11 = uVar17;
            piVar6 = piVar9;
            piVar8 = (int *)*piVar9;
          }
        }
        goto LAB_0c809b62;
      }
LAB_0c809c0c:
      if (uVar13 <= uVar17) goto LAB_0c809b64;
      fVar14 = (float)FPRoundInt((float)(uint)param_1[0xb] / (float)param_1[0xc],0x20,1,0);
      uVar11 = (uint)(0.0 < fVar14) * (int)fVar14;
      if ((2 < uVar13) && ((uVar13 - 1 & uVar13) == 0)) {
        if (1 < uVar11) {
          uVar11 = 1 << (0x20U - LZCOUNT(uVar11 - 1) & 0xff);
          if (uVar17 < uVar11) goto LAB_0c809c48;
          goto LAB_0c809c4c;
        }
        if (uVar11 <= uVar17) goto LAB_0c80a04e;
        uVar17 = 1;
LAB_0c809c54:
        puVar2 = (undefined4 *)FUN_0c689664(uVar17 * 4);
        iVar12 = param_1[8];
        param_1[8] = (int)puVar2;
        if (iVar12 == 0) {
          param_1[9] = uVar17;
        }
        else {
          FUN_0c688864(iVar12,param_1[9] << 2);
          puVar2 = (undefined4 *)param_1[8];
          param_1[9] = uVar17;
        }
        *puVar2 = 0;
        if (uVar17 == 1) {
          piVar6 = (int *)param_1[10];
          if (piVar6 != (int *)0x0) {
            uVar13 = piVar6[1];
            uVar11 = 0;
LAB_0c80a1ec:
            *(int **)(param_1[8] + (uVar11 & uVar13) * 4) = param_1 + 10;
            uVar13 = uVar11 & uVar13;
            piVar8 = (int *)*piVar6;
            while (piVar9 = piVar8, piVar9 != (int *)0x0) {
              uVar17 = uVar11 & piVar9[1];
              if (uVar17 != uVar13) {
                if (*(int *)(param_1[8] + uVar17 * 4) == 0) {
                  *(int **)(param_1[8] + uVar17 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar9;
                  *piVar9 = **(undefined4 **)(param_1[8] + uVar17 * 4);
                  **(int **)(param_1[8] + uVar17 * 4) = (int)piVar9;
                  uVar17 = uVar13;
                  piVar9 = piVar6;
                }
              }
              uVar13 = uVar17;
              piVar6 = piVar9;
              piVar8 = (int *)*piVar9;
            }
          }
        }
        else {
          iVar12 = 4;
          do {
            *(undefined4 *)(param_1[8] + iVar12) = 0;
            iVar12 = iVar12 + 4;
          } while (uVar17 * 4 != iVar12);
          piVar6 = (int *)param_1[10];
          if (piVar6 != (int *)0x0) {
            uVar11 = uVar17 - 1;
            uVar13 = piVar6[1];
            if ((uVar11 & uVar17) == 0) goto LAB_0c80a1ec;
            if (uVar17 <= uVar13) {
              uVar13 = uVar13 - uVar17 * (uVar13 / uVar17);
            }
            *(int **)(param_1[8] + uVar13 * 4) = param_1 + 10;
            for (piVar8 = (int *)*piVar6; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
              uVar11 = piVar8[1];
              if (uVar17 <= uVar11) {
                uVar11 = uVar11 - uVar17 * (uVar11 / uVar17);
              }
              if (uVar11 != uVar13) {
                if (*(int *)(param_1[8] + uVar11 * 4) == 0) {
                  *(int **)(param_1[8] + uVar11 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar8;
                  *piVar8 = **(int **)(param_1[8] + uVar11 * 4);
                  **(undefined4 **)(param_1[8] + uVar11 * 4) = piVar8;
                  piVar8 = piVar6;
                  uVar11 = uVar13;
                }
              }
              piVar6 = piVar8;
              uVar13 = uVar11;
            }
          }
        }
        goto LAB_0c809b62;
      }
      uVar11 = FUN_0c14b6ec();
      if (uVar17 < uVar11) {
LAB_0c809c48:
        uVar17 = uVar11;
        if (uVar13 <= uVar11) goto LAB_0c809b62;
LAB_0c809c4c:
        if (0x3fffffff < uVar17) {
LAB_0c80a250:
          puVar2 = (undefined4 *)heapcheck();
          *(undefined8 *)(puVar2 + 4) = 0x300000000;
          *(undefined8 *)(puVar2 + 6) = 0x300000000;
          *puVar2 = 0x2cda7a18;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          puVar2[8] = 0;
          puVar2[9] = 0;
          puVar2[10] = 0;
          puVar2[0xb] = 0;
          puVar2[0xc] = 0x3f800000;
          return;
        }
        goto LAB_0c809c54;
      }
LAB_0c80a04e:
      if (uVar17 != 0) goto LAB_0c809c4c;
      iVar12 = param_1[8];
      param_1[8] = 0;
      if (iVar12 == 0) {
        param_1[9] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(iVar12,param_1[9] << 2);
        iVar3 = param_1[8];
        param_1[9] = 0;
      }
      uVar13 = 0;
      uVar11 = param_3;
LAB_0c809e46:
      iVar12 = uVar11 << 2;
      goto LAB_0c8099f2;
    }
    uVar13 = param_1[9];
    if (1 < uVar13) {
      uVar17 = 2;
      goto LAB_0c809c0c;
    }
    puVar2 = (undefined4 *)FUN_0c689664(8);
    iVar12 = param_1[8];
    param_1[8] = (int)puVar2;
    if (iVar12 != 0) {
      uVar17 = 2;
LAB_0c809aa8:
      FUN_0c688864(iVar12,param_1[9] << 2);
      puVar2 = (undefined4 *)param_1[8];
      goto LAB_0c809ab2;
    }
    uVar17 = 2;
    *puVar2 = 0;
    param_1[9] = 2;
LAB_0c809ac4:
    iVar12 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar2 + iVar12) = 0;
      iVar12 = iVar12 + 4;
      if (uVar17 * 4 == iVar12) break;
      puVar2 = (undefined4 *)param_1[8];
    }
    piVar6 = (int *)param_1[10];
    if (piVar6 != (int *)0x0) {
      uVar13 = uVar17 - 1;
      uVar11 = piVar6[1];
      if ((uVar13 & uVar17) == 0) goto LAB_0c809f3a;
      if (uVar17 <= uVar11) {
        uVar11 = uVar11 - uVar17 * (uVar11 / uVar17);
      }
      *(int **)(param_1[8] + uVar11 * 4) = param_1 + 10;
      for (piVar8 = (int *)*piVar6; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        uVar13 = piVar8[1];
        if (uVar17 <= uVar13) {
          uVar13 = uVar13 - uVar17 * (uVar13 / uVar17);
        }
        if (uVar13 != uVar11) {
          if (*(int *)(param_1[8] + uVar13 * 4) == 0) {
            *(int **)(param_1[8] + uVar13 * 4) = piVar6;
          }
          else {
            *piVar6 = *piVar8;
            *piVar8 = **(int **)(param_1[8] + uVar13 * 4);
            **(undefined4 **)(param_1[8] + uVar13 * 4) = piVar8;
            uVar13 = uVar11;
            piVar8 = piVar6;
          }
        }
        piVar6 = piVar8;
        uVar11 = uVar13;
      }
    }
LAB_0c809b62:
    uVar13 = param_1[9];
LAB_0c809b64:
    iVar3 = param_1[8];
    if ((uVar13 - 1 & uVar13) == 0) {
      uVar11 = uVar13 - 1 & param_3;
      goto LAB_0c809e46;
    }
    if (param_3 < uVar13) {
      iVar12 = param_3 << 2;
    }
    else {
      iVar12 = (param_3 - uVar13 * (param_3 / uVar13)) * 4;
    }
    piVar6 = *(int **)(iVar3 + iVar12);
    if (piVar6 == (int *)0x0) goto LAB_0c809b8c;
LAB_0c8099fc:
    *piVar1 = *piVar6;
    *piVar6 = (int)piVar1;
  }
  param_1[0xb] = param_1[0xb] + 1;
LAB_0c809812:
  iVar12 = piVar5[2];
  FUN_0c85475c(1,0x2cc9b0c8,0x2cc96a0c,0x5b,iVar12);
  if ((param_3 == 5) && (param_4 != (int *)0x0)) {
    FUN_0c85475c(3,0x2cc9b0f0,0x2cc96a0c,0x5e,param_4[2]);
  }
  uVar18 = FUN_0c7d62a8(iStack_50,iStack_4c);
  if ((int)uVar18 != 0) {
    FUN_0c85475c(2,0x2cc9b11c,0x2cc96a0c,0x62,iVar12);
    return;
  }
  uVar18 = app_signal(iVar10,(int)((ulonglong)uVar18 >> 0x20),iStack_50,iStack_4c,0,3,piStack_60,
                      piStack_64);
  uVar19 = FUN_0c7d6290();
  uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
  if ((int)uVar19 == 0) goto LAB_0c809a3e;
  FUN_0c85475c(3,0x2cc9b154,0x2cc96a0c,0x66,iVar12);
  uVar19 = crate_scene_list_page(iVar10);
  uStack_48._4_4_ = (undefined4)((ulonglong)uVar19 >> 0x20);
  if (param_3 != 5) {
    uVar13 = func_0x0c4c85b0(iVar12,uStack_48._4_4_,(int)uVar19,uStack_48._4_4_);
    uStack_48 = uVar19;
    if (uVar13 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar13 << 1));
      iVar3 = (int)&uStack_40 + 1;
      if (uVar13 != 0) goto LAB_0c80a0fc;
    }
    else {
      uVar11 = uVar13 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar11);
      uStack_40 = uVar11 | 1;
      uStack_3c = uVar13;
      iStack_38 = iVar3;
LAB_0c80a0fc:
      iVar3 = func_0x0c4c7d80(iVar3,iVar12,uVar13);
    }
    *(undefined1 *)(iVar3 + uVar13) = 0;
    FUN_0c15dc40(&uStack_40,0x2cc9b194);
    uStack_34 = 1;
    puStack_30 = &uStack_48;
    iStack_2c = iStack_38;
    if (-1 < (int)(uStack_40 << 0x1f)) {
      iStack_2c = (int)&uStack_40 + 1;
    }
    (**(code **)(*param_1 + 8))(param_1,param_2,5,&uStack_34);
    uVar19 = CONCAT44(extraout_r1,(undefined4)uStack_48);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
      uVar19 = CONCAT44(extraout_r1_01,(undefined4)uStack_48);
    }
  }
  uStack_48._0_4_ = (undefined4)uVar19;
  FUN_0c7d63f8(iVar10,(int)((ulonglong)uVar19 >> 0x20),(undefined4)uStack_48,uStack_48._4_4_);
  uVar4 = extraout_r1_00;
LAB_0c809a3e:
  FUN_0c7d63f8(iVar10,uVar4,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
  return;
LAB_0c8096d2:
  iStack_50 = piVar1[6];
  iStack_4c = piVar1[7];
  if (param_4 != (int *)0x0) goto LAB_0c8097a0;
LAB_0c8097b8:
  uVar11 = uVar13 - 1;
  if ((uVar11 & uVar13) == 0) {
    uVar17 = param_3 & uVar11;
  }
  else {
    uVar17 = param_3;
    if (uVar13 <= param_3) {
      uVar17 = param_3 - uVar13 * (param_3 / uVar13);
    }
  }
  piVar1 = *(int **)(iVar3 + uVar17 * 4);
  iVar12 = uVar17 << 2;
  if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
    if ((uVar11 & uVar13) == 0) {
      do {
        if (param_3 == piVar1[1]) {
          piVar5 = piVar1 + 2;
          if (piVar1[2] == param_3) goto LAB_0c809812;
        }
        else if (uVar17 != (uVar11 & piVar1[1])) break;
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
    else {
      do {
        uVar11 = piVar1[1];
        if (param_3 == uVar11) {
          piVar5 = piVar1 + 2;
          if (param_3 == piVar1[2]) goto LAB_0c809812;
        }
        else {
          if (uVar13 <= uVar11) {
            uVar11 = uVar11 - uVar13 * (uVar11 / uVar13);
          }
          if (uVar17 != uVar11) break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  goto LAB_0c80999a;
}


