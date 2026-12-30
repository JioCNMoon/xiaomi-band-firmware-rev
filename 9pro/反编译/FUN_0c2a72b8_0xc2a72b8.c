// FUN_0c2a72b8 @ 0xc2a72b8  (thumb)

void FUN_0c2a72b8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c06b0e8(6,0x2c6d0727,0x2c6d2a03,0x2c6d1c54);
  FUN_0c1c2efa(param_2,4,0);
  FUN_0c3be6bc(param_2,1);
  uVar1 = FUN_0c1deba0(param_2);
  ingore_call_or_msg(uVar1,0x2c6d0743);
  FUN_0c1bafe2(uVar1,2,0,8);
  uVar1 = FUN_0c1debbc(param_2);
  uVar2 = FUN_0c0645e0(0x2c6d0771);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1b913a(uVar1,0x130);
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar2,0);
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2,0);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1bafe2(uVar1,2,0,0x7c);
  uVar2 = FUN_0c1debbc(param_2);
  uVar3 = FUN_0c0645e0(0x2c6d078e);
  vibrate_custom_timer_cb(uVar2,uVar3);
  FUN_0c1b913a(uVar2,0x130);
  uVar3 = FUN_0c2f3b20(0x200c90b8);
  FUN_0c1c305a(uVar2,uVar3,0);
  FUN_0c1c303a(uVar2,0xff999999,0);
  FUN_0c1c308a(uVar2,2,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,4);
  uVar1 = lv_led(param_2);
  FUN_0c1b913a(uVar1,0x144);
  uVar3 = FUN_0c0645e0(0x2c6d015c);
  FUN_0c3bdb78(uVar1,uVar3);
  uVar3 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c3bdb54(uVar1,uVar3);
  uVar3 = async_cb();
  FUN_0c3bdb30(uVar1,uVar3);
  FUN_0c3bdaba(uVar1,0xff222222);
  close_sync_timer(uVar1,&UNK_0c323619,7,0);
  watch_sport_swim_outdoor(uVar1,uVar2,0xe,0,0xb);
  return;
}


