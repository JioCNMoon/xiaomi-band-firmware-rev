// span_fit_unit_child_4 @ 0xc4dc0e8  (thumb)

void span_fit_unit_child_4(int *param_1,undefined4 param_2,uint param_3,int *param_4)

{
  code *pcVar1;
  ushort uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 *puVar7;
  undefined8 **ppuVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined8 **ppuVar15;
  undefined8 **unaff_r6;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  ulonglong uVar24;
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
  undefined8 **ppuStack_28;
  
  if (5 < param_3 - 0x66) {
    FUN_0ca4ef40(6,0,0x2cc21508,0x2cc21500,0x50,param_3);
    return;
  }
  iVar14 = param_1[3];
  uVar19 = param_1[9];
  piStack_64 = param_4;
  piStack_60 = param_4;
  if (uVar19 == 0) {
    iVar17 = 0;
  }
  else {
    uVar16 = uVar19 - 1;
    if ((uVar19 & uVar16) == 0) {
      iVar6 = param_1[8];
      uVar18 = param_3 & uVar16;
      piVar4 = *(int **)(iVar6 + uVar18 * 4);
    }
    else {
      uVar18 = param_3;
      if (uVar19 <= param_3) {
        uVar18 = param_3 - uVar19 * (param_3 / uVar19);
      }
      iVar6 = param_1[8];
      piVar4 = *(int **)(iVar6 + uVar18 * 4);
    }
    iVar17 = uVar18 << 2;
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uVar19 & uVar16) == 0) {
        do {
          if (param_3 == piVar4[1]) {
            if (piVar4[2] == param_3) goto LAB_0c4dc170;
          }
          else if (uVar18 != (uVar16 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar16 = piVar4[1];
        if (param_3 == uVar16) goto LAB_0c4dc166;
        while( true ) {
          if (uVar19 <= uVar16) {
            uVar16 = uVar16 - uVar19 * (uVar16 / uVar19);
          }
          if (uVar18 != uVar16) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c4dc1b6;
            uVar16 = piVar4[1];
            if (param_3 != uVar16) break;
LAB_0c4dc166:
            if (param_3 == piVar4[2]) goto LAB_0c4dc170;
          }
        }
      }
    }
  }
LAB_0c4dc1b6:
  piVar4 = (int *)FUN_0c9c1e5c(0x20);
  if (piVar4 != (int *)0xfffffff8) {
    piVar4[2] = param_3;
    piVar4[6] = 0;
    piVar4[7] = 0;
    piVar4[4] = 0;
  }
  fVar20 = (float)param_1[0xc];
  fVar22 = (float)(param_1[0xb] + 1);
  fVar21 = (float)uVar19 * fVar20;
  piVar4[1] = param_3;
  *piVar4 = 0;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
    if (uVar19 == 0) {
      uVar16 = 1;
      goto LAB_0c4dc30a;
    }
    iVar6 = param_1[8];
LAB_0c4dc212:
    piVar9 = *(int **)(iVar6 + iVar17);
    if (piVar9 != (int *)0x0) goto LAB_0c4dc21a;
LAB_0c4dc67c:
    iVar11 = param_1[10];
    param_1[10] = (int)piVar4;
    *piVar4 = iVar11;
    *(int **)(iVar6 + iVar17) = param_1 + 10;
    if (*piVar4 != 0) {
      uVar16 = *(uint *)(*piVar4 + 4);
      if ((uVar19 & uVar19 - 1) == 0) {
        uVar16 = uVar16 & uVar19 - 1;
      }
      else if (uVar19 <= uVar16) {
        uVar16 = uVar16 - uVar19 * (uVar16 / uVar19);
      }
      *(int **)(param_1[8] + uVar16 * 4) = piVar4;
    }
  }
  else {
    uVar16 = uVar19 * 2;
    if (uVar19 < 3) {
      uVar16 = uVar16 + 1;
    }
    else if ((uVar19 - 1 & uVar19) != 0) {
      uVar16 = uVar16 + 1;
    }
LAB_0c4dc30a:
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    uVar18 = (uint)(0.0 < fVar20) * (int)fVar20;
    if (uVar18 < uVar16) {
      uVar18 = uVar16;
    }
    if (uVar18 != 1) {
      if ((uVar18 - 1 & uVar18) != 0) {
        uVar18 = FUN_0c9b1a94(uVar18);
      }
      uVar19 = param_1[9];
      if (uVar19 < uVar18) {
        if (0x3fffffff < uVar18) goto LAB_0c4dcd02;
        puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar18 << 2);
        iVar17 = param_1[8];
        param_1[8] = (int)puVar5;
        if (iVar17 != 0) goto LAB_0c4dc34e;
LAB_0c4dc358:
        uVar19 = 0;
        param_1[9] = uVar18;
        *puVar5 = 0;
        if (uVar18 != 1) {
          puVar5 = (undefined4 *)param_1[8];
          goto LAB_0c4dc366;
        }
        piVar9 = (int *)param_1[10];
        if (piVar9 != (int *)0x0) {
          uVar16 = piVar9[1];
LAB_0c4dca54:
          *(int **)(param_1[8] + (uVar19 & uVar16) * 4) = param_1 + 10;
          uVar16 = uVar19 & uVar16;
          piVar10 = (int *)*piVar9;
          while (piVar12 = piVar10, piVar12 != (int *)0x0) {
            uVar18 = piVar12[1] & uVar19;
            if (uVar18 != uVar16) {
              if (*(int *)(param_1[8] + uVar18 * 4) == 0) {
                *(int **)(param_1[8] + uVar18 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar12;
                *piVar12 = **(undefined4 **)(param_1[8] + uVar18 * 4);
                **(int **)(param_1[8] + uVar18 * 4) = (int)piVar12;
                piVar12 = piVar9;
                uVar18 = uVar16;
              }
            }
            uVar16 = uVar18;
            piVar9 = piVar12;
            piVar10 = (int *)*piVar12;
          }
        }
        goto LAB_0c4dc660;
      }
LAB_0c4dc7ba:
      if (uVar19 <= uVar18) goto LAB_0c4dc662;
      fVar20 = (float)FPRoundInt((float)(uint)param_1[0xb] / (float)param_1[0xc],0x20,1,0);
      uVar16 = (uint)(0.0 < fVar20) * (int)fVar20;
      if ((2 < uVar19) && ((uVar19 - 1 & uVar19) == 0)) {
        if (1 < uVar16) {
          uVar16 = 1 << (0x20U - LZCOUNT(uVar16 - 1) & 0xff);
          if (uVar18 < uVar16) goto LAB_0c4dc7f8;
          goto LAB_0c4dc7fe;
        }
        if (uVar16 <= uVar18) goto LAB_0c4dcb22;
        uVar18 = 1;
LAB_0c4dc806:
        puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar18 * 4);
        iVar17 = param_1[8];
        param_1[8] = (int)puVar5;
        if (iVar17 == 0) {
          param_1[9] = uVar18;
        }
        else {
          FUN_0c9c1eac(iVar17,param_1[9] << 2);
          puVar5 = (undefined4 *)param_1[8];
          param_1[9] = uVar18;
        }
        uVar19 = 0;
        *puVar5 = 0;
        if (uVar18 == 1) {
          piVar9 = (int *)param_1[10];
          if (piVar9 != (int *)0x0) {
            uVar16 = piVar9[1];
LAB_0c4dcc34:
            *(int **)(param_1[8] + (uVar16 & uVar19) * 4) = param_1 + 10;
            uVar16 = uVar16 & uVar19;
            piVar10 = (int *)*piVar9;
            while (piVar12 = piVar10, piVar12 != (int *)0x0) {
              uVar18 = piVar12[1] & uVar19;
              if (uVar18 != uVar16) {
                if (*(int *)(param_1[8] + uVar18 * 4) == 0) {
                  *(int **)(param_1[8] + uVar18 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar12;
                  *piVar12 = **(undefined4 **)(param_1[8] + uVar18 * 4);
                  **(int **)(param_1[8] + uVar18 * 4) = (int)piVar12;
                  piVar12 = piVar9;
                  uVar18 = uVar16;
                }
              }
              uVar16 = uVar18;
              piVar9 = piVar12;
              piVar10 = (int *)*piVar12;
            }
          }
        }
        else {
          iVar17 = 4;
          do {
            *(undefined4 *)(param_1[8] + iVar17) = 0;
            iVar17 = iVar17 + 4;
          } while (uVar18 * 4 != iVar17);
          piVar9 = (int *)param_1[10];
          if (piVar9 != (int *)0x0) {
            uVar19 = uVar18 - 1;
            uVar16 = piVar9[1];
            if ((uVar19 & uVar18) == 0) goto LAB_0c4dcc34;
            if (uVar18 <= uVar16) {
              uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
            }
            *(int **)(param_1[8] + uVar16 * 4) = param_1 + 10;
            for (piVar10 = (int *)*piVar9; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
              uVar19 = piVar10[1];
              if (uVar18 <= uVar19) {
                uVar19 = uVar19 - uVar18 * (uVar19 / uVar18);
              }
              if (uVar19 != uVar16) {
                if (*(int *)(param_1[8] + uVar19 * 4) == 0) {
                  *(int **)(param_1[8] + uVar19 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar10;
                  *piVar10 = **(int **)(param_1[8] + uVar19 * 4);
                  **(undefined4 **)(param_1[8] + uVar19 * 4) = piVar10;
                  piVar10 = piVar9;
                  uVar19 = uVar16;
                }
              }
              piVar9 = piVar10;
              uVar16 = uVar19;
            }
          }
        }
        goto LAB_0c4dc660;
      }
      uVar16 = FUN_0c9b1a94();
      if (uVar18 < uVar16) {
LAB_0c4dc7f8:
        uVar18 = uVar16;
        if (uVar19 <= uVar16) goto LAB_0c4dc660;
LAB_0c4dc7fe:
        if (0x3fffffff < uVar18) goto LAB_0c4dcd02;
        goto LAB_0c4dc806;
      }
LAB_0c4dcb22:
      if (uVar18 != 0) goto LAB_0c4dc7fe;
      iVar17 = param_1[8];
      param_1[8] = 0;
      if (iVar17 == 0) {
        param_1[9] = 0;
        iVar6 = 0;
      }
      else {
        FUN_0c9c1eac(iVar17,param_1[9] << 2);
        iVar6 = param_1[8];
        param_1[9] = 0;
      }
      uVar19 = 0;
      uVar16 = param_3;
LAB_0c4dc8ea:
      iVar17 = uVar16 << 2;
      goto LAB_0c4dc212;
    }
    uVar19 = param_1[9];
    if (1 < uVar19) {
      uVar18 = 2;
      goto LAB_0c4dc7ba;
    }
    puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar17 = param_1[8];
    param_1[8] = (int)puVar5;
    if (iVar17 != 0) {
      uVar18 = 2;
LAB_0c4dc34e:
      FUN_0c9c1eac(iVar17,param_1[9] << 2);
      puVar5 = (undefined4 *)param_1[8];
      goto LAB_0c4dc358;
    }
    uVar18 = 2;
    *puVar5 = 0;
    param_1[9] = 2;
LAB_0c4dc366:
    iVar17 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar5 + iVar17) = 0;
      iVar17 = iVar17 + 4;
      if (uVar18 * 4 - iVar17 == 0) break;
      puVar5 = (undefined4 *)param_1[8];
    }
    piVar9 = (int *)param_1[10];
    if (piVar9 != (int *)0x0) {
      uVar19 = uVar18 - 1;
      uVar16 = piVar9[1];
      if ((uVar19 & uVar18) == 0) goto LAB_0c4dca54;
      if (uVar18 <= uVar16) {
        uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
      }
      *(int **)(param_1[8] + uVar16 * 4) = param_1 + 10;
      for (piVar10 = (int *)*piVar9; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar19 = piVar10[1];
        if (uVar18 <= uVar19) {
          uVar19 = uVar19 - uVar18 * (uVar19 / uVar18);
        }
        if (uVar16 != uVar19) {
          if (*(int *)(param_1[8] + uVar19 * 4) == 0) {
            *(int **)(param_1[8] + uVar19 * 4) = piVar9;
          }
          else {
            *piVar9 = *piVar10;
            *piVar10 = **(int **)(param_1[8] + uVar19 * 4);
            **(undefined4 **)(param_1[8] + uVar19 * 4) = piVar10;
            uVar19 = uVar16;
            piVar10 = piVar9;
          }
        }
        piVar9 = piVar10;
        uVar16 = uVar19;
      }
    }
LAB_0c4dc660:
    uVar19 = param_1[9];
LAB_0c4dc662:
    iVar6 = param_1[8];
    if ((uVar19 - 1 & uVar19) == 0) {
      uVar16 = uVar19 - 1 & param_3;
      goto LAB_0c4dc8ea;
    }
    if (uVar19 <= param_3) {
      uVar16 = param_3 - uVar19 * (param_3 / uVar19);
      goto LAB_0c4dc8ea;
    }
    iVar17 = param_3 * 4;
    piVar9 = *(int **)(iVar6 + iVar17);
    if (piVar9 == (int *)0x0) goto LAB_0c4dc67c;
LAB_0c4dc21a:
    *piVar4 = *piVar9;
    *piVar9 = (int)piVar4;
  }
  param_1[0xb] = param_1[0xb] + 1;
  iStack_50 = piVar4[6];
  iStack_4c = piVar4[7];
  if (param_4 == (int *)0x0) {
    uVar19 = param_1[9];
  }
  else {
    uVar19 = param_1[9];
LAB_0c4dc23e:
    piStack_64 = (int *)param_4[1];
    piStack_60 = (int *)*param_4;
  }
  if (uVar19 != 0) {
    iVar6 = param_1[8];
    goto LAB_0c4dc256;
  }
  iVar17 = 0;
LAB_0c4dc444:
  piVar4 = (int *)FUN_0c9c1e5c(0x20);
  piVar9 = piVar4 + 2;
  if (piVar9 != (int *)0x0) {
    piVar4[2] = param_3;
    piVar4[6] = 0;
    piVar4[7] = 0;
    piVar4[4] = 0;
  }
  fVar20 = (float)param_1[0xc];
  fVar22 = (float)(param_1[0xb] + 1);
  fVar21 = (float)uVar19 * fVar20;
  piVar4[1] = param_3;
  *piVar4 = 0;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
    if (uVar19 == 0) {
      uVar16 = 1;
      goto LAB_0c4dc50a;
    }
    iVar6 = param_1[8];
LAB_0c4dc49c:
    piVar10 = *(int **)(iVar6 + iVar17);
    if (piVar10 != (int *)0x0) goto LAB_0c4dc4a6;
LAB_0c4dc634:
    iVar11 = param_1[10];
    param_1[10] = (int)piVar4;
    *piVar4 = iVar11;
    *(int **)(iVar6 + iVar17) = param_1 + 10;
    if (*piVar4 != 0) {
      uVar16 = *(uint *)(*piVar4 + 4);
      if ((uVar19 & uVar19 - 1) == 0) {
        uVar16 = uVar16 & uVar19 - 1;
      }
      else if (uVar19 <= uVar16) {
        uVar16 = uVar16 - uVar19 * (uVar16 / uVar19);
      }
      *(int **)(param_1[8] + uVar16 * 4) = piVar4;
    }
  }
  else {
    uVar16 = uVar19 * 2;
    if (uVar19 < 3) {
      uVar16 = uVar16 + 1;
    }
    else if ((uVar19 - 1 & uVar19) != 0) {
      uVar16 = uVar16 + 1;
    }
LAB_0c4dc50a:
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    uVar18 = (uint)(0.0 < fVar20) * (int)fVar20;
    if (uVar18 < uVar16) {
      uVar18 = uVar16;
    }
    if (uVar18 != 1) {
      if ((uVar18 - 1 & uVar18) != 0) {
        uVar18 = FUN_0c9b1a94(uVar18);
      }
      uVar19 = param_1[9];
      if (uVar19 < uVar18) {
        if (0x3fffffff < uVar18) goto LAB_0c4dcd02;
        puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar18 << 2);
        iVar17 = param_1[8];
        param_1[8] = (int)puVar5;
        if (iVar17 != 0) goto LAB_0c4dc552;
LAB_0c4dc55c:
        uVar19 = 0;
        param_1[9] = uVar18;
        *puVar5 = 0;
        if (uVar18 != 1) {
          puVar5 = (undefined4 *)param_1[8];
          goto LAB_0c4dc56e;
        }
        piVar10 = (int *)param_1[10];
        if (piVar10 != (int *)0x0) {
          uVar16 = piVar10[1];
LAB_0c4dc9ea:
          *(int **)(param_1[8] + (uVar16 & uVar19) * 4) = param_1 + 10;
          uVar16 = uVar16 & uVar19;
          piVar12 = (int *)*piVar10;
          while (piVar13 = piVar12, piVar13 != (int *)0x0) {
            uVar18 = piVar13[1] & uVar19;
            if (uVar16 != uVar18) {
              if (*(int *)(param_1[8] + uVar18 * 4) == 0) {
                *(int **)(param_1[8] + uVar18 * 4) = piVar10;
              }
              else {
                *piVar10 = *piVar13;
                *piVar13 = **(undefined4 **)(param_1[8] + uVar18 * 4);
                **(int **)(param_1[8] + uVar18 * 4) = (int)piVar13;
                piVar13 = piVar10;
                uVar18 = uVar16;
              }
            }
            uVar16 = uVar18;
            piVar10 = piVar13;
            piVar12 = (int *)*piVar13;
          }
        }
        goto LAB_0c4dc60a;
      }
LAB_0c4dc6b4:
      if (uVar19 <= uVar18) goto LAB_0c4dc60c;
      fVar20 = (float)FPRoundInt((float)(uint)param_1[0xb] / (float)param_1[0xc],0x20,1,0);
      uVar16 = (uint)(0.0 < fVar20) * (int)fVar20;
      if ((2 < uVar19) && ((uVar19 - 1 & uVar19) == 0)) {
        if (1 < uVar16) {
          uVar16 = 1 << (0x20U - LZCOUNT(uVar16 - 1) & 0xff);
          if (uVar18 < uVar16) goto LAB_0c4dc6f0;
          goto LAB_0c4dc6f4;
        }
        if (uVar16 <= uVar18) goto LAB_0c4dcafe;
        uVar18 = 1;
LAB_0c4dc6fc:
        puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar18 * 4);
        iVar17 = param_1[8];
        param_1[8] = (int)puVar5;
        if (iVar17 == 0) {
          param_1[9] = uVar18;
        }
        else {
          FUN_0c9c1eac(iVar17,param_1[9] << 2);
          puVar5 = (undefined4 *)param_1[8];
          param_1[9] = uVar18;
        }
        *puVar5 = 0;
        if (uVar18 == 1) {
          piVar10 = (int *)param_1[10];
          if (piVar10 != (int *)0x0) {
            uVar19 = piVar10[1];
            uVar16 = 0;
LAB_0c4dcc9e:
            *(int **)(param_1[8] + (uVar16 & uVar19) * 4) = param_1 + 10;
            uVar19 = uVar16 & uVar19;
            piVar12 = (int *)*piVar10;
            while (piVar13 = piVar12, piVar13 != (int *)0x0) {
              uVar18 = uVar16 & piVar13[1];
              if (uVar18 != uVar19) {
                if (*(int *)(param_1[8] + uVar18 * 4) == 0) {
                  *(int **)(param_1[8] + uVar18 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar13;
                  *piVar13 = **(undefined4 **)(param_1[8] + uVar18 * 4);
                  **(int **)(param_1[8] + uVar18 * 4) = (int)piVar13;
                  uVar18 = uVar19;
                  piVar13 = piVar10;
                }
              }
              uVar19 = uVar18;
              piVar10 = piVar13;
              piVar12 = (int *)*piVar13;
            }
          }
        }
        else {
          iVar17 = 4;
          do {
            *(undefined4 *)(param_1[8] + iVar17) = 0;
            iVar17 = iVar17 + 4;
          } while (uVar18 * 4 != iVar17);
          piVar10 = (int *)param_1[10];
          if (piVar10 != (int *)0x0) {
            uVar16 = uVar18 - 1;
            uVar19 = piVar10[1];
            if ((uVar16 & uVar18) == 0) goto LAB_0c4dcc9e;
            if (uVar18 <= uVar19) {
              uVar19 = uVar19 - uVar18 * (uVar19 / uVar18);
            }
            *(int **)(param_1[8] + uVar19 * 4) = param_1 + 10;
            for (piVar12 = (int *)*piVar10; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
              uVar16 = piVar12[1];
              if (uVar18 <= uVar16) {
                uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
              }
              if (uVar16 != uVar19) {
                if (*(int *)(param_1[8] + uVar16 * 4) == 0) {
                  *(int **)(param_1[8] + uVar16 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar12;
                  *piVar12 = **(int **)(param_1[8] + uVar16 * 4);
                  **(undefined4 **)(param_1[8] + uVar16 * 4) = piVar12;
                  piVar12 = piVar10;
                  uVar16 = uVar19;
                }
              }
              piVar10 = piVar12;
              uVar19 = uVar16;
            }
          }
        }
        goto LAB_0c4dc60a;
      }
      uVar16 = FUN_0c9b1a94();
      if (uVar18 < uVar16) {
LAB_0c4dc6f0:
        uVar18 = uVar16;
        if (uVar19 <= uVar16) goto LAB_0c4dc60a;
LAB_0c4dc6f4:
        if (0x3fffffff < uVar18) {
LAB_0c4dcd02:
          puVar5 = (undefined4 *)FUN_0ca47fd4();
          *(undefined8 *)(puVar5 + 4) = 0x300000000;
          *(undefined8 *)(puVar5 + 6) = 0x300000000;
          *puVar5 = 0x2cdb49a0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[8] = 0;
          puVar5[9] = 0;
          puVar5[10] = 0;
          puVar5[0xb] = 0;
          puVar5[0xc] = 0x3f800000;
          return;
        }
        goto LAB_0c4dc6fc;
      }
LAB_0c4dcafe:
      if (uVar18 != 0) goto LAB_0c4dc6f4;
      iVar17 = param_1[8];
      param_1[8] = 0;
      if (iVar17 == 0) {
        param_1[9] = 0;
        iVar6 = 0;
      }
      else {
        FUN_0c9c1eac(iVar17,param_1[9] << 2);
        iVar6 = param_1[8];
        param_1[9] = 0;
      }
      uVar19 = 0;
      uVar16 = param_3;
LAB_0c4dc8f2:
      iVar17 = uVar16 << 2;
      goto LAB_0c4dc49c;
    }
    uVar19 = param_1[9];
    if (1 < uVar19) {
      uVar18 = 2;
      goto LAB_0c4dc6b4;
    }
    puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar17 = param_1[8];
    param_1[8] = (int)puVar5;
    if (iVar17 != 0) {
      uVar18 = 2;
LAB_0c4dc552:
      FUN_0c9c1eac(iVar17,param_1[9] << 2);
      puVar5 = (undefined4 *)param_1[8];
      goto LAB_0c4dc55c;
    }
    uVar18 = 2;
    *puVar5 = 0;
    param_1[9] = 2;
LAB_0c4dc56e:
    iVar17 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar5 + iVar17) = 0;
      iVar17 = iVar17 + 4;
      if (uVar18 * 4 == iVar17) break;
      puVar5 = (undefined4 *)param_1[8];
    }
    piVar10 = (int *)param_1[10];
    if (piVar10 != (int *)0x0) {
      uVar19 = uVar18 - 1;
      uVar16 = piVar10[1];
      if ((uVar19 & uVar18) == 0) goto LAB_0c4dc9ea;
      if (uVar18 <= uVar16) {
        uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
      }
      *(int **)(param_1[8] + uVar16 * 4) = param_1 + 10;
      for (piVar12 = (int *)*piVar10; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        uVar19 = piVar12[1];
        if (uVar18 <= uVar19) {
          uVar19 = uVar19 - uVar18 * (uVar19 / uVar18);
        }
        if (uVar19 != uVar16) {
          if (*(int *)(param_1[8] + uVar19 * 4) == 0) {
            *(int **)(param_1[8] + uVar19 * 4) = piVar10;
          }
          else {
            *piVar10 = *piVar12;
            *piVar12 = **(int **)(param_1[8] + uVar19 * 4);
            **(undefined4 **)(param_1[8] + uVar19 * 4) = piVar12;
            uVar19 = uVar16;
            piVar12 = piVar10;
          }
        }
        piVar10 = piVar12;
        uVar16 = uVar19;
      }
    }
LAB_0c4dc60a:
    uVar19 = param_1[9];
LAB_0c4dc60c:
    iVar6 = param_1[8];
    if ((uVar19 - 1 & uVar19) == 0) {
      uVar16 = uVar19 - 1 & param_3;
      goto LAB_0c4dc8f2;
    }
    if (param_3 < uVar19) {
      iVar17 = param_3 << 2;
    }
    else {
      iVar17 = (param_3 - uVar19 * (param_3 / uVar19)) * 4;
    }
    piVar10 = *(int **)(iVar6 + iVar17);
    if (piVar10 == (int *)0x0) goto LAB_0c4dc634;
LAB_0c4dc4a6:
    *piVar4 = *piVar10;
    *piVar10 = (int)piVar4;
  }
  param_1[0xb] = param_1[0xb] + 1;
LAB_0c4dc2b0:
  iVar17 = piVar9[2];
  FUN_0ca4ef40(6,0,0x2cc21538,0x2cc21500,0x5b,iVar17);
  if ((param_3 == 0x6b) && (param_4 != (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc21560,0x2cc21500,0x5e,param_4[2]);
  }
  uVar23 = FUN_0c4c0ef4(iStack_50,iStack_4c);
  if ((int)uVar23 != 0) {
    FUN_0ca4ef40(4,0,0x2cc2158c,0x2cc21500,0x62,iVar17);
    return;
  }
  uVar24 = FUN_0c4c19b0(iVar14,(int)((ulonglong)uVar23 >> 0x20),iStack_50,iStack_4c,0,3,piStack_60,
                        piStack_64);
  uVar19 = (uint)(uVar24 >> 0x20);
  piVar4 = (int *)uVar24;
  iVar6 = FUN_0c4c0edc();
  if (iVar6 != 0) {
    FUN_0ca4ef40(3,0,0x2cc215c4,0x2cc21500,0x66,iVar17);
    uVar23 = FUN_0c4c1a54(iVar14);
    uStack_48._4_4_ = (undefined4)((ulonglong)uVar23 >> 0x20);
    if (param_3 != 0x6b) {
      uVar16 = func_0x0c5975d8(iVar17,uStack_48._4_4_,(int)uVar23,uStack_48._4_4_);
      uStack_48 = uVar23;
      if (uVar16 < 0xb) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar16 << 1));
        iVar6 = (int)&uStack_40 + 1;
        if (uVar16 != 0) goto LAB_0c4dcbac;
      }
      else {
        uVar18 = uVar16 + 0x10 & 0xfffffff0;
        iVar6 = FUN_0c9c1e5c(uVar18);
        uStack_40 = uVar18 | 1;
        uStack_3c = uVar16;
        iStack_38 = iVar6;
LAB_0c4dcbac:
        iVar6 = func_0x0c595c58(iVar6,iVar17,uVar16);
      }
      *(undefined1 *)(iVar6 + uVar16) = 0;
      FUN_0c9c303c(&uStack_40,0x2cc21604);
      uStack_34 = 1;
      puStack_30 = &uStack_48;
      iStack_2c = iStack_38;
      if (-1 < (int)(uStack_40 << 0x1f)) {
        iStack_2c = (int)&uStack_40 + 1;
      }
      (**(code **)(*param_1 + 8))(param_1,param_2,0x6b,&uStack_34);
      uVar23 = CONCAT44(extraout_r1,(undefined4)uStack_48);
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
        uVar23 = CONCAT44(extraout_r1_00,(undefined4)uStack_48);
      }
    }
    uStack_48._0_4_ = (undefined4)uVar23;
    FUN_0c4c1044(iVar14,(int)((ulonglong)uVar23 >> 0x20),(undefined4)uStack_48,uStack_48._4_4_);
  }
  if (uVar24 < 0xfffffff500000000) {
    return;
  }
  FUN_0c271450();
  iVar17 = *piVar4;
  *piVar4 = iVar17 + -1;
  if (0 < iVar17 + -1) {
    return;
  }
  iVar14 = *(int *)(iVar14 + 0x10);
  switch(uVar19) {
  case 0xfffffff9:
    uVar19 = (uint)*(byte *)((int)piVar4 + 0xb);
    if (uVar19 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar14 + 4))(iVar14 + 0x10);
      return;
    }
  case 0xfffffff8:
    puVar7 = (undefined8 *)piVar4[3];
    iVar17 = *(int *)(iVar14 + 0x38);
    ppuVar15 = unaff_r6;
    if ((*(byte *)((int)piVar4 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
      iVar6 = (int)puVar7 << 2;
    }
    else {
      ppuVar15 = *(undefined8 ***)(iVar14 + 0x34);
      uVar16 = *(int *)(iVar14 + 0x24) - 1U & piVar4[2] & 0x3fffffffU;
      puVar7 = ppuVar15[uVar16];
      piVar9 = *(int **)(iVar17 + (int)puVar7 * 4);
      iVar6 = (int)puVar7 << 2;
      if (piVar4 == piVar9) {
        ppuVar15[uVar16] = (undefined8 *)piVar4[3];
        iVar17 = *(int *)(iVar14 + 0x38);
      }
      else {
        do {
          piVar10 = piVar9;
          if (puVar7 == (undefined8 *)0x0) {
            FUN_0ca3dfe4(0x2cbe1774,0xbc1);
            goto LAB_0c210272;
          }
          puVar7 = (undefined8 *)piVar10[3];
          piVar9 = *(int **)(iVar17 + (int)puVar7 * 4);
          iVar6 = (int)puVar7 << 2;
        } while (piVar4 != piVar9);
        piVar10[3] = piVar4[3];
        iVar17 = *(int *)(iVar14 + 0x38);
      }
    }
    *(uint *)(iVar17 + iVar6) = *(int *)(iVar14 + 0x3c) << 1 | 1;
    *(undefined8 **)(iVar14 + 0x3c) = puVar7;
    (**(code **)(iVar14 + 4))(iVar14 + 0x10);
    iVar6 = *(int *)(iVar14 + 0x28) + -1;
    *(int *)(iVar14 + 0x28) = iVar6;
    if (-1 < iVar6) {
      return;
    }
    iVar14 = 0;
    uVar3 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
    puStack_30 = (undefined8 *)((int)ppuVar15 >> 0x1d);
    piVar4 = &uStack_40;
    iStack_2c = iVar17;
    ppuStack_28 = ppuVar15;
    if ((iVar6 == -1) && (*(short *)(iVar14 + 6) == 0xf)) {
      puVar5 = *(undefined4 **)(iVar14 + 0x20);
      uVar16 = (uint)*(byte *)(puVar5 + 1);
      ppuVar15 = unaff_r6;
      if (unaff_r5 < (int)uVar16) {
        piVar4 = &uStack_40 + uVar16 * -2;
        ppuVar15 = &puStack_30 + uVar16 * -2;
        if ((unaff_r5 < 1) ||
           (func_0x0c595e30(ppuVar15,unaff_r6,unaff_r5 << 3),
           unaff_r5 < (int)(uint)*(byte *)(puVar5 + 1))) {
          ppuVar8 = ppuVar15 + (unaff_r5 + 0x1fffffff) * 2;
          iVar14 = unaff_r5;
          do {
            ppuVar8[2] = (undefined8 *)0x0;
            ppuVar8[3] = (undefined8 *)0x3;
            iVar14 = iVar14 + 1;
            ppuVar8 = ppuVar8 + 2;
          } while (iVar14 < (int)(uint)*(byte *)(puVar5 + 1));
        }
      }
      piVar4[3] = (int)(puVar5 + 2);
      uVar2 = *(ushort *)((int)puVar5 + 6);
      *piVar4 = unaff_r5;
      piVar4[1] = (int)ppuVar15;
      piVar4[2] = (uint)uVar2;
      (*(code *)*puVar5)(uVar3,(code *)*puVar5,uVar19,unaff_r4);
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc210344);
    (*pcVar1)();
  default:
LAB_0c2176bc:
    FUN_0ca4ef40(6,0,0x2cbe1960);
  case 0xfffffffd:
    FUN_0ca47fd4();
code_r0x0c2176ca:
    *(undefined1 *)(iVar14 + 0x68) = 0;
    return;
  case 0xfffffffe:
  case 0xffffffff:
    goto code_r0x0c21763c;
  }
LAB_0c4dc170:
  iStack_50 = piVar4[6];
  iStack_4c = piVar4[7];
  if (param_4 != (int *)0x0) goto LAB_0c4dc23e;
LAB_0c4dc256:
  uVar16 = uVar19 - 1;
  if ((uVar16 & uVar19) == 0) {
    uVar18 = param_3 & uVar16;
  }
  else {
    uVar18 = param_3;
    if (uVar19 <= param_3) {
      uVar18 = param_3 - uVar19 * (param_3 / uVar19);
    }
  }
  piVar4 = *(int **)(iVar6 + uVar18 * 4);
  iVar17 = uVar18 << 2;
  if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
    if ((uVar16 & uVar19) == 0) {
      do {
        if (param_3 == piVar4[1]) {
          piVar9 = piVar4 + 2;
          if (piVar4[2] == param_3) goto LAB_0c4dc2b0;
        }
        else if (uVar18 != (uVar16 & piVar4[1])) break;
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
    else {
      do {
        uVar16 = piVar4[1];
        if (param_3 == uVar16) {
          piVar9 = piVar4 + 2;
          if (param_3 == piVar4[2]) goto LAB_0c4dc2b0;
        }
        else {
          if (uVar19 <= uVar16) {
            uVar16 = uVar16 - uVar19 * (uVar16 / uVar19);
          }
          if (uVar18 != uVar16) break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  goto LAB_0c4dc444;
code_r0x0c21763c:
  if (*(char *)(iVar14 + 0x68) != '\x02') {
    iVar17 = piVar4[2];
    piVar9 = (int *)piVar4[3];
    *(int **)(iVar17 + 4) = piVar9;
    *piVar9 = iVar17;
    piVar4[2] = 0;
    piVar4[3] = 0;
    piVar9 = *(int **)(iVar14 + 0x5c);
    *(int **)(iVar14 + 0x5c) = piVar4 + 2;
    piVar4[2] = iVar14 + 0x58;
    piVar4[3] = (int)piVar9;
    *piVar9 = (int)(piVar4 + 2);
    if (*(char *)(iVar14 + 0x68) == '\0') {
      iVar17 = *(int *)(iVar14 + 0x5c);
      *(undefined1 *)(iVar14 + 0x68) = 1;
      while (iVar14 + 0x58 != iVar17) {
        if (*(int *)(iVar17 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c2176bc;
        }
        FUN_0c216590(iVar14,iVar17 + -8);
        iVar17 = *(int *)(iVar14 + 0x5c);
      }
      goto code_r0x0c2176ca;
    }
  }
  return;
}


