//  @ 0xc2046e0  (thumb)

void FUN_0c2046e0(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  uVar7 = (uint)bRam200ca4e4;
  func_0x0c06b0e8(4,0x2c692b20,0x2c68a8b2,0x2c694cf4,uVar7);
  if (bRam200ca310 == 0) {
    uVar7 = (uint)bRam200ca4e4;
    func_0x0c06b0e8(4,0x2c692b20,0x2c68a8b2,0x2c694cf4,uVar7);
    if (bRam200ca4e4 != 0) {
      func_0x0c06b0e8(4,0x2c693743,0x2c68a8b2,0x2c694cf4,iRam200ca354);
      FUN_0c201a24(*(undefined4 *)(iRam200ca358 + (iRam200ca354 + 0x1fffffff) * 8),
                   *(undefined2 *)(iRam200ca358 + (iRam200ca354 + 0x1fffffff) * 8 + 4));
      bRam200ca310 = 1;
      return;
    }
    bRam200ca310 = bRam200ca4e4;
    func_0x0c06b0e8(4,0x2c69378c,0x2c68a8b2,0x2c694cf4,uVar7);
    func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c694b7c);
    if (iRam200ca534 != 0) {
      bRam200ca344 = 2;
      func_0x0c3b466c(0x1e0005,2,1);
      uVar7 = (uint)bRam200ca344;
      func_0x0c06b0e8(4,0x2c6933cb,0x2c68a8b2,0x2c694b7c,uVar7);
      func_0x0c1c2cf2(iRam200ca534);
      uVar8 = func_0x0c1bf09c(iRam200ca534);
      func_0x0c2f3ac0();
      FUN_0c1f0074(uVar8,0,0);
      func_0x0c1bbaba(uVar8,0x10);
      func_0x0c1baf58(uVar8,0x150,0x1e0);
      uVar3 = FUN_0c1deba0(uVar8);
      ingore_call_or_msg(uVar3,0x2c693620);
      FUN_0c1efff6(uVar3);
      uVar8 = FUN_0c1debbc(uVar8);
      func_0x0c1baf58(uVar8,0x140,0x27d1);
      func_0x0c1bafe2(uVar8,2,0,0xf8);
      func_0x0c1c2f4a(uVar8,0,0);
      func_0x0c1c303a(uVar8,0xffffffff,0);
      uVar3 = func_0x0c2f3b20(0x200c9c94);
      func_0x0c1c305a(uVar8,uVar3,0);
      func_0x0c1c308a(uVar8,2,0);
      uVar3 = func_0x0c0645e0(0x2c69364d);
      vibrate_custom_timer_cb(uVar8,uVar3);
      uVar3 = 4;
      uVar8 = 0x2c694b7c;
      uVar6 = 0x2c648f93;
      goto LAB_0c20471e;
    }
    uVar8 = 0x2c694b7c;
  }
  else {
    func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c694c2d,uVar7);
    if (iRam200ca534 != 0) {
      func_0x0c06b0e8(4,0x2c693550,0x2c68a8b2,0x2c694c2d,bRam200ca344);
      bRam200ca344 = 3;
      func_0x0c3b466c(0x1e0005,3,1);
      func_0x0c06b0e8(4,0x2c6933cb,0x2c68a8b2,0x2c694c2d,bRam200ca344);
      FUN_0c200630();
      uVar7 = (uint)bRam200c9cb8;
      func_0x0c06b0e8(4,0x2c68f44c,0x2c68a8b2,0x2c694c2d,uVar7);
      if (bRam200c9cb8 != 0) {
        bRam200c9cb8 = 0;
      }
      if (iRam200c9cc0 != 0) {
        func_0x0c1d8698();
        iRam200c9cc0 = 0;
      }
      if (iRam200ca658 != 0) {
        func_0x0c06b0e8(4,0x2c693410,0x2c68a8b2,0x2c694c2d,uVar7);
        func_0x0c1d8698(iRam200ca658);
        iRam200ca658 = 0;
      }
      func_0x0c1c2cf2(iRam200ca534);
      uVar8 = func_0x0c1bf09c(iRam200ca534);
      func_0x0c2f3ac0();
      FUN_0c1f0074(uVar8,0);
      sVar1 = *(short *)(iRam200ca534 + 0x18);
      sVar2 = *(short *)(iRam200ca534 + 0x14);
      func_0x0c1bbaba(uVar8,1);
      func_0x0c1baf58(uVar8,(int)(short)((sVar1 + 1) - sVar2),0x27d1);
      uVar3 = FUN_0c1deba0(uVar8);
      ingore_call_or_msg(uVar3,0x2c693435);
      func_0x0c1bafe2(uVar3,2,0,0x2c);
      uVar6 = FUN_0c1debbc(uVar8);
      func_0x0c1baf58(uVar6,0x140,0x27d1);
      func_0x0c1bc8b8(uVar6,uVar3,0xe,0,0x18);
      func_0x0c1c2f4a(uVar6,0);
      func_0x0c1c303a(uVar6,0xffffffff,0);
      uVar3 = func_0x0c2f3b20(0x200ca500);
      func_0x0c1c305a(uVar6,uVar3,0);
      func_0x0c1c308a(uVar6,2,0);
      uVar3 = func_0x0c0645e0(0x2c693461);
      vibrate_custom_timer_cb(uVar6,uVar3);
      uVar3 = FUN_0c1debbc(uVar8);
      func_0x0c1baf58(uVar3,0x140,0x27d1);
      func_0x0c1c2f4a(uVar3,0);
      func_0x0c1c303a(uVar3,0xffffffff,0);
      uVar4 = func_0x0c2f3b20(0x200c90b8);
      func_0x0c1c305a(uVar3,uVar4,0);
      func_0x0c1c308a(uVar3,2,0);
      uVar4 = func_0x0c0645e0(0x2c693477);
      vibrate_custom_timer_cb(uVar3,uVar4);
      func_0x0c1bc8b8(uVar3,uVar6,0xe,0,8);
      uVar6 = func_0x0c3bda64(uVar8);
      func_0x0c1baf58(uVar6,0x144,0x58);
      func_0x0c1bc8b8(uVar6,uVar3,0xe,0,0x18);
      func_0x0c1c309a(uVar6,100,0);
      func_0x0c1c2f3a(uVar6,0xff4788ff,0);
      func_0x0c1c2f4a(uVar6,0xff,0);
      uVar3 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(uVar6,uVar3,0);
      func_0x0c1c308a(uVar6,2,0);
      uVar3 = func_0x0c0645e0(0x2c693491);
      func_0x0c3bdb78(uVar6,uVar3);
      uVar3 = func_0x0c1c13ec();
      func_0x0c3bdb30(uVar6,uVar3);
      func_0x0c1c1158(uVar6,&UNK_0c27f46d,7,0);
      func_0x0c1c2efa(uVar8,0x30,0);
      func_0x0c06b0e8(4,0x2c6935ea,0x2c68a8b2,0x2c694c2d);
      iVar5 = func_0x0c2ea4de();
      if (iVar5 == 1) {
        return;
      }
      FUN_0c200324(1);
      return;
    }
    uVar8 = 0x2c694c2d;
  }
  uVar3 = 3;
  uVar6 = 0x2c6933b3;
LAB_0c20471e:
  func_0x0c06b0e8(uVar3,uVar6,0x2c68a8b2,uVar8,uVar7);
  return;
}


