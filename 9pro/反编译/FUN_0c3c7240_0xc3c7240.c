// FUN_0c3c7240 @ 0xc3c7240  (thumb)

void FUN_0c3c7240(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if ((*(char *)(iVar1 + 8) == '\x11') && (*(int *)(iVar1 + 0xc) != 0)) {
        FUN_0c070790();
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      FUN_0c070790(*param_1);
      *param_1 = 0;
    }
    FUN_0c070790(param_1);
  }
  return;
}


