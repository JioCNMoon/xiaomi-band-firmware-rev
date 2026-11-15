// alarm_cb @ 0xc194e00  (thumb)

void alarm_cb(int param_1)

{
  undefined4 extraout_r1;
  
  app_watchface_get_support_data_cb(param_1 + 0x2c);
  FUN_0c18aaa4(param_1 + 0x2c,extraout_r1,0,0,0);
  on_destroy(param_1);
  return;
}


