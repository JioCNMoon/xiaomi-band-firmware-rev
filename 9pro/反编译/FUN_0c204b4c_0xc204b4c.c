//  @ 0xc204b4c  (thumb)

void FUN_0c204b4c(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  func_0x0c06b0e8(4,0x2c64244f,0x2c68a8b2,0x2c694db9);
  if (iRam200ca534 == 0) {
    uVar3 = 3;
    uVar4 = 0x2c6937c6;
  }
  else {
    func_0x0c06b0e8(4,0x2c68f44c,0x2c68a8b2,0x2c694db9,uRam200c9cb8);
    uRam200c9cb8 = 1;
    func_0x0c06b0e8(4,0x2c6937f0,0x2c68a8b2,0x2c694db9,cRam200ca65c);
    if (cRam200ca65c != '\0') {
      func_0x0c3dcab4(0x2c6934d2,0,3);
      cRam200ca65c = '\0';
    }
    func_0x0c1c2cf2(iRam200ca534);
    FUN_0c1f0074(iRam200ca534,0);
    uVar3 = func_0x0c1bf09c(iRam200ca534);
    func_0x0c2f3ac0();
    sVar1 = *(short *)(iRam200ca534 + 0x18);
    sVar2 = *(short *)(iRam200ca534 + 0x14);
    func_0x0c1bbaba(uVar3,0x10);
    func_0x0c1baf58(uVar3,(int)(short)((sVar1 + 1) - sVar2),0x1e0);
    uVar4 = FUN_0c1deba0(uVar3);
    ingore_call_or_msg(uVar4,0x2c693620);
    FUN_0c1efff6(uVar4);
    uVar3 = FUN_0c1debbc(uVar3);
    func_0x0c1baf58(uVar3,0x140,0x27d1);
    func_0x0c1bafe2(uVar3,2,0,0xf8);
    func_0x0c1c2f4a(uVar3,0);
    func_0x0c1c303a(uVar3,0xffffffff,0);
    uVar4 = func_0x0c2f3b20(0x200c9c94);
    func_0x0c1c305a(uVar3,uVar4,0);
    func_0x0c1c308a(uVar3,2,0);
    uVar4 = func_0x0c0645e0(0x2c69364d);
    vibrate_custom_timer_cb(uVar3,uVar4);
    if (iRam200ca658 != 0) {
      func_0x0c06b0e8(4,0x2c693410,0x2c68a8b2,0x2c694db9);
      func_0x0c1d8698(iRam200ca658);
      iRam200ca658 = 0;
    }
    iRam200ca658 = FUN_0c1da288(&UNK_0c2846e1,500,0);
    uVar3 = 4;
    uVar4 = 0x2c648f93;
  }
  func_0x0c06b0e8(uVar3,uVar4,0x2c68a8b2,0x2c694db9);
  return;
}


