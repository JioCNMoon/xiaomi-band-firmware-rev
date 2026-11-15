//  @ 0xc2036cc  (thumb)

void FUN_0c2036cc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c694aa5);
  if (iRam200ca534 == 0) {
    func_0x0c06b0e8(3,0x2c6933b3,0x2c68a8b2,0x2c694aa5);
  }
  else {
    uRam200ca344 = 4;
    func_0x0c3b466c(0x1e0005,4,1);
    func_0x0c06b0e8(4,0x2c6933cb,0x2c68a8b2,0x2c694aa5,uRam200ca344);
    uVar6 = (uint)bRam200c9cb8;
    func_0x0c06b0e8(4,0x2c68f44c,0x2c68a8b2,0x2c694aa5,uVar6);
    if (bRam200c9cb8 != 0) {
      bRam200c9cb8 = 0;
    }
    FUN_0c200630();
    if (iRam200c9cc0 != 0) {
      func_0x0c06b0e8(4,0x2c6933e8,0x2c68a8b2,0x2c694aa5,uVar6);
      func_0x0c1d8698(iRam200c9cc0);
      iRam200c9cc0 = 0;
    }
    if (iRam200ca658 != 0) {
      func_0x0c06b0e8(4,0x2c693410,0x2c68a8b2,0x2c694aa5,uVar6);
      func_0x0c1d8698(iRam200ca658);
      iRam200ca658 = 0;
    }
    func_0x0c06b0e8(4,0x2c6933cb,0x2c68a8b2,0x2c694aa5,uRam200ca344);
    func_0x0c1c2cf2(iRam200ca534);
    uVar1 = func_0x0c1bf09c(iRam200ca534);
    func_0x0c2f3ac0();
    FUN_0c1f0074(uVar1,0);
    func_0x0c1bbaba(uVar1,1);
    func_0x0c1baf58(uVar1,0x150,0x27d1);
    uVar2 = FUN_0c1deba0(uVar1);
    ingore_call_or_msg(uVar2,0x2c693435);
    func_0x0c1bafe2(uVar2,2,0,0x2c);
    uVar3 = FUN_0c1debbc(uVar1);
    func_0x0c1baf58(uVar3,0x140,0x27d1);
    func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0x18);
    func_0x0c1c2f4a(uVar3,0);
    func_0x0c1c303a(uVar3,0xffffffff,0);
    uVar2 = func_0x0c2f3b20(0x200ca500);
    func_0x0c1c305a(uVar3,uVar2,0);
    func_0x0c1c308a(uVar3,2,0);
    uVar2 = func_0x0c0645e0(0x2c693461);
    vibrate_custom_timer_cb(uVar3,uVar2);
    uVar2 = FUN_0c1debbc(uVar1);
    func_0x0c1baf58(uVar2,0x140,0x27d1);
    func_0x0c1c2f4a(uVar2,0);
    func_0x0c1c303a(uVar2,0xffffffff,0);
    uVar4 = func_0x0c2f3b20(0x200c90b8);
    func_0x0c1c305a(uVar2,uVar4,0);
    func_0x0c1c308a(uVar2,2,0);
    uVar4 = func_0x0c0645e0(0x2c693477);
    vibrate_custom_timer_cb(uVar2,uVar4);
    func_0x0c1bc8b8(uVar2,uVar3,0xe,0,8);
    uVar3 = func_0x0c3bda64(uVar1);
    func_0x0c1baf58(uVar3,0x144,0x58);
    func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0x18);
    func_0x0c1c309a(uVar3,100,0);
    func_0x0c1c2f3a(uVar3,0xff4788ff,0);
    func_0x0c1c2f4a(uVar3,0xff,0);
    uVar2 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar3,uVar2,0);
    func_0x0c1c308a(uVar3,2,0);
    uVar2 = func_0x0c0645e0(0x2c693491);
    func_0x0c3bdb78(uVar3,uVar2);
    uVar2 = func_0x0c1c13ec();
    func_0x0c3bdb30(uVar3,uVar2);
    func_0x0c1c1158(uVar3,&UNK_0c27f46d,7,0);
    func_0x0c1c2efa(uVar1,0x30,0);
    func_0x0c06b0e8(4,0x2c69349e,0x2c68a8b2,0x2c694aa5);
    iVar5 = func_0x0c2ea4de();
    if (iVar5 != 1) {
      FUN_0c200324(1);
    }
  }
  return;
}


