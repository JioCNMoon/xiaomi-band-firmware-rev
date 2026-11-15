/* slategray @ 0xc5f0790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 slategray(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c5f07d0;
  if (*_DAT_0c5f07d0 < 0) {
    iVar2 = func_0x0c229800(uRam0c5f07dc,0);
    *piVar1 = iVar2;
    if (iVar2 < 0) {
      func_0x0c5ed2f0(uRam0c5f07e0);
      return 0;
    }
  }
  return 1;
}

