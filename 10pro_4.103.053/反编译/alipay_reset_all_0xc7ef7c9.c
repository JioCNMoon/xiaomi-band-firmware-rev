// alipay_reset_all @ 0xc7ef7c9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alipay_reset_all(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 != '\0') {
    iVar2 = func_0x0c597308(_DAT_0c7ef80c);
    uVar1 = _DAT_0c7ef80c;
    for (; iVar2 != 0; iVar2 = func_0x0c597628(uVar1,iVar2)) {
      iVar3 = func_0x0c597140(param_1,iVar2);
      if (iVar3 == 0) {
        return 1;
      }
    }
  }
  return 0;
}


