// FUN_0c13eed0 @ 0xc13eed0  (thumb)

undefined4 FUN_0c13eed0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      return 0xffffff91;
    }
    iVar1 = pG8y(*(int *)(param_1 + 0x2c));
    *(int *)(param_1 + 0x90) = iVar1;
    if (iVar1 == 0) {
      return 0xffffff9b;
    }
  }
  return 0;
}


