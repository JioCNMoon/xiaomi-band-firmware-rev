/* scroll_snap_y @ 0xc3fda88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scroll_snap_y(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c3fdac0;
  if (*_DAT_0c3fdac0 == 0) {
    func_0x0c130d74(6,_DAT_0c3fdacc,_DAT_0c3fdac8,_DAT_0c3fdac4);
    iVar2 = func_0x0c9e509c(uRam0c3fdad4,uRam0c3fdad0,0);
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      func_0x0c130d74(6,uRam0c3fdad8,_DAT_0c3fdac8,_DAT_0c3fdac4);
      return;
    }
  }
  return;
}

