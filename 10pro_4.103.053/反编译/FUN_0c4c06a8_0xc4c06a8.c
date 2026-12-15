// FUN_0c4c06a8 @ 0xc4c06a8  (thumb)

undefined8
FUN_0c4c06a8(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int *extraout_r1_01;
  undefined4 uVar4;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uStack_30;
  int aiStack_2c [2];
  
  uVar16 = FUN_0c4c0fec(param_3,param_4);
  uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 == 0) {
    iVar1 = FUN_0c4c1014(param_1,uVar4,param_3,param_4);
  }
  else {
    uVar16 = FUN_0c4c1758(param_1,uVar4,param_3,param_4);
    uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar4 = (undefined4)uVar16;
    uVar2 = FUN_0c4c1968(param_1,uVar20,uVar4,uVar20);
    uVar16 = func_0x0c597140(uVar2,0x2cc1cb60);
    uVar3 = (undefined4)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 == 0) {
      FUN_0c4c1044(param_1,uVar3,uVar4,uVar20);
      FUN_0c4c19e0(param_1,uVar2);
      piVar7 = (int *)param_5[1];
      piVar6 = extraout_r1_01;
      for (piVar10 = piVar7; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        while (piVar6 = (int *)piVar10[4], piVar6 <= param_3) {
          if (param_3 <= piVar6) {
            piVar6 = (int *)piVar7[4];
            piVar10 = param_5 + 1;
            bVar15 = piVar6 <= param_3;
            if (bVar15) goto LAB_0c4c0abc;
            goto LAB_0c4c0aae;
          }
          piVar10 = (int *)piVar10[1];
          if (piVar10 == (int *)0x0) goto LAB_0c4c08ca;
        }
      }
LAB_0c4c08ca:
      uVar16 = FUN_0c4c18f8(param_1,piVar6,param_3,param_4);
      uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar17 = FUN_0c4c1738(param_1,uVar4,(int)uVar16,uVar4);
      uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
      FUN_0c4c1044(param_1,uVar2,(int)uVar16,uVar4);
      uVar21 = param_4;
      uVar16 = FUN_0c4c1b9c(param_1,aiStack_2c,&uStack_30,3,param_3,param_4,3);
      uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 != 0) {
        return 0x600000000;
      }
      if (uStack_30 != 0) {
        uVar14 = 0;
        do {
          uVar20 = *(undefined4 *)(aiStack_2c[0] + uVar14 * 8 + 4);
          uVar16 = FUN_0c4c1bac(param_1,uVar4,param_3,param_4,uVar20);
          uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
          uVar18 = FUN_0c4c05b0(param_1,uVar4,(int)uVar16,uVar4);
          FUN_0c4c2a24(param_1,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,uVar2,uVar20,uVar21,
                       uVar18);
          FUN_0c4c1044(param_1,extraout_r1_02,(int)uVar16,uVar4);
          uVar14 = uVar14 + 1;
          uVar4 = extraout_r1_03;
        } while (uVar14 < uStack_30);
      }
      piVar10 = param_5 + 1;
      piVar6 = (int *)*piVar10;
      piVar7 = piVar10;
      if (piVar6 != (int *)0x0) {
        piVar11 = (int *)piVar6[4];
        bVar15 = piVar11 <= param_3;
        if (bVar15) goto LAB_0c4c0982;
        while (piVar12 = (int *)*piVar6, piVar10 = piVar6, piVar7 = piVar6, piVar12 != (int *)0x0) {
          while( true ) {
            piVar11 = (int *)piVar12[4];
            bVar15 = piVar11 <= param_3;
            piVar6 = piVar12;
            if (!bVar15) break;
LAB_0c4c0982:
            piVar10 = piVar6;
            if (!bVar15 || param_3 == piVar11) {
              if (*piVar7 == 0) goto LAB_0c4c0994;
              piVar6 = (int *)(*piVar7 + 0x10);
              goto LAB_0c4c0a78;
            }
            piVar12 = (int *)piVar6[1];
            piVar7 = piVar6 + 1;
            if (piVar12 == (int *)0x0) {
              piVar7 = piVar6 + 1;
              goto LAB_0c4c0994;
            }
          }
        }
      }
LAB_0c4c0994:
      piVar11 = (int *)FUN_0c9c1e5c(0x20);
      piVar6 = piVar11 + 4;
      if (piVar6 != (int *)0x0) {
        piVar11[4] = (int)param_3;
        piVar11[6] = 0;
        piVar11[7] = 0;
      }
      piVar11[2] = (int)piVar10;
      *piVar11 = 0;
      piVar11[1] = 0;
      *piVar7 = (int)piVar11;
      iVar1 = *(int *)*param_5;
      if (iVar1 != 0) {
        *param_5 = iVar1;
        piVar11 = (int *)*piVar7;
      }
      piVar10 = (int *)param_5[1];
      bVar15 = piVar10 == piVar11;
      if (bVar15) {
        iVar1 = 1;
      }
      uVar9 = (undefined1)iVar1;
      if (!bVar15) {
        uVar9 = 0;
      }
      *(undefined1 *)(piVar11 + 3) = uVar9;
      if (!bVar15) {
        do {
          piVar7 = (int *)piVar11[2];
          if ((char)piVar7[3] != '\0') break;
          piVar13 = (int *)piVar7[2];
          piVar12 = (int *)*piVar13;
          if (piVar7 == piVar12) {
            piVar12 = (int *)piVar13[1];
            if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              if ((int *)*piVar7 != piVar11) {
                piVar10 = (int *)piVar7[1];
                iVar1 = *piVar10;
                piVar7[1] = iVar1;
                if (iVar1 != 0) {
                  *(int **)(iVar1 + 8) = piVar7;
                  piVar13 = (int *)piVar7[2];
                }
                piVar10[2] = (int)piVar13;
                piVar11 = (int *)*piVar13;
                if (piVar7 == piVar11) {
                  *piVar13 = (int)piVar10;
                }
                if (piVar7 != piVar11) {
                  piVar13[1] = (int)piVar10;
                }
                *piVar10 = (int)piVar7;
                piVar7[2] = (int)piVar10;
                piVar13 = (int *)piVar10[2];
                piVar7 = piVar10;
              }
              *(undefined1 *)(piVar7 + 3) = 1;
              *(undefined1 *)(piVar13 + 3) = 0;
              iVar8 = *piVar13;
              iVar1 = *(int *)(iVar8 + 4);
              *piVar13 = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar13;
              }
              piVar10 = (int *)piVar13[2];
              *(int **)(iVar8 + 8) = piVar10;
              piVar7 = (int *)*piVar10;
              if (piVar7 == piVar13) {
                *piVar10 = iVar8;
              }
              if (piVar7 != piVar13) {
                piVar10[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar13;
              piVar13[2] = iVar8;
              break;
            }
          }
          else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if ((int *)*piVar7 == piVar11) {
              iVar1 = piVar11[1];
              *piVar7 = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar7;
                piVar13 = (int *)piVar7[2];
              }
              piVar11[2] = (int)piVar13;
              piVar10 = (int *)*piVar13;
              if (piVar7 == piVar10) {
                *piVar13 = (int)piVar11;
              }
              if (piVar7 != piVar10) {
                piVar13[1] = (int)piVar11;
              }
              piVar11[1] = (int)piVar7;
              piVar7[2] = (int)piVar11;
              piVar13 = (int *)piVar11[2];
              piVar7 = piVar11;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            *(undefined1 *)(piVar13 + 3) = 0;
            piVar10 = (int *)piVar13[1];
            iVar1 = *piVar10;
            piVar13[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar13;
            }
            puVar5 = (undefined4 *)piVar13[2];
            piVar10[2] = (int)puVar5;
            piVar7 = (int *)*puVar5;
            if (piVar7 == piVar13) {
              *puVar5 = piVar10;
            }
            if (piVar7 != piVar13) {
              puVar5[1] = piVar10;
            }
            *piVar10 = (int)piVar13;
            piVar13[2] = (int)piVar10;
            break;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          *(bool *)(piVar13 + 3) = piVar10 == piVar13;
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar11 = piVar13;
        } while (piVar10 != piVar13);
      }
      param_5[2] = param_5[2] + 1;
LAB_0c4c0a78:
      *(undefined8 *)(piVar6 + 2) = uVar17;
      FUN_0c4c1c08(param_1,aiStack_2c[0],uStack_30);
      return uVar17;
    }
    FUN_0c4c1044(param_1,uVar3,uVar4,uVar20);
    FUN_0c4c19e0(param_1,uVar2);
    iVar1 = FUN_0c4c1014(param_1,extraout_r1_04,param_3,param_4);
  }
  if (iVar1 == 0) goto FUN_0c4c1a20;
  piVar6 = (int *)param_5[1];
  piVar10 = piVar6;
joined_r0x0c4c06dc:
  if (piVar10 == (int *)0x0) goto LAB_0c4c06ee;
  if (param_3 < (int *)piVar10[4]) goto code_r0x0c4c06e8;
  if ((int *)piVar10[4] < param_3) {
    piVar10 = (int *)piVar10[1];
    goto joined_r0x0c4c06dc;
  }
  piVar7 = (int *)piVar6[4];
  piVar10 = param_5 + 1;
  bVar15 = piVar7 <= param_3;
  if (bVar15) goto LAB_0c4c0c2a;
LAB_0c4c0c1c:
  piVar7 = (int *)*piVar6;
  piVar10 = piVar6;
  if ((int *)*piVar6 != (int *)0x0) {
    while( true ) {
      piVar6 = piVar7;
      piVar7 = (int *)piVar6[4];
      bVar15 = piVar7 <= param_3;
      if (!bVar15) goto LAB_0c4c0c1c;
LAB_0c4c0c2a:
      if (!bVar15 || param_3 == piVar7) break;
      piVar10 = piVar6 + 1;
      piVar7 = (int *)piVar6[1];
      if ((int *)piVar6[1] == (int *)0x0) {
        piVar10 = piVar6 + 1;
        goto LAB_0c4c0c36;
      }
    }
    iVar1 = *piVar10;
    if (iVar1 == 0) goto LAB_0c4c0c36;
LAB_0c4c0bb8:
    piVar11 = (int *)(iVar1 + 0x10);
    goto LAB_0c4c0bbc;
  }
LAB_0c4c0c36:
  piVar7 = (int *)FUN_0c9c1e5c(0x20);
  piVar11 = piVar7 + 4;
  if (piVar11 != (int *)0x0) {
    piVar7[4] = (int)param_3;
    piVar7[6] = 0;
    piVar7[7] = 0;
  }
  piVar7[2] = (int)piVar6;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar10 = (int)piVar7;
  iVar1 = *(int *)*param_5;
  if (iVar1 != 0) {
    *param_5 = iVar1;
    piVar7 = (int *)*piVar10;
  }
  piVar10 = (int *)param_5[1];
  bVar15 = piVar10 == piVar7;
  if (bVar15) {
    iVar1 = 1;
  }
  uVar9 = (undefined1)iVar1;
  if (!bVar15) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar9;
  if (!bVar15) {
    while (piVar6 = (int *)piVar7[2], (char)piVar6[3] == '\0') {
      piVar13 = (int *)piVar6[2];
      piVar12 = (int *)*piVar13;
      if (piVar6 != piVar12) {
        if ((piVar12 != (int *)0x0) && ((char)piVar12[3] == '\0')) goto LAB_0c4c0c8c;
        if ((int *)*piVar6 == piVar7) {
          iVar1 = piVar7[1];
          *piVar6 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar6;
            piVar13 = (int *)piVar6[2];
          }
          piVar7[2] = (int)piVar13;
          piVar10 = (int *)*piVar13;
          if (piVar6 == piVar10) {
            *piVar13 = (int)piVar7;
          }
          if (piVar6 != piVar10) {
            piVar13[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar6;
          piVar6[2] = (int)piVar7;
          piVar13 = (int *)piVar7[2];
          piVar6 = piVar7;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar10 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar1 = *piVar10;
        piVar13[1] = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar13;
        }
        puVar5 = (undefined4 *)piVar13[2];
        piVar10[2] = (int)puVar5;
        piVar6 = (int *)*puVar5;
        if (piVar6 == piVar13) {
          *puVar5 = piVar10;
        }
        if (piVar6 != piVar13) {
          puVar5[1] = piVar10;
        }
        *piVar10 = (int)piVar13;
        piVar13[2] = (int)piVar10;
        break;
      }
      piVar12 = (int *)piVar13[1];
      if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar6 != piVar7) {
          piVar10 = (int *)piVar6[1];
          iVar1 = *piVar10;
          piVar6[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar6;
            piVar13 = (int *)piVar6[2];
          }
          piVar10[2] = (int)piVar13;
          piVar7 = (int *)*piVar13;
          if (piVar6 == piVar7) {
            *piVar13 = (int)piVar10;
          }
          if (piVar6 != piVar7) {
            piVar13[1] = (int)piVar10;
          }
          *piVar10 = (int)piVar6;
          piVar6[2] = (int)piVar10;
          piVar13 = (int *)piVar10[2];
          piVar6 = piVar10;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        iVar8 = *piVar13;
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar1 = *(int *)(iVar8 + 4);
        *piVar13 = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar13;
        }
        piVar6 = (int *)piVar13[2];
        *(int **)(iVar8 + 8) = piVar6;
        piVar10 = (int *)*piVar6;
        if (piVar10 == piVar13) {
          *piVar6 = iVar8;
        }
        if (piVar10 != piVar13) {
          piVar6[1] = iVar8;
        }
        *(int **)(iVar8 + 4) = piVar13;
        piVar13[2] = iVar8;
        break;
      }
LAB_0c4c0c8c:
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar10 == piVar13;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar7 = piVar13;
      if (piVar10 == piVar13) break;
    }
  }
LAB_0c4c0ba6:
  param_5[2] = param_5[2] + 1;
LAB_0c4c0bbc:
  param_3 = (int *)piVar11[2];
  param_4 = piVar11[3];
FUN_0c4c1a20:
  if (param_4 < 0xfffffff5) {
    return CONCAT44(param_4,param_3);
  }
  FUN_0c271450(param_1);
  *param_3 = *param_3 + 1;
  return CONCAT44(param_4,param_3);
LAB_0c4c0aae:
  piVar6 = (int *)*piVar7;
  piVar10 = piVar7;
  if ((int *)*piVar7 == (int *)0x0) goto LAB_0c4c0ac8;
  while( true ) {
    piVar7 = piVar6;
    piVar6 = (int *)piVar7[4];
    bVar15 = piVar6 <= param_3;
    if (!bVar15) break;
LAB_0c4c0abc:
    if (!bVar15 || param_3 == piVar6) {
      iVar1 = *piVar10;
      if (iVar1 != 0) goto LAB_0c4c0bb8;
      goto LAB_0c4c0ac8;
    }
    piVar10 = piVar7 + 1;
    piVar6 = (int *)piVar7[1];
    if ((int *)piVar7[1] == (int *)0x0) {
      piVar10 = piVar7 + 1;
      goto LAB_0c4c0ac8;
    }
  }
  goto LAB_0c4c0aae;
LAB_0c4c0ac8:
  piVar6 = (int *)FUN_0c9c1e5c(0x20);
  piVar11 = piVar6 + 4;
  if (piVar11 != (int *)0x0) {
    piVar6[4] = (int)param_3;
    piVar6[6] = 0;
    piVar6[7] = 0;
  }
  piVar6[2] = (int)piVar7;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar10 = (int)piVar6;
  iVar1 = *(int *)*param_5;
  if (iVar1 != 0) {
    *param_5 = iVar1;
    piVar6 = (int *)*piVar10;
  }
  piVar10 = (int *)param_5[1];
  bVar15 = piVar10 == piVar6;
  if (bVar15) {
    iVar1 = 1;
  }
  uVar9 = (undefined1)iVar1;
  if (!bVar15) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar9;
  if (!bVar15) {
    do {
      piVar7 = (int *)piVar6[2];
      if ((char)piVar7[3] != '\0') break;
      piVar13 = (int *)piVar7[2];
      piVar12 = (int *)*piVar13;
      if (piVar7 == piVar12) {
        piVar12 = (int *)piVar13[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if (piVar6 != (int *)*piVar7) {
            piVar10 = (int *)piVar7[1];
            iVar1 = *piVar10;
            piVar7[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar7;
              piVar13 = (int *)piVar7[2];
            }
            piVar10[2] = (int)piVar13;
            piVar6 = (int *)*piVar13;
            if (piVar7 == piVar6) {
              *piVar13 = (int)piVar10;
            }
            if (piVar7 != piVar6) {
              piVar13[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar7;
            piVar7[2] = (int)piVar10;
            piVar13 = (int *)piVar10[2];
            piVar7 = piVar10;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar8 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar1 = *(int *)(iVar8 + 4);
          *piVar13 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar13;
          }
          piVar6 = (int *)piVar13[2];
          *(int **)(iVar8 + 8) = piVar6;
          piVar10 = (int *)*piVar6;
          if (piVar10 == piVar13) {
            *piVar6 = iVar8;
          }
          if (piVar10 != piVar13) {
            piVar6[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar13;
          piVar13[2] = iVar8;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        piVar10 = (int *)*piVar7;
        if (piVar6 == piVar10) {
          iVar1 = piVar10[1];
          *piVar7 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar7;
            piVar13 = (int *)piVar7[2];
          }
          piVar10[2] = (int)piVar13;
          piVar6 = (int *)*piVar13;
          if (piVar7 == piVar6) {
            *piVar13 = (int)piVar10;
          }
          if (piVar7 != piVar6) {
            piVar13[1] = (int)piVar10;
          }
          piVar10[1] = (int)piVar7;
          piVar7[2] = (int)piVar10;
          piVar13 = (int *)piVar10[2];
          piVar7 = piVar10;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar10 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar1 = *piVar10;
        piVar13[1] = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar13;
        }
        puVar5 = (undefined4 *)piVar13[2];
        piVar10[2] = (int)puVar5;
        piVar6 = (int *)*puVar5;
        if (piVar6 == piVar13) {
          *puVar5 = piVar10;
        }
        if (piVar6 != piVar13) {
          puVar5[1] = piVar10;
        }
        *piVar10 = (int)piVar13;
        piVar13[2] = (int)piVar10;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar10 == piVar13;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar6 = piVar13;
    } while (piVar10 != piVar13);
  }
  goto LAB_0c4c0ba6;
code_r0x0c4c06e8:
  piVar10 = (int *)*piVar10;
  goto joined_r0x0c4c06dc;
LAB_0c4c06ee:
  uVar16 = FUN_0c4c1768(param_1);
  uVar2 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar20 = 0;
  uVar17 = FUN_0c4c2168(param_1,uVar2,param_3,param_4,0x2cd026e8,0);
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  if ((int)uVar17 != 0) {
    iVar1 = 0;
    do {
      uVar18 = FUN_0c4c1b8c(param_1,uVar4,param_3,param_4,iVar1);
      uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
      uVar19 = FUN_0c4c05b0(param_1,uVar4,(int)uVar18,uVar4);
      FUN_0c4c2310(param_1,(int)((ulonglong)uVar19 >> 0x20),(int)uVar16,uVar2,iVar1,uVar20,uVar19);
      iVar1 = iVar1 + 1;
      FUN_0c4c1044(param_1,extraout_r1,(int)uVar18,uVar4);
      uVar4 = extraout_r1_00;
    } while ((int)uVar17 != iVar1);
  }
  piVar10 = param_5 + 1;
  piVar6 = (int *)*piVar10;
  piVar7 = piVar10;
  if (piVar6 != (int *)0x0) {
    piVar11 = (int *)piVar6[4];
    bVar15 = piVar11 <= param_3;
    if (bVar15) goto LAB_0c4c0778;
    while (piVar12 = (int *)*piVar6, piVar10 = piVar6, piVar7 = piVar6, piVar12 != (int *)0x0) {
      while( true ) {
        piVar11 = (int *)piVar12[4];
        bVar15 = piVar11 <= param_3;
        piVar6 = piVar12;
        if (!bVar15) break;
LAB_0c4c0778:
        piVar10 = piVar6;
        if (!bVar15 || param_3 == piVar11) {
          if (*piVar7 == 0) goto LAB_0c4c0786;
          piVar6 = (int *)(*piVar7 + 0x10);
          goto LAB_0c4c085c;
        }
        piVar12 = (int *)piVar6[1];
        piVar7 = piVar6 + 1;
        if (piVar12 == (int *)0x0) {
          piVar7 = piVar6 + 1;
          goto LAB_0c4c0786;
        }
      }
    }
  }
LAB_0c4c0786:
  piVar11 = (int *)FUN_0c9c1e5c(0x20);
  piVar6 = piVar11 + 4;
  if (piVar6 != (int *)0x0) {
    piVar11[4] = (int)param_3;
    piVar11[6] = 0;
    piVar11[7] = 0;
  }
  piVar11[2] = (int)piVar10;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar7 = (int)piVar11;
  iVar1 = *(int *)*param_5;
  if (iVar1 != 0) {
    *param_5 = iVar1;
    piVar11 = (int *)*piVar7;
  }
  piVar10 = (int *)param_5[1];
  bVar15 = piVar10 == piVar11;
  if (bVar15) {
    iVar1 = 1;
  }
  uVar9 = (undefined1)iVar1;
  if (!bVar15) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar9;
  if (!bVar15) {
    do {
      piVar7 = (int *)piVar11[2];
      if ((char)piVar7[3] != '\0') break;
      piVar13 = (int *)piVar7[2];
      piVar12 = (int *)*piVar13;
      if (piVar7 == piVar12) {
        piVar12 = (int *)piVar13[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if (piVar11 != (int *)*piVar7) {
            piVar10 = (int *)piVar7[1];
            iVar1 = *piVar10;
            piVar7[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar7;
              piVar13 = (int *)piVar7[2];
            }
            piVar10[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar7 == piVar11) {
              *piVar13 = (int)piVar10;
            }
            if (piVar7 != piVar11) {
              piVar13[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar7;
            piVar7[2] = (int)piVar10;
            piVar7 = piVar10;
          }
          piVar10 = (int *)piVar7[2];
          *(undefined1 *)(piVar7 + 3) = 1;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar8 = *piVar10;
          iVar1 = *(int *)(iVar8 + 4);
          *piVar10 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar10;
          }
          piVar7 = (int *)piVar10[2];
          *(int **)(iVar8 + 8) = piVar7;
          piVar11 = (int *)*piVar7;
          if (piVar10 == piVar11) {
            *piVar7 = iVar8;
          }
          if (piVar10 != piVar11) {
            piVar7[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar10;
          piVar10[2] = iVar8;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        piVar10 = (int *)*piVar7;
        if (piVar11 == piVar10) {
          iVar1 = piVar10[1];
          *piVar7 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar7;
            piVar13 = (int *)piVar7[2];
          }
          piVar10[2] = (int)piVar13;
          piVar11 = (int *)*piVar13;
          if (piVar7 == piVar11) {
            *piVar13 = (int)piVar10;
          }
          if (piVar7 != piVar11) {
            piVar13[1] = (int)piVar10;
          }
          piVar10[1] = (int)piVar7;
          piVar7[2] = (int)piVar10;
          piVar13 = (int *)piVar10[2];
          piVar7 = piVar10;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar10 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar1 = *piVar10;
        piVar13[1] = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar13;
        }
        puVar5 = (undefined4 *)piVar13[2];
        piVar10[2] = (int)puVar5;
        piVar7 = (int *)*puVar5;
        if (piVar7 == piVar13) {
          *puVar5 = piVar10;
        }
        if (piVar7 != piVar13) {
          puVar5[1] = piVar10;
        }
        *piVar10 = (int)piVar13;
        piVar13[2] = (int)piVar10;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar10 == piVar13;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar11 = piVar13;
    } while (piVar10 != piVar13);
  }
  param_5[2] = param_5[2] + 1;
LAB_0c4c085c:
  *(undefined8 *)(piVar6 + 2) = uVar16;
  return uVar16;
}


