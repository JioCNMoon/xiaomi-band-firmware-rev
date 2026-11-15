/* load_locale_json @ 0xc5337c2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int load_locale_json(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = _DAT_0c533804;
  if (*_DAT_0c533804 != 0) {
    iVar2 = func_0x0c3f6af8();
    if (iVar2 == 0) {
      func_0x0c130d74(4,uRam0c533810,uRam0c53380c,uRam0c533808);
    }
    else {
      iVar3 = func_0x0c99fb94(*piVar1,0xf,iVar2);
      if (iVar3 == 1) {
        return iVar2;
      }
      func_0x0c3f6b88(iVar2);
    }
  }
  return 0;
}

