// FUN_0c7d5a54 @ 0xc7d5a54  (thumb)

undefined4
FUN_0c7d5a54(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  uint uStack_30;
  int aiStack_2c [2];
  
  uVar16 = FUN_0c7d63a0(param_3,param_4);
  uVar2 = (undefined4)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 == 0) {
    uVar16 = FUN_0c7d63c8(param_1,uVar2,param_3,param_4);
  }
  else {
    uVar16 = bes_dmasend(param_1,uVar2,param_3,param_4);
    uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar2 = (undefined4)uVar16;
    uVar1 = FUN_0c7d6d04(param_1,uVar20,uVar2,uVar20);
    uVar16 = func_0x0c4c9518(uVar1,0x2cca7090);
    uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 == 0) {
      FUN_0c7d63f8(param_1,uVar13,uVar2,uVar20);
      detail_refresh(param_1,uVar1);
      piVar5 = (int *)param_5[1];
      piVar3 = extraout_r1_01;
      for (piVar8 = piVar5; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        while (piVar3 = (int *)piVar8[4], piVar3 <= param_3) {
          if (param_3 <= piVar3) {
            piVar9 = (int *)piVar5[4];
            piVar8 = param_5 + 1;
            bVar15 = piVar9 <= param_3;
            if (bVar15) goto LAB_0c7d5e6c;
            goto LAB_0c7d5e5e;
          }
          piVar8 = (int *)piVar8[1];
          if (piVar8 == (int *)0x0) goto LAB_0c7d5c7a;
        }
      }
LAB_0c7d5c7a:
      uVar16 = seqnum_gen_cb(param_1,piVar3,param_3,param_4);
      uVar2 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar17 = arm_debugmonitor(param_1,uVar2,(int)uVar16,uVar2);
      uVar20 = (undefined4)((ulonglong)uVar17 >> 0x20);
      FUN_0c7d63f8(param_1,uVar20,(int)uVar16,uVar2);
      uVar1 = param_4;
      uVar16 = check_update_hvac_sub_sw(param_1,aiStack_2c,&uStack_30,3,param_3,param_4,3);
      uVar2 = (undefined4)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 != 0) {
        return 0;
      }
      if (uStack_30 != 0) {
        uVar14 = 0;
        do {
          uVar13 = *(undefined4 *)(aiStack_2c[0] + uVar14 * 8 + 4);
          uVar16 = check_update_hvac_main_sw(param_1,uVar2,param_3,param_4,uVar13);
          uVar2 = (undefined4)((ulonglong)uVar16 >> 0x20);
          uVar18 = FUN_0c7d595c(param_1,uVar2,(int)uVar16,uVar2);
          settings_on_backpress
                    (param_1,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,uVar20,uVar13,uVar1,uVar18
                    );
          FUN_0c7d63f8(param_1,extraout_r1_02,(int)uVar16,uVar2);
          uVar14 = uVar14 + 1;
          uVar2 = extraout_r1_03;
        } while (uVar14 < uStack_30);
      }
      piVar8 = param_5 + 1;
      piVar3 = (int *)*piVar8;
      piVar5 = piVar8;
      if (piVar3 != (int *)0x0) {
        piVar9 = (int *)piVar3[4];
        bVar15 = piVar9 <= param_3;
        if (bVar15) goto LAB_0c7d5d32;
        while (piVar10 = (int *)*piVar3, piVar8 = piVar3, piVar5 = piVar3, piVar10 != (int *)0x0) {
          while( true ) {
            piVar9 = (int *)piVar10[4];
            bVar15 = piVar9 <= param_3;
            piVar3 = piVar10;
            if (!bVar15) break;
LAB_0c7d5d32:
            piVar8 = piVar3;
            if (!bVar15 || param_3 == piVar9) {
              if (*piVar5 == 0) goto LAB_0c7d5d44;
              piVar3 = (int *)(*piVar5 + 0x10);
              goto LAB_0c7d5e28;
            }
            piVar10 = (int *)piVar3[1];
            piVar5 = piVar3 + 1;
            if (piVar10 == (int *)0x0) {
              piVar5 = piVar3 + 1;
              goto LAB_0c7d5d44;
            }
          }
        }
      }
LAB_0c7d5d44:
      piVar9 = (int *)FUN_0c689664(0x20);
      piVar3 = piVar9 + 4;
      if (piVar3 != (int *)0x0) {
        piVar9[4] = (int)param_3;
        piVar9[6] = 0;
        piVar9[7] = 0;
      }
      piVar9[2] = (int)piVar8;
      *piVar9 = 0;
      piVar9[1] = 0;
      *piVar5 = (int)piVar9;
      iVar12 = *(int *)*param_5;
      if (iVar12 != 0) {
        *param_5 = iVar12;
        piVar9 = (int *)*piVar5;
      }
      piVar8 = (int *)param_5[1];
      bVar15 = piVar8 == piVar9;
      if (bVar15) {
        iVar12 = 1;
      }
      uVar7 = (undefined1)iVar12;
      if (!bVar15) {
        uVar7 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar7;
      if (!bVar15) {
        do {
          piVar5 = (int *)piVar9[2];
          if ((char)piVar5[3] != '\0') break;
          piVar11 = (int *)piVar5[2];
          piVar10 = (int *)*piVar11;
          if (piVar5 == piVar10) {
            piVar10 = (int *)piVar11[1];
            if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
              if ((int *)*piVar5 != piVar9) {
                piVar8 = (int *)piVar5[1];
                iVar12 = *piVar8;
                piVar5[1] = iVar12;
                if (iVar12 != 0) {
                  *(int **)(iVar12 + 8) = piVar5;
                  piVar11 = (int *)piVar5[2];
                }
                piVar8[2] = (int)piVar11;
                piVar9 = (int *)*piVar11;
                if (piVar5 == piVar9) {
                  *piVar11 = (int)piVar8;
                }
                if (piVar5 != piVar9) {
                  piVar11[1] = (int)piVar8;
                }
                *piVar8 = (int)piVar5;
                piVar5[2] = (int)piVar8;
                piVar11 = (int *)piVar8[2];
                piVar5 = piVar8;
              }
              *(undefined1 *)(piVar5 + 3) = 1;
              *(undefined1 *)(piVar11 + 3) = 0;
              iVar6 = *piVar11;
              iVar12 = *(int *)(iVar6 + 4);
              *piVar11 = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar11;
              }
              piVar8 = (int *)piVar11[2];
              *(int **)(iVar6 + 8) = piVar8;
              piVar5 = (int *)*piVar8;
              if (piVar5 == piVar11) {
                *piVar8 = iVar6;
              }
              if (piVar5 != piVar11) {
                piVar8[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar11;
              piVar11[2] = iVar6;
              break;
            }
          }
          else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar5 == piVar9) {
              iVar12 = piVar9[1];
              *piVar5 = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar5;
                piVar11 = (int *)piVar5[2];
              }
              piVar9[2] = (int)piVar11;
              piVar8 = (int *)*piVar11;
              if (piVar5 == piVar8) {
                *piVar11 = (int)piVar9;
              }
              if (piVar5 != piVar8) {
                piVar11[1] = (int)piVar9;
              }
              piVar9[1] = (int)piVar5;
              piVar5[2] = (int)piVar9;
              piVar11 = (int *)piVar9[2];
              piVar5 = piVar9;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            *(undefined1 *)(piVar11 + 3) = 0;
            piVar8 = (int *)piVar11[1];
            iVar12 = *piVar8;
            piVar11[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar11;
            }
            puVar4 = (undefined4 *)piVar11[2];
            piVar8[2] = (int)puVar4;
            piVar5 = (int *)*puVar4;
            if (piVar5 == piVar11) {
              *puVar4 = piVar8;
            }
            if (piVar5 != piVar11) {
              puVar4[1] = piVar8;
            }
            *piVar8 = (int)piVar11;
            piVar11[2] = (int)piVar8;
            break;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(bool *)(piVar11 + 3) = piVar8 == piVar11;
          *(undefined1 *)(piVar10 + 3) = 1;
          piVar9 = piVar11;
        } while (piVar8 != piVar11);
      }
      param_5[2] = param_5[2] + 1;
LAB_0c7d5e28:
      *(undefined8 *)(piVar3 + 2) = uVar17;
      FUN_0c7d6fd4(param_1,aiStack_2c[0],uStack_30);
      return (int)uVar17;
    }
    FUN_0c7d63f8(param_1,uVar13,uVar2,uVar20);
    detail_refresh(param_1,uVar1);
    uVar16 = FUN_0c7d63c8(param_1,extraout_r1_04,param_3,param_4);
  }
  if ((int)uVar16 == 0) {
    uVar2 = common_settings_ecb(param_1,(int)((ulonglong)uVar16 >> 0x20),param_3,param_4);
    return uVar2;
  }
  piVar5 = (int *)param_5[1];
  piVar8 = piVar5;
joined_r0x0c7d5a88:
  if (piVar8 == (int *)0x0) goto LAB_0c7d5a9a;
  piVar3 = (int *)piVar8[4];
  if (param_3 < piVar3) goto code_r0x0c7d5a94;
  if (piVar3 < param_3) {
    piVar8 = (int *)piVar8[1];
    goto joined_r0x0c7d5a88;
  }
  piVar9 = (int *)piVar5[4];
  piVar8 = param_5 + 1;
  bVar15 = piVar9 <= param_3;
  if (bVar15) goto LAB_0c7d5fde;
LAB_0c7d5fd0:
  piVar9 = (int *)*piVar5;
  piVar8 = piVar5;
  if ((int *)*piVar5 != (int *)0x0) {
    while( true ) {
      piVar5 = piVar9;
      piVar9 = (int *)piVar5[4];
      bVar15 = piVar9 <= param_3;
      if (!bVar15) goto LAB_0c7d5fd0;
LAB_0c7d5fde:
      if (!bVar15 || param_3 == piVar9) break;
      piVar8 = piVar5 + 1;
      piVar9 = (int *)piVar5[1];
      if ((int *)piVar5[1] == (int *)0x0) {
        piVar8 = piVar5 + 1;
        goto LAB_0c7d5fea;
      }
    }
    iVar12 = *piVar8;
    if (iVar12 == 0) goto LAB_0c7d5fea;
LAB_0c7d5f68:
    piVar10 = (int *)(iVar12 + 0x10);
    goto LAB_0c7d5f6c;
  }
LAB_0c7d5fea:
  uVar16 = FUN_0c689664(0x20);
  piVar3 = (int *)((ulonglong)uVar16 >> 0x20);
  piVar9 = (int *)uVar16;
  piVar10 = piVar9 + 4;
  if (piVar10 != (int *)0x0) {
    piVar9[4] = (int)param_3;
    piVar9[6] = 0;
    piVar9[7] = 0;
  }
  piVar9[2] = (int)piVar5;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar8 = (int)piVar9;
  iVar12 = *(int *)*param_5;
  if (iVar12 != 0) {
    *param_5 = iVar12;
    piVar9 = (int *)*piVar8;
  }
  piVar8 = (int *)param_5[1];
  bVar15 = piVar8 == piVar9;
  if (bVar15) {
    iVar12 = 1;
  }
  uVar7 = (undefined1)iVar12;
  if (!bVar15) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar7;
  if (!bVar15) {
    while (piVar5 = (int *)piVar9[2], (char)piVar5[3] == '\0') {
      piVar11 = (int *)piVar5[2];
      piVar3 = (int *)*piVar11;
      if (piVar5 != piVar3) {
        if ((piVar3 != (int *)0x0) && ((char)piVar3[3] == '\0')) goto LAB_0c7d6040;
        if ((int *)*piVar5 == piVar9) {
          iVar12 = piVar9[1];
          *piVar5 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar5;
            piVar11 = (int *)piVar5[2];
          }
          piVar9[2] = (int)piVar11;
          piVar8 = (int *)*piVar11;
          if (piVar5 == piVar8) {
            *piVar11 = (int)piVar9;
          }
          if (piVar5 != piVar8) {
            piVar11[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar5;
          piVar5[2] = (int)piVar9;
          piVar11 = (int *)piVar9[2];
          piVar5 = piVar9;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar8 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar12 = *piVar8;
        piVar11[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar11;
        }
        puVar4 = (undefined4 *)piVar11[2];
        piVar8[2] = (int)puVar4;
        piVar3 = (int *)*puVar4;
        if (piVar3 == piVar11) {
          *puVar4 = piVar8;
        }
        if (piVar3 != piVar11) {
          puVar4[1] = piVar8;
        }
        *piVar8 = (int)piVar11;
        piVar11[2] = (int)piVar8;
        break;
      }
      piVar3 = (int *)piVar11[1];
      if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar5 != piVar9) {
          piVar8 = (int *)piVar5[1];
          iVar12 = *piVar8;
          piVar5[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar5;
            piVar11 = (int *)piVar5[2];
          }
          piVar8[2] = (int)piVar11;
          piVar3 = (int *)*piVar11;
          if (piVar5 == piVar3) {
            *piVar11 = (int)piVar8;
          }
          if (piVar5 != piVar3) {
            piVar11[1] = (int)piVar8;
          }
          *piVar8 = (int)piVar5;
          piVar5[2] = (int)piVar8;
          piVar11 = (int *)piVar8[2];
          piVar5 = piVar8;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        iVar6 = *piVar11;
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar12 = *(int *)(iVar6 + 4);
        *piVar11 = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar11;
        }
        piVar8 = (int *)piVar11[2];
        *(int **)(iVar6 + 8) = piVar8;
        piVar3 = (int *)*piVar8;
        if (piVar3 == piVar11) {
          *piVar8 = iVar6;
        }
        if (piVar3 != piVar11) {
          piVar8[1] = iVar6;
        }
        *(int **)(iVar6 + 4) = piVar11;
        piVar11[2] = iVar6;
        break;
      }
LAB_0c7d6040:
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar8 == piVar11;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar9 = piVar11;
      if (piVar8 == piVar11) break;
    }
  }
LAB_0c7d5f56:
  param_5[2] = param_5[2] + 1;
LAB_0c7d5f6c:
  uVar2 = common_settings_ecb(param_1,piVar3,piVar10[2],piVar10[3]);
  return uVar2;
LAB_0c7d5e5e:
  piVar9 = (int *)*piVar5;
  piVar8 = piVar5;
  if ((int *)*piVar5 == (int *)0x0) goto LAB_0c7d5e78;
  while( true ) {
    piVar5 = piVar9;
    piVar9 = (int *)piVar5[4];
    bVar15 = piVar9 <= param_3;
    if (!bVar15) break;
LAB_0c7d5e6c:
    if (!bVar15 || param_3 == piVar9) {
      iVar12 = *piVar8;
      if (iVar12 != 0) goto LAB_0c7d5f68;
      goto LAB_0c7d5e78;
    }
    piVar8 = piVar5 + 1;
    piVar9 = (int *)piVar5[1];
    if ((int *)piVar5[1] == (int *)0x0) {
      piVar8 = piVar5 + 1;
      goto LAB_0c7d5e78;
    }
  }
  goto LAB_0c7d5e5e;
LAB_0c7d5e78:
  uVar16 = FUN_0c689664(0x20);
  piVar3 = (int *)((ulonglong)uVar16 >> 0x20);
  piVar9 = (int *)uVar16;
  piVar10 = piVar9 + 4;
  if (piVar10 != (int *)0x0) {
    piVar9[4] = (int)param_3;
    piVar9[6] = 0;
    piVar9[7] = 0;
  }
  piVar9[2] = (int)piVar5;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar8 = (int)piVar9;
  iVar12 = *(int *)*param_5;
  if (iVar12 != 0) {
    *param_5 = iVar12;
    piVar9 = (int *)*piVar8;
  }
  piVar8 = (int *)param_5[1];
  bVar15 = piVar8 == piVar9;
  if (bVar15) {
    iVar12 = 1;
  }
  uVar7 = (undefined1)iVar12;
  if (!bVar15) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar7;
  if (!bVar15) {
    do {
      piVar5 = (int *)piVar9[2];
      if ((char)piVar5[3] != '\0') break;
      piVar11 = (int *)piVar5[2];
      piVar3 = (int *)*piVar11;
      if (piVar5 == piVar3) {
        piVar3 = (int *)piVar11[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if (piVar9 != (int *)*piVar5) {
            piVar8 = (int *)piVar5[1];
            iVar12 = *piVar8;
            piVar5[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar5;
              piVar11 = (int *)piVar5[2];
            }
            piVar8[2] = (int)piVar11;
            piVar3 = (int *)*piVar11;
            if (piVar5 == piVar3) {
              *piVar11 = (int)piVar8;
            }
            if (piVar5 != piVar3) {
              piVar11[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar5;
            piVar5[2] = (int)piVar8;
            piVar11 = (int *)piVar8[2];
            piVar5 = piVar8;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar6 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar12 = *(int *)(iVar6 + 4);
          *piVar11 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar11;
          }
          piVar3 = (int *)piVar11[2];
          *(int **)(iVar6 + 8) = piVar3;
          piVar8 = (int *)*piVar3;
          if (piVar8 == piVar11) {
            *piVar3 = iVar6;
          }
          if (piVar8 != piVar11) {
            piVar3[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar11;
          piVar11[2] = iVar6;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        piVar8 = (int *)*piVar5;
        if (piVar9 == piVar8) {
          iVar12 = piVar8[1];
          *piVar5 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar5;
            piVar11 = (int *)piVar5[2];
          }
          piVar8[2] = (int)piVar11;
          piVar3 = (int *)*piVar11;
          if (piVar5 == piVar3) {
            *piVar11 = (int)piVar8;
          }
          if (piVar5 != piVar3) {
            piVar11[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar5;
          piVar5[2] = (int)piVar8;
          piVar11 = (int *)piVar8[2];
          piVar5 = piVar8;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar8 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar12 = *piVar8;
        piVar11[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar11;
        }
        piVar3 = (int *)piVar11[2];
        piVar8[2] = (int)piVar3;
        piVar5 = (int *)*piVar3;
        if (piVar5 == piVar11) {
          *piVar3 = (int)piVar8;
        }
        if (piVar5 != piVar11) {
          piVar3[1] = (int)piVar8;
        }
        *piVar8 = (int)piVar11;
        piVar11[2] = (int)piVar8;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar8 == piVar11;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar9 = piVar11;
    } while (piVar8 != piVar11);
  }
  goto LAB_0c7d5f56;
code_r0x0c7d5a94:
  piVar8 = (int *)*piVar8;
  goto joined_r0x0c7d5a88;
LAB_0c7d5a9a:
  uVar16 = bes_dmareceive(param_1);
  uVar1 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar20 = 0;
  uVar17 = FUN_0c7d7510(param_1,uVar1,param_3,param_4,0x2cb315d4,0);
  uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
  if ((int)uVar17 != 0) {
    iVar12 = 0;
    do {
      uVar18 = bind_destroy_timer_cb(param_1,uVar2,param_3,param_4,iVar12);
      uVar2 = (undefined4)((ulonglong)uVar18 >> 0x20);
      uVar19 = FUN_0c7d595c(param_1,uVar2,(int)uVar18,uVar2);
      FUN_0c7d76b8(param_1,(int)((ulonglong)uVar19 >> 0x20),(int)uVar16,uVar1,iVar12,uVar20,uVar19);
      iVar12 = iVar12 + 1;
      FUN_0c7d63f8(param_1,extraout_r1,(int)uVar18,uVar2);
      uVar2 = extraout_r1_00;
    } while ((int)uVar17 != iVar12);
  }
  piVar8 = param_5 + 1;
  piVar3 = (int *)*piVar8;
  piVar5 = piVar8;
  if (piVar3 != (int *)0x0) {
    piVar9 = (int *)piVar3[4];
    bVar15 = piVar9 <= param_3;
    if (bVar15) goto LAB_0c7d5b24;
    while (piVar10 = (int *)*piVar3, piVar8 = piVar3, piVar5 = piVar3, piVar10 != (int *)0x0) {
      while( true ) {
        piVar9 = (int *)piVar10[4];
        bVar15 = piVar9 <= param_3;
        piVar3 = piVar10;
        if (!bVar15) break;
LAB_0c7d5b24:
        piVar8 = piVar3;
        if (!bVar15 || param_3 == piVar9) {
          if (*piVar5 == 0) goto LAB_0c7d5b32;
          piVar3 = (int *)(*piVar5 + 0x10);
          goto LAB_0c7d5c08;
        }
        piVar10 = (int *)piVar3[1];
        piVar5 = piVar3 + 1;
        if (piVar10 == (int *)0x0) {
          piVar5 = piVar3 + 1;
          goto LAB_0c7d5b32;
        }
      }
    }
  }
LAB_0c7d5b32:
  piVar9 = (int *)FUN_0c689664(0x20);
  piVar3 = piVar9 + 4;
  if (piVar3 != (int *)0x0) {
    piVar9[4] = (int)param_3;
    piVar9[6] = 0;
    piVar9[7] = 0;
  }
  piVar9[2] = (int)piVar8;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar5 = (int)piVar9;
  iVar12 = *(int *)*param_5;
  if (iVar12 != 0) {
    *param_5 = iVar12;
    piVar9 = (int *)*piVar5;
  }
  piVar8 = (int *)param_5[1];
  bVar15 = piVar8 == piVar9;
  if (bVar15) {
    iVar12 = 1;
  }
  uVar7 = (undefined1)iVar12;
  if (!bVar15) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar7;
  if (!bVar15) {
    do {
      piVar5 = (int *)piVar9[2];
      if ((char)piVar5[3] != '\0') break;
      piVar11 = (int *)piVar5[2];
      piVar10 = (int *)*piVar11;
      if (piVar5 == piVar10) {
        piVar10 = (int *)piVar11[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if (piVar9 != (int *)*piVar5) {
            piVar8 = (int *)piVar5[1];
            iVar12 = *piVar8;
            piVar5[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar5;
              piVar11 = (int *)piVar5[2];
            }
            piVar8[2] = (int)piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar5 == piVar9) {
              *piVar11 = (int)piVar8;
            }
            if (piVar5 != piVar9) {
              piVar11[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar5;
            piVar5[2] = (int)piVar8;
            piVar5 = piVar8;
          }
          piVar8 = (int *)piVar5[2];
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar6 = *piVar8;
          iVar12 = *(int *)(iVar6 + 4);
          *piVar8 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar8;
          }
          piVar5 = (int *)piVar8[2];
          *(int **)(iVar6 + 8) = piVar5;
          piVar9 = (int *)*piVar5;
          if (piVar8 == piVar9) {
            *piVar5 = iVar6;
          }
          if (piVar8 != piVar9) {
            piVar5[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar8;
          piVar8[2] = iVar6;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        piVar8 = (int *)*piVar5;
        if (piVar9 == piVar8) {
          iVar12 = piVar8[1];
          *piVar5 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar5;
            piVar11 = (int *)piVar5[2];
          }
          piVar8[2] = (int)piVar11;
          piVar9 = (int *)*piVar11;
          if (piVar5 == piVar9) {
            *piVar11 = (int)piVar8;
          }
          if (piVar5 != piVar9) {
            piVar11[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar5;
          piVar5[2] = (int)piVar8;
          piVar11 = (int *)piVar8[2];
          piVar5 = piVar8;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar8 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar12 = *piVar8;
        piVar11[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar11;
        }
        puVar4 = (undefined4 *)piVar11[2];
        piVar8[2] = (int)puVar4;
        piVar5 = (int *)*puVar4;
        if (piVar5 == piVar11) {
          *puVar4 = piVar8;
        }
        if (piVar5 != piVar11) {
          puVar4[1] = piVar8;
        }
        *piVar8 = (int)piVar11;
        piVar11[2] = (int)piVar8;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar8 == piVar11;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar9 = piVar11;
    } while (piVar8 != piVar11);
  }
  param_5[2] = param_5[2] + 1;
LAB_0c7d5c08:
  *(undefined8 *)(piVar3 + 2) = uVar16;
  return (int)uVar16;
}


