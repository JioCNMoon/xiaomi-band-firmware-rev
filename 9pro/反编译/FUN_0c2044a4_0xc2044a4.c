//  @ 0xc2044a4  (thumb)

void FUN_0c2044a4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (iRam200c9d30 == 0) {
    func_0x0c06b0e8(3,0x2c691e9c,0x2c68a8b2,0x2c694e61);
  }
  else {
    FUN_0c200368(4);
    func_0x0c1c2cf2(iRam200c9d30);
    func_0x0c06b0e8(4,0x2c68f34c,0x2c68a8b2,0x2c694e61,cRam200bd455);
    if (cRam200bd455 != '\0') {
      func_0x0c11f41c();
      cRam200bd455 = '\0';
    }
    if (iRam200c9ccc != 0) {
      func_0x0c1d8698();
      iRam200c9ccc = 0;
    }
    uVar1 = func_0x0c1bf09c(iRam200c9d30);
    func_0x0c2f3ac0();
    FUN_0c1f0074(uVar1,0);
    func_0x0c1baf58(uVar1,0x150,0x1e0);
    func_0x0c1be9ee(uVar1,0);
    uVar2 = FUN_0c1deba0(uVar1);
    ingore_call_or_msg(uVar2,0x2c69015d);
    func_0x0c1bafe2(uVar2,2,0,0x58);
    uVar3 = FUN_0c1debbc(uVar1);
    func_0x0c1baf58(uVar3,0x144,0x27d1);
    uVar4 = func_0x0c2f3b20(0x200c9c94);
    func_0x0c1c305a(uVar3,uVar4,0);
    func_0x0c1c308a(uVar3,2,0);
    uVar4 = func_0x0c0645e0(0x2c6936bc);
    vibrate_custom_timer_cb(uVar3,uVar4);
    func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0x18);
    uVar1 = func_0x0c3bda64(uVar1);
    func_0x0c1baf58(uVar1,0x144,0x58);
    func_0x0c1c309a(uVar1,100,0);
    func_0x0c1c2f3a(uVar1,0xff277af7,0);
    uVar2 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c1c308a(uVar1,2,0);
    func_0x0c1bc8b8(uVar1,uVar3,0xe,0,0x18);
    uVar2 = func_0x0c0645e0(0x2c693491);
    func_0x0c3bdb78(uVar1,uVar2);
    func_0x0c1c1158(uVar1,&UNK_0c2804d1,7,0);
    FUN_0c200324(0);
  }
  return;
}


