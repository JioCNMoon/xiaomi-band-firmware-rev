//  @ 0xc204218  (thumb)

void FUN_0c204218(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  func_0x0c06b0e8(4,0x2c64244f,0x2c68a8b2,0x2c6946b7);
  if (iRam200c9d30 == 0) {
    uVar3 = 3;
    uVar7 = 0x2c691e9c;
  }
  else {
    FUN_0c200368(2);
    if (cRam200ca530 != '\0') {
      bRam200ca34a = bRam200ca34a + 1;
      func_0x0c06b0e8(4,0x2c693662,0x2c68a8b2,0x2c6946b7,bRam200ca34a);
      if (1 < bRam200ca34a) {
        bRam200ca34a = 0;
        cRam200ca530 = 0;
        return;
      }
    }
    if (iRam200c9ccc != 0) {
      func_0x0c1d8698();
      iRam200c9ccc = 0;
    }
    if (iRam200c9cc0 != 0) {
      func_0x0c1d8698();
      iRam200c9cc0 = 0;
    }
    func_0x0c1c2cf2(iRam200c9d30);
    uVar3 = func_0x0c1bf09c(iRam200c9d30);
    func_0x0c2f3ac0();
    FUN_0c1f0074(uVar3,0);
    sVar1 = *(short *)(iRam200c9d30 + 0x18);
    sVar2 = *(short *)(iRam200c9d30 + 0x14);
    func_0x0c1bbaba(uVar3,1);
    func_0x0c1baf58(uVar3,(int)(short)((sVar1 + 1) - sVar2),0x27d1);
    uVar7 = FUN_0c1deba0(uVar3);
    ingore_call_or_msg(uVar7,0x2c69015d);
    func_0x0c1bafe2(uVar7,2,0,0x18);
    uVar4 = FUN_0c1debbc(uVar3);
    func_0x0c1baf58(uVar4,0x144,0x27d1);
    uVar5 = func_0x0c2f3b20(0x200c9c94);
    func_0x0c1c305a(uVar4,uVar5,0);
    func_0x0c1c308a(uVar4,2,0);
    uVar5 = func_0x0c0645e0(0x2c693688);
    vibrate_custom_timer_cb(uVar4,uVar5);
    func_0x0c1bc8b8(uVar4,uVar7,0xe,0,0x18);
    uVar7 = FUN_0c1debbc(uVar3);
    func_0x0c1baf58(uVar7,0x144,0x27d1);
    uVar5 = func_0x0c2f3b20(0x200c9c94);
    func_0x0c1c305a(uVar7,uVar5,0);
    func_0x0c1c308a(uVar7,2,0);
    uVar5 = func_0x0c0645e0(0x2c690185);
    vibrate_custom_timer_cb(uVar7,uVar5);
    func_0x0c1bc8b8(uVar7,uVar4,0xe,0,0);
    uVar4 = func_0x0c3bda64(uVar3);
    func_0x0c1baf58(uVar4,0x144,0x58);
    func_0x0c1c309a(uVar4,100,0);
    func_0x0c1c2f3a(uVar4,0xff277af7,0);
    uVar5 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar4,uVar5,0);
    func_0x0c1c308a(uVar4,2,0);
    func_0x0c1bc8b8(uVar4,uVar7,0xe,0,0x18);
    uVar7 = func_0x0c0645e0(0x2c690195);
    func_0x0c3bdb78(uVar4,uVar7);
    func_0x0c1c1158(uVar4,&UNK_0c2804d1,7,0);
    iVar6 = func_0x0c2ea4de();
    if (iVar6 != 1) {
      FUN_0c200324(1);
    }
    func_0x0c1c2efa(uVar3,0x30,0);
    uVar3 = 4;
    uVar7 = 0x2c68f38e;
  }
  func_0x0c06b0e8(uVar3,uVar7,0x2c68a8b2,0x2c6946b7);
  return;
}


