// FUN_0c406780 @ 0xc406780  (FUN_0c3a2658)

void FUN_0c406780(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 4) != 0) {
        func_0x0c138ff8();
      }
      func_0x0c138ff8(iVar1);
      *param_1 = 0;
    }
    return;
  }
  return;
}


