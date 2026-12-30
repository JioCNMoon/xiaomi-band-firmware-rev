// FUN_0c7d99c4 @ 0xc7d99c4  (thumb)

undefined8 FUN_0c7d99c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar10;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  int *piVar11;
  ushort *puVar12;
  undefined1 uVar13;
  code *pcVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  ushort *puVar19;
  ushort *puVar20;
  int *piVar21;
  int *piVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  undefined4 *puVar25;
  undefined4 uVar26;
  bool bVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uStack_a4;
  uint uStack_84;
  uint auStack_80 [2];
  undefined8 uStack_78;
  undefined4 *puStack_6c;
  uint uStack_68;
  ushort *puStack_64;
  undefined1 *puStack_60;
  undefined4 *puStack_5c;
  uint uStack_48;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  ushort *puStack_34;
  ushort *puStack_30;
  undefined4 uStack_2c;
  
  uStack_2c = param_1;
  uVar1 = draw_guidance();
  puVar2 = (undefined4 *)FUN_0c7fe868();
  puVar23 = (undefined4 *)*puVar2;
  puVar2 = (undefined4 *)puVar2[1];
  puVar20 = (ushort *)((int)puVar2 - (int)puVar23);
  puVar3 = puVar20;
  if (puVar20 == (ushort *)0x0) goto LAB_0c7d9af8;
  if (-1 < (int)puVar20) {
    puVar3 = (ushort *)FUN_0c689664(puVar20);
    puVar20 = (ushort *)((int)puVar20 + (int)puVar3);
    if (puVar2 == puVar23) {
      FUN_0c7fe878(uVar1);
      goto LAB_0c7d9b02;
    }
    puVar12 = puVar3;
    puVar15 = puVar23;
    if (puVar3 != (ushort *)0x0) goto LAB_0c7d9a0a;
    puVar12 = (ushort *)0xc;
    while (puVar15 = puVar15 + 3, puVar2 != puVar15) {
LAB_0c7d9a0a:
      iVar4 = puVar15[1];
      *(undefined4 *)puVar12 = *puVar15;
      *(int *)(puVar12 + 2) = iVar4;
      if (iVar4 != 0) {
        piVar5 = (int *)(iVar4 + 4);
        do {
          ExclusiveAccess(piVar5);
          bVar27 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar27);
        *piVar5 = *piVar5 + 1;
      }
      *(undefined4 *)(puVar12 + 4) = puVar15[2];
      puVar12 = puVar12 + 6;
    }
    puVar19 = puVar3 + ((((uint)((int)puVar2 + (-0xc - (int)puVar23)) >> 2) * 0x2aaaaaab &
                        0x3fffffff) + 1) * 6;
    FUN_0c7fe878(uVar1);
    puVar12 = puVar3;
    if (puVar3 == puVar19) goto LAB_0c7d9b02;
    do {
      puStack_30 = puVar12;
      puStack_34 = puVar20;
      piVar21 = *(int **)puVar3;
      piVar5 = *(int **)(puVar3 + 2);
      if (piVar5 == (int *)0x0) {
        uVar26 = *(undefined4 *)(puVar3 + 4);
        iVar4 = (**(code **)(*piVar21 + 8))(piVar21);
        if ((iVar4 == 0) && (iVar4 = FUN_0c7fe1f8(uVar1,piVar21,uVar26), iVar4 != 0)) {
          piVar6 = (int *)piVar21[1];
          pcVar14 = *(code **)(*piVar6 + 0xc);
          if (pcVar14 != (code *)&UNK_0c898835) {
LAB_0c7d9be8:
            (*pcVar14)(piVar6,uStack_2c,piVar21[2]);
            if (piVar5 != (int *)0x0) goto LAB_0c7d9aac;
          }
        }
      }
      else {
        piVar6 = piVar5 + 1;
        do {
          ExclusiveAccess(piVar6);
          bVar27 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar27);
        *piVar6 = *piVar6 + 1;
        uVar26 = *(undefined4 *)(puVar3 + 4);
        iVar4 = (**(code **)(*piVar21 + 8))(piVar21);
        if (iVar4 == 0) {
          iVar4 = FUN_0c7fe1f8(uVar1,piVar21,uVar26);
          if (iVar4 != 0) {
            piVar6 = (int *)piVar21[1];
            pcVar14 = *(code **)(*piVar6 + 0xc);
            if (pcVar14 != (code *)&UNK_0c898835) goto LAB_0c7d9be8;
            goto LAB_0c7d9aac;
          }
          iVar4 = *piVar6;
          *piVar6 = iVar4 + -1;
        }
        else {
LAB_0c7d9aac:
          iVar4 = piVar5[1];
          piVar5[1] = iVar4 + -1;
        }
        if (iVar4 == 0) {
          (**(code **)(*piVar5 + 8))(piVar5);
          FUN_0c15ca60(piVar5);
        }
      }
      puVar12 = puStack_30;
      puVar20 = puStack_34;
      puVar3 = puVar3 + 6;
    } while (puVar3 != puVar19);
    piVar5 = (int *)FUN_0c7d6260(uStack_2c);
    puVar19 = puVar3;
    while (puVar3 = puVar20, piVar5 == (int *)0x0) {
      FUN_0c85475c(3,0x2cc960e0,0x2cc96274,0x9b);
      FUN_0c124180(0x2cc961bc,0x9b,0);
LAB_0c7d9af8:
      FUN_0c7fe878(uVar1);
      puVar20 = puVar3;
LAB_0c7d9b02:
      piVar5 = (int *)FUN_0c7d6260(uStack_2c);
      puVar19 = puVar3;
      puVar12 = puVar3;
    }
    if (*(code **)(*piVar5 + 0x8c) == (code *)&UNK_0c898899) {
      if (*(char *)((int)piVar5 + 0x7e) == '\0') goto LAB_0c7d9b20;
    }
    else {
      iVar4 = (**(code **)(*piVar5 + 0x8c))();
      if (iVar4 == 0) goto LAB_0c7d9b20;
    }
    if (*(code **)(*piVar5 + 0x6c) == (code *)&UNK_0c898889) {
      iVar4 = piVar5[0x1b];
    }
    else {
      iVar4 = (**(code **)(*piVar5 + 0x6c))(piVar5);
    }
    FUN_0c862130(iVar4);
LAB_0c7d9b20:
    FUN_0c7fe8c8(uVar1);
    FUN_0c7fe254(uVar1);
    if (puVar12 != (ushort *)0x0) {
      while (puVar12 != puVar19) {
        while( true ) {
          piVar5 = *(int **)(puVar19 + -4);
          puVar19 = puVar19 + -6;
          if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0))
          break;
          if (puVar12 == puVar19) goto LAB_0c7d9b6c;
        }
        (**(code **)(*piVar5 + 8))(piVar5);
        FUN_0c15ca60(piVar5);
      }
LAB_0c7d9b6c:
      FUN_0c688864(puVar12,(int)puVar3 - (int)puVar12);
    }
    return 0x300000000;
  }
  heapcheck();
  uStack_68 = (uint)*puVar20;
  uVar7 = ~param_4;
  *(undefined4 **)(uVar7 + 0x28) = puVar2;
  *(uint *)(puVar20 + 0x14) = uVar7;
  *(undefined4 **)(puVar20 + 0x12) = puVar2;
  puVar2[3] = uVar7;
  puStack_6c = puVar2;
  puStack_64 = puVar20;
  puStack_60 = auStack_38;
  puStack_5c = puVar23;
  uVar28 = execute_scene();
  uVar1 = (undefined4)((ulonglong)uVar28 >> 0x20);
  puVar2 = (undefined4 *)uVar28;
  if (puVar2 != (undefined4 *)0x0) {
    uVar28 = FUN_0c7d62a8(*puVar2,puVar2[1]);
    uVar1 = (undefined4)((ulonglong)uVar28 >> 0x20);
    if ((int)uVar28 == 0) {
      uVar28 = check_update_hvac_main_sw(uVar7,uVar1,*puVar2,puVar2[1]);
      uVar9 = (undefined4)((ulonglong)uVar28 >> 0x20);
      uVar1 = (undefined4)uVar28;
      uVar29 = FUN_0c7d71b0(uVar7,uVar9,*puVar2,puVar2[1]);
      uVar26 = *puVar2;
      uVar24 = puVar2[1];
      common_settings_ecb(uVar7,(int)((ulonglong)uVar29 >> 0x20),uStack_40,uStack_3c);
      uStack_a4 = settings_on_backpress(uVar7,extraout_r1,uVar26,uVar24);
      uVar26 = draw_guidance(uVar7);
      uVar8 = FUN_0c7fea60();
      uVar30 = FUN_0c7fea50(uVar26);
      uVar24 = (undefined4)((ulonglong)uVar30 >> 0x20);
      if ((int)uVar29 == 0) {
        uVar28 = FUN_0c7d63c8(uVar7,uVar24,*puVar2,puVar2[1]);
        uVar29 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
        iVar4 = (int)((ulonglong)uVar28 >> 0x20);
        if (((int)uVar28 == 0) || (uVar8 != uStack_48)) {
          auStack_80[0] = 0xffffffff;
          puVar23 = (undefined4 *)puVar2[2];
joined_r0x0c7d9cec:
          if (puVar2 + 3 != puVar23) {
            if ((puVar23[4] == uStack_48) ||
               ((iVar4 = FUN_0c7d63c8(uVar7,iVar4,&stack0x00000264,param_4), iVar4 == 0 &&
                (puVar23[4] == (uint)uVar30)))) {
              iVar16 = puVar23[6];
              iVar10 = puVar23[5];
              iVar4 = iVar10;
              for (; iVar16 != iVar10; iVar10 = iVar10 + 8) {
                FUN_0c7fe268(uVar26,iVar10);
                iVar4 = extraout_r1_01;
              }
            }
            else {
              uVar28 = app_flashlight_turn_on_white(uVar7,auStack_80,uStack_48);
              iVar4 = (int)((ulonglong)uVar28 >> 0x20);
              if (((int)uVar28 != 0) && (puVar23[4] == uVar8)) {
                iVar16 = puVar23[6];
                iVar10 = puVar23[5];
                iVar4 = iVar10;
                for (; iVar16 != iVar10; iVar10 = iVar10 + 8) {
                  FUN_0c7fe268(uVar26,iVar10);
                  iVar4 = extraout_r1_03;
                }
              }
            }
            uVar29 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
            puVar15 = (undefined4 *)puVar23[1];
            if ((undefined4 *)puVar23[1] == (undefined4 *)0x0) {
              do {
                puVar15 = (undefined4 *)puVar23[2];
                bVar27 = puVar23 == (undefined4 *)*puVar15;
                puVar23 = puVar15;
                if (bVar27) break;
                puVar23 = (undefined4 *)puVar15[2];
              } while (puVar15 != (undefined4 *)*puVar23);
            }
            else {
              do {
                puVar23 = puVar15;
                puVar15 = (undefined4 *)*puVar23;
              } while (puVar15 != (undefined4 *)0x0);
            }
            goto joined_r0x0c7d9cec;
          }
        }
        else {
LAB_0c7d9d86:
          uVar29 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
          puVar23 = (undefined4 *)puVar2[2];
joined_r0x0c7d9d90:
          if (puVar2 + 3 != puVar23) {
            uVar28 = create_app_icon(uVar7,puVar23[4]);
            uVar24 = (undefined4)((ulonglong)uVar28 >> 0x20);
            if (puVar23[4] == uStack_48) {
LAB_0c7d9ebe:
              iVar16 = puVar23[6];
              iVar10 = puVar23[5];
              iVar4 = iVar10;
              for (; iVar10 != iVar16; iVar10 = iVar10 + 8) {
                FUN_0c7fe268(uVar26,iVar10);
                iVar4 = extraout_r1_05;
              }
            }
            else {
              uVar29 = get_prop_vibration_on_arg(uVar7,&uStack_84,(int)uVar28,uVar24);
              iVar4 = (int)((ulonglong)uVar29 >> 0x20);
              if ((int)uVar29 != 0) {
                uVar29 = get_prop_vibration_on_arg(uVar7,auStack_80,uStack_40,uStack_3c);
                iVar4 = (int)((ulonglong)uVar29 >> 0x20);
                if (((int)uVar29 != 0) && (auStack_80[0] <= uStack_84)) goto LAB_0c7d9ebe;
              }
            }
            FUN_0c7d63f8(uVar7,iVar4,(int)uVar28,uVar24);
            uVar29 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
            puVar15 = (undefined4 *)puVar23[1];
            if ((undefined4 *)puVar23[1] == (undefined4 *)0x0) {
              do {
                puVar15 = (undefined4 *)puVar23[2];
                bVar27 = puVar23 == (undefined4 *)*puVar15;
                puVar23 = puVar15;
                if (bVar27) break;
                puVar23 = (undefined4 *)puVar15[2];
              } while (puVar15 != (undefined4 *)*puVar23);
            }
            else {
              do {
                puVar23 = puVar15;
                puVar15 = (undefined4 *)*puVar23;
              } while (puVar15 != (undefined4 *)0x0);
            }
            goto joined_r0x0c7d9d90;
          }
        }
      }
      else {
        uVar29 = app_flashlight_turn_on_blink(uVar7,uVar24,uVar1,uVar9);
        uVar24 = (undefined4)((ulonglong)uVar29 >> 0x20);
        if ((int)uVar29 == 0) {
          uVar29 = FUN_0c7d63c8(uVar7,uVar24,*puVar2,puVar2[1]);
          uVar24 = (undefined4)((ulonglong)uVar29 >> 0x20);
          if (((int)uVar29 != 0) && (uVar8 == uStack_48)) goto LAB_0c7d9d86;
        }
        iVar4 = app_flashlight_turn_on_blink(uVar7,uVar24,uVar1,uVar9);
        uVar29 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
        if (iVar4 == 0) {
          piVar5 = (int *)puVar2[3];
LAB_0c7d9e48:
          uVar29 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
          if (piVar5 == (int *)0x0) goto LAB_0c7d9d3e;
          uVar8 = piVar5[4];
          if (uVar8 >= uStack_48 && uVar8 != uStack_48) goto code_r0x0c7d9e54;
          if (uVar8 < uStack_48) {
            piVar5 = (int *)piVar5[1];
            goto LAB_0c7d9e48;
          }
          auStack_80[0] = uStack_40;
          puVar23 = puVar2 + 3;
          puVar15 = (undefined4 *)*puVar23;
          puVar25 = puVar23;
          if (puVar15 != (undefined4 *)0x0) {
            bVar27 = uStack_48 <= (uint)puVar15[4];
            if (!bVar27 || puVar15[4] == uStack_48) goto LAB_0c7d9f2e;
            while (puVar17 = (undefined4 *)*puVar15, puVar23 = puVar15, puVar25 = puVar15,
                  puVar17 != (undefined4 *)0x0) {
              while (bVar27 = uStack_48 <= (uint)puVar17[4], puVar15 = puVar17,
                    (uint)puVar17[4] <= uStack_48) {
LAB_0c7d9f2e:
                puVar23 = puVar15;
                if (bVar27) {
                  piVar5 = (int *)*puVar25;
                  if (piVar5 == (int *)0x0) goto LAB_0c7d9f40;
                  goto LAB_0c7d9ff6;
                }
                puVar17 = (undefined4 *)puVar15[1];
                puVar25 = puVar15 + 1;
                if (puVar17 == (undefined4 *)0x0) {
                  puVar25 = puVar15 + 1;
                  goto LAB_0c7d9f40;
                }
              }
            }
          }
LAB_0c7d9f40:
          uStack_78 = uVar28;
          piVar5 = (int *)FUN_0c689664(0x20);
          if (piVar5 != (int *)0xfffffff0) {
            piVar5[4] = uStack_48;
            piVar5[5] = 0;
            piVar5[6] = 0;
            piVar5[7] = 0;
          }
          *piVar5 = 0;
          piVar5[1] = 0;
          piVar5[2] = (int)puVar23;
          *puVar25 = piVar5;
          iVar4 = *(int *)puVar2[2];
          piVar21 = piVar5;
          if (iVar4 != 0) {
            puVar2[2] = iVar4;
            piVar21 = (int *)*puVar25;
          }
          piVar6 = (int *)puVar2[3];
          bVar27 = piVar21 == piVar6;
          if (bVar27) {
            iVar4 = 1;
          }
          uVar13 = (undefined1)iVar4;
          if (!bVar27) {
            uVar13 = 0;
          }
          *(undefined1 *)(piVar21 + 3) = uVar13;
          if (!bVar27) {
            do {
              piVar11 = (int *)piVar21[2];
              if ((char)piVar11[3] != '\0') break;
              piVar18 = (int *)piVar11[2];
              piVar22 = (int *)*piVar18;
              if (piVar11 != piVar22) {
                if ((piVar22 != (int *)0x0) && ((char)piVar22[3] == '\0')) {
                  *(undefined1 *)(piVar11 + 3) = 1;
                  *(bool *)(piVar18 + 3) = piVar6 == piVar18;
                  *(undefined1 *)(piVar22 + 3) = 1;
                  goto LAB_0c7d9faa;
                }
                if ((int *)*piVar11 == piVar21) {
                  iVar4 = piVar21[1];
                  *piVar11 = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar11;
                    piVar18 = (int *)piVar11[2];
                  }
                  piVar21[2] = (int)piVar18;
                  piVar6 = (int *)*piVar18;
                  if (piVar11 == piVar6) {
                    *piVar18 = (int)piVar21;
                  }
                  if (piVar11 != piVar6) {
                    piVar18[1] = (int)piVar21;
                  }
                  piVar21[1] = (int)piVar11;
                  piVar11[2] = (int)piVar21;
                  piVar18 = (int *)piVar21[2];
                  piVar11 = piVar21;
                }
                *(undefined1 *)(piVar11 + 3) = 1;
                *(undefined1 *)(piVar18 + 3) = 0;
                piVar21 = (int *)piVar18[1];
                iVar4 = *piVar21;
                piVar18[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar18;
                }
                puVar23 = (undefined4 *)piVar18[2];
                piVar21[2] = (int)puVar23;
                piVar6 = (int *)*puVar23;
                if (piVar6 == piVar18) {
                  *puVar23 = piVar21;
                }
                if (piVar6 != piVar18) {
                  puVar23[1] = piVar21;
                }
                *piVar21 = (int)piVar18;
                piVar18[2] = (int)piVar21;
                break;
              }
              iVar4 = piVar18[1];
              if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
                piVar6 = piVar11;
                if ((int *)*piVar11 != piVar21) {
                  piVar6 = (int *)piVar11[1];
                  iVar4 = *piVar6;
                  piVar11[1] = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar11;
                    piVar18 = (int *)piVar11[2];
                  }
                  piVar6[2] = (int)piVar18;
                  piVar21 = (int *)*piVar18;
                  if (piVar11 == piVar21) {
                    *piVar18 = (int)piVar6;
                  }
                  if (piVar11 != piVar21) {
                    piVar18[1] = (int)piVar6;
                  }
                  *piVar6 = (int)piVar11;
                  piVar11[2] = (int)piVar6;
                }
                *(undefined1 *)(piVar6 + 3) = 1;
                piVar21 = (int *)piVar6[2];
                *(undefined1 *)(piVar21 + 3) = 0;
                iVar10 = *piVar21;
                iVar4 = *(int *)(iVar10 + 4);
                *piVar21 = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar21;
                }
                piVar11 = (int *)piVar21[2];
                *(int **)(iVar10 + 8) = piVar11;
                piVar6 = (int *)*piVar11;
                if (piVar21 == piVar6) {
                  *piVar11 = iVar10;
                }
                if (piVar21 != piVar6) {
                  piVar11[1] = iVar10;
                }
                *(int **)(iVar10 + 4) = piVar21;
                piVar21[2] = iVar10;
                break;
              }
              *(undefined1 *)(piVar11 + 3) = 1;
              *(bool *)(piVar18 + 3) = piVar6 == piVar18;
              *(undefined1 *)(iVar4 + 0xc) = 1;
LAB_0c7d9faa:
              piVar21 = piVar18;
            } while (piVar6 != piVar18);
          }
          puVar2[4] = puVar2[4] + 1;
          uVar28 = uStack_78;
LAB_0c7d9ff6:
          uStack_78 = uVar28;
          FUN_0c7fe784(uVar26,uVar7,piVar5 + 5,auStack_80);
          uVar29 = uStack_78;
        }
      }
LAB_0c7d9d3e:
      uStack_78 = uVar29;
      uVar28 = FUN_0c7fe230(uVar26);
      uVar24 = (undefined4)((ulonglong)uVar28 >> 0x20);
      if ((int)uVar28 == 0) {
        iVar4 = connect_newphone_create(uVar7,&UNK_0c8999c5,0,0);
        if (iVar4 == 0) {
          FUN_0c7fe240(uVar26);
          uVar24 = extraout_r1_02;
        }
        else {
          FUN_0c85475c(3,0x2cc96314,0x2cc96300,0x206);
          uVar24 = extraout_r1_04;
        }
      }
      FUN_0c7d63f8(uVar7,uVar24,uVar1,uVar9);
      uVar1 = extraout_r1_00;
      goto LAB_0c7d9d52;
    }
  }
  uStack_a4 = 0xffffffff;
LAB_0c7d9d52:
  return CONCAT44(uVar1,uStack_a4);
code_r0x0c7d9e54:
  piVar5 = (int *)*piVar5;
  goto LAB_0c7d9e48;
}


