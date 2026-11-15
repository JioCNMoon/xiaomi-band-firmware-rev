//  @ 0xc1fd650  (thumb)

void FUN_0c1fd650(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (iRam200c9b4c != 0) {
    func_0x0c1d8698();
    iRam200c9b4c = 0;
  }
  iVar1 = iRam200c9d2c;
  if (iRam200c9d2c == 0) {
    func_0x0c06b0e8(4,0x2c68fe0d,0x2c68a8b2,0x2c690dd6);
  }
  else if (cRam200c9ab4 == '\0') {
    FUN_0c1fa5f0(9);
    if (iRam200c9a64 != 0) {
      func_0x0c06b0e8(3,0x2c68ed7c,0x2c68a8b2,0x2c690dd6);
      func_0x0c3cce14(iRam200c9a64,2);
      func_0x0c3cbcc4(iRam200c9a64,1);
      func_0x0c3cbd10(iRam200c9a64,1);
    }
    func_0x0c1c2cf2(iVar1);
    uVar2 = func_0x0c0645e0(0x2c68edd4);
    uVar2 = func_0x0c4340b0(iVar1,uVar2,0);
    FUN_0c1f01a2(uVar2,0xffffffff);
    uVar2 = func_0x0c1bf09c(iVar1);
    func_0x0c2f3a00();
    func_0x0c1bafe2(uVar2,2,0,0x38);
    func_0x0c1bbaba(uVar2,0x10);
    func_0x0c1baf58(uVar2,0x150,0x27d1);
    uVar3 = FUN_0c1debbc(uVar2);
    func_0x0c1baf58(uVar3,0x144,0x27d1);
    func_0x0c1c2f3a(uVar3,0xff000000,0);
    uVar4 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar3,uVar4,0);
    uVar4 = func_0x0c2f3b20(0x200c9c94);
    func_0x0c1c305a(uVar3,uVar4,0);
    func_0x0c1c308a(uVar3,2,0);
    func_0x0c1c304a(uVar3,0xff,0);
    get_connect_state(uVar3,0);
    uVar4 = func_0x0c0645e0(0x2c68fe3b);
    vibrate_custom_timer_cb(uVar3,uVar4);
    func_0x0c1bafe2(uVar3,2,0,0x3c);
    uVar4 = func_0x0c3bda64(uVar2);
    func_0x0c1baf58(uVar4,0x144,0x58);
    func_0x0c1c309a(uVar4,100,0);
    func_0x0c1c2f3a(uVar4,0xff0d84ff,0);
    uVar5 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar4,uVar5,0);
    uVar5 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar4,uVar5,0);
    func_0x0c1c308a(uVar4,2,0);
    func_0x0c1c304a(uVar4,0xff,0);
    uVar5 = func_0x0c0645e0(0x2c68fe47);
    func_0x0c3bdb78(uVar4,uVar5);
    func_0x0c1bc8b8(uVar4,uVar3,0xe,0,0x18);
    func_0x0c1c1158(uVar4,&UNK_0c27caf1,0);
    uVar2 = func_0x0c3bda64(uVar2);
    func_0x0c1baf58(uVar2,0x144,0x58);
    func_0x0c1c309a(uVar2,100,0);
    func_0x0c1c2f3a(uVar2,0xff333333,0);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar2,uVar3,0);
    uVar3 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar2,uVar3,0);
    func_0x0c1c308a(uVar2,2,0);
    func_0x0c1c304a(uVar2,0xff,0);
    uVar3 = func_0x0c0645e0(0x2c68fe53);
    func_0x0c3bdb78(uVar2,uVar3);
    func_0x0c1bc8b8(uVar2,uVar4,0xe,0,8);
    func_0x0c1c1158(uVar2,&UNK_0c27cb51,0);
  }
  else {
    func_0x0c06b0e8(4,0x2c68fe25,0x2c68a8b2,0x2c690dd6);
    cpuload_dup();
  }
  return;
}


