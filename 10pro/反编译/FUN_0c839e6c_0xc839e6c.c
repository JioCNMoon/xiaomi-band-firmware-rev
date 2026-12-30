// FUN_0c839e6c @ 0xc839e6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c839e6c(int *param_1)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 + 0x20) = unaff_r4 + 0x10;
  if (*(code **)(*param_1 + 0xc) == _FUN_0c839e98) {
    *(undefined4 *)(unaff_r4 + 0x10) = 0x2cda9118;
    return;
  }
  (**(code **)(*param_1 + 0xc))();
  return;
}


