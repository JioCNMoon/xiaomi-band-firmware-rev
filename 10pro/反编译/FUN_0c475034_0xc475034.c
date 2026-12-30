// FUN_0c475034 @ 0xc475034  (thumb)

void FUN_0c475034(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (iRam20111334 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cba0f00,0x2cd22a38,0x2cba18bc);
    return;
  }
  func_0x0c4c8a30(iRam20111334);
  iVar1 = FUN_0c9dcf28();
  iVar4 = iVar1;
  FUN_0c130d20(6,0x2cba1a1c,0x2cba0f00,0x2cd22a38,iVar1);
  if (iVar1 == 0) {
    FUN_0c47480c();
    FUN_0c130d20(6,0x2cba1a3c,0x2cba0f00,0x2cd22a38,iVar4);
    if (cRam2011132c != '\0') {
      FUN_0c130d20(6,0x2cba1a58,0x2cba0f00,0x2cd22a38,iVar4);
      FUN_0c9d988c(0x20111270,0xb,0);
      FUN_0c9d8e7c(0x20111270);
    }
  }
  func_0x0c4c91b0(iRam20111334,0x10);
  iVar4 = iRam20111334;
  uVar2 = FUN_0c3fe560();
  FUN_0c130d20(6,0x2cba1a7c,0x2cba0f00,0x2cd22a2c,uVar2);
  if (param_1 != 0) {
    iVar1 = Instruction();
    if (iVar1 != 0) {
      LABEL_POS_LAST();
    }
    cRam2011132c = 1;
    uVar2 = FUN_0c9a5590(iVar4,0);
    FUN_0c9a55ac(uVar2,0x2cb8bb7c);
    func_0x0c4c8da0(uVar2,0x99,0);
    func_0x0c4c9188(uVar2,2,0);
    uVar2 = func_0x0c4c8d58(iVar4,0);
    func_0x0c4c7fa0(uVar2,0x2cba1acc);
    func_0x0c4c9188(uVar2,2,0,0x76);
    uVar2 = func_0x0c4c8ba0(iVar4,0);
    func_0x0c4c83f8(uVar2,0);
    func_0x0c4c8500(uVar2,0x7fff,0);
    func_0x0c4c8628(uVar2,0x70);
    uVar3 = func_0x0c4c8d58(uVar2,0);
    func_0x0c4c7fa0(uVar3,0x2cba1af4);
    func_0x0c4c9188(uVar3,9,0);
    func_0x0c4c9188(uVar2,5,0,0xfffffffc);
    func_0x0c4c8960(uVar2,2);
    func_0x0c4c83f0(uVar2,&UNK_0c534fc5,7,0);
    iVar1 = FUN_0c3fe560();
    if (iVar1 == 1) {
      uVar2 = func_0x0c4c8ba0(iVar4,0);
      func_0x0c4c83f8(uVar2,0);
      func_0x0c4c8500(uVar2,0x7fff,0);
      func_0x0c4c8628(uVar2,0x60);
      uVar3 = func_0x0c4c8d58(uVar2,0);
      func_0x0c4c7fa0(uVar3,0x2cba1b18);
      func_0x0c4c9188(uVar3,9,0);
      func_0x0c4c9188(uVar2,4,8,0xfffffff4);
      func_0x0c4c8960(uVar2,2);
      func_0x0c4c83f0(uVar2,&UNK_0c534ef9,7,0);
      uVar2 = func_0x0c4c8ba0(iVar4,0);
      func_0x0c4c83f8(uVar2,0);
      func_0x0c4c8500(uVar2,0x7fff,0);
      func_0x0c4c8628(uVar2,0x60);
      uVar3 = func_0x0c4c8d58(uVar2,0);
      if (*(char *)(param_1 + 0xa4) == '\0') {
        func_0x0c4c7fa0(uVar3,0x2cba1b6c);
      }
      else {
        func_0x0c4c7fa0(uVar3,0x2cba1b40);
      }
      func_0x0c4c9188(uVar3,9,0);
      func_0x0c4c9188(uVar2,6,0xfffffff8,0xfffffff4);
      func_0x0c4c8960(uVar2,2);
      func_0x0c4c83f0(uVar2,&UNK_0c534e71,7,param_1);
    }
    FUN_0c130d20(6,0x2cba1b9c,0x2cba0f00,0x2cd22a2c,param_1);
    if (iRam20111338 != 0) {
      return;
    }
    iRam20111338 = func_0x0c4c8f30(iVar4);
    FUN_0c3ff898(iRam20111338,0x2010cf10,0xff,0);
    func_0x0c4c8628(iRam20111338,0x130,0x2a);
    func_0x0c4c8bf8(iRam20111338,3);
    func_0x0c4c7bb8(iRam20111338,16000,0);
    func_0x0c4c9490(iRam20111338,param_1);
    func_0x0c4c8830(iRam20111338,2,0);
    func_0x0c4c9188(iRam20111338,2,0,0xf4);
    return;
  }
  FUN_0c130d20(3,0x2cba1aa8,0x2cba0f00,0x2cd22a2c,uVar2);
  return;
}


