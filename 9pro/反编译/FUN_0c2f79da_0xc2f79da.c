// FUN_0c2f79da @ 0xc2f79da  (thumb)

undefined4 FUN_0c2f79da(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    if (*(int *)(param_1 + 0x24) == 0) {
      return 0xffffff91;
    }
    iVar1 = FUN_0c2f7964(*(int *)(param_1 + 0x24));
    *(int *)(param_1 + 0x90) = iVar1;
    if (iVar1 == 0) {
      return 0xffffff9b;
    }
  }
  return 0;
}


