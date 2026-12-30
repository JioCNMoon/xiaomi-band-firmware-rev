// FUN_0c4417e0 @ 0xc4417e0  (thumb)

void FUN_0c4417e0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c4c8210();
  uVar2 = func_0x0c4c8ce8(param_1);
  uVar3 = func_0x0c4c9578();
  uVar4 = func_0x0c4c86e0(uVar3,6);
  uVar5 = func_0x0c4c86e0(uVar3,7);
  if (iVar1 != 4) {
    func_0x0c4c8960(uVar5,0x4000);
    func_0x0c4c8960(uVar2,0x4000);
    return;
  }
  func_0x0c4c91b0(uVar5,0x4000);
  func_0x0c4c91b0(uVar2,0x4000);
  iVar1 = 2;
  do {
    uVar6 = func_0x0c4c86e0(uVar3,iVar1);
    iVar1 = iVar1 + 1;
    func_0x0c4c91b0(uVar6,1);
  } while (iVar1 != 6);
  func_0x0c4c8960(uVar4,1);
  func_0x0c4c8960(uVar5,1);
  func_0x0c4c8960(uVar2,1);
  FUN_0c4033fc(0x260000);
  if (iRam2010fdbc != 0) {
    FUN_0c130d20(4,0x2cb95fdc,0x2cb7416c,0x2cd1eba8);
    FUN_0c9b2bfc(iRam2010fdbc);
  }
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = 2;
  FUN_0c9e0aac(&uStack_2c);
  FUN_0c440540();
  FUN_0c9db5e8(0x2cd1ec54);
  FUN_0c9db5e8(0x2cd1ec1c);
  return;
}


