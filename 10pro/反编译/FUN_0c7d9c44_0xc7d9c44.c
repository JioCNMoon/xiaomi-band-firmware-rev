// FUN_0c7d9c44 @ 0xc7d9c44  (thumb)

undefined4
FUN_0c7d9c44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,undefined4 param_6,uint param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int iVar8;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  int *piVar9;
  undefined1 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  int *piVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  puVar1 = (undefined4 *)execute_scene();
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  uVar23 = FUN_0c7d62a8(*puVar1,puVar1[1]);
  if ((int)uVar23 != 0) {
    return 0xffffffff;
  }
  uVar23 = check_update_hvac_main_sw
                     (param_1,(int)((ulonglong)uVar23 >> 0x20),*puVar1,puVar1[1],param_5);
  uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar2 = (undefined4)uVar23;
  uVar24 = FUN_0c7d71b0(param_1,uVar6,*puVar1,puVar1[1],param_5);
  uVar18 = *puVar1;
  uVar19 = puVar1[1];
  uVar25 = common_settings_ecb(param_1,(int)((ulonglong)uVar24 >> 0x20),param_7,param_8);
  uVar18 = settings_on_backpress(param_1,(int)((ulonglong)uVar25 >> 0x20),uVar18,uVar19,param_5);
  uVar19 = draw_guidance(param_1);
  uVar3 = FUN_0c7fea60();
  uVar26 = FUN_0c7fea50(uVar19);
  uVar7 = (undefined4)((ulonglong)uVar26 >> 0x20);
  if ((int)uVar24 == 0) {
    uVar23 = FUN_0c7d63c8(param_1,uVar7,*puVar1,puVar1[1]);
    uVar24 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
    iVar4 = (int)((ulonglong)uVar23 >> 0x20);
    if (((int)uVar23 == 0) || (uVar3 != param_5)) {
      uStack_38 = 0xffffffff;
      puVar16 = (undefined4 *)puVar1[2];
joined_r0x0c7d9cec:
      if (puVar1 + 3 != puVar16) {
        if ((puVar16[4] == param_5) ||
           ((iVar4 = FUN_0c7d63c8(param_1,iVar4,param_3,param_4), iVar4 == 0 && (puVar16[4] == (uint)uVar26))
           )) {
          iVar13 = puVar16[6];
          iVar8 = puVar16[5];
          iVar4 = iVar8;
          for (; iVar13 != iVar8; iVar8 = iVar8 + 8) {
            FUN_0c7fe268(uVar19,iVar8);
            iVar4 = extraout_r1;
          }
        }
        else {
          uVar23 = app_flashlight_turn_on_white(param_1,&uStack_38,param_5);
          iVar4 = (int)((ulonglong)uVar23 >> 0x20);
          if (((int)uVar23 != 0) && (puVar16[4] == uVar3)) {
            iVar13 = puVar16[6];
            iVar8 = puVar16[5];
            iVar4 = iVar8;
            for (; iVar13 != iVar8; iVar8 = iVar8 + 8) {
              FUN_0c7fe268(uVar19,iVar8);
              iVar4 = extraout_r1_01;
            }
          }
        }
        uVar24 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
        puVar11 = (undefined4 *)puVar16[1];
        if ((undefined4 *)puVar16[1] == (undefined4 *)0x0) {
          do {
            puVar11 = (undefined4 *)puVar16[2];
            bVar22 = puVar16 == (undefined4 *)*puVar11;
            puVar16 = puVar11;
            if (bVar22) break;
            puVar16 = (undefined4 *)puVar11[2];
          } while (puVar11 != (undefined4 *)*puVar16);
        }
        else {
          do {
            puVar16 = puVar11;
            puVar11 = (undefined4 *)*puVar16;
          } while (puVar11 != (undefined4 *)0x0);
        }
        goto joined_r0x0c7d9cec;
      }
      goto LAB_0c7d9d3e;
    }
LAB_0c7d9d86:
    uVar24 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
    puVar16 = (undefined4 *)puVar1[2];
joined_r0x0c7d9d90:
    if (puVar1 + 3 != puVar16) {
      uVar23 = create_app_icon(param_1,puVar16[4]);
      uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
      if (puVar16[4] == param_5) {
LAB_0c7d9ebe:
        iVar13 = puVar16[6];
        iVar8 = puVar16[5];
        iVar4 = iVar8;
        for (; iVar8 != iVar13; iVar8 = iVar8 + 8) {
          FUN_0c7fe268(uVar19,iVar8);
          iVar4 = extraout_r1_03;
        }
      }
      else {
        uVar24 = get_prop_vibration_on_arg(param_1,&uStack_3c,(int)uVar23,uVar7);
        iVar4 = (int)((ulonglong)uVar24 >> 0x20);
        if ((int)uVar24 != 0) {
          uVar24 = get_prop_vibration_on_arg(param_1,&uStack_38,param_7,param_8);
          iVar4 = (int)((ulonglong)uVar24 >> 0x20);
          if (((int)uVar24 != 0) && (uStack_38 <= uStack_3c)) goto LAB_0c7d9ebe;
        }
      }
      FUN_0c7d63f8(param_1,iVar4,(int)uVar23,uVar7);
      uVar24 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      puVar11 = (undefined4 *)puVar16[1];
      if ((undefined4 *)puVar16[1] == (undefined4 *)0x0) {
        do {
          puVar11 = (undefined4 *)puVar16[2];
          bVar22 = puVar16 == (undefined4 *)*puVar11;
          puVar16 = puVar11;
          if (bVar22) break;
          puVar16 = (undefined4 *)puVar11[2];
        } while (puVar11 != (undefined4 *)*puVar16);
      }
      else {
        do {
          puVar16 = puVar11;
          puVar11 = (undefined4 *)*puVar16;
        } while (puVar11 != (undefined4 *)0x0);
      }
      goto joined_r0x0c7d9d90;
    }
  }
  else {
    uVar24 = app_flashlight_turn_on_blink(param_1,uVar7,uVar2,uVar6,param_7,param_8,uVar25);
    uVar7 = (undefined4)((ulonglong)uVar24 >> 0x20);
    if ((int)uVar24 == 0) {
      uVar24 = FUN_0c7d63c8(param_1,uVar7,*puVar1,puVar1[1]);
      uVar7 = (undefined4)((ulonglong)uVar24 >> 0x20);
      if (((int)uVar24 != 0) && (uVar3 == param_5)) goto LAB_0c7d9d86;
    }
    iVar4 = app_flashlight_turn_on_blink(param_1,uVar7,uVar2,uVar6,param_7,param_8);
    uVar24 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
    if (iVar4 == 0) {
      piVar12 = (int *)puVar1[3];
LAB_0c7d9e48:
      uVar24 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      if (piVar12 == (int *)0x0) goto LAB_0c7d9d3e;
      uVar3 = piVar12[4];
      if (uVar3 >= param_5 && uVar3 != param_5) {
        piVar12 = (int *)*piVar12;
        goto LAB_0c7d9e48;
      }
      if (uVar3 < param_5) {
        piVar12 = (int *)piVar12[1];
        goto LAB_0c7d9e48;
      }
      uStack_38 = param_7;
      uStack_34 = param_8;
      puVar16 = puVar1 + 3;
      puVar11 = (undefined4 *)*puVar16;
      puVar20 = puVar16;
      if (puVar11 != (undefined4 *)0x0) {
        bVar22 = param_5 <= (uint)puVar11[4];
        if (!bVar22 || puVar11[4] == param_5) goto LAB_0c7d9f2e;
        while (puVar14 = (undefined4 *)*puVar11, puVar16 = puVar11, puVar20 = puVar11,
              puVar14 != (undefined4 *)0x0) {
          while (bVar22 = param_5 <= (uint)puVar14[4], puVar11 = puVar14,
                (uint)puVar14[4] <= param_5) {
LAB_0c7d9f2e:
            puVar16 = puVar11;
            if (bVar22) {
              piVar12 = (int *)*puVar20;
              if (piVar12 != (int *)0x0) goto LAB_0c7d9ff6;
              goto LAB_0c7d9f40;
            }
            puVar14 = (undefined4 *)puVar11[1];
            puVar20 = puVar11 + 1;
            if (puVar14 == (undefined4 *)0x0) {
              puVar20 = puVar11 + 1;
              goto LAB_0c7d9f40;
            }
          }
        }
      }
LAB_0c7d9f40:
      uStack_30 = uVar23;
      piVar12 = (int *)FUN_0c689664(0x20);
      if (piVar12 != (int *)0xfffffff0) {
        piVar12[4] = param_5;
        piVar12[5] = 0;
        piVar12[6] = 0;
        piVar12[7] = 0;
      }
      *piVar12 = 0;
      piVar12[1] = 0;
      piVar12[2] = (int)puVar16;
      *puVar20 = piVar12;
      iVar4 = *(int *)puVar1[2];
      piVar5 = piVar12;
      if (iVar4 != 0) {
        puVar1[2] = iVar4;
        piVar5 = (int *)*puVar20;
      }
      piVar21 = (int *)puVar1[3];
      bVar22 = piVar5 == piVar21;
      if (bVar22) {
        iVar4 = 1;
      }
      uVar10 = (undefined1)iVar4;
      if (!bVar22) {
        uVar10 = 0;
      }
      *(undefined1 *)(piVar5 + 3) = uVar10;
      if (!bVar22) {
        do {
          piVar9 = (int *)piVar5[2];
          if ((char)piVar9[3] != '\0') break;
          piVar15 = (int *)piVar9[2];
          piVar17 = (int *)*piVar15;
          if (piVar9 != piVar17) {
            if ((piVar17 != (int *)0x0) && ((char)piVar17[3] == '\0')) {
              *(undefined1 *)(piVar9 + 3) = 1;
              *(bool *)(piVar15 + 3) = piVar21 == piVar15;
              *(undefined1 *)(piVar17 + 3) = 1;
              goto LAB_0c7d9faa;
            }
            if ((int *)*piVar9 == piVar5) {
              iVar4 = piVar5[1];
              *piVar9 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar9;
                piVar15 = (int *)piVar9[2];
              }
              piVar5[2] = (int)piVar15;
              piVar21 = (int *)*piVar15;
              if (piVar9 == piVar21) {
                *piVar15 = (int)piVar5;
              }
              if (piVar9 != piVar21) {
                piVar15[1] = (int)piVar5;
              }
              piVar5[1] = (int)piVar9;
              piVar9[2] = (int)piVar5;
              piVar15 = (int *)piVar5[2];
              piVar9 = piVar5;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            *(undefined1 *)(piVar15 + 3) = 0;
            piVar5 = (int *)piVar15[1];
            iVar4 = *piVar5;
            piVar15[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar15;
            }
            puVar16 = (undefined4 *)piVar15[2];
            piVar5[2] = (int)puVar16;
            piVar21 = (int *)*puVar16;
            if (piVar21 == piVar15) {
              *puVar16 = piVar5;
            }
            if (piVar21 != piVar15) {
              puVar16[1] = piVar5;
            }
            *piVar5 = (int)piVar15;
            piVar15[2] = (int)piVar5;
            break;
          }
          iVar4 = piVar15[1];
          if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
            piVar21 = piVar9;
            if ((int *)*piVar9 != piVar5) {
              piVar21 = (int *)piVar9[1];
              iVar4 = *piVar21;
              piVar9[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar9;
                piVar15 = (int *)piVar9[2];
              }
              piVar21[2] = (int)piVar15;
              piVar5 = (int *)*piVar15;
              if (piVar9 == piVar5) {
                *piVar15 = (int)piVar21;
              }
              if (piVar9 != piVar5) {
                piVar15[1] = (int)piVar21;
              }
              *piVar21 = (int)piVar9;
              piVar9[2] = (int)piVar21;
            }
            *(undefined1 *)(piVar21 + 3) = 1;
            piVar5 = (int *)piVar21[2];
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar8 = *piVar5;
            iVar4 = *(int *)(iVar8 + 4);
            *piVar5 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
            }
            piVar9 = (int *)piVar5[2];
            *(int **)(iVar8 + 8) = piVar9;
            piVar21 = (int *)*piVar9;
            if (piVar5 == piVar21) {
              *piVar9 = iVar8;
            }
            if (piVar5 != piVar21) {
              piVar9[1] = iVar8;
            }
            *(int **)(iVar8 + 4) = piVar5;
            piVar5[2] = iVar8;
            break;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(bool *)(piVar15 + 3) = piVar21 == piVar15;
          *(undefined1 *)(iVar4 + 0xc) = 1;
LAB_0c7d9faa:
          piVar5 = piVar15;
        } while (piVar21 != piVar15);
      }
      puVar1[4] = puVar1[4] + 1;
      uVar23 = uStack_30;
LAB_0c7d9ff6:
      uStack_30 = uVar23;
      FUN_0c7fe784(uVar19,param_1,piVar12 + 5,&uStack_38);
      uVar24 = uStack_30;
    }
  }
LAB_0c7d9d3e:
  uStack_30 = uVar24;
  uVar23 = FUN_0c7fe230(uVar19);
  uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
  if ((int)uVar23 == 0) {
    iVar4 = connect_newphone_create(param_1,&UNK_0c8999c5,0,0);
    if (iVar4 == 0) {
      FUN_0c7fe240(uVar19);
      uVar7 = extraout_r1_00;
    }
    else {
      FUN_0c85475c(3,0x2cc96314,0x2cc96300,0x206);
      uVar7 = extraout_r1_02;
    }
  }
  FUN_0c7d63f8(param_1,uVar7,uVar2,uVar6);
  return uVar18;
}


