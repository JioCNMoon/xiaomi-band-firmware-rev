// FUN_0c4174f0 @ 0xc4174f0  (thumb)

void FUN_0c4174f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    FUN_0c130d20(4,0x2cb8f788,0x2cb8e884,0x2cd1c758);
  }
  else {
    if (iRam2010e44c != 0) {
      FUN_0c130d20(3,0x2cb8f5c0,0x2cb8e884,0x2cd1c758);
      FUN_0c9b2e74(iRam2010e44c,2);
      iVar1 = iRam2010e44c;
      uVar2 = FUN_0c9b22dc();
      FUN_0c9b2c70(iVar1,uVar2);
    }
    uRam2010e3ac = 7;
    FUN_0c130d20(4,0x2cb8f48c,0x2cb8e884,0x2cd1c690,7);
    FUN_0c130d20(4,0x2cb8f7bc,0x2cb8e884,0x2cd1c758);
    func_0x0c4c8a30(param_1);
    uVar2 = FUN_0c125c38(0x2cb8ef6c);
    uVar2 = FUN_0c9a7260(param_1,uVar2,0,0,0);
    FUN_0c40a9a4(uVar2,0xffffff);
    uVar2 = func_0x0c4c81e0(param_1,0);
    chartDataSetsParse();
    func_0x0c4c9188(uVar2,2,0,0x38);
    func_0x0c4c91b0(uVar2,0x10);
    func_0x0c4c8628(uVar2,0x150,0x200007d1);
    uVar3 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8420(uVar3,0x144);
    func_0x0c4c9188(uVar3,2,0,0xe);
    FUN_0c3ff898(uVar3,0x2010d06c,0xff,0);
    uVar4 = FUN_0c125c38(0x2cb8f7e8);
    func_0x0c4c8d60(uVar3,0x2cb417c4,uVar4);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8bf8(uVar3,3);
    uVar4 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8628(uVar4,0x144,0x200007d1);
    func_0x0c4c8ef0(uVar4,uVar3,0xe,0,8);
    uVar3 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar4,uVar3,0);
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c8da0(uVar4,0xff,0);
    uVar3 = FUN_0c125c38(0x2cb8f7f8);
    func_0x0c4c9490(uVar4,uVar3);
    uVar3 = FUN_0c988474(uVar2);
    func_0x0c4c8628(uVar3,0x144,0x58);
    func_0x0c4c8ef0(uVar3,uVar4,0xe,0,0x18);
    func_0x0c4c8500(uVar3,100,0);
    func_0x0c4c8cb8(uVar3,0x4788ff,0);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    uVar4 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar3,uVar4,0);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8da0(uVar3,0xff,0);
    uVar4 = FUN_0c125c38(0x2cb8f80c);
    FUN_0c988688(uVar3,uVar4);
    func_0x0c4c83f0(uVar3,&UNK_0c4d861d,7,0);
    uVar4 = FUN_0c988474(uVar2);
    func_0x0c4c8628(uVar4,0x144,0x58);
    func_0x0c4c8ef0(uVar4,uVar3,0xe,0,8);
    func_0x0c4c8500(uVar4,100,0);
    func_0x0c4c8cb8(uVar4,0x222222,0);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    uVar3 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar4,uVar3,0);
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c8da0(uVar4,0xff,0);
    uVar3 = FUN_0c125c38(0x2cb8f820);
    FUN_0c988688(uVar4,uVar3);
    func_0x0c4c83f0(uVar4,&UNK_0c4d70e1,7,0);
    func_0x0c4c93c0(uVar2,0x1a,0);
    uRam2010e388 = 1;
  }
  return;
}


