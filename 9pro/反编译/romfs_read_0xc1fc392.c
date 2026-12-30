// romfs_read @ 0xc1fc392  (thumb)

void romfs_read(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  watch_sport_swim_outdoor();
  FUN_0c2f3b20(0x200c90c0);
  FUN_0c1c305a();
  FUN_0c1c308a();
  FUN_0c0645e0(0x2c68fa0d);
  vibrate_custom_timer_cb();
  uVar1 = FUN_0c1debbc();
  FUN_0c1baf58(uVar1,0x144,0x27d1);
  watch_sport_swim_outdoor(uVar1);
  uVar2 = FUN_0c2f3b20(0x200c90c0);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1c308a(uVar1,2,0);
  uVar2 = FUN_0c0645e0(0x2c68fa24);
  vibrate_custom_timer_cb(uVar1,uVar2);
  uVar2 = lv_led();
  FUN_0c1baf58(uVar2,0x144,0x58);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  FUN_0c1c309a(uVar2,100,0);
  FUN_0c1c2f3a(uVar2,0xff4788ff,0);
  uVar1 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar2,uVar1,0);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c433cf8(uVar2);
  uVar1 = FUN_0c0645e0(0x2c693468);
  FUN_0c3bdb78(uVar2,uVar1);
  close_sync_timer(uVar2,&UNK_0c2777f9,7,0);
  FUN_0c1c2efa();
  FUN_0c2005d4();
  FUN_0c20657c();
  FUN_0c200324(1);
  yaffs_bug_fn();
  bg_img_opa(0x1e0001,1);
  return;
}


