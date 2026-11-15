//  @ 0xc1fa61c  (thumb)

void FUN_0c1fa61c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(4,0x2c68ed49,0x2c68a8b2,0x2c690d5b);
  }
  else {
    if (iRam200c9a64 != 0) {
      func_0x0c06b0e8(3,0x2c68ed7c,0x2c68a8b2,0x2c690d5b);
      func_0x0c3cce14(iRam200c9a64,2);
      func_0x0c3cbc80(iRam200c9a64,uRam200b5ca4);
    }
    FUN_0c1fa5f0(7);
    func_0x0c06b0e8(4,0x2c68eda8,0x2c68a8b2,0x2c690d5b);
    func_0x0c1c2cf2(param_1);
    uVar1 = func_0x0c0645e0(0x2c68edd4);
    uVar1 = func_0x0c4340b0(param_1,uVar1,0);
    FUN_0c1f01a2(uVar1,0xffffffff);
    uVar1 = func_0x0c1bf09c(param_1);
    func_0x0c2f3a00();
    func_0x0c1bafe2(uVar1,2,0,0x38);
    func_0x0c1bbaba(uVar1,0x10);
    func_0x0c1baf58(uVar1,0x150,0x27d1);
    uVar2 = FUN_0c1debbc(uVar1);
    func_0x0c1b913a(uVar2,0x144);
    func_0x0c1bafe2(uVar2,2,0,0xe);
    func_0x0c2eee14(uVar2,0x200c9c94,0xff,0);
    uVar3 = func_0x0c0645e0(0x2c68ede0);
    check_support_language(uVar2,0x2c64bb12,uVar3);
    func_0x0c1c308a(uVar2,2,0);
    get_connect_state(uVar2,3);
    uVar3 = FUN_0c1debbc(uVar1);
    func_0x0c1baf58(uVar3,0x144,0x27d1);
    func_0x0c1bc8b8(uVar3,uVar2,0xe,0,8);
    uVar2 = func_0x0c2f3b20(0x200c90c0);
    func_0x0c1c305a(uVar3,uVar2,0);
    func_0x0c1c308a(uVar3,2,0);
    func_0x0c1c304a(uVar3,0xff,0);
    uVar2 = func_0x0c0645e0(0x2c68edf0);
    vibrate_custom_timer_cb(uVar3,uVar2);
    uVar2 = func_0x0c3bda64(uVar1);
    func_0x0c1baf58(uVar2,0x144,0x58);
    func_0x0c1bc8b8(uVar2,uVar3,0xe,0,0x18);
    func_0x0c1c309a(uVar2,100,0);
    func_0x0c1c2f3a(uVar2,0xff4788ff,0);
    func_0x0c1c303a(uVar2,0xffffffff,0);
    uVar3 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar2,uVar3,0);
    func_0x0c1c308a(uVar2,2,0);
    func_0x0c1c304a(uVar2,0xff,0);
    uVar3 = func_0x0c0645e0(0x2c68ee03);
    func_0x0c3bdb78(uVar2,uVar3);
    func_0x0c1c1158(uVar2,&UNK_0c27c505,7,0);
    uVar3 = func_0x0c3bda64(uVar1);
    func_0x0c1baf58(uVar3,0x144,0x58);
    func_0x0c1bc8b8(uVar3,uVar2,0xe,0,8);
    func_0x0c1c309a(uVar3,100,0);
    func_0x0c1c2f3a(uVar3,0xff222222,0);
    func_0x0c1c303a(uVar3,0xffffffff,0);
    uVar2 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar3,uVar2,0);
    func_0x0c1c308a(uVar3,2,0);
    func_0x0c1c304a(uVar3,0xff,0);
    uVar2 = func_0x0c0645e0(0x2c68ee17);
    func_0x0c3bdb78(uVar3,uVar2);
    func_0x0c1c1158(uVar3,&UNK_0c277845,7,0);
    func_0x0c1c2efa(uVar1,0x1a,0);
    uRam200c9b80 = 1;
  }
  return;
}


