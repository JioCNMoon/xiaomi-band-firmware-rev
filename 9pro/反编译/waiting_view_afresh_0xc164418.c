// waiting_view_afresh @ 0xc164418  (thumb)

undefined4 waiting_view_afresh(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  iVar2 = ship_mode_timer_refresh(param_1,unaff_r7 + 0x20);
  if (iVar2 != 0) goto LAB_0c163e30;
  sport_stats_control_behavior();
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  data_cb();
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(*(int *)(unaff_r4 + 0x40) + 0x104);
  main_list_item_click_cb();
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  if (*(int *)(unaff_r4 + 0x10) == 0x3d) {
    iVar1 = on_create();
    if ((iVar1 != 0) || (iVar1 = get_interval_train_item_id(), iVar1 != 0)) {
      FUN_0c14ae90();
      goto LAB_0c163e30;
    }
    if (iVar2 != 0) {
      FUN_0c1584be();
      repeat_end_tc_alarm_callback();
      update_row_from_list();
    }
    unaff_r10 = 1;
  }
  FUN_0c14ae90();
  iVar2 = create_row_to_list();
  if (iVar2 == 0) {
    if ((*(int *)(unaff_r4 + 0x10) != -0x49) || (unaff_r11 != 0)) {
      iVar2 = common_ecb();
      goto LAB_0c163f40;
    }
    if (unaff_r10 != 0) {
      if (((unaff_r6 != -0x4f) ||
          ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0xc) + 0x6e) << 0x1f) < 0)) || (unaff_r5 != 0))
      goto LAB_0c1644f8;
      unaff_r10 = 0;
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x4c) = 1;
    *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 2;
    if (unaff_r10 != 0) {
LAB_0c1644f8:
      iVar2 = common_ecb();
LAB_0c163f40:
      if (iVar2 != 0) goto LAB_0c163e30;
      goto LAB_0c163e06;
    }
    unaff_r10 = 1;
  }
  iVar2 = on_create();
  if (iVar2 != 0) {
LAB_0c163e30:
    FUN_0c14ae90();
    return 0xffffffff;
  }
  if (unaff_r10 == 0) {
    iVar2 = sport_setting_get_item();
  }
  else {
    iVar2 = controller_init_on_start();
  }
  if (iVar2 != 0) goto LAB_0c163e30;
  disturb_repeate_alarm_change();
  FUN_0c1584be();
  data_cb();
  iVar2 = on_create();
  if (iVar2 != 0) goto LAB_0c163e30;
  iVar5 = *(int *)(unaff_r4 + 0x40);
  iVar3 = *(int *)(unaff_r7 + 0x10);
  iVar2 = *(int *)(iVar5 + 0x104);
  iVar1 = *(int *)(unaff_r7 + 4) - *(int *)(unaff_r7 + 0x10);
  *(int *)(unaff_r7 + 0xc) = iVar1;
  func_0x0c180d28(iVar5 + 0x100,iVar2 + iVar1);
  func_0x0c180d66(iVar5 + 0x100,*(int *)(iVar5 + 0x100) + *(int *)(unaff_r7 + 0x10),
                  *(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4349c0(*(int *)(iVar5 + 0x100) + *(int *)(unaff_r7 + 0x10),0xb1,
                  *(undefined4 *)(unaff_r7 + 0xc));
  *(int *)(*(int *)(unaff_r4 + 0x40) + 0x118) = *(int *)(iVar5 + 0x104) + -5;
  for (; unaff_r9 < *(int *)(*(int *)(unaff_r4 + 0x40) + 300); unaff_r9 = unaff_r9 + 1) {
    iVar1 = unaff_r9 * 0x14 + *(int *)(*(int *)(unaff_r4 + 0x40) + 0x124);
    iVar5 = *(int *)(iVar1 + 4);
    if (*(int *)(unaff_r7 + 0x10) <= iVar5) {
      iVar4 = iVar5;
      if (iVar5 < *(int *)(unaff_r7 + 4)) {
        iVar4 = iVar5 + (iVar2 - iVar3);
      }
      if (iVar5 < *(int *)(unaff_r7 + 4)) {
        *(int *)(iVar1 + 4) = iVar4;
      }
    }
  }
  main_list_item_click_cb();
  iVar2 = sport_target_init();
  if (iVar2 != 0) goto LAB_0c163e30;
  disturb_repeate_alarm_change();
  main_list_item_click_cb();
  if (unaff_r10 == 0) {
LAB_0c164614:
    FUN_0c1584be();
  }
  else {
    if (unaff_r11 != 0) {
      FUN_0c1584be();
      FUN_0c1584be();
      FUN_0c1584be();
      update_row_from_list();
      FUN_0c1584be();
      goto LAB_0c164614;
    }
    FUN_0c1584be();
    setting_page_item_state();
  }
  data_cb();
  FUN_0c1584be();
  main_list_item_click_cb();
  FUN_0c1584be();
  *(undefined4 *)(*(int *)(unaff_r4 + 0x40) + 0x130) =
       **(undefined4 **)(*(int *)(unaff_r4 + 0x40) + 0x130);
  system_pick_language();
LAB_0c163e06:
  FUN_0c14ae90();
  return 0;
}


