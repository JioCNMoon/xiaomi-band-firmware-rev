// FUN_0cb4eff4 @ 0xcb4eff4  (thumb)

int FUN_0cb4eff4(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return -2;
  }
  if (*(int *)(param_1 + 4) == -0x41103502) {
    iVar1 = FUN_0cb4f718();
    if (iVar1 == 0) {
      iVar1 = FUN_0cb4f720(param_1);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return -iVar1;
    }
    return -1;
  }
  return -2;
}


