// FUN_0c1fa66c @ 0xc1fa66c  (thumb)

void FUN_0c1fa66c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c06b0e8(4);
  FUN_0c1c2cf2();
  FUN_0c0645e0(0x2c68edd4);
  uVar1 = FUN_0c4340b0();
  FUN_0c1f01a2(uVar1,0xffffffff);
  uVar1 = FUN_0c1bf09c();
  FUN_0c2f3a00();
  FUN_0c1bafe2(uVar1,2,0,0x38);
  FUN_0c1bbaba(uVar1,0x10);
  FUN_0c1baf58(uVar1,0x150,0x27d1);
  uVar2 = FUN_0c1debbc(uVar1);
  FUN_0c1b913a(uVar2,0x144);
  FUN_0c1bafe2(uVar2,2,0,0xe);
  FUN_0c2eee14(uVar2,0x200c9c94,0xff,0);
  uVar3 = FUN_0c0645e0(0x2c68ede0);
  check_support_language(uVar2,0x2c64bb12,uVar3);
  FUN_0c1c308a(uVar2,2,0);
  get_connect_state(uVar2,3);
  uVar3 = FUN_0c1debbc(uVar1);
  FUN_0c1baf58(uVar3,0x144,0x27d1);
  watch_sport_swim_outdoor(uVar3,uVar2,0xe,0);
  uVar2 = FUN_0c2f3b20(0x200c90c0);
  FUN_0c1c305a(uVar3,uVar2,0);
  FUN_0c1c308a(uVar3,2,0);
  FUN_0c1c304a(uVar3,0xff,0);
  uVar2 = FUN_0c0645e0(0x2c68edf0);
  vibrate_custom_timer_cb(uVar3,uVar2);
  uVar2 = lv_led(uVar1);
  FUN_0c1baf58(uVar2,0x144,0x58);
  watch_sport_swim_outdoor(uVar2,uVar3,0xe,0);
  FUN_0c1c309a(uVar2,100,0);
  FUN_0c1c2f3a(uVar2,0xff4788ff,0);
  FUN_0c1c303a(uVar2,0xffffffff,0);
  uVar3 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar2,uVar3,0);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c1c304a(uVar2,0xff,0);
  uVar3 = FUN_0c0645e0(0x2c68ee03);
  FUN_0c3bdb78(uVar2,uVar3);
  close_sync_timer(uVar2,&UNK_0c27c505,7,0);
  uVar3 = lv_led(uVar1);
  FUN_0c1baf58(uVar3,0x144,0x58);
  watch_sport_swim_outdoor(uVar3,uVar2,0xe,0);
  FUN_0c1c309a(uVar3,100,0);
  FUN_0c1c2f3a(uVar3,0xff222222,0);
  FUN_0c1c303a(uVar3,0xffffffff,0);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar3,uVar2,0);
  FUN_0c1c308a(uVar3,2,0);
  FUN_0c1c304a(uVar3,0xff,0);
  uVar2 = FUN_0c0645e0(0x2c68ee17);
  FUN_0c3bdb78(uVar3,uVar2);
  close_sync_timer(uVar3,&UNK_0c277845,7,0);
  FUN_0c1c2efa(uVar1,0x1a,0);
  uRam200c9b80 = 1;
  return;
}


