// FUN_0c11834c @ 0xc11834c  (thumb)

int FUN_0c11834c(int param_1)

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


