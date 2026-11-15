//  @ 0xc200394  (thumb)

void FUN_0c200394(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c06b0e8(4,0x2c691eed,0x2c68a8b2,0x2c6945b6);
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c68e00b,0x2c68a8b2,0x2c6945b6);
  }
  else {
    FUN_0c200368(1);
    func_0x0c06b0e8(4,0x2c68f44c,0x2c68a8b2,0x2c6945b6,cRam200c9cb8);
    if (cRam200c9cb8 != '\0') {
      cRam200c9cb8 = '\0';
    }
    func_0x0c1c2cf2(param_1);
    uVar1 = FUN_0c1debbc(param_1);
    func_0x0c1baf58(uVar1,0x140,0x27d1);
    uVar2 = func_0x0c2f3b20(0x200c90b0);
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c1c308a(uVar1,2,0);
    func_0x0c1c304a(uVar1,0xff,0);
    uVar2 = func_0x0c0645e0(0x2c691f06);
    vibrate_custom_timer_cb(uVar1,uVar2);
    func_0x0c1bafe2(uVar1,2,0,0x18);
    uVar2 = FUN_0c1debbc(param_1);
    func_0x0c2eee14(uVar2,0x200ca520,0xff,0);
    func_0x0c1b913a(uVar2,0x140);
    uVar3 = func_0x0c0645e0(0x2c691f17);
    check_support_language(uVar2,0x2c64bb12,uVar3);
    func_0x0c1c308a(uVar2,2,0);
    func_0x0c1bc8b8(uVar2,uVar1,0xe,0,8);
    get_connect_state(uVar2,3);
    uVar1 = FUN_0c1deba0(param_1);
    ingore_call_or_msg(uVar1,0x2c691f26);
    func_0x0c1bafe2(uVar1,2,0,0x92);
  }
  return;
}


