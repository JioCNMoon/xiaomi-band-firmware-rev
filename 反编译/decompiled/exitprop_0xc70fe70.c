/* exitprop @ 0xc70fe70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 exitprop(void)

{
  int iVar1;
  int unaff_r5;
  
  iVar1 = *(int *)(unaff_r5 + 0x10);
  if (*(int *)(unaff_r5 + 0x10) == 0) {
    iVar1 = _DAT_0c70febc;
  }
  *(int *)(unaff_r5 + 0x10) = iVar1;
  return 0;
}

