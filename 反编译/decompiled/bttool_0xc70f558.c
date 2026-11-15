/* bttool @ 0xc70f558 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bttool(void)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = *(int *)(unaff_r4 + 0x10);
  if (*(int *)(unaff_r4 + 0x10) == 0) {
    iVar1 = _DAT_0c70f590;
  }
  *(int *)(unaff_r4 + 0x10) = iVar1;
  return 0;
}

