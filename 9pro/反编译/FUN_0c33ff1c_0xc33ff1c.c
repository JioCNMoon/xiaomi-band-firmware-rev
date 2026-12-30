// FUN_0c33ff1c @ 0xc33ff1c  (thumb)

void FUN_0c33ff1c(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (cRam200d54a8 != '\0')) {
      FUN_0c06b56e(0x200d54c4);
      FUN_0c070790(iVar1);
      cRam200d54a9 = cRam200d54a9 + -1;
      FUN_0c03cc28(0x200d54c4);
    }
    *param_1 = 0;
    uRam200d55a0 = 0;
  }
  return;
}


