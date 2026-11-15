/* chargerd @ 0xc70f710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 chargerd(int param_1)

{
  int iVar1;
  int unaff_r4;
  
  if (param_1 != 0) {
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    return 1;
  }
  iVar1 = *(int *)(unaff_r4 + 0x10);
  if (*(int *)(unaff_r4 + 0x10) == 0) {
    iVar1 = _DAT_0c70f760;
  }
  *(int *)(unaff_r4 + 0x10) = iVar1;
  return 0;
}

