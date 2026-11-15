/* obfusecate_data @ 0xc91e1d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obfusecate_data(void)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = func_0x0c96fc40();
  if (iVar1 < _DAT_0c91e1f8) {
    iVar1 = _DAT_0c91e1f8;
  }
  if (0x167 < iVar1) {
    iVar1 = 0x168;
  }
  *(byte *)(unaff_r4 + 0x276) = *(byte *)(unaff_r4 + 0x276) | 8;
  *(short *)(unaff_r4 + 0x25c) = (short)iVar1;
  return;
}

