// FUN_0c28da98 @ 0xc28da98  (thumb)

void FUN_0c28da98(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c1c073c(param_1,0);
  if (iVar1 == 0) {
    uVar2 = 0x2c658cfc;
  }
  else {
    iVar1 = FUN_0c1c073c(iVar1,0);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x24) == 0) {
        return;
      }
      FUN_0c1c1c88();
      return;
    }
    uVar2 = 0x2c6a1a1e;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5a86,uVar2);
  return;
}


