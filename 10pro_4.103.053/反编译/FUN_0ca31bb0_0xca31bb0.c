// FUN_0ca31bb0 @ 0xca31bb0  (thumb)

int FUN_0ca31bb0(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x78) == 3) {
      iVar1 = *(int *)(param_1 + 0x80) - (param_1 + 0x80);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
    param_1 = 0;
  }
  return param_1;
}


