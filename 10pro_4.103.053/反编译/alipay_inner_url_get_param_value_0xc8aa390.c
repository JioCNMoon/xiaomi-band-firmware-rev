// alipay_inner_url_get_param_value @ 0xc8aa390  (thumb)

void alipay_inner_url_get_param_value(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  
  if (param_2 == 0) {
    iVar2 = func_0x0c596490(param_1,1);
    if (iVar2 == 0) {
      iVar2 = func_0x0c596478(param_1);
    }
    else {
      func_0x0c5964b8(param_1,1);
      iVar2 = func_0x0c596478(param_1);
    }
    iVar2 = iVar2 + -1;
    if (-1 < iVar2) {
      do {
        uVar3 = func_0x0c597210(param_1,iVar2);
        iVar4 = func_0x0c596168(uVar3,0x2cdfbbc8);
        if (iVar4 != 0) {
          iVar4 = func_0x0c596490(uVar3,1);
          if ((iVar4 != 0) && (iVar4 = FUN_0c8ab538(uVar3), iVar4 == 0)) {
            func_0x0c5964b8(uVar3,1);
          }
          bVar1 = func_0x0c596100(uVar3,0,0x1d);
          if ((0xfc < bVar1) && (bVar1 = func_0x0c596100(uVar3,0,0x5f), 0xfc < bVar1)) {
            return;
          }
        }
        bVar5 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar5);
    }
  }
  else {
    iVar2 = func_0x0c596490(param_1,1);
    if (iVar2 == 0) {
      (*(code *)0x1c029299)(param_1,1);
      return;
    }
  }
  return;
}


