// FUN_0c8c5444 @ 0xc8c5444  (thumb)

void FUN_0c8c5444(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x2c) = iVar1;
    FUN_0c688864(iVar1,*(int *)(param_1 + 0x30) - iVar1,param_3,param_4,param_4);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x20) = iVar1;
    FUN_0c688864(iVar1,*(int *)(param_1 + 0x24) - iVar1);
  }
  FUN_0c688864(param_1,0x38);
  return;
}


