/* zh_CN @ 0xc5c6894 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int zh_CN(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = func_0x0c4c8604(_DAT_0c5c68c8);
  if (0x20 < uVar1) {
    iVar2 = (uint)((ulonglong)uRam0c5c68cc * (ulonglong)uVar1 >> 0x21) * 200 + 1000;
    if (4999 < iVar2) {
      iVar2 = 5000;
    }
    return iVar2;
  }
  return 2000;
}

