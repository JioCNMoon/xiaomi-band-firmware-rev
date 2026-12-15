// alipay_get_time_now @ 0xc8aa334  (thumb)

void alipay_get_time_now(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = func_0x0c596478();
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    do {
      iVar2 = func_0x0c597210(param_1,iVar1);
      if ((iVar2 != 0) && (iVar3 = func_0x0c596168(iVar2,0x2cdfbbc8), iVar3 != 0)) {
        FUN_0c8ab4bc(iVar2);
        FUN_0c8abb98();
        iVar1 = FUN_0c8ab538(iVar2);
        if (iVar1 != 0) {
          return;
        }
        (*(code *)0x1c029345)(iVar2,1);
        return;
      }
      bVar4 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar4);
  }
  return;
}


