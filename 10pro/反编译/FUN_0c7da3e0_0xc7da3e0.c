// FUN_0c7da3e0 @ 0xc7da3e0  (thumb)

int FUN_0c7da3e0(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  undefined4 extraout_r1_01;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined4 *unaff_r4;
  code *pcVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  undefined4 uVar21;
  int *piVar22;
  int *piVar23;
  undefined4 *puVar24;
  undefined4 uVar25;
  bool bVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  uint uStack_64;
  undefined8 uStack_60;
  uint uStack_54;
  int *piStack_50;
  int iStack_4c;
  undefined1 *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_2c;
  
  piVar18 = *(int **)(param_1 + 0xc);
  piVar11 = piVar18;
  if (piVar18 != (int *)0x0) {
LAB_0c7da3fa:
    if (param_4 < (uint)piVar11[4]) {
      piVar11 = (int *)*piVar11;
    }
    else {
      if (param_4 <= (uint)piVar11[4]) {
        piVar11 = (int *)(param_1 + 0xc);
        bVar26 = param_4 <= (uint)piVar18[4];
        if (!bVar26 || piVar18[4] == param_4) goto LAB_0c7da6a2;
        while (piVar23 = (int *)*piVar18, piVar11 = piVar18, piVar23 != (int *)0x0) {
          while (bVar26 = param_4 <= (uint)piVar23[4], piVar18 = piVar23,
                (uint)piVar23[4] <= param_4) {
LAB_0c7da6a2:
            if (bVar26) {
              if (*piVar11 == 0) goto LAB_0c7da6ae;
              piVar23 = (int *)(*piVar11 + 0x10);
              goto LAB_0c7da7a8;
            }
            piVar23 = (int *)piVar18[1];
            piVar11 = piVar18 + 1;
            if (piVar23 == (int *)0x0) goto LAB_0c7da6ae;
          }
        }
LAB_0c7da6ae:
        piVar22 = (int *)FUN_0c689664(0x20);
        piVar23 = piVar22 + 4;
        if (piVar23 != (int *)0x0) {
          piVar22[4] = param_4;
          piVar22[5] = 0;
          piVar22[6] = 0;
          piVar22[7] = 0;
        }
        piVar22[2] = (int)piVar18;
        *piVar22 = 0;
        piVar22[1] = 0;
        *piVar11 = (int)piVar22;
        iVar12 = **(int **)(param_1 + 8);
        if (iVar12 != 0) {
          *(int *)(param_1 + 8) = iVar12;
          piVar22 = (int *)*piVar11;
        }
        piVar11 = *(int **)(param_1 + 0xc);
        bVar26 = piVar22 == piVar11;
        if (bVar26) {
          iVar12 = 1;
        }
        uVar10 = (undefined1)iVar12;
        if (!bVar26) {
          uVar10 = 0;
        }
        *(undefined1 *)(piVar22 + 3) = uVar10;
        if (!bVar26) {
          while (piVar18 = (int *)piVar22[2], (char)piVar18[3] == '\0') {
            piVar19 = (int *)piVar18[2];
            piVar4 = (int *)*piVar19;
            if (piVar18 == piVar4) {
              piVar4 = (int *)piVar19[1];
              if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
                if ((int *)*piVar18 != piVar22) {
                  piVar11 = (int *)piVar18[1];
                  iVar12 = *piVar11;
                  piVar18[1] = iVar12;
                  if (iVar12 != 0) {
                    *(int **)(iVar12 + 8) = piVar18;
                    piVar19 = (int *)piVar18[2];
                  }
                  piVar11[2] = (int)piVar19;
                  piVar22 = (int *)*piVar19;
                  if (piVar18 == piVar22) {
                    *piVar19 = (int)piVar11;
                  }
                  if (piVar18 != piVar22) {
                    piVar19[1] = (int)piVar11;
                  }
                  *piVar11 = (int)piVar18;
                  piVar18[2] = (int)piVar11;
                  piVar19 = (int *)piVar11[2];
                  piVar18 = piVar11;
                }
                *(undefined1 *)(piVar18 + 3) = 1;
                iVar12 = *piVar19;
                *(undefined1 *)(piVar19 + 3) = 0;
                iVar7 = *(int *)(iVar12 + 4);
                *piVar19 = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar19;
                }
                piVar18 = (int *)piVar19[2];
                *(int **)(iVar12 + 8) = piVar18;
                piVar11 = (int *)*piVar18;
                if (piVar11 == piVar19) {
                  *piVar18 = iVar12;
                }
                if (piVar11 != piVar19) {
                  piVar18[1] = iVar12;
                }
                *(int **)(iVar12 + 4) = piVar19;
                piVar19[2] = iVar12;
                break;
              }
            }
            else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
              if ((int *)*piVar18 == piVar22) {
                iVar12 = piVar22[1];
                *piVar18 = iVar12;
                if (iVar12 != 0) {
                  *(int **)(iVar12 + 8) = piVar18;
                  piVar19 = (int *)piVar18[2];
                }
                piVar22[2] = (int)piVar19;
                piVar11 = (int *)*piVar19;
                if (piVar18 == piVar11) {
                  *piVar19 = (int)piVar22;
                }
                if (piVar18 != piVar11) {
                  piVar19[1] = (int)piVar22;
                }
                piVar22[1] = (int)piVar18;
                piVar18[2] = (int)piVar22;
                piVar19 = (int *)piVar22[2];
                piVar18 = piVar22;
              }
              *(undefined1 *)(piVar18 + 3) = 1;
              piVar11 = (int *)piVar19[1];
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar12 = *piVar11;
              piVar19[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar19;
              }
              puVar24 = (undefined4 *)piVar19[2];
              piVar11[2] = (int)puVar24;
              piVar18 = (int *)*puVar24;
              if (piVar18 == piVar19) {
                *puVar24 = piVar11;
              }
              if (piVar18 != piVar19) {
                puVar24[1] = piVar11;
              }
              *piVar11 = (int)piVar19;
              piVar19[2] = (int)piVar11;
              break;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            *(bool *)(piVar19 + 3) = piVar11 == piVar19;
            *(undefined1 *)(piVar4 + 3) = 1;
            piVar22 = piVar19;
            if (piVar11 == piVar19) break;
          }
        }
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
LAB_0c7da7a8:
        iVar12 = piVar23[1];
        iVar7 = piVar23[2];
        while( true ) {
          if (iVar7 == iVar12) {
            piVar18 = *(int **)(param_1 + 0xc);
            piVar23 = piVar18;
            goto joined_r0x0c7da64a;
          }
          iVar2 = widget12_watchface_update(iVar12,param_3);
          if (iVar2 != 0) break;
          iVar12 = iVar12 + 8;
        }
        return iVar2;
      }
      piVar11 = (int *)piVar11[1];
    }
    piVar23 = piVar18;
    if (piVar11 == (int *)0x0) goto LAB_0c7da40e;
    goto LAB_0c7da3fa;
  }
  goto LAB_0c7da41c;
joined_r0x0c7da64a:
  while (piVar18 != (int *)0x0) {
LAB_0c7da40e:
    if (param_4 < (uint)piVar18[4]) {
      piVar18 = (int *)*piVar18;
    }
    else {
      uVar1 = param_4;
      if (param_4 <= (uint)piVar18[4]) goto LAB_0c7da654;
      piVar18 = (int *)piVar18[1];
    }
  }
LAB_0c7da41c:
  uVar1 = executive_event_know_cd(param_2,param_4);
  piVar11 = (int *)(param_1 + 0xc);
  piVar23 = (int *)*piVar11;
  piVar18 = piVar11;
  if (piVar23 != (int *)0x0) {
LAB_0c7da654:
    piVar11 = (int *)(param_1 + 0xc);
    uVar5 = piVar23[4];
    bVar26 = uVar5 <= uVar1;
    piVar18 = piVar23;
    if (bVar26) goto LAB_0c7da672;
    while (piVar11 = piVar23, piVar23 = (int *)*piVar11, piVar18 = piVar11, piVar23 != (int *)0x0) {
      while( true ) {
        uVar5 = piVar23[4];
        bVar26 = uVar5 <= uVar1;
        piVar18 = piVar23;
        if (!bVar26) break;
LAB_0c7da672:
        if (!bVar26 || uVar1 == uVar5) {
          iVar12 = *piVar11;
          if (iVar12 == 0) goto LAB_0c7da436;
          piVar22 = (int *)(iVar12 + 0x10);
          piVar23 = *(int **)(iVar12 + 0x18);
          piVar11 = *(int **)(iVar12 + 0x1c);
          if (piVar11 <= piVar23) goto LAB_0c7da52a;
          goto LAB_0c7da7f6;
        }
        piVar23 = (int *)piVar18[1];
        piVar11 = piVar18 + 1;
        if (piVar23 == (int *)0x0) goto LAB_0c7da436;
      }
    }
  }
LAB_0c7da436:
  piStack_2c = piVar11;
  piVar11 = (int *)FUN_0c689664(0x20);
  piVar22 = piVar11 + 4;
  if (piVar22 != (int *)0x0) {
    piVar11[4] = uVar1;
    piVar11[5] = 0;
    piVar11[6] = 0;
    piVar11[7] = 0;
  }
  piVar11[2] = (int)piVar18;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piStack_2c = (int)piVar11;
  iVar12 = **(int **)(param_1 + 8);
  piVar23 = piVar11;
  if (iVar12 != 0) {
    *(int *)(param_1 + 8) = iVar12;
    piVar23 = (int *)*piStack_2c;
  }
  piVar19 = *(int **)(param_1 + 0xc);
  bVar26 = piVar19 == piVar23;
  if (bVar26) {
    iVar12 = 1;
  }
  uVar10 = (undefined1)iVar12;
  if (!bVar26) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar23 + 3) = uVar10;
  if (!bVar26) {
    do {
      piVar4 = (int *)piVar23[2];
      if ((char)piVar4[3] != '\0') break;
      piVar13 = (int *)piVar4[2];
      piVar6 = (int *)*piVar13;
      if (piVar4 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if (piVar23 != (int *)*piVar4) {
            piVar23 = (int *)piVar4[1];
            iVar12 = *piVar23;
            piVar4[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar4;
              piVar13 = (int *)piVar4[2];
            }
            piVar23[2] = (int)piVar13;
            piVar19 = (int *)*piVar13;
            if (piVar4 == piVar19) {
              *piVar13 = (int)piVar23;
            }
            if (piVar4 != piVar19) {
              piVar13[1] = (int)piVar23;
            }
            *piVar23 = (int)piVar4;
            piVar4[2] = (int)piVar23;
            piVar13 = (int *)piVar23[2];
            piVar4 = piVar23;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar12 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar7 = *(int *)(iVar12 + 4);
          *piVar13 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar13;
          }
          piVar23 = (int *)piVar13[2];
          *(int **)(iVar12 + 8) = piVar23;
          piVar19 = (int *)*piVar23;
          if (piVar19 == piVar13) {
            *piVar23 = iVar12;
          }
          if (piVar19 != piVar13) {
            piVar23[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar13;
          piVar13[2] = iVar12;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        piVar19 = (int *)*piVar4;
        if (piVar23 == piVar19) {
          iVar12 = piVar19[1];
          *piVar4 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar4;
            piVar13 = (int *)piVar4[2];
          }
          piVar19[2] = (int)piVar13;
          piVar23 = (int *)*piVar13;
          if (piVar4 == piVar23) {
            *piVar13 = (int)piVar19;
          }
          if (piVar4 != piVar23) {
            piVar13[1] = (int)piVar19;
          }
          piVar19[1] = (int)piVar4;
          piVar4[2] = (int)piVar19;
          piVar13 = (int *)piVar19[2];
          piVar4 = piVar19;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar23 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar12 = *piVar23;
        piVar13[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar13;
        }
        puVar24 = (undefined4 *)piVar13[2];
        piVar23[2] = (int)puVar24;
        piVar19 = (int *)*puVar24;
        if (piVar19 == piVar13) {
          *puVar24 = piVar23;
        }
        if (piVar19 != piVar13) {
          puVar24[1] = piVar23;
        }
        *piVar23 = (int)piVar13;
        piVar13[2] = (int)piVar23;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar19 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar23 = piVar13;
    } while (piVar19 != piVar13);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  piVar23 = (int *)piVar11[6];
  piVar11 = (int *)piVar11[7];
  if (piVar23 < piVar11) {
LAB_0c7da7f6:
    if (piVar23 != (int *)0x0) {
      *piVar23 = *param_3;
      iVar12 = param_3[1];
      piVar23[1] = iVar12;
      if (iVar12 != 0) {
        piVar11 = (int *)(iVar12 + 4);
        do {
          ExclusiveAccess(piVar11);
          bVar26 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar26);
        *piVar11 = *piVar11 + 1;
      }
    }
    piVar22[2] = (int)(piVar23 + 2);
    goto LAB_0c7da81a;
  }
LAB_0c7da52a:
  iVar12 = (int)piVar23 - piVar22[1];
  uVar1 = (iVar12 >> 3) + 1;
  if (0x1fffffff < uVar1) {
    uVar25 = 0xc7da927;
    uVar3 = heapcheck();
    uVar16 = *unaff_r4;
    uVar17 = unaff_r4[1];
    uStack_54 = param_4;
    piStack_50 = param_3;
    iStack_4c = iVar12;
    puStack_48 = (undefined1 *)&iStack_30;
    iStack_44 = param_1;
    uStack_40 = param_2;
    piStack_3c = piVar22;
    piStack_38 = piVar18;
    uStack_34 = uVar25;
    puVar24 = (undefined4 *)execute_scene();
    if ((puVar24 == (undefined4 *)0x0) || (iVar12 = FUN_0c7d62a8(*puVar24,puVar24[1]), iVar12 != 0))
    {
      return 0;
    }
    iVar12 = draw_guidance(uVar3);
    uVar27 = FUN_0c7d6a38(uVar3,0x2cb315d4,*puVar24,puVar24[1],0x2cb315d4);
    uVar21 = (undefined4)((ulonglong)uVar27 >> 0x20);
    uVar28 = get_prop_vibration_on_arg(uVar3,&uStack_64,(int)uVar27,uVar21);
    uVar25 = (undefined4)((ulonglong)uVar28 >> 0x20);
    if ((int)uVar28 != 0) {
      uVar28 = FUN_0c7fe0d0(iVar12);
      uVar25 = (undefined4)((ulonglong)uVar28 >> 0x20);
      if (((int)uVar28 != 0) && (0 < *(int *)(iVar12 + 0x3c))) {
        uVar1 = (*(int *)(iVar12 + 0x3c) + *(int *)(iVar12 + 0x38)) - 1;
        iVar7 = *(int *)(*(int *)(iVar12 + 0x2c) + (uVar1 >> 9) * 4);
        uVar25 = FUN_0c7fea60(iVar12);
        FUN_0c7da3e0(puVar24,uVar3,iVar7 + (uVar1 & 0x1ff) * 8,uVar25);
        uVar25 = extraout_r1_00;
        if (uStack_64 != 0) {
          uVar1 = 0;
          do {
            uVar25 = Aobj_excute_anims(uVar3,uVar1);
            uVar5 = (*(int *)(iVar12 + 0x3c) + *(int *)(iVar12 + 0x38)) - 1;
            FUN_0c7da3e0(puVar24,uVar3,
                         *(int *)(*(int *)(iVar12 + 0x2c) + (uVar5 >> 9) * 4) + (uVar5 & 0x1ff) * 8,
                         uVar25);
            bt_service_cleanup(uVar3,uVar25);
            uVar1 = uVar1 + 1;
            uVar25 = extraout_r1_01;
          } while (uVar1 < uStack_64);
        }
      }
    }
    FUN_0c7d63f8(uVar3,uVar25,(int)uVar27,uVar21);
    if (iStack_30 == 1) {
      uVar27 = execute_alarm_callback(*piStack_2c,piStack_2c[1],uRam2013ce8c);
      puVar9 = (undefined4 *)uVar27;
      if (puVar9 != (undefined4 *)0x0) {
        uVar27 = common_settings_ecb(uVar3,(int)((ulonglong)uVar27 >> 0x20),*puVar9,puVar9[1]);
        goto LAB_0c7da9ea;
      }
    }
    else if (1 < iStack_30) {
      uVar27 = bes_dmareceive(uVar3);
      iVar12 = iStack_30;
      iVar7 = 0;
      piVar11 = piStack_2c + -2;
      do {
        uVar28 = execute_alarm_callback(piVar11[2],piVar11[3],uRam2013ce8c);
        puVar9 = (undefined4 *)uVar28;
        if (puVar9 != (undefined4 *)0x0) {
          common_settings_ecb(uVar3,(int)((ulonglong)uVar28 >> 0x20),*puVar9,puVar9[1]);
          FUN_0c7d76b8(uVar3,extraout_r1,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20),iVar7);
        }
        iVar7 = iVar7 + 1;
        piVar11 = piVar11 + 2;
      } while (iVar12 != iVar7);
      goto LAB_0c7da9ea;
    }
    uVar27 = 0x200000000;
LAB_0c7da9ea:
    uVar25 = *puVar24;
    uVar21 = puVar24[1];
    uStack_60 = uVar27;
    iVar12 = FUN_0c7d62c0((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
    if (iVar12 == 0) {
      piStack_2c = (int *)&uStack_60;
    }
    uVar27 = app_signal(uVar3,iStack_30,uVar16,uVar17,uVar25,uVar21,iStack_30,piStack_2c);
    FUN_0c7d63f8(uVar3,(int)((ulonglong)uVar27 >> 0x20),(int)uStack_60,uStack_60._4_4_);
    return (int)uVar27;
  }
  uVar8 = (int)piVar11 - piVar22[1];
  uVar5 = (int)uVar8 >> 3;
  if (uVar8 < 0x7ffffff1) {
    if (uVar5 * 2 < uVar1) {
      iVar7 = iVar12 + 8;
      goto LAB_0c7da55a;
    }
    if ((uVar5 & 0x7fffffff) != 0) {
      iVar7 = uVar5 << 4;
      goto LAB_0c7da55a;
    }
    iVar2 = 0;
    iVar7 = 0;
  }
  else {
    iVar7 = -8;
LAB_0c7da55a:
    iVar2 = FUN_0c689664(iVar7);
    iVar7 = iVar2 + iVar7;
  }
  puVar24 = (undefined4 *)(iVar2 + iVar12);
  if (puVar24 != (undefined4 *)0x0) {
    *(int *)(iVar2 + iVar12) = *param_3;
    iVar12 = param_3[1];
    puVar24[1] = iVar12;
    if (iVar12 != 0) {
      piVar11 = (int *)(iVar12 + 4);
      do {
        ExclusiveAccess(piVar11);
        bVar26 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar26);
      *piVar11 = *piVar11 + 1;
    }
  }
  iVar20 = piVar22[1];
  iVar2 = piVar22[2];
  puVar9 = puVar24;
  iVar12 = iVar2;
  if (iVar2 == iVar20) {
    piVar22[1] = (int)puVar24;
    piVar22[2] = (int)(puVar24 + 2);
    piStack_2c = (int *)piVar22[3];
    piVar22[3] = iVar7;
LAB_0c7da89e:
    if (iVar20 == 0) goto LAB_0c7da81a;
  }
  else {
    do {
      iVar14 = iVar12;
      puVar9[-2] = *(undefined4 *)(iVar14 + -8);
      *(undefined4 *)(iVar14 + -8) = 0;
      uVar3 = *(undefined4 *)(iVar14 + -4);
      *(undefined4 *)(iVar14 + -4) = 0;
      puVar9[-1] = uVar3;
      puVar9 = puVar9 + -2;
      iVar12 = iVar14 + -8;
    } while (iVar20 != iVar14 + -8);
    iVar20 = piVar22[1];
    piVar22[1] = ~(iVar2 - iVar14 & 0xfffffff8U ^ 7) + (int)puVar24;
    iVar12 = piVar22[2];
    piVar22[2] = (int)(puVar24 + 2);
    piStack_2c = (int *)piVar22[3];
    piVar22[3] = iVar7;
    iStack_30 = iVar2;
    if (iVar20 == iVar12) goto LAB_0c7da89e;
    do {
      while( true ) {
        piVar11 = *(int **)(iVar12 + -4);
        iVar12 = iVar12 + -8;
        if ((piVar11 != (int *)0x0) && (iVar7 = piVar11[1], piVar11[1] = iVar7 + -1, iVar7 == 0))
        break;
        if (iVar12 == iVar20) goto LAB_0c7da62c;
      }
      (**(code **)(*piVar11 + 8))(piVar11);
      FUN_0c15ca60(piVar11);
    } while (iVar12 != iVar20);
  }
LAB_0c7da62c:
  FUN_0c688864(iVar20,(int)piStack_2c - iVar20);
LAB_0c7da81a:
  iVar12 = (**(code **)(*(int *)*param_3 + 8))();
  if (iVar12 == 0) {
    piVar11 = *(int **)(*param_3 + 4);
    uVar3 = *(undefined4 *)(*param_3 + 8);
    pcVar15 = *(code **)(*piVar11 + 8);
    iVar12 = executive_event_know_cd(param_2,param_4);
    if (pcVar15 != (code *)&UNK_0c898829) {
      iVar12 = (*pcVar15)(piVar11,param_1,uVar3,iVar12);
      return iVar12;
    }
  }
  return iVar12;
}


