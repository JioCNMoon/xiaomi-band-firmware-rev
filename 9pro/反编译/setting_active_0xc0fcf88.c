// setting_active @ 0xc0fcf88  (thumb)

void setting_active(int param_1,int param_2)

{
  draw_bind_success();
  system_reset_alipay_reset_all(param_1,param_2);
  if (*(int *)(param_2 + 0x10) == *(int *)(param_2 + 0x14)) {
    FUN_0c0ff86c(*(undefined4 *)(param_1 + 0x30),param_2);
  }
  else {
    remove_future_calendars_info();
  }
  query_result_timer_cb(param_1,0x5d);
  return;
}


