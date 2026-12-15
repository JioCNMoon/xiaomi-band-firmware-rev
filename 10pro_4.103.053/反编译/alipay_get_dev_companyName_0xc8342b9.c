// alipay_get_dev_companyName @ 0xc8342b9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 alipay_get_dev_companyName(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  
  piVar1 = _DAT_0c834314;
  if (*_DAT_0c83430c != '\0') {
    return 0;
  }
  uVar4 = 0;
  if (*param_2 == _DAT_0c834310) {
    if (*_DAT_0c834314 != 0) {
      iVar2 = func_0x0c895dfc();
      iVar3 = func_0x0c895d3c(*piVar1);
      if ((((iVar2 != 0) && (iVar3 != 0)) && (*(int *)(iVar3 + 0x28) != 0)) &&
         (iVar2 = func_0x0c597210(iVar2,1), iVar2 != 0)) {
        func_0x0c595d70(iVar2,0,0);
      }
    }
    func_0x0c833944();
    uVar4 = 1;
  }
  return uVar4;
}


