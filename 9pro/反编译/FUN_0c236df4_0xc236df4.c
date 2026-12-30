// FUN_0c236df4 @ 0xc236df4  (thumb)

void FUN_0c236df4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  vibrate_custom_timer_cb();
  FUN_0c1c308a();
  FUN_0c1bafe2();
  uVar1 = FUN_0c1debbc();
  FUN_0c44f064();
  get_connect_state(uVar1,0);
  FUN_0c1b913a(uVar1,0x150);
  uVar2 = FUN_0c0645e0(0x2c6a4d94);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1c303a(uVar1,0xff999999,0);
  FUN_0c1c304a(uVar1,0xff,0);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1c308a(uVar1,2,0);
  watch_sport_swim_outdoor(uVar1);
  uVar1 = lv_led();
  uVar2 = FUN_0c0645e0(0x2c69ac30);
  FUN_0c3bdb78(uVar1,0x2c64bb12,uVar2);
  FUN_0c1baf58(uVar1,0x144,0x50);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c3bdb54(uVar1,uVar2);
  FUN_0c3bdaba(uVar1,0xff222222);
  FUN_0c1bafe2(uVar1,5,0,0xfffffffc);
  close_sync_timer(uVar1,&UNK_0c2b9c81,7,0);
  return;
}


