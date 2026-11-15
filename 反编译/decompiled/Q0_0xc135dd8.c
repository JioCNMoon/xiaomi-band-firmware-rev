/* Q0 @ 0xc135dd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Q0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = func_0x0c142608(_DAT_0c135e20);
    if (iVar1 == 0) {
      iVar1 = _DAT_0c135e24;
    }
    func_0x0c142664(uRam0c135e28,iVar1,1);
    uVar2 = func_0x0c142664(_DAT_0c135e20);
    func_0x0c13904c();
  }
  return uVar2;
}

