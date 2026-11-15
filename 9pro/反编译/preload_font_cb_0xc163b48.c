// preload_font_cb @ 0xc163b48  (thumb)

undefined4 preload_font_cb(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint auStack_2c [2];
  
  uVar4 = *param_1;
  iVar5 = param_1[0x10];
  do {
    if (param_1[4] == 0xffffff83) {
      if (param_1[10] != 0) {
        uVar4 = FUN_0c1575f4(param_1);
        return uVar4;
      }
      iVar1 = FUN_0c14ae6c(uVar4,param_1[8]);
      if ((iVar1 == 0x29) && ((param_3 == -0x2d || (param_3 == -0x35)))) {
        uVar3 = 0x2c662a56;
LAB_0c163b98:
        common_ecb(param_1,uVar3);
LAB_0c163c4c:
        FUN_0c14ae90(uVar4,iVar1);
        return 0xffffffff;
      }
      iVar2 = on_create(param_1);
      if ((iVar2 != 0) ||
         ((iVar2 = FUN_0c1595d0(param_1,iVar1,param_3), iVar2 != 0 ||
          ((param_4 != 0 &&
           (iVar2 = handle_gym_wear_pb(*param_1,param_1,*(undefined4 *)(param_1[0x10] + 0x194),iVar1
                                       ,iVar1,0), iVar2 == 0)))))) goto LAB_0c163c4c;
      if (param_1[4] == 0x3d) {
        iVar2 = on_create(param_1);
        if (iVar2 != 0) goto LAB_0c163c4c;
        if (param_3 == -0x4f) {
          FUN_0c1584be(param_1,0xb6);
          repeat_end_tc_alarm_callback(param_1,iVar1);
          update_row_from_list(param_1,*(undefined2 *)(iVar5 + 0xbc));
          iVar2 = ship_mode_timer_refresh
                            (param_1,auStack_2c,&uStack_30,&uStack_38,&uStack_34,0,0,0x3d);
          if (iVar2 < 0) goto LAB_0c163c4c;
          iVar2 = get_interval_train_item_id(param_1,param_2);
          uVar3 = uStack_38;
          if (iVar2 != 0) {
            FUN_0c14ae90(uVar4,uStack_38);
            goto LAB_0c163c4c;
          }
          next_btn_cb(param_1,iVar1);
          sport_stats_control_behavior(param_1,auStack_2c[0],uStack_30,uVar3,uStack_34,0,0);
        }
        else {
          iVar2 = get_interval_train_item_id(param_1,param_2);
          if (iVar2 != 0) goto LAB_0c163c4c;
          next_btn_cb(param_1,iVar1);
          if (param_3 == -0x35) goto LAB_0c163ce6;
          if (param_3 == -0x2d) {
            uVar3 = 0xbb;
          }
          else {
            uVar3 = 0xb7;
          }
LAB_0c163cb4:
          FUN_0c1584be(param_1,uVar3);
          repeat_end_tc_alarm_callback(param_1,iVar1);
          update_row_from_list(param_1,*(undefined2 *)(iVar5 + 0xbc));
        }
      }
      else {
        if (param_3 == -0x35) {
          uVar3 = 0x2c662a7e;
          goto LAB_0c163b98;
        }
        if (param_3 == -0x2d) {
          FUN_0c1584be(param_1,6);
LAB_0c163ce6:
          uVar3 = 0xbb;
          goto LAB_0c163cb4;
        }
      }
      FUN_0c14ae90(uVar4,iVar1);
    }
    else {
      if (((param_1[4] & 0xffffffdf) != 0x5b) ||
         (iVar1 = FUN_0c159094(param_1,auStack_2c,0), iVar1 != 0x3d)) {
        uVar4 = common_ecb(param_1,0x2c662aa5);
        return uVar4;
      }
      FUN_0c1584be(param_1,6);
      iVar1 = handle_sport_best_data(param_1,param_3,0,1,auStack_2c[0] & 2,1);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
    if (param_1[4] != 0x2c) {
      return 0;
    }
    iVar1 = on_create(param_1);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  } while( true );
}


