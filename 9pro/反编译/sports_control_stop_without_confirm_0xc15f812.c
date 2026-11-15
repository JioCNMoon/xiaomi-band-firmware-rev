// sports_control_stop_without_confirm @ 0xc15f812  (thumb)

undefined4 sports_control_stop_without_confirm(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  char in_ZR;
  
code_r0x0c15f812:
  if (in_ZR == '\0') {
LAB_0c15f580:
    FUN_0c14ae90();
    FUN_0c14ae90();
    FUN_0c14ae90();
    uVar2 = 0xffffffff;
LAB_0c15f7aa:
    *(char *)(unaff_r5 + 0x6e) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
    return uVar2;
  }
  if ((unaff_r4[4] != 0x3b) && (unaff_r4[4] != 0x3d)) {
    FUN_0c1584be();
    uVar2 = 1;
    goto LAB_0c15f876;
  }
  uVar2 = FUN_0c14ae6c();
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  do {
    *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4[6];
    if (unaff_r8 == -1) {
      uVar3 = settings_set_disturb_switch_repeat_type();
      if ((int)uVar3 < 0) goto LAB_0c15f580;
    }
    else {
      uVar3 = 0;
    }
    iVar6 = *(int *)(unaff_r7 + 0x3c);
    *(uint *)(unaff_r7 + 0x24) = uVar3 & 0x10;
    uVar3 = uVar3 & 0xffffffef;
    if (iVar6 == 0x3e) {
      if ((*(int *)(unaff_r7 + 0x2c) != 0) || (uVar3 == 0)) goto LAB_0c15f896;
LAB_0c15f86c:
      common_ecb();
      goto LAB_0c15f580;
    }
    if (iVar6 != 0x3d) {
      if (iVar6 != 0x7a) goto LAB_0c15f896;
      goto LAB_0c15f86c;
    }
    if (*(int *)(unaff_r7 + 0x2c) != 0) goto LAB_0c15f86c;
LAB_0c15f896:
    if (uVar3 - 2 < 2) {
      if (*(int *)(unaff_r7 + 0x24) != 0) {
        *(int *)(unaff_r7 + 4) = iVar6;
        iVar6 = func_0x0c442d10();
        if (-1 < iVar6) {
          iVar6 = *(int *)(unaff_r5 + 0x74) + iVar6 * 0x10;
          bVar1 = *(byte *)(iVar6 + 0xc);
          uVar7 = ((uint)bVar1 << 0x19) >> 0x1c;
          if ((1 < uVar7 - 5) && (uVar7 != 9)) {
            if (uVar3 == 2) {
              uVar4 = 7;
            }
            else {
              uVar4 = 8;
            }
            if (uVar4 != uVar7) {
              *(byte *)(iVar6 + 0xc) = bVar1 & 0x87 | 0x48;
              goto LAB_0c15f9a0;
            }
          }
          goto LAB_0c15f86c;
        }
        iVar6 = on_destroy();
        if (iVar6 < 0) goto LAB_0c15f580;
LAB_0c15f9a0:
        iVar6 = settings_pwd_set_item_get_by_index();
        if (iVar6 < 0) goto LAB_0c15f580;
      }
      iVar6 = func_0x0c4421bc();
      if (iVar6 != 0) goto LAB_0c15f580;
      if (*(int *)(unaff_r7 + 0x24) == 0) {
        if (*(int *)(unaff_r7 + 0x3c) == 0) {
          FUN_0c1584be();
        }
        else {
          FUN_0c1584be();
          repeat_end_tc_alarm_callback();
        }
LAB_0c15f9e0:
        setting_page_item_state();
      }
      else {
        *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xb8) = 1;
        FUN_0c1584be();
        FUN_0c1584be();
        if (uVar3 == 2) {
LAB_0c15fcee:
          repeat_end_tc_alarm_callback();
        }
        else {
          iVar6 = on_language_changed();
          if (iVar6 == 0) goto LAB_0c15f580;
          repeat_end_tc_alarm_callback();
          iVar6 = on_destroy();
          FUN_0c14ae90();
          if (iVar6 < 0) goto LAB_0c15f580;
        }
        update_row_from_list();
      }
    }
    else if (uVar3 == 0) {
      if (unaff_r4[4] == 0x28) {
LAB_0c15fc2e:
        if ((iVar6 != 0x3e) || (*(int *)(unaff_r7 + 0x2c) != 0)) goto LAB_0c15fc28;
        if (*(int *)(unaff_r7 + 0x34) != 0) goto LAB_0c15f86c;
        iVar6 = *(int *)(unaff_r7 + 8);
        goto LAB_0c15fc46;
      }
      if (iVar6 - 0x3dU < 2) goto LAB_0c15f86c;
      if (*(int *)(unaff_r7 + 0x24) != 0) {
        *(int *)(unaff_r7 + 0x14) = iVar6;
        iVar6 = func_0x0c442d10();
        if (-1 < iVar6) goto LAB_0c15f86c;
        iVar6 = on_destroy();
        if (iVar6 < 0) goto LAB_0c15f580;
        FUN_0c1584be();
        repeat_end_tc_alarm_callback();
        FUN_0c1584be();
        repeat_end_tc_alarm_callback();
        update_row_from_list();
      }
      if ((*(int *)(unaff_r7 + *(int *)(unaff_r7 + 0x2c) * 0x10 + 0x50) == 0) &&
         (iVar6 = refresh_ui(), iVar6 != 0)) goto LAB_0c15f580;
      if (*(int *)(unaff_r7 + 0x3c) == 0) {
        func_0x0c068350(unaff_r7 + 0x40,0x10,0x2c77f1f0,
                        *(undefined4 *)(unaff_r7 + *(int *)(unaff_r7 + 0x2c) * 0x10 + 0x54));
        iVar6 = on_language_changed();
        if (iVar6 == 0) goto LAB_0c15f580;
        iVar6 = FUN_0c1593a0();
        if (iVar6 < 0) {
          FUN_0c14ae90();
          goto LAB_0c15f580;
        }
        FUN_0c1584be();
        FUN_0c1584be();
        repeat_end_tc_alarm_callback();
        update_row_from_list();
      }
      iVar6 = unaff_r7 + 0x70 + *(int *)(unaff_r7 + 0x2c) * 0x10;
      unaff_r4[0x10] = *(undefined4 *)(iVar6 + -0x20);
      FUN_0c1584be();
      repeat_end_tc_alarm_callback();
      update_row_from_list();
      if (*(int *)(unaff_r7 + 0x3c) == 0) {
        FUN_0c1584be();
        repeat_end_tc_alarm_callback();
        update_row_from_list();
        *(int *)(iVar6 + -0x1c) = *(int *)(iVar6 + -0x1c) + 1;
        FUN_0c14ae90();
      }
      else if (*(int *)(unaff_r7 + 0x24) != 0) {
        FUN_0c1584be();
        repeat_end_tc_alarm_callback();
        update_row_from_list();
      }
      if (unaff_r4[4] == 0x3d) {
        iVar6 = on_create();
        if ((iVar6 != 0) || (iVar6 = func_0x0c162904(), iVar6 != 0)) goto LAB_0c15f580;
      }
      else {
        FUN_0c1584be();
      }
      if (*(int *)(unaff_r7 + 0x24) == 0) {
        if (*(int *)(unaff_r7 + 0x3c) == 0) {
          start_btn_cb();
          FUN_0c1584be();
          goto LAB_0c15fb12;
        }
        next_btn_cb();
        FUN_0c1584be();
        repeat_end_tc_alarm_callback();
      }
      else {
        start_btn_cb();
LAB_0c15fb12:
        FUN_0c1584be();
      }
      unaff_r4[0x10] = *(undefined4 *)(unaff_r4[0x10] + 4);
      iVar6 = settings_item_get_by_index();
      if (iVar6 != 0) goto LAB_0c15f580;
    }
    else {
      if (2 < uVar3 - 4) goto LAB_0c15fc2e;
LAB_0c15fc28:
      iVar6 = 6;
LAB_0c15fc46:
      if (((*(int *)(unaff_r7 + 0x24) != 0) &&
          (iVar5 = settings_pwd_set_item_get_by_index(), iVar5 < 0)) ||
         (iVar5 = func_0x0c4421bc(), iVar5 != 0)) goto LAB_0c15f580;
      if (1 < iVar6 - 7U) {
        iVar6 = *(int *)(unaff_r7 + 0x3c);
        if (*(int *)(unaff_r7 + 0x24) == 0) {
          if (iVar6 == 0) {
            FUN_0c1584be();
          }
          else {
            FUN_0c1584be();
            repeat_end_tc_alarm_callback();
          }
          goto LAB_0c15f9e0;
        }
        *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + 0xb8) = 1;
        *(int *)(unaff_r7 + 0x24) = iVar6;
        iVar6 = func_0x0c442d10();
        if (-1 < iVar6) goto LAB_0c15f86c;
        iVar6 = on_destroy();
        if (-1 < iVar6) {
          FUN_0c1584be();
          FUN_0c1584be();
          repeat_end_tc_alarm_callback();
          FUN_0c1584be();
          goto LAB_0c15fcee;
        }
        goto LAB_0c15f580;
      }
      *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x38);
    }
    if (*(int *)(unaff_r7 + 0x2c) != 0) {
      FUN_0c1584be();
    }
    FUN_0c14ae90();
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    while( true ) {
      iVar6 = unaff_r4[4];
      if (iVar6 == 0x7d) {
        if (*(int *)(unaff_r7 + 0x34) == 0) {
          *(undefined4 *)(unaff_r7 + 0x24) = unaff_r4[1];
          uVar2 = unaff_r4[5];
          *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4[6];
          *(undefined4 *)(unaff_r7 + 8) = unaff_r4[0xc];
          if (*(int *)(unaff_r7 + 0x28) == 0) {
            iVar6 = 0x2c661fd0;
            uVar8 = 7;
          }
          else {
            iVar6 = 0x2c661fb7;
            uVar8 = 8;
          }
          uVar9 = unaff_r4[0xf];
          unaff_r4[0xe] = iVar6;
          *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x2c) = uVar9;
          iVar5 = func_0x0c434888(iVar6);
          unaff_r4[0xf] = iVar5 + iVar6;
          iVar6 = on_create();
          if (iVar6 == 0) {
            iVar6 = func_0x0c4421bc();
          }
          *(int *)(unaff_r7 + 0x28) = iVar6;
          unaff_r4[0xf] = *(undefined4 *)(unaff_r7 + 0x2c);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
          unaff_r4[2] = uVar2;
          unaff_r4[5] = uVar8;
          unaff_r4[0xe] = *(undefined4 *)(unaff_r7 + 0x14);
          unaff_r4[0xc] = *(undefined4 *)(unaff_r7 + 8);
          iVar6 = on_create();
          if (iVar6 != 0 || *(int *)(unaff_r7 + 0x28) != 0) goto LAB_0c15f580;
        }
        iVar6 = *(int *)(unaff_r7 + 0x34);
        *(undefined4 *)(*(int *)(unaff_r5 + 0x100) + *(int *)(unaff_r7 + 0x10)) =
             *(undefined4 *)(iVar6 + 8);
        if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x6e) << 0x1e)) {
          FUN_0c14ad84();
          *(int *)(iVar6 + 400) = unaff_r4[0xe] - *(int *)(unaff_r7 + 0x18);
          iVar5 = motion_reminder();
          *(int *)(iVar6 + 0x18c) = iVar5;
          if (iVar5 == 0) goto LAB_0c15f580;
        }
        iVar6 = on_create();
        if ((iVar6 != 0) || (iVar6 = FUN_0c1593a0(), iVar6 < 0)) goto LAB_0c15f580;
        if (*(int *)(unaff_r7 + 0x50) == 0) {
          FUN_0c1584be();
        }
        else {
          on_create();
        }
        FUN_0c1584be();
        repeat_end_tc_alarm_callback();
        update_row_from_list();
        FUN_0c1584be();
        if (*(int *)(unaff_r7 + 0x60) != 0) {
          FUN_0c1584be();
          on_create();
          FUN_0c1584be();
          update_row_from_list();
          FUN_0c1584be();
        }
        if (unaff_r11 != 0) {
          FUN_0c1584be();
          FUN_0c1584be();
          repeat_end_tc_alarm_callback();
          update_row_from_list();
        }
        system_pick_language();
        system_pick_language();
        if (unaff_r10 == 0) {
          if (unaff_r11 == 0) {
            FUN_0c1584be();
            create_pwd_set_row_to_list();
          }
        }
        else {
          iVar6 = FUN_0c1593a0();
          if (iVar6 < 0) goto LAB_0c15f580;
          FUN_0c1584be();
          repeat_end_tc_alarm_callback();
          update_row_from_list();
        }
        if ((*(int *)(unaff_r7 + 0x20) != 0) && (iVar6 = func_0x0c161ae4(*unaff_r4), iVar6 == 0))
        goto LAB_0c15f580;
        FUN_0c14ae90();
        FUN_0c14ae90();
        uVar2 = 0;
        goto LAB_0c15f7aa;
      }
      if (iVar6 != 0x3b) break;
      iVar6 = on_create();
      if (iVar6 != 0) goto LAB_0c15f580;
    }
    if (iVar6 == -0x28) break;
    uVar2 = 0;
LAB_0c15f876:
    unaff_r8 = -1;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
  } while( true );
  unaff_r8 = on_create();
  in_ZR = unaff_r8 == 0;
  goto code_r0x0c15f812;
}


