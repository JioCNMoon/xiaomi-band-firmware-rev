// FUN_0c29d0c4 @ 0xc29d0c4  (thumb)

void FUN_0c29d0c4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c1ba638();
  FUN_0c1baf58();
  FUN_0c1bbaba();
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,0x2c69ae4d);
  FUN_0c1bafe2(uVar1,2);
  uVar2 = FUN_0c1debbc();
  FUN_0c1b913a(uVar2,0x130);
  get_connect_state(uVar2);
  FUN_0c2eee14(uVar2,0x200c90c0,0x99);
  FUN_0c1c308a(uVar2,2);
  uVar3 = FUN_0c0645e0(0x2c6c9092);
  vibrate_custom_timer_cb(uVar2,uVar3);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe);
  FUN_0c1efff6();
  uVar1 = lv_led();
  FUN_0c1baf58(uVar1,0x144,0x50);
  FUN_0c3bdaba(uVar1,0xff222222);
  FUN_0c1bba44(uVar1,2);
  FUN_0c1bafe2(uVar1,5);
  close_sync_timer(uVar1,&UNK_0c31a685,7);
  uVar1 = FUN_0c1debbc(uVar1);
  FUN_0c1b913a(uVar1,0x114);
  FUN_0c1c308a(uVar1,2);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff);
  uVar2 = FUN_0c0645e0(0x2c69fee6);
  vibrate_custom_timer_cb(uVar1,uVar2);
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2);
  FUN_0c1bafe2(uVar1,9);
  return;
}


