// meminfo_dup @ 0xc1fd4e8  (thumb)

void meminfo_dup(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  
  func_0x0c06b0e8(4,0x2c68fdb6,0x2c68a8b2,0x2c69153d,in_r3);
  uRam200c9a68 = 1;
  uRam200c9a58 = 0;
  FUN_0c1fa5f0(6);
  if (iRam200c9a64 != 0) {
    func_0x0c06b0e8(3,0x2c68ed7c,0x2c68a8b2,0x2c69153d,in_r3);
    func_0x0c3cce14(iRam200c9a64,2);
    func_0x0c3cbcc4(iRam200c9a64,2);
    func_0x0c3cbd10(iRam200c9a64,1);
  }
  if (iRam200c9b4c != 0) {
    func_0x0c1d8698();
    iRam200c9b4c = 0;
  }
  if (iRam200c9a60 != 0) {
    func_0x0c1d8698();
    iRam200c9a60 = 0;
  }
  if (iRam200c9a5c != 0) {
    func_0x0c1d8698();
    iRam200c9a5c = 0;
  }
  func_0x0c3ce964(0x2c68faa4);
  func_0x0c200324(0);
  func_0x0c2005d4();
  uVar1 = uRam200c9d2c;
  func_0x0c1c2cf2(uRam200c9d2c);
  uVar2 = FUN_0c1deba0(uVar1);
  ingore_call_or_msg(uVar2,0x2c68fdda);
  func_0x0c1bafe2(uVar2,2,0,0x8c);
  uVar2 = FUN_0c1debbc(uVar1);
  func_0x0c433cf8();
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar2,uVar3,0);
  func_0x0c1c304a(uVar2,0xff,0);
  func_0x0c1bafe2(uVar2,2,0,0x120);
  uVar3 = func_0x0c2f3b20(0x200c9c94);
  func_0x0c1c305a(uVar2,uVar3,0);
  get_connect_state(uVar2,0);
  func_0x0c1b913a(uVar2,0x140);
  func_0x0c1c308a(uVar2,2,0);
  uVar3 = func_0x0c0645e0(0x2c68fdff);
  vibrate_custom_timer_cb(uVar2,uVar3);
  iRam200c9a5c = FUN_0c1da288(&UNK_0c27a5c1,8000,uVar1);
  return;
}


