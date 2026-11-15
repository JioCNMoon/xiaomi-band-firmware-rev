//  @ 0xc1fd9a6  (thumb)

void FUN_0c1fd9a6(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined4 unaff_r9;
  
  func_0x0c1bafe2();
  func_0x0c1d9218(unaff_r7 + 4);
  *(undefined **)(unaff_r7 + 8) = &UNK_0c2776f9;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0xe10;
  *(undefined4 *)(unaff_r7 + 0x30) = 2000;
  *(undefined2 *)(unaff_r7 + 0x44) = 0xffff;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r9;
  FUN_0c1dbb58(unaff_r7 + 4);
  uVar1 = FUN_0c1debbc();
  func_0x0c1baf58(uVar1,0x140,0x27d1);
  func_0x0c1bc8b8(uVar1);
  uVar2 = func_0x0c2f3b20(0x200c9c94);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1c304a(uVar1,0xff,0);
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar1,uVar2,0);
  uVar2 = func_0x0c0645e0(0x2c68febe);
  vibrate_custom_timer_cb(uVar1,uVar2);
  uVar2 = FUN_0c1debbc();
  func_0x0c1baf58(uVar2,0x144,0x27d1);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0);
  func_0x0c1c303a(uVar2,0xff999999,0);
  func_0x0c1c304a(uVar2,0x99,0);
  uVar1 = func_0x0c2f3b20(0x200c90b8);
  func_0x0c1c305a(uVar2,uVar1,0);
  func_0x0c1c308a(uVar2,2,0);
  uVar1 = func_0x0c0645e0(0x2c68fecd);
  vibrate_custom_timer_cb(uVar2,uVar1);
  if (iRam200c9b4c != 0) {
    func_0x0c1d8698();
    iRam200c9b4c = 0;
  }
  iRam200c9b4c = FUN_0c1da288(&UNK_0c27dce1,2000,0);
  if (iRam200c9a60 != 0) {
    func_0x0c1d8698();
    iRam200c9a60 = 0;
  }
  iRam200c9a60 = FUN_0c1da288(&UNK_0c27d4e9,40000);
  return;
}


