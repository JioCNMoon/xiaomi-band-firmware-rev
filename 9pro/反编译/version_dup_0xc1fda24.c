// version_dup @ 0xc1fda24  (thumb)

void version_dup(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  func_0x0c1c13ec();
  func_0x0c1c303a();
  func_0x0c0645e0(0x2c68febe);
  vibrate_custom_timer_cb();
  uVar1 = FUN_0c1debbc();
  func_0x0c1baf58(uVar1,0x144,0x27d1);
  func_0x0c1bc8b8(uVar1);
  func_0x0c1c303a(uVar1,0xff999999);
  func_0x0c1c304a(uVar1,0x99);
  uVar2 = func_0x0c2f3b20(0x200c90b8);
  func_0x0c1c305a(uVar1,uVar2);
  func_0x0c1c308a(uVar1,2);
  uVar2 = func_0x0c0645e0(0x2c68fecd);
  vibrate_custom_timer_cb(uVar1,uVar2);
  if (iRam200c9b4c != 0) {
    func_0x0c1d8698();
    iRam200c9b4c = unaff_r4;
  }
  iRam200c9b4c = FUN_0c1da288(&UNK_0c27dce1,2000,0);
  if (iRam200c9a60 != 0) {
    func_0x0c1d8698();
    iRam200c9a60 = 0;
  }
  iRam200c9a60 = FUN_0c1da288(&UNK_0c27d4e9,40000);
  return;
}


