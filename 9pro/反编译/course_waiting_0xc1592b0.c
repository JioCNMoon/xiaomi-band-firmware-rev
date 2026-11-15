// course_waiting @ 0xc1592b0  (thumb)

void course_waiting(int param_1)

{
  undefined4 uVar1;
  
  FUN_0c1584be(param_1,0xb6);
  repeat_end_tc_alarm_callback(param_1,0x78);
  update_row_from_list(param_1,*(undefined2 *)(*(int *)(param_1 + 0x40) + 0xbc));
  FUN_0c1584be(param_1,0x11);
  uVar1 = data_cb(param_1,0x69,0xffffffff);
  FUN_0c1584be(param_1,0xb6);
  repeat_end_tc_alarm_callback(param_1,8);
  update_row_from_list(param_1,0);
  FUN_0c1584be(param_1,0x1b);
  FUN_0c1584be(param_1,0x24);
  update_row_from_list(param_1,0);
  main_list_item_click_cb(param_1,uVar1);
  FUN_0c1584be(param_1,0xe);
  return;
}


