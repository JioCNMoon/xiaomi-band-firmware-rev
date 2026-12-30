// cpuinfo_dup @ 0xc1fc6d0  (thumb)

void cpuinfo_dup(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c1c308a();
  FUN_0c1c304a();
  FUN_0c0645e0(0x2c68fa9d);
  vibrate_custom_timer_cb();
  uVar1 = lv_led();
  FUN_0c1baf58(uVar1,0x144,0x58);
  watch_sport_swim_outdoor(uVar1);
  FUN_0c1c309a(uVar1,100,0);
  FUN_0c1c2f3a(uVar1,0xff4788ff,0);
  FUN_0c1c303a(uVar1,0xffffffff,0);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1c304a(uVar1,0xff,0);
  uVar2 = FUN_0c0645e0(0x2c693468);
  FUN_0c3bdb78(uVar1,uVar2);
  close_sync_timer(uVar1,&UNK_0c2770d9,0);
  FUN_0c1c2efa();
  FUN_0c4e1d9c();
  FUN_0c06b0e8(4,0x2c68faab,0x2c68a8b2,0x2c691433);
  FUN_0c200ac0(0);
  FUN_0c06b0e8(4,0x2c68ef78,0x2c68a8b2,0x2c691433);
  uRam200c9978 = 1;
  FUN_0c06b0e8(4,0x2c68fac7,0x2c68a8b2,0x2c691433);
  uRam200c9a80 = 0;
  bg_img_opa(0x1e0001,0,1);
  FUN_0c06b0e8(4,0x2c648f93,0x2c68a8b2,0x2c691433);
  return;
}


