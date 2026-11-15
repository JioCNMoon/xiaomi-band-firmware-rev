//  @ 0xc1fdfec  (thumb)

void FUN_0c1fdfec(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  func_0x0c06b0e8(4,0x2c647eda,0x2c68a8b2,0x2c691503);
  iVar1 = iRam200c9e74;
  uRam200c9ee4 = 1;
  if (iRam200c9e74 == 0) {
    uVar3 = 3;
    uVar5 = 0x2c68fa65;
  }
  else {
    FUN_0c1fbc68(2);
    func_0x0c06b0e8(3,0x2c6901a2,0x2c68a8b2,0x2c691503,iRam200c9ee0);
    iVar2 = iRam200c9ee0;
    if ((iRam200c9ee0 != 0) && (iVar4 = func_0x0c1ba6d8(iRam200c9ee0), iVar4 != 0)) {
      func_0x0c1c2784(iVar2);
      iRam200c9ee0 = 0;
    }
    iRam200c9ee0 = func_0x0c1bf09c(iVar1);
    func_0x0c2f3ac0();
    func_0x0c1bbaba(iRam200c9ee0,0x10);
    FUN_0c1f0074(iRam200c9ee0,0);
    func_0x0c1baf58(iRam200c9ee0,
                    (int)(short)((*(short *)(iVar1 + 0x18) + 1) - *(short *)(iVar1 + 0x14)),0x27d1);
    uVar3 = FUN_0c1debbc(iRam200c9ee0);
    func_0x0c1baf58(uVar3,0x144,0x27d1);
    func_0x0c1c2f4a(uVar3,0);
    uVar5 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar3,uVar5,0);
    uVar5 = func_0x0c2f3b20(0x200c9c94);
    func_0x0c1c305a(uVar3,uVar5,0);
    func_0x0c1c308a(uVar3,2,0);
    func_0x0c1c304a(uVar3,0xff,0);
    uVar5 = func_0x0c0645e0(0x2c6901bf);
    vibrate_custom_timer_cb(uVar3,uVar5);
    func_0x0c1bafe2(uVar3,2,0,0x24);
    func_0x0c06b0e8(4,0x2c6901cd,0x2c68a8b2,0x2c691503);
    uVar5 = FUN_0c1debbc(iRam200c9ee0);
    func_0x0c1baf58(uVar5,0x144,0x27d1);
    func_0x0c1bc8b8(uVar5,uVar3,0xe,0,8);
    func_0x0c1c2f3a(uVar5,0xff000000,0);
    func_0x0c1c303a(uVar5,0xffffffff,0);
    uVar3 = func_0x0c2f3b20(0x200c90c0);
    func_0x0c1c305a(uVar5,uVar3,0);
    func_0x0c1c308a(uVar5,2,0);
    func_0x0c1c304a(uVar5,0xff,0);
    uVar3 = func_0x0c0645e0(0x2c6901f3);
    vibrate_custom_timer_cb(uVar5,uVar3);
    uVar3 = func_0x0c3bda64(iRam200c9ee0);
    func_0x0c1baf58(uVar3,0x144,0x58);
    func_0x0c1bc8b8(uVar3,uVar5,0xe,0,0x18);
    func_0x0c1c309a(uVar3,100,0);
    func_0x0c1c2f3a(uVar3,0xff222222,0);
    uVar5 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar3,uVar5,0);
    uVar5 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar3,uVar5,0);
    func_0x0c1c308a(uVar3,2,0);
    func_0x0c1c304a(uVar3,0xff,0);
    uVar5 = func_0x0c0645e0(0x2c693468);
    func_0x0c3bdb78(uVar3,uVar5);
    func_0x0c1c1158(uVar3,&UNK_0c27c555,7,0);
    uVar5 = func_0x0c3bda64(iRam200c9ee0);
    func_0x0c1baf58(uVar5,0x144,0x58);
    func_0x0c1bc8b8(uVar5,uVar3,0xe,0,8);
    func_0x0c1c309a(uVar5,100,0);
    func_0x0c1c2f3a(uVar5,0xff4788ff,0);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar5,uVar3,0);
    uVar3 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar5,uVar3,0);
    func_0x0c1c308a(uVar5,2,0);
    func_0x0c1c304a(uVar5,0xff,0);
    uVar3 = func_0x0c0645e0(0x2c68fe53);
    func_0x0c3bdb78(uVar5,uVar3);
    func_0x0c1c1158(uVar5,&UNK_0c27b215,7,0);
    func_0x0c1c2efa(iRam200c9ee0,0x24,0);
    uVar3 = 4;
    uVar5 = 0x2c690205;
  }
  func_0x0c06b0e8(uVar3,uVar5,0x2c68a8b2,0x2c691503);
  return;
}


