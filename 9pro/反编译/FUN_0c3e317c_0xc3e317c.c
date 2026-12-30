// FUN_0c3e317c @ 0xc3e317c  (thumb)

void FUN_0c3e317c(int *param_1)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    for (iVar1 = iRam200adc48; iVar1 != 0; iVar1 = *(int *)(iVar1 + iRam200adc44 + 4)) {
      if (*param_1 == *(int *)(iVar1 + 4)) {
        FUN_0c3e30ac();
        return;
      }
    }
  }
  return;
}


