//  @ 0xc2a616c  (thumb)

void FUN_0c2a616c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_118;
  undefined1 auStack_114 [252];
  
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c6d03db,0x2c6d019a,0x2c6d1eb8);
  }
  else {
    uStack_118 = 0;
    func_0x0c4349c0(auStack_114,0,0xfc);
    if (param_3 != 0) {
      func_0x0c1bba44(param_1,0x10);
    }
    uVar1 = func_0x0c1deba0(param_1);
    func_0x0c1e17d8(uVar1,0x2c6d040d);
    func_0x0c1def2c(uVar1,0xe6);
    if (param_3 == 0) {
      func_0x0c1bafe2(uVar1,2,0,0x56);
      func_0x0c1bba44(uVar1,2);
      func_0x0c1c1158(uVar1,&UNK_0c326029,7,0);
      FUN_0c2a6114(uVar1,&UNK_0c324bb5,0);
      uVar1 = FUN_0c2a4afc(param_1);
      func_0x0c1bafe2(uVar1,2,0,0x10e);
      func_0x0c1c96c0(uVar1,1);
      func_0x0c434f40(uVar1,8);
      FUN_0c2a6114(uVar1,&UNK_0c323671,0);
      uVar2 = FUN_0c2a5e48(param_2,0,&uStack_118,0x100);
      uVar3 = func_0x0c2f3b20(0x200c90b0);
      FUN_0c2a4b3e(uVar1,uVar2,uVar3,0xffff4074);
      uVar2 = FUN_0c2a5e48(param_2,1,&uStack_118,0x100);
      uVar3 = func_0x0c2f3b20(0x200c90a8);
      uVar4 = func_0x0c1c13ec();
      uVar1 = FUN_0c2a4b3e(uVar1,uVar2,uVar3,uVar4);
      func_0x0c1c308a(uVar1,2,0);
    }
    else {
      func_0x0c1def2c(uVar1,0x80);
      func_0x0c1bafe2(uVar1,2,0,0xfffffff0);
    }
    uVar1 = FUN_0c2a4afc(param_1);
    func_0x0c1c96c0(uVar1,1);
    func_0x0c1c96dc(uVar1,0,2);
    func_0x0c434f40(uVar1,0x18);
    if (param_3 == 0) {
      func_0x0c1bafe2(uVar1,2,0,0x168);
      FUN_0c2a6114(uVar1,&UNK_0c324c51,0);
    }
    else {
      func_0x0c1bafe2(uVar1,2,0,0x80);
    }
    uVar2 = FUN_0c2a4afc(uVar1);
    func_0x0c434fe4(uVar2,0xe0);
    func_0x0c1c96c0(uVar2,1);
    func_0x0c1c96dc(uVar2,0,2);
    func_0x0c434f40(uVar2,8);
    func_0x0c1bbaba(uVar2,2);
    func_0x0c1c1158(uVar2,&UNK_0c326061,7,param_3);
    FUN_0c2a6114(uVar2,&UNK_0c3236c9,0);
    uVar3 = FUN_0c2a5e48(param_2,1,&uStack_118,0x100);
    uVar4 = func_0x0c2f3b20(0x200c90a8);
    uVar5 = func_0x0c1c13ec();
    uVar3 = FUN_0c2a4b3e(uVar2,uVar3,uVar4,uVar5);
    func_0x0c1c308a(uVar3,2,0);
    uVar3 = FUN_0c2a5e48(param_2,0,&uStack_118,0x100);
    uVar4 = func_0x0c2f3b20(0x200cd974);
    FUN_0c2a4b3e(uVar2,uVar3,uVar4,0xffff4074);
    uVar3 = FUN_0c2a5e48(param_2,2,&uStack_118,0x100);
    uVar4 = func_0x0c2f3b20(0x200c90a8);
    uVar5 = func_0x0c1c13ec();
    FUN_0c2a4b3e(uVar2,uVar3,uVar4,uVar5);
    if (param_3 == 0) {
      FUN_0c2a33a0(uVar2,0);
    }
    uVar1 = func_0x0c3bda64(uVar1);
    func_0x0c1baf58(uVar1,0xf0,0x60);
    uVar2 = func_0x0c0645e0(0x2c6cbabe);
    func_0x0c3bdb78(uVar1,0x2c64bb12,uVar2);
    func_0x0c2eee14(uVar1,0x200ba28c,0xff,0);
    func_0x0c1c2f3a(uVar1,0xff222222,0);
    func_0x0c1c309a(uVar1,0x7fff,0);
    func_0x0c1c1158(uVar1,&UNK_0c3260d1,7,param_3);
    FUN_0c2a6114(uVar1,&UNK_0c323729,0);
    if (param_3 == 0) {
      func_0x0c435086(uVar1,0);
    }
    if (iRam200cf26c != 0) {
      func_0x0c1d8698();
      iRam200cf26c = 0;
    }
    iRam200cf26c = func_0x0c1da288(&UNK_0c32380d,0x514,0);
  }
  return;
}


