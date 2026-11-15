/* char16_t @ 0xc625e4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void char16_t(void)

{
  int iVar1;
  int unaff_r7;
  
  iVar1 = func_0x0c60c1b4();
  if (*(int *)(iVar1 + 4) == 0) {
    func_0x0c60b8b8();
  }
  iVar1 = func_0x0c60c1b4();
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 4) = 0;
  (**(code **)(unaff_r7 + 4))();
  return;
}

