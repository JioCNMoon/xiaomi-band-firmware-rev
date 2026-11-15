/* condition @ 0xc4dda64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void condition(int param_1)

{
  int iVar1;
  
  if (param_1 == 7) {
    func_0x0c130d74(6,_DAT_0c4ddaa8,_DAT_0c4ddaa4,_DAT_0c4ddaa0);
    iVar1 = func_0x0c4eedb0();
    if (iVar1 != 0) {
      func_0x0c130d74(3,uRam0c4ddab4,_DAT_0c4ddaa4,_DAT_0c4ddaa0);
      return;
    }
    iVar1 = func_0x0c4ba08c();
    if (iVar1 != 0) {
      func_0x0c4dd86c(*puRam0c4ddab0,*puRam0c4ddaac);
      return;
    }
  }
  return;
}

