// FUN_0c2a6cec @ 0xc2a6cec  (thumb)

void FUN_0c2a6cec(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  watch_sport_swim_outdoor();
  FUN_0c1c308a();
  uVar1 = FUN_0c1debbc();
  FUN_0c1b913a(uVar1,0x130);
  get_connect_state(uVar1,0);
  FUN_0c2eee14(uVar1,0x200c90b8,0x99,0);
  FUN_0c1c308a(uVar1,2,0);
  uVar2 = FUN_0c0645e0(0x2c69fed0);
  vibrate_custom_timer_cb(uVar1,uVar2);
  uStack00000000 = 4;
  watch_sport_swim_outdoor(uVar1);
  FUN_0c1efff6();
  FUN_0c0645e0(0x2c69fee6);
  FUN_0c2a4cb0();
  return;
}


