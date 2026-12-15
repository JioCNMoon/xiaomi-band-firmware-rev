// FUN_0ca5f02c @ 0xca5f02c  (thumb)

undefined4 FUN_0ca5f02c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x88) == 0) {
    if (*(int *)(param_1 + 0x38) == 0) {
      return 0xffffff91;
    }
    iVar1 = FUN_0ca5bfb0(*(int *)(param_1 + 0x38));
    *(int *)(param_1 + 0x88) = iVar1;
    if (iVar1 == 0) {
      return 0xffffff9b;
    }
  }
  return 0;
}


