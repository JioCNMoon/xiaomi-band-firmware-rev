// FUN_0c216f78 @ 0xc216f78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c216f78(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,0x2c699b6b);
  FUN_0c1bafe2(uVar1,2,0,0x33);
  uVar2 = FUN_0c1debbc(param_1);
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c2eee14(uVar2,0x200ba28c,0xff,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0x12);
  get_connect_state(uVar2,0);
  uVar1 = FUN_0c0645e0(_FUN_0c2170a0);
  vibrate_custom_timer_cb(uVar2,uVar1);
  uVar1 = FUN_0c1debbc(param_1);
  FUN_0c1b913a(uVar1,0x130);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  FUN_0c1c303a(uVar1,0xff999999,0);
  watch_sport_swim_outdoor(uVar1,uVar2,0xe,0,10);
  get_connect_state(uVar1,0);
  uVar2 = FUN_0c0645e0(0x2c699ba5);
  vibrate_custom_timer_cb(uVar1,uVar2);
  uVar2 = lv_led(param_1);
  uVar3 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c3bdb54(uVar2,uVar3);
  FUN_0c3bdaba(uVar2,0xff222222);
  uVar3 = FUN_0c0645e0(0x2c699bbe);
  FUN_0c3bdb78(uVar2,uVar3);
  FUN_0c1baf58(uVar2,0x144,0x50);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0x33);
  close_sync_timer(uVar2,___brightness_setmode,7,0);
  return;
}


