// get_interval_train_item_id @ 0xc162328  (thumb)

/* WARNING: Possible PIC construction at 0x0c16271c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c162720) */
/* WARNING: Removing unreachable block (ram,0x0c162726) */
/* WARNING: Removing unreachable block (ram,0x0c162734) */
/* WARNING: Removing unreachable block (ram,0x0c162758) */

int get_interval_train_item_id(undefined4 *param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (param_1[4] != -0x27) {
    if (param_1[4] == -0x7d) {
      iVar3 = param_1[8];
    }
    else {
      iVar3 = 0;
    }
    iVar5 = insert_sort(param_1,0xffffffa2,param_2 | 4);
    if (iVar5 != 0) {
      return -1;
    }
    if (param_1[4] == -0x5a) {
      uVar7 = setting_page_item_state(param_1);
      do {
        iVar5 = on_create(param_1);
        if (iVar5 != 0) {
          return -1;
        }
        FUN_0c1584be(param_1,0x11);
        FUN_0c1584be(param_1,0xb0);
        data_cb(param_1,0x69,uVar7);
        FUN_0c1584be(param_1,0xe);
        iVar5 = func_0x0c17e618(param_1,8,param_2);
        if (iVar5 != 0) {
          return -1;
        }
      } while (param_1[4] == -0x5a);
      main_list_item_click_cb(param_1,uVar7);
    }
    if (param_1[4] == 0x3f) {
      iVar3 = on_create(param_1);
      if (iVar3 != 0) {
        return -1;
      }
      data_cb(param_1,0x69,0xffffffff);
SUB_0c162904:
      iVar3 = get_interval_train_item_id(param_1,1);
      return iVar3;
    }
    iVar5 = param_1[4];
    if ((iVar5 == 0x3d) || (iVar5 + 0x7bU < 0xc)) {
      iVar6 = on_create(param_1);
      if (iVar6 != 0) {
        return -1;
      }
      iVar6 = iVar5 + -0x3d;
      if (iVar6 != 0) {
        iVar6 = 1;
      }
      iVar6 = ship_mode_timer_refresh
                        (param_1,&iStack_2c,&uStack_30,&iStack_34,&uStack_24,0,iVar6,iVar5);
      if (iVar6 < 0) {
        return -1;
      }
      iVar6 = get_interval_train_item_id(param_1,param_2);
      if (iVar6 == 0) {
        if (iVar5 == 0x3d) {
          if ((iStack_2c == 0x3c) && (iVar3 == iStack_34)) {
            next_btn_cb(param_1,iStack_34);
          }
        }
        else {
          FUN_0c1584be(param_1,*(undefined1 *)(iVar5 + 0x2c662ec4));
        }
        sport_stats_control_behavior(param_1,iStack_2c,uStack_30,iStack_34,uStack_24,2,0);
        return 0;
      }
LAB_0c1627b6:
      FUN_0c14ae90(*param_1,iStack_34);
      return -1;
    }
    if (2 < iVar5 + 0x6fU) {
      return 0;
    }
    iVar6 = on_create(param_1);
    if (iVar6 != 0) {
      return -1;
    }
    iVar6 = ship_mode_timer_refresh
                      (param_1,&iStack_2c,&uStack_30,&iStack_34,&uStack_24,&iStack_28,1,iVar5);
    if (iVar6 < 0) {
      return -1;
    }
    FUN_0c1584be(param_1,0x11);
    if (iVar5 == -0x6d) {
      FUN_0c1584be(param_1,0xb0);
      uVar7 = 0x69;
    }
    else if (iVar5 == -0x6e) {
      uVar7 = 0x6a;
    }
    else {
      uVar7 = 0x69;
    }
    uVar7 = data_cb(param_1,uVar7,0xffffffff);
    FUN_0c1584be(param_1,0xe);
    iVar5 = get_interval_train_item_id(param_1,param_2);
    if (iVar5 != 0) goto LAB_0c1627b6;
    if ((iStack_2c == 0x3c) && (iStack_34 == iVar3)) {
      next_btn_cb(param_1,iVar3);
    }
    if (iStack_28 == 2) {
      uVar4 = 0x16;
    }
    else if (iStack_28 == 3) {
      uVar4 = 0x17;
    }
    else {
      if (iStack_28 != 1) {
        param_1 = (undefined4 *)func_0x0c064b80();
        goto SUB_0c162904;
      }
      uVar4 = 0x15;
    }
    FUN_0c1584be(param_1,uVar4);
    sport_stats_control_behavior(param_1,iStack_2c,uStack_30,iStack_34,uStack_24,1,0);
    uVar4 = data_cb(param_1,0x6b,0xffffffff);
    main_list_item_click_cb(param_1,uVar7);
    while (iVar3 = iStack_28, iStack_28 != 0) {
      iVar3 = iStack_28 + -1;
      FUN_0c1584be(param_1,0xf);
      iStack_28 = iVar3;
    }
    goto LAB_0c162668;
  }
  if (-1 < (int)((uint)*(byte *)(param_1[0x10] + 0x6c) << 0x1f)) {
    uVar7 = 0x2c662724;
LAB_0c16234a:
    iVar3 = common_ecb(param_1,uVar7);
    return iVar3;
  }
  if (*(int *)(param_1[0x10] + 100) == 0) {
    uVar7 = 0x2c66273f;
    goto LAB_0c16234a;
  }
  iVar3 = on_create();
  if (iVar3 != 0) {
    return -1;
  }
  uVar10 = param_1[4];
  if (uVar10 == 0x3b) {
LAB_0c162388:
    FUN_0c1584be(param_1,6);
    bVar2 = false;
  }
  else {
    if (0x3a < (int)uVar10) {
      if ((uVar10 & 0xffffffdf) != 0x5d) goto LAB_0c16239c;
      goto LAB_0c162388;
    }
    if ((0x28 < (int)uVar10) && ((int)((0x20009U >> (uVar10 - 0x29 & 0xff)) << 0x1f) < 0))
    goto LAB_0c162388;
LAB_0c16239c:
    if (param_1[0xc] != 0) goto LAB_0c162388;
    bVar2 = false;
    if (uVar10 == 0x2a) {
      iVar3 = on_create(param_1);
      if (iVar3 != 0) {
        return -1;
      }
      bVar2 = true;
    }
    iVar3 = get_interval_train_item_id(param_1,param_2);
    if (iVar3 != 0) {
      return -1;
    }
  }
  cVar1 = *(char *)(param_1[0x10] + 0x6c);
  if (bVar2) {
    uVar7 = setting_page_item_state(param_1);
    uVar4 = setting_page_item_state(param_1);
    if (cVar1 == '\x03') {
      uVar8 = 0x7e;
    }
    else {
      uVar8 = 0x7d;
    }
    FUN_0c1584be(param_1,uVar8);
    FUN_0c1584be(param_1,0xe);
    FUN_0c1584be(param_1,6);
    FUN_0c1584be(param_1,6);
    main_list_item_click_cb(param_1,uVar7);
    FUN_0c1584be(param_1,0x85);
    if (cVar1 == '\x03') {
      FUN_0c1584be(param_1,0x8b);
    }
    FUN_0c1584be(param_1,0x81);
    FUN_0c1584be(param_1,0x42);
    repeat_end_tc_alarm_callback(param_1,0x6b);
    uVar8 = data_cb(param_1,0x6a,0xffffffff);
    main_list_item_click_cb(param_1,uVar4);
    if (cVar1 == '\x03') {
      FUN_0c1584be(param_1,0x41);
      repeat_end_tc_alarm_callback(param_1,0x42);
      FUN_0c1584be(param_1,0x8b);
      uVar9 = 0x8a;
    }
    else {
      uVar9 = 0x89;
    }
    FUN_0c1584be(param_1,uVar9);
    FUN_0c1584be(param_1,0x11);
    uVar9 = data_cb(param_1,0x6a,0xffffffff);
    FUN_0c1584be(param_1,0xe);
    data_cb(param_1,0x6b,uVar7);
    main_list_item_click_cb(param_1,uVar9);
    FUN_0c1584be(param_1,1);
    create_pwd_set_row_to_list(param_1,2);
    FUN_0c1584be(param_1,0xab);
    uVar7 = data_cb(param_1,0x6a,0xffffffff);
    if (cVar1 == '\x03') {
      FUN_0c1584be(param_1,0x8b);
    }
    FUN_0c1584be(param_1,0x86);
    setting_page_item_state(param_1,0);
    uVar9 = data_cb(param_1,0x6a,0xffffffff);
    if (cVar1 == '\x03') {
      FUN_0c1584be(param_1,0x8b);
    }
    FUN_0c1584be(param_1,0x81);
    FUN_0c1584be(param_1,0x42);
    repeat_end_tc_alarm_callback(param_1,0x6b);
    data_cb(param_1,0x69,uVar4);
    FUN_0c1584be(param_1,0x41);
    repeat_end_tc_alarm_callback(param_1,0x42);
    main_list_item_click_cb(param_1,uVar9);
    FUN_0c1584be(param_1,0xf);
    FUN_0c1584be(param_1,0xf);
    FUN_0c1584be(param_1,0xf);
    run_course_get_sort_result(param_1,1);
    main_list_item_click_cb(param_1,uVar7);
    FUN_0c1584be(param_1,0x86);
    setting_page_item_state(param_1,1);
    uVar7 = data_cb(param_1,0x6a,0xffffffff);
    if (cVar1 == '\x03') {
      FUN_0c1584be(param_1,0x8b);
    }
    FUN_0c1584be(param_1,0x81);
    FUN_0c1584be(param_1,0x42);
    repeat_end_tc_alarm_callback(param_1,0x6b);
    data_cb(param_1,0x69,uVar4);
    data_cb(param_1,0x6b,uVar8);
    main_list_item_click_cb(param_1,uVar7);
    FUN_0c1584be(param_1,0x86);
    setting_page_item_state(param_1,2);
    uVar7 = data_cb(param_1,0x6a,0xffffffff);
    if (cVar1 == '\x03') {
      FUN_0c1584be(param_1,0x8b);
    }
    main_list_item_click_cb(param_1,uVar7);
    FUN_0c1584be(param_1,0x30);
    repeat_end_tc_alarm_callback(param_1,0);
    setting_page_item_state(param_1,4);
    main_list_item_click_cb(param_1,uVar8);
    FUN_0c1584be(param_1,0x41);
    repeat_end_tc_alarm_callback(param_1,0x42);
    FUN_0c1584be(param_1,0xf);
    FUN_0c1584be(param_1,0xf);
    FUN_0c1584be(param_1,0xf);
    return 0;
  }
  if (cVar1 == '\x03') {
    FUN_0c1584be(param_1,0x8b);
  }
  FUN_0c1584be(param_1,0x88);
  uVar4 = data_cb(param_1,0x69,0xffffffff);
  run_course_get_sort_result(param_1,1);
  iVar3 = 0;
LAB_0c162668:
  main_list_item_click_cb(param_1,uVar4);
  return iVar3;
}


