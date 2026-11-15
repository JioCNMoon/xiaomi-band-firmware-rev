/* hypot @ 0xc4051e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool hypot(undefined4 param_1)

{
  int iVar1;
  int unaff_r7;
  
  func_0x0c130d74(param_1,_DAT_0c40522c,_DAT_0c405210);
  iVar1 = func_0x0c4c956c(unaff_r7 + 0x20);
  if (iVar1 == 0) {
    func_0x0c130d74(6,_DAT_0c405230,_DAT_0c405210,_DAT_0c40520c);
  }
  return iVar1 != 0;
}

