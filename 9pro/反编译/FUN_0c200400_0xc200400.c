// FUN_0c200400 @ 0xc200400  (thumb)

void FUN_0c200400(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c1c305a();
  FUN_0c1c308a();
  FUN_0c1c304a();
  FUN_0c0645e0(0x2c691f06);
  vibrate_custom_timer_cb();
  FUN_0c1bafe2();
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200ca520,0xff,0);
  FUN_0c1b913a(uVar1,0x140);
  uVar2 = FUN_0c0645e0(0x2c691f17);
  check_support_language(uVar1,0x2c64bb12,uVar2);
  FUN_0c1c308a(uVar1,2,0);
  watch_sport_swim_outdoor(uVar1);
  get_connect_state(uVar1,3);
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,0x2c691f26);
  FUN_0c1bafe2(uVar1,2,0,0x92);
  return;
}


