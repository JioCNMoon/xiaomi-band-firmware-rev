// sports_control_device @ 0xc162f50  (thumb)

undefined4 sports_control_device(void)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *unaff_r4;
  int unaff_r6;
  undefined8 *unaff_r7;
  int unaff_r8;
  int iVar12;
  undefined4 unaff_r9;
  undefined8 uVar13;
  
code_r0x0c162f50:
  iVar4 = controller_init_on_start();
  if (iVar4 != 0) {
LAB_0c162f92:
    FUN_0c14ae90(*unaff_r4,*(undefined4 *)((int)unaff_r7 + 0xc));
    return 0xffffffff;
  }
  if (*(int *)((int)unaff_r7 + 0xc) == 0) {
    start_btn_cb();
    FUN_0c1584be();
    FUN_0c1584be();
  }
  else {
    if (*(int *)((int)unaff_r7 + 0xc) != 0x46) {
      next_btn_cb();
      goto LAB_0c162eac;
    }
    if (unaff_r8 != 0) {
      common_ecb();
      goto LAB_0c162f92;
    }
    FUN_0c1584be();
    unaff_r8 = 1;
  }
LAB_0c162f0c:
  FUN_0c14ae90(*unaff_r4,*(undefined4 *)((int)unaff_r7 + 0xc));
  do {
    iVar4 = unaff_r4[4];
    *(undefined4 *)((int)unaff_r7 + 0xc) = unaff_r9;
    if (iVar4 != 0x2c) {
LAB_0c162e66:
      iVar4 = on_create();
      if (iVar4 != 0) goto LAB_0c162f92;
      *(undefined4 *)(unaff_r7 + 1) = 0xffffffff;
      break;
    }
    iVar4 = on_create();
    if (iVar4 != 0) goto LAB_0c162f92;
    iVar4 = unaff_r4[4];
    if (iVar4 == 0x7d) goto LAB_0c162e66;
    *(undefined4 *)((int)unaff_r7 + 4) = unaff_r4[6];
    if (iVar4 != -0x5b) goto LAB_0c162e74;
    iVar4 = on_create();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    iVar4 = controller_init_on_start();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    FUN_0c1584be();
    FUN_0c1584be();
    setting_page_item_state();
    FUN_0c1584be();
    FUN_0c1584be();
  } while( true );
LAB_0c162c72:
  do {
    iVar4 = unaff_r4[4];
    iVar12 = unaff_r4[0x10];
    if (iVar4 != -0x59) {
      if (iVar4 != -0x7e) {
        if (iVar4 == 0x28) {
          if (unaff_r6 == 0) {
LAB_0c163762:
            if (-1 < *(int *)(unaff_r7 + 1)) {
              main_list_item_click_cb();
            }
            return 0;
          }
          iVar7 = 0;
          goto LAB_0c1632dc;
        }
        if (iVar4 != 0x2e) {
          if (iVar4 != 0x5b) goto LAB_0c163762;
          bVar2 = false;
          goto LAB_0c16370e;
        }
        iVar4 = on_create();
        if (iVar4 != 0) {
          return 0xffffffff;
        }
        goto LAB_0c162c9e;
      }
      if (-1 < *(int *)(unaff_r7 + 1)) goto LAB_0c162b1a;
      iVar4 = 3;
      iVar7 = 0;
LAB_0c1632ee:
      iVar5 = settings_item_get_by_index(iVar12);
      if (iVar5 == 0x4a) {
        iVar5 = 0x47;
        *(undefined1 *)(*(int *)(iVar12 + 0x100) + *(int *)(iVar12 + 0x118)) = 0x47;
        goto LAB_0c16330a;
      }
      if (iVar5 < 0x4b) {
        if (iVar5 == 0x41) {
          uVar8 = 0x42;
          iVar6 = *(int *)(iVar12 + 0x100);
          iVar10 = *(int *)(iVar12 + 0x118);
        }
        else {
          if (iVar5 != 0x47) goto LAB_0c163304;
          uVar8 = 0x48;
          iVar6 = *(int *)(iVar12 + 0x100);
          iVar10 = *(int *)(iVar12 + 0x118);
        }
LAB_0c163370:
        *(undefined1 *)(iVar6 + iVar10) = uVar8;
LAB_0c16330a:
        if (iVar7 != 0) {
          sport_subscribe_gps_uorb_data();
        }
        if (iVar4 != 3) {
          if (iVar4 == 2) {
            FUN_0c1584be();
            repeat_end_tc_alarm_callback();
            update_row_from_list();
            FUN_0c1584be();
            FUN_0c1584be();
            repeat_end_tc_alarm_callback();
            update_row_from_list();
          }
          else if (iVar4 == 1) {
            FUN_0c1584be();
          }
          else {
            iVar4 = 0;
          }
          goto LAB_0c163428;
        }
        iVar4 = system_settings_data_read();
        if (iVar4 != 0) {
          return 0xffffffff;
        }
        if (((iVar5 == 0x41) || (0x41 < iVar5)) || (iVar5 != 0x31)) goto LAB_0c163612;
LAB_0c16361c:
        FUN_0c1584be();
        update_row_from_list();
        goto LAB_0c1635a8;
      }
      if (iVar5 != 0xb6) {
        if (iVar5 == 0xbc) {
          uVar8 = 0xbd;
          iVar6 = *(int *)(iVar12 + 0x100);
          iVar10 = *(int *)(iVar12 + 0x118);
          goto LAB_0c163370;
        }
LAB_0c163304:
        iVar5 = 0;
        goto LAB_0c16330a;
      }
      iVar11 = *(int *)(iVar12 + 0x118);
      iVar10 = *(int *)(iVar12 + 0x100);
      *(int *)((int)unaff_r7 + 4) = iVar11;
      iVar11 = iVar10 + iVar11;
      uVar9 = (uint)*(ushort *)(iVar11 + 5);
      iVar6 = iVar12;
      if (((*(int *)(iVar11 + 1) != 0x3c) || (iVar4 != 0)) || (iVar7 != 0)) {
        do {
          for (iVar11 = *(int *)(*(int *)(iVar6 + 0xcc) + uVar9 * 8 + 4); -1 < iVar11;
              iVar11 = *(int *)(*(int *)(iVar6 + 0x74) + iVar11 * 0x10 + 8)) {
            if (*(int *)(*(int *)(iVar6 + 0x74) + iVar11 * 0x10) == 0x56) {
              iVar5 = 0xba;
              *(undefined1 *)(iVar10 + *(int *)((int)unaff_r7 + 4)) = 0xba;
              goto LAB_0c16330a;
            }
          }
          uVar9 = *(uint *)(iVar6 + 0xc);
          piVar1 = (int *)(iVar6 + 4);
          iVar6 = *piVar1;
        } while (*piVar1 != 0);
        goto LAB_0c16330a;
      }
      iVar5 = 0x31;
LAB_0c163428:
      *(undefined4 *)((int)unaff_r7 + 0xc) = 0;
      while (unaff_r4[4] != 0x29) {
        iVar7 = *(int *)((int)unaff_r7 + 0xc);
        if (0xfffe < iVar7) goto LAB_0c162b1a;
        if (unaff_r4[4] == -0x5b) {
          FUN_0c1584be();
          update_row_from_list();
          FUN_0c1584be();
          create_pwd_set_row_to_list();
          goto LAB_0c1634e2;
        }
        iVar6 = controller_init_on_start();
        if (iVar6 != 0) {
          return 0xffffffff;
        }
        *(int *)((int)unaff_r7 + 0xc) = iVar7 + 1;
        if (unaff_r4[4] == 0x29) break;
        iVar7 = on_create();
        if (iVar7 != 0) {
          return 0xffffffff;
        }
      }
      iVar7 = on_create();
      if (iVar7 != 0) {
        return 0xffffffff;
      }
      if (iVar5 != 0x41) {
        if (iVar5 < 0x42) {
          if (iVar5 == 0x31) goto LAB_0c16361c;
        }
        else if (((iVar5 == 0xba) || (iVar5 == 0xbc)) || (iVar5 == 0x47)) goto LAB_0c163612;
        if (iVar4 != 2) {
          if (iVar4 != 1) goto LAB_0c163612;
          FUN_0c1584be();
          goto LAB_0c163598;
        }
        FUN_0c1584be();
        goto LAB_0c163542;
      }
LAB_0c163612:
      FUN_0c1584be();
      goto LAB_0c163598;
    }
    iVar4 = on_create();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    if (unaff_r4[4] == 0x28) {
      iVar7 = unaff_r6;
      if (unaff_r6 != 0) {
LAB_0c1632dc:
        iVar5 = on_create();
        iVar4 = 0;
        if (iVar5 != 0) {
          return 0xffffffff;
        }
        goto LAB_0c1632ee;
      }
    }
    else if (unaff_r4[4] == 0x5b) {
      bVar2 = true;
LAB_0c16370e:
      settings_item_get_by_index(iVar12);
      if (bVar2) {
        sport_subscribe_gps_uorb_data();
      }
      iVar4 = on_create();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      iVar4 = sport_setting_get_item();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      iVar4 = on_create();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      FUN_0c1584be();
      goto LAB_0c162c72;
    }
    iVar4 = 1;
LAB_0c162c9e:
    if (unaff_r4[4] == -0x57) {
      iVar12 = settings_item_get_by_index(iVar12);
      if (iVar12 == 0x34) {
LAB_0c162b1a:
        uVar3 = common_ecb();
        return uVar3;
      }
      if (iVar4 != 0) {
        sport_subscribe_gps_uorb_data();
      }
      FUN_0c1584be();
      repeat_end_tc_alarm_callback();
      update_row_from_list();
    }
    else {
      iVar7 = system_settings_data_write();
      if (iVar7 == 0) goto LAB_0c162b1a;
      iVar12 = settings_item_get_by_index(iVar12);
      if (iVar12 == 0x34) {
        uVar13 = FUN_0c14eb9c(*unaff_r4,unaff_r4[8]);
        *unaff_r7 = uVar13;
        uVar13 = on_resume();
        FUN_0c14c0d0(*unaff_r4,(int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)unaff_r7,
                     *(undefined4 *)((int)unaff_r7 + 4));
        if ((int)uVar13 != 0) {
          return 0xffffffff;
        }
        FUN_0c1584be();
      }
      else {
        if (iVar4 != 0) {
          sport_subscribe_gps_uorb_data();
        }
        FUN_0c1584be();
        repeat_end_tc_alarm_callback();
      }
    }
    iVar4 = on_create();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
  } while( true );
LAB_0c1634e2:
  if (unaff_r4[4] == 0x29) goto LAB_0c163512;
  if (unaff_r4[4] == -0x5b) {
    iVar7 = on_create();
    if (iVar7 != 0) {
      return 0xffffffff;
    }
    iVar7 = controller_init_on_start();
    if (iVar7 != 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar7 = controller_init_on_start();
    if (iVar7 != 0) {
      return 0xffffffff;
    }
    FUN_0c1584be();
  }
  FUN_0c1584be();
  if (unaff_r4[4] == 0x29) goto LAB_0c163512;
  iVar7 = on_create();
  if (iVar7 != 0) {
    return 0xffffffff;
  }
  goto LAB_0c1634e2;
LAB_0c163512:
  iVar7 = on_create();
  if (iVar7 != 0) {
    return 0xffffffff;
  }
  FUN_0c1584be();
  if (iVar5 == 0x41) {
LAB_0c163582:
    FUN_0c1584be();
    FUN_0c1584be();
  }
  else {
    if (iVar5 < 0x42) {
      if (iVar5 == 0x31) {
        FUN_0c1584be();
LAB_0c1635a8:
        update_row_from_list();
        *(undefined4 *)(iVar12 + 0x44) = 1;
        goto LAB_0c162c72;
      }
    }
    else if (((iVar5 == 0xba) || (iVar5 == 0xbc)) || (iVar5 == 0x47)) goto LAB_0c163582;
    if (iVar4 == 2) {
      FUN_0c1584be();
LAB_0c163542:
      update_row_from_list();
      FUN_0c1584be();
      FUN_0c1584be();
      repeat_end_tc_alarm_callback();
      update_row_from_list();
      course_waiting();
      goto LAB_0c162c72;
    }
    if (iVar4 == 1) {
      FUN_0c1584be();
      FUN_0c1584be();
    }
    else {
      FUN_0c1584be();
      FUN_0c1584be();
      FUN_0c1584be();
    }
  }
LAB_0c163598:
  update_row_from_list();
  goto LAB_0c162c72;
LAB_0c162e74:
  iVar4 = settings_set_disturb_switch_repeat_type();
  if (iVar4 < 0) goto LAB_0c162f92;
  if (iVar4 == 1) {
    FUN_0c1584be();
    repeat_end_tc_alarm_callback();
    update_row_from_list();
LAB_0c162eac:
    FUN_0c1584be();
    repeat_end_tc_alarm_callback();
    goto LAB_0c162f0c;
  }
  if (unaff_r4[4] == 0x28) {
    iVar4 = func_0x0c442ba0();
    if (iVar4 != 0) goto LAB_0c162f92;
    if (*(int *)((int)unaff_r7 + 0xc) == 0) {
      FUN_0c1584be();
    }
    else {
      FUN_0c1584be();
      repeat_end_tc_alarm_callback();
    }
    setting_page_item_state();
    goto LAB_0c162f0c;
  }
  iVar4 = on_create();
  if (iVar4 != 0) goto LAB_0c162f92;
  goto code_r0x0c162f50;
}


