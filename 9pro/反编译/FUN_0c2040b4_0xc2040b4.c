//  @ 0xc2040b4  (thumb)

void FUN_0c2040b4(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  func_0x0c06b0e8(4,0x2c64244f,0x2c68a8b2,0x2c694799);
  if (iRam200c9d30 == 0) {
    func_0x0c06b0e8(3,0x2c691e9c,0x2c68a8b2,0x2c694799);
  }
  else {
    FUN_0c200368(3);
    func_0x0c06b0e8(4,0x2c68f44c,0x2c68a8b2,0x2c694799,uRam200c9cb8);
    uRam200c9cb8 = 1;
    func_0x0c1c2cf2(iRam200c9d30);
    uVar3 = func_0x0c1bf09c(iRam200c9d30);
    func_0x0c2f3ac0();
    FUN_0c1f0074(uVar3,0);
    sVar1 = *(short *)(iRam200c9d30 + 0x18);
    sVar2 = *(short *)(iRam200c9d30 + 0x14);
    func_0x0c1bbaba(uVar3,0x10);
    func_0x0c1baf58(uVar3,(int)(short)((sVar1 + 1) - sVar2),0x1e0);
    uVar4 = FUN_0c1deba0(uVar3);
    ingore_call_or_msg(uVar4,0x2c693620);
    FUN_0c1efff6(uVar4);
    uVar4 = FUN_0c1debbc(uVar3);
    func_0x0c1baf58(uVar4,0x140,0x27d1);
    func_0x0c1bafe2(uVar4,2,0,0xf8);
    func_0x0c1c2f4a(uVar4,0);
    func_0x0c1c303a(uVar4,0xffffffff,0);
    uVar5 = func_0x0c2f3b20(0x200c9c94);
    func_0x0c1c305a(uVar4,uVar5,0);
    func_0x0c1c308a(uVar4,2,0);
    uVar5 = func_0x0c0645e0(0x2c69364d);
    vibrate_custom_timer_cb(uVar4,uVar5);
    if (iRam200c9ccc != 0) {
      func_0x0c1d8698();
      iRam200c9ccc = 0;
    }
    if (iRam200c9cc0 != 0) {
      func_0x0c1d8698();
      iRam200c9cc0 = 0;
    }
    if (iRam200c9d38 != 0) {
      func_0x0c1d8698();
      iRam200c9d38 = 0;
    }
    iRam200c9d38 = FUN_0c1da288(&UNK_0c283e35,1000,uVar3);
  }
  return;
}


