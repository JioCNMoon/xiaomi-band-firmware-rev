// FUN_0c236a54 @ 0xc236a54  (thumb)

void FUN_0c236a54(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  get_connect_state(param_1,0);
  FUN_0c1b913a();
  FUN_0c0645e0(0x2c69ae82);
  vibrate_custom_timer_cb();
  FUN_0c1c303a();
  FUN_0c1c304a();
  FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a();
  FUN_0c1c308a();
  watch_sport_swim_outdoor();
  uVar1 = lv_led();
  uVar2 = FUN_0c0645e0(0x2c69ac30);
  FUN_0c3bdb78(uVar1,0x2c64bb12,uVar2);
  FUN_0c1baf58(uVar1,0x144,0x50);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c3bdb54(uVar1,uVar2);
  FUN_0c3bdaba(uVar1,0xff222222);
  FUN_0c1bafe2(uVar1,2,0,0x18c);
  close_sync_timer(uVar1,&UNK_0c2b9c81,7,0);
  return;
}


