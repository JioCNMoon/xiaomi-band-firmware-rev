// FUN_0c27ffd8 @ 0xc27ffd8  (thumb)

void FUN_0c27ffd8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  vibrate_custom_timer_cb();
  FUN_0c2eee14();
  FUN_0c1b913a();
  get_connect_state();
  watch_sport_swim_outdoor();
  uVar1 = FUN_0c1debbc();
  uVar2 = FUN_0c0645e0(0x2c6bf1f3);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c2eee14(uVar1,0x200c90a0,0xff);
  FUN_0c1b913a(uVar1,0x16e);
  get_connect_state(uVar1);
  watch_sport_swim_outdoor(uVar1);
  return;
}


