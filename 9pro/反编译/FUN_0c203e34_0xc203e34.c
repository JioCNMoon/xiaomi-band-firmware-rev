//  @ 0xc203e34  (thumb)

void FUN_0c203e34(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  
  if (iRam200c9d38 != 0) {
    func_0x0c1d8698();
    iRam200c9d38 = 0;
  }
  func_0x0c06b0e8(4,0x2c68f44c,0x2c68a8b2,0x2c694788,cRam200c9cb8);
  if (cRam200c9cb8 != '\0') {
    cRam200c9cb8 = '\0';
  }
  uVar8 = (uint)bRam200ca310;
  func_0x0c06b0e8(4,0x2c692b88,0x2c68a8b2,0x2c694788,uVar8);
  func_0x0c06b0e8(4,0x2c64244f,0x2c68a8b2,0x2c694740);
  if (iRam200c9d30 == 0) {
    func_0x0c06b0e8(3,0x2c691e9c,0x2c68a8b2,0x2c694740,uVar8);
  }
  else {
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
    func_0x0c1c2cf2(iRam200c9d30);
    uVar3 = func_0x0c1bf09c(iRam200c9d30);
    func_0x0c2f3ac0();
    FUN_0c1f0074(uVar3,0);
    sVar1 = *(short *)(iRam200c9d30 + 0x18);
    sVar2 = *(short *)(iRam200c9d30 + 0x14);
    func_0x0c1bbaba(uVar3,0x10);
    func_0x0c1baf58(uVar3,(int)(short)((sVar1 + 1) - sVar2),0x27d1);
    uVar4 = FUN_0c1deba0(uVar3);
    ingore_call_or_msg(uVar4,0x2c693435);
    func_0x0c1bafe2(uVar4,2,0,0x2c);
    uVar5 = FUN_0c1debbc(uVar3);
    func_0x0c1baf58(uVar5,0x144,0x27d1);
    uVar6 = func_0x0c2f3b20(0x200ca500);
    func_0x0c1c305a(uVar5,uVar6,0);
    func_0x0c1c308a(uVar5,2,0);
    uVar6 = func_0x0c0645e0(0x2c693461);
    vibrate_custom_timer_cb(uVar5,uVar6);
    func_0x0c1bc8b8(uVar5,uVar4,0xe,0,0x18);
    uVar4 = FUN_0c1debbc(uVar3);
    func_0x0c1baf58(uVar4,0x144,0x27d1);
    uVar6 = func_0x0c2f3b20(0x200c90b8);
    func_0x0c1c305a(uVar4,uVar6,0);
    func_0x0c1c308a(uVar4,2,0);
    uVar6 = func_0x0c0645e0(0x2c693477);
    vibrate_custom_timer_cb(uVar4,uVar6);
    func_0x0c1bc8b8(uVar4,uVar5,0xe,0,8);
    uVar5 = func_0x0c3bda64(uVar3);
    func_0x0c1baf58(uVar5,0x144,0x58);
    func_0x0c1c309a(uVar5,100,0);
    func_0x0c1c2f3a(uVar5,0xff277af7,0);
    uVar6 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar5,uVar6,0);
    func_0x0c1c308a(uVar5,2,0);
    uVar8 = 0x18;
    func_0x0c1bc8b8(uVar5,uVar4,0xe,0,0x18);
    uVar4 = func_0x0c0645e0(0x2c693491);
    func_0x0c3bdb78(uVar5,uVar4);
    func_0x0c1c1158(uVar5,&UNK_0c280259,7,0);
    func_0x0c1c2efa(uVar3,0x30,0);
    func_0x0c06b0e8(4,0x2c6935ea,0x2c68a8b2,0x2c694740);
    iVar7 = func_0x0c2ea4de();
    if (iVar7 != 1) {
      FUN_0c200324(1);
    }
  }
  func_0x0c06b0e8(4,0x2c648f93,0x2c68a8b2,0x2c694788,uVar8);
  return;
}


