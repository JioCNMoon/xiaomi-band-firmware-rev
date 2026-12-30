// FUN_0c4418d0 @ 0xc4418d0  (thumb)

void FUN_0c4418d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  iVar1 = func_0x0c4c8210();
  uVar2 = func_0x0c4c8ce8(param_1);
  uVar3 = func_0x0c4c9578();
  uVar3 = func_0x0c4c86e0(uVar3,4);
  if (iVar1 != 4) {
    func_0x0c4c8960(uVar2,0x4000);
    return;
  }
  func_0x0c4c91b0(uVar2,0x4000);
  func_0x0c4c9188(uVar2,6,0xffffffed,0xfffffff3);
  func_0x0c4c91b0(uVar3,1);
  uVar4 = (uint)bRam2010fd9d;
  if (uVar4 == 1) {
    if (iRam2010fdbc != 0) {
      FUN_0c130d20(4,0x2cb95fdc,0x2cb7416c,0x2cd1ebc8);
      FUN_0c9b2bfc(iRam2010fdbc);
    }
    FUN_0c9884ec(uVar2,0x2cb95158);
    FUN_0c440650(1);
    FUN_0c4408f0();
    FUN_0c9db5e8(0x2cd1ec54);
    FUN_0c9db5e8(0x2cd1ec1c);
  }
  else {
    if (uVar4 != 2) {
      if (uVar4 != 0) {
        FUN_0c9db5e8(0x2cd1ec54);
        FUN_0c9db5e8(0x2cd1ec1c);
        return;
      }
      uRam2010fda0 = uRam2010fdc0;
      uRam2010fda4 = uRam2010fdc4;
      uStack_30 = 0x2cb95b54;
      uStack_38 = 0x300260000;
      puStack_2c = &UNK_0c4c3319;
      puStack_28 = &UNK_0c4c32ed;
      uStack_24 = uVar4;
      uStack_20 = uVar4;
      uStack_1c = uVar4;
      Waitobj(&uStack_38);
      FUN_0c43eb10(0x2010fdc0,8);
    }
    if (iRam2010fdbc != 0) {
      FUN_0c9b2c70(iRam2010fdbc,60000);
      FUN_0c9b2b6c(iRam2010fdbc,0);
    }
    FUN_0c9884ec(uVar2,0x2cb950dc);
    FUN_0c440650(0);
    FUN_0c440668();
    FUN_0c9db5e8(0x2cd1ec54);
    FUN_0c9db5e8(0x2cd1ec1c);
  }
  return;
}


