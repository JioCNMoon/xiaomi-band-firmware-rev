// romfs_read @ 0xc1fc392  (thumb)

void romfs_read(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  func_0x0c1bc8b8();
  func_0x0c2f3b20(0x200c90c0);
  func_0x0c1c305a();
  func_0x0c1c308a();
  func_0x0c0645e0(0x2c68fa0d);
  vibrate_custom_timer_cb();
  uVar1 = FUN_0c1debbc();
  func_0x0c1baf58(uVar1,0x144,0x27d1);
  func_0x0c1bc8b8(uVar1);
  uVar2 = func_0x0c2f3b20(0x200c90c0);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c1c308a(uVar1,2,0);
  uVar2 = func_0x0c0645e0(0x2c68fa24);
  vibrate_custom_timer_cb(uVar1,uVar2);
  uVar2 = func_0x0c3bda64();
  func_0x0c1baf58(uVar2,0x144,0x58);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0);
  func_0x0c1c309a(uVar2,100,0);
  func_0x0c1c2f3a(uVar2,0xff4788ff,0);
  uVar1 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar2,uVar1,0);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c433cf8(uVar2);
  uVar1 = func_0x0c0645e0(0x2c693468);
  func_0x0c3bdb78(uVar2,uVar1);
  func_0x0c1c1158(uVar2,&UNK_0c2777f9,7,0);
  func_0x0c1c2efa();
  func_0x0c2005d4();
  func_0x0c20657c();
  func_0x0c200324(1);
  yaffs_bug_fn();
  func_0x0c3b466c(0x1e0001,1);
  return;
}


