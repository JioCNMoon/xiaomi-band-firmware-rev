// FUN_0c1a85c4 @ 0xc1a85c4  (thumb)

void FUN_0c1a85c4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c1aa54c(param_1,9,0x20);
  iVar2 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(int *)(iVar1 + 0x10) = iVar2;
  *(int **)(iVar1 + 0x14) = (int *)(param_1 + 0x24);
  *(undefined1 *)(iVar1 + 6) = 1;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x14) = iVar1 + 0x10;
  }
  *(int *)(param_1 + 0x24) = iVar1;
  if (param_1 != *(int *)(param_1 + 0x2c)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x98);
  *(int *)(*(int *)(param_1 + 0x10) + 0x98) = param_1;
  return;
}


