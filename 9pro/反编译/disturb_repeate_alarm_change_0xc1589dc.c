// disturb_repeate_alarm_change @ 0xc1589dc  (thumb)

void disturb_repeate_alarm_change(int param_1,uint param_2,int param_3)

{
  for (; param_3 < (int)param_2;
      param_2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x40) + 0xcc) + param_2 * 8)) {
    FUN_0c1584be(param_1,0xb3);
    update_row_from_list(param_1,param_2 & 0xffff);
  }
  return;
}


