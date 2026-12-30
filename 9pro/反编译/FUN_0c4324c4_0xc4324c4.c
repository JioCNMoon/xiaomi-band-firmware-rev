// FUN_0c4324c4 @ 0xc4324c4  (thumb)

void FUN_0c4324c4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c1c308a(param_1,2);
  FUN_0c1c303a();
  FUN_0c45c938();
  vibrate_custom_timer_cb();
  get_connect_state();
  watch_sport_swim_outdoor();
  uVar1 = lv_led();
  FUN_0c1baf58(uVar1,0xf0,0x60);
  FUN_0c3bdaba(uVar1,0xff222222);
  watch_sport_swim_outdoor(uVar1);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  uVar2 = FUN_0c0645e0(0x2c689911);
  FUN_0c3bdb78(uVar1,uVar2);
  FUN_0c1c309a(uVar1,0x32,0);
  uVar2 = async_cb();
  FUN_0c3bdb30(uVar1,uVar2);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c31aaa9,7,0);
  return;
}


