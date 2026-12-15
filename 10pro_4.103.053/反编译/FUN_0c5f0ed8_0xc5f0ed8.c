// FUN_0c5f0ed8 @ 0xc5f0ed8  (thumb)

int FUN_0c5f0ed8(int *param_1)

{
  int iVar1;
  
  if (*(code **)(*param_1 + 0x1c) != (code *)0xc5f0dfd) {
    iVar1 = (**(code **)(*param_1 + 0x1c))();
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  if (0x13 < param_1[0x27] - 10U) {
    return 0;
  }
  iVar1 = *(int *)((param_1[0x27] - 10U) * 4 + 0x2cdc3aa4);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


