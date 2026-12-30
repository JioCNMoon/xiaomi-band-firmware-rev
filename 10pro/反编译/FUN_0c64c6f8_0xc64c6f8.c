// FUN_0c64c6f8 @ 0xc64c6f8  (thumb)

undefined4 FUN_0c64c6f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c64d9c8();
  if (iVar1 != 0) {
    iVar2 = FUN_0c2e8f28(iVar1 + 6);
    if (iVar2 == 0) {
      FUN_0c2e9048(param_2,iVar1 + 6);
      return 1;
    }
  }
  return 0;
}


