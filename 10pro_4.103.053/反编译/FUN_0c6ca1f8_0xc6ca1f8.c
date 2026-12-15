// FUN_0c6ca1f8 @ 0xc6ca1f8  (thumb)

undefined4 FUN_0c6ca1f8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  uVar1 = FUN_0c6cec44();
  FUN_0c909258();
  uVar2 = FUN_0c90125c();
  uVar3 = FUN_0c901270();
  func_0x0c596248(uVar1,uVar2,uVar3);
  func_0x0c597290(uVar1,9,0);
  for (iVar4 = func_0x0c597308(param_2); iVar4 != 0; iVar4 = func_0x0c597628(param_2,iVar4)) {
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x14) << 0x1f)) {
      FUN_0c6c9f3c(uVar1,iVar4,param_3);
    }
  }
  func_0x0c597338(1);
  uVar2 = FUN_0c6d0a9c(param_1);
  if (param_3 == 2) {
    FUN_0c6d0ab8(uVar2,2);
    FUN_0c6d0b28(uVar2,0xc6c9b69);
    FUN_0c6cedc8(uVar1,uVar2);
    FUN_0c6cecd8(uVar1,2);
    FUN_0c6cec60(uVar1);
    iVar4 = func_0x0c596478(uVar1);
    iVar7 = 0;
    if (iVar4 != 0) {
      do {
        iVar5 = func_0x0c597210(uVar1,iVar7);
        if ((iVar5 != 0) && (uVar6 = func_0x0c596478(), 1 < uVar6)) {
          FUN_0c6c9ee0(iVar5);
        }
        iVar7 = iVar7 + 1;
      } while (iVar4 != iVar7);
      return uVar1;
    }
  }
  else {
    if (param_3 != 3) {
      FUN_0c6d0ab8(uVar2,0);
      FUN_0c6d0b28(uVar2,0xc6c9b69);
      FUN_0c6cedc8(uVar1,uVar2);
      FUN_0c6cecd8(uVar1,1);
      FUN_0c6cec60(uVar1);
      return uVar1;
    }
    FUN_0c6d0ab8(uVar2,1);
    FUN_0c6d0b28(uVar2,0xc6c9b69);
    FUN_0c6cedc8(uVar1,uVar2);
    FUN_0c6cecd8(uVar1,3);
    FUN_0c6cec60(uVar1);
  }
  return uVar1;
}


