// FUN_0c28dae8 @ 0xc28dae8  (thumb)

void FUN_0c28dae8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0x2c6d12c4;
  }
  else {
    iVar1 = FUN_0c1c073c(param_1,0);
    if (iVar1 == 0) {
      uVar2 = 0x2c658cfc;
    }
    else {
      iVar1 = FUN_0c1c073c(iVar1,1);
      if (iVar1 != 0) {
        FUN_0c28b014(iVar1,*(undefined1 *)(param_2 + 0x90));
        return;
      }
      uVar2 = 0x2c683876;
    }
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5eba,uVar2);
  return;
}


