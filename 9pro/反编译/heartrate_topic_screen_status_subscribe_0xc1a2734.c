// heartrate_topic_screen_status_subscribe @ 0xc1a2734  (thumb)

void heartrate_topic_screen_status_subscribe
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c06b0e8(6,0x2c67708f,0x2c675111,param_4,param_4);
  func_0x0c4349c0(param_1 + 0x10c,0,0x10);
  uVar1 = refresh_cur_watchface();
  FUN_0c182bb4(uVar1,0x19,0);
  hr_main_create(param_1);
  return;
}


