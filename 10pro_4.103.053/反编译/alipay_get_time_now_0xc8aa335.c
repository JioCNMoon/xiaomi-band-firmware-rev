// alipay_get_time_now @ 0xc8aa335  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_get_time_now(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  if (param_2 == 0) {
    return;
  }
  iVar2 = func_0x0c596478();
  uVar1 = _DAT_0c8aa38c;
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    do {
      iVar3 = func_0x0c597210(param_1,iVar2);
      if ((iVar3 != 0) && (iVar4 = func_0x0c596168(iVar3,uVar1), iVar4 != 0)) {
        func_0x0c8ab4bc(iVar3);
        func_0x0c8abb98();
        iVar2 = func_0x0c8ab538(iVar3);
        if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*_DAT_0c5964bc)(iVar3,1);
          return;
        }
        return;
      }
      bVar5 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar5);
  }
  return;
}


