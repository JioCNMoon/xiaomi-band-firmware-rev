// app_stop_sport @ 0xc163bd4  (thumb)

undefined4 app_stop_sport(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  
  while( true ) {
    if (unaff_r6 != -0x4f) {
      iVar2 = get_interval_train_item_id();
      if (iVar2 == 0) {
        next_btn_cb();
        goto LAB_0c163cb4;
      }
      goto LAB_0c163c4c;
    }
    *unaff_r7 = param_1;
    FUN_0c1584be();
    repeat_end_tc_alarm_callback();
    update_row_from_list();
    iVar2 = ship_mode_timer_refresh();
    if (iVar2 < 0) goto LAB_0c163c4c;
    iVar2 = get_interval_train_item_id();
    if (iVar2 != 0) break;
    *unaff_r7 = unaff_r7[2];
    next_btn_cb();
    sport_stats_control_behavior();
LAB_0c163c74:
    FUN_0c14ae90();
    while( true ) {
      if (unaff_r4[4] != 0x2c) {
        return 0;
      }
      iVar2 = on_create();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      if (unaff_r4[4] == 0xffffff83) break;
      if (((unaff_r4[4] & 0xffffffdf) != 0x5b) || (iVar2 = FUN_0c159094(), iVar2 != 0x3d)) {
        uVar1 = common_ecb();
        return uVar1;
      }
      FUN_0c1584be();
      iVar2 = handle_sport_best_data();
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
    if (unaff_r4[10] != 0) {
      uVar1 = FUN_0c1575f4();
      return uVar1;
    }
    iVar2 = FUN_0c14ae6c();
    if ((iVar2 == 0x29) && ((unaff_r6 == -0x2d || (unaff_r6 == -0x35)))) {
LAB_0c163b98:
      common_ecb();
      goto LAB_0c163c4c;
    }
    iVar2 = on_create();
    if ((iVar2 != 0) ||
       ((iVar2 = FUN_0c1595d0(), iVar2 != 0 ||
        ((unaff_r7[1] != 0 && (iVar2 = handle_gym_wear_pb(*unaff_r4), iVar2 == 0))))))
    goto LAB_0c163c4c;
    if (unaff_r4[4] != 0x3d) {
      if (unaff_r6 == -0x35) goto LAB_0c163b98;
      if (unaff_r6 == -0x2d) {
        FUN_0c1584be();
LAB_0c163cb4:
        FUN_0c1584be();
        repeat_end_tc_alarm_callback();
        update_row_from_list();
      }
      goto LAB_0c163c74;
    }
    param_1 = on_create();
    if (param_1 != 0) goto LAB_0c163c4c;
  }
  FUN_0c14ae90();
LAB_0c163c4c:
  FUN_0c14ae90();
  return 0xffffffff;
}


