/* deviceunreg @ 0xc44b8b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 deviceunreg(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((((*_DAT_0c44b8f4 == 0) || (iVar1 = func_0x0c4c85c4(), iVar1 == 0)) &&
      ((*_DAT_0c44b8f8 == 0 || (iVar1 = func_0x0c4c85c4(), iVar1 == 0)))) &&
     ((*piRam0c44b8fc == 0 || (iVar1 = func_0x0c4c85c4(), iVar1 == 0)))) {
    if (*piRam0c44b900 == 0) {
      return 0;
    }
    uVar2 = func_0x0c4c85c4();
    return uVar2;
  }
  return 1;
}

