// FUN_0c287034 @ 0xc287034  (thumb)

undefined4 FUN_0c287034(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar1 = FUN_0ca4e8c0(*puVar3);
    FUN_0ca4688c(0x2cbe68f8,uVar1,0x2cbe68c4,0x204,0x2cbe6aa0);
  }
  else {
    uVar1 = FUN_0ca82cf0(4);
    FUN_0ca83168();
    iVar2 = FUN_0ca57fd4();
    *(int *)(param_1 + 0x20) = iVar2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar1 = FUN_0ca4e8c0(*puVar3);
      FUN_0ca4688c(0x2cbe68f8,uVar1,0x2cbe68c4,0x207,0x2cbe7070);
    }
    else {
      iVar2 = FUN_0ca83090(uVar1,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
      if (iVar2 == 0) {
        FUN_0ca57f88(*(undefined4 *)(param_1 + 0x24));
        return *(undefined4 *)(param_1 + 0x20);
      }
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar1 = FUN_0ca4e8c0(*puVar3);
      FUN_0ca4688c(0x2cbe68f8,uVar1,0x2cbe68c4,0x20b,0x2cbe70c0);
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_0ca57f88(*(undefined4 *)(param_1 + 0x24));
  FUN_0ca57f88(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


