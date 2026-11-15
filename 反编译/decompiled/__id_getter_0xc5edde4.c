/* __id_getter @ 0xc5edde4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __id_getter(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c130c9c(param_1,_DAT_0c5ede24);
  if (iVar1 == 0) {
    func_0x0c5f7b24(uRam0c5ede2c,_DAT_0c5ede24);
  }
  else {
    iVar1 = func_0x0c130c9c(param_1,uRam0c5ede28,4);
    if (iVar1 != 0) {
      func_0x0c5ed2f0(uRam0c5ede34);
      return 0;
    }
    func_0x0c5f7b24(uRam0c5ede2c,uRam0c5ede28);
  }
  func_0x0c5ed2f0(uRam0c5ede30);
  return 1;
}

