/* wxpay_seek @ 0xc335808 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int wxpay_seek(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c335848;
  param_1 = param_1 + -0x70;
  if (*_DAT_0c335848 < 0) {
    param_1 = func_0x0c148c7c(uRam0c335850,100,0x1400,uRam0c33584c,0);
    *piVar1 = param_1;
    if (param_1 < 0) {
      iVar2 = func_0x0c130d74(3,uRam0c335858,uRam0c335854);
      return iVar2;
    }
  }
  return param_1;
}

