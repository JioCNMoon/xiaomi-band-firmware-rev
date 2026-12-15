// alipay_inner_url_get_param_value @ 0xc8aa391  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_inner_url_get_param_value(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  
  if (param_2 == 0) {
    iVar3 = func_0x0c596490(param_1,1);
    if (iVar3 == 0) {
      iVar3 = func_0x0c596478(param_1);
      uVar1 = _DAT_0c8aa44c;
    }
    else {
      func_0x0c5964b8(param_1,1);
      iVar3 = func_0x0c596478(param_1);
      uVar1 = _DAT_0c8aa44c;
    }
    iVar3 = iVar3 + -1;
    _DAT_0c8aa44c = uVar1;
    if (-1 < iVar3) {
      do {
        uVar4 = func_0x0c597210(param_1,iVar3);
        iVar5 = func_0x0c596168(uVar4,uVar1);
        if (iVar5 != 0) {
          iVar5 = func_0x0c596490(uVar4,1);
          if ((iVar5 != 0) && (iVar5 = func_0x0c8ab538(uVar4), iVar5 == 0)) {
            func_0x0c5964b8(uVar4,1);
          }
          bVar2 = func_0x0c596100(uVar4,0,0x1d);
          if ((0xfc < bVar2) && (bVar2 = func_0x0c596100(uVar4,0,0x5f), 0xfc < bVar2)) {
            return;
          }
        }
        bVar6 = iVar3 != 0;
        iVar3 = iVar3 + -1;
      } while (bVar6);
    }
  }
  else {
    iVar3 = func_0x0c596490(param_1,1);
    if (iVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c596cf4)(param_1,1);
      return;
    }
  }
  return;
}


