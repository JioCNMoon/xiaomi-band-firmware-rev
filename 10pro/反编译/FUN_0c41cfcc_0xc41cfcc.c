// FUN_0c41cfcc @ 0xc41cfcc  (thumb)

void FUN_0c41cfcc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_38;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb91420,0x2cb8e884,0x2cd1d0e8);
    return;
  }
  FUN_0c130d20(4,0x2cb8fff4,0x2cb8e884,0x2cd1d0e8,cRam2010e55f);
  if (cRam2010e55f == '\0') {
    cRam2010e55f = '\x01';
  }
  iRam2010e3a0 = iRam2010e3a0 + 1;
  FUN_0c130d20(4,0x2cb90778,0x2cb8e884,0x2cd1d0e8,iRam2010e3a0);
  FUN_0c416a90(0x4c,iRam2010e3a0);
  iRam2010e770 = param_2;
  FUN_0c981584(0x1e0006,1);
  FUN_0c130d20(4,0x2cb8e960,0x2cb8e884,0x2cd1d0e8);
  FUN_0c9d9d20(0x2cb91284,0,3);
  iRam2010e7bc = FUN_0c9b2a54(0x2cb91614);
  if (iRam2010e7bc != 0) {
    FUN_0c130d20(4,0x2cb912a0,0x2cb8e884,0x2cd1d0e8);
    FUN_0c9b2b6c(iRam2010e7bc,0);
    FUN_0c9b2d64(iRam2010e7bc,1);
    FUN_0c9b2cbc(iRam2010e7bc,2);
    FUN_0c9b2d10(iRam2010e7bc,2);
  }
  iVar1 = param_3;
  FUN_0c130d20(4,0x2cb91634,0x2cb8e884,0x2cd1d0e8,param_3);
  if (param_3 == 4) {
    FUN_0c41cc5c();
    return;
  }
  FUN_0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1d0d4,iVar1);
  if (iRam2010e770 == 0) {
    FUN_0c130d20(3,0x2cb91420,0x2cb8e884,0x2cd1d0d4,iVar1);
    return;
  }
  FUN_0c130d20(4,0x2cb91438,0x2cb8e884,0x2cd1d0d4,uRam2010e7b8);
  uRam2010e7b8 = 1;
  FUN_0c981584(0x1e0005,1,1);
  FUN_0c130d20(4,0x2cb911e4,0x2cb8e884,0x2cd1d0d4,uRam2010e7b8);
  func_0x0c4c8a30(iRam2010e770);
  uVar5 = (uint)bRam2010e7a4;
  if (uVar5 == 0) {
    FUN_0c130d20(4,0x2cb9164c,0x2cb8e884,0x2cd1d0d4,0);
LAB_0c41d2bc:
    uVar3 = func_0x0c4c8f30(iRam2010e770);
    func_0x0c4c8628(uVar3,0x144,0x200007d1);
    func_0x0c4c9188(uVar3,2,0,0x80);
    func_0x0c4c83f8(uVar3,0);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    uVar2 = Keyboard(0x2010d06c);
    func_0x0c4c8e78(uVar3,uVar2,0);
    func_0x0c4c8830(uVar3,2,0);
    uVar2 = FUN_0c125c38(0x2cb916b8);
    func_0x0c4c9490(uVar3,uVar2);
    uVar2 = FUN_0c988474(iRam2010e770);
    func_0x0c4c8628(uVar2,0x144,0x58);
    func_0x0c4c8500(uVar2,100,0);
    uStack_38 = CONCAT13(uStack_38._3_1_,0x470000);
    uStack_38 = CONCAT22(uStack_38._2_2_,0x88ff);
    func_0x0c4c8cb8(uVar2,uStack_38,0);
    func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0x70);
  }
  else {
    iVar1 = func_0x0c4c85b0(0x2010e7a4);
    if (iVar1 == 1) {
      iVar1 = uVar5 - 0x30;
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      FUN_0c130d20(4,0x2cb9164c,0x2cb8e884,0x2cd1d0d4,iVar1);
      if (uVar5 == 0x30) goto LAB_0c41d2bc;
    }
    else {
      FUN_0c130d20(4,0x2cb9164c,0x2cb8e884,0x2cd1d0d4,1);
    }
    uVar2 = func_0x0c4c8f30(iRam2010e770);
    func_0x0c4c8628(uVar2,0x144,0x200007d1);
    func_0x0c4c9188(uVar2,2,0,0x5f);
    func_0x0c4c83f8(uVar2,0);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    uVar3 = Keyboard(0x2010d06c);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8830(uVar2,2,0);
    uVar3 = FUN_0c125c38(0x2cb91378);
    func_0x0c4c9490(uVar2,uVar3);
    uVar3 = 0x2010e7a4;
    FUN_0c130d20(4,0x2cb9166c,0x2cb8e884,0x2cd1d0d4,0x2010e7a4);
    uVar5 = func_0x0c4c85b0(0x2010e7a4);
    if (uVar5 < 9) {
      FUN_0c130d20(4,0x2cb91684,0x2cb8e884,0x2cd1d0d4,uVar3);
      uVar3 = FUN_0c99fd64(iRam2010e770);
      uVar4 = Keyboard(0x2010d108);
      FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,0x2cb91698);
      uVar4 = Keyboard(0x2010d108);
      FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,0x2010e7a4);
    }
    else {
      uVar3 = func_0x0c4c8f30(iRam2010e770);
      func_0x0c4c8628(uVar3,0x140,0x200007d1);
      func_0x0c4c8d60(uVar3,0x2cb9169c,0x2010e7a4);
      uVar4 = Keyboard(0x2010d090);
      func_0x0c4c8e78(uVar3,uVar4,0);
      func_0x0c4c8bf8(uVar3,1);
    }
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    uVar2 = FUN_0c988474(iRam2010e770);
    func_0x0c4c8628(uVar2,0x144,0x58);
    func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0x18);
    func_0x0c4c8500(uVar2,100,0);
    func_0x0c4c8cb8(uVar2,0x4788ff,0);
  }
  func_0x0c4c8a70(uVar2,0xffffff,0);
  uVar3 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8da0(uVar2,0xff,0);
  uVar3 = FUN_0c125c38(0x2cb916a4);
  FUN_0c988688(uVar2,uVar3);
  func_0x0c4c83f0(uVar2,&UNK_0c4de5c5,7,0);
  return;
}


