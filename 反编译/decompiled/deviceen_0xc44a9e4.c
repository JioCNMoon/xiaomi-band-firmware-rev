/* deviceen @ 0xc44a9e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void deviceen(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c449114();
  if (iVar1 == 1) {
    func_0x0c130d74(6,_DAT_0c44aa2c,_DAT_0c44aa28,_DAT_0c44aa24);
    if (*_DAT_0c44aa30 != 0) {
      func_0x0c4c9474(*_DAT_0c44aa30,0);
    }
    iVar1 = *piRam0c44aa34;
    if ((iVar1 != 0) && (iVar2 = func_0x0c4c9004(iVar1), iVar2 != 0)) {
      func_0x0c4493c0(iVar1);
      return;
    }
  }
  return;
}

