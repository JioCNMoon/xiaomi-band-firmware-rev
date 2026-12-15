// alipay_payment_get_profile @ 0xc7bd9d9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_payment_get_profile(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = _DAT_0c7bda68;
  uVar1 = _DAT_0c7bda64;
  func_0x0ca4ef40(6,0,_DAT_0c7bda70,_DAT_0c7bda6c,_DAT_0c7bda64);
  if ((*piVar2 == 0) || (iVar3 = *(int *)(*piVar2 + 0x58), iVar3 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c7bda74,_DAT_0c7bda6c,uVar1);
  }
  else {
    (**(code **)(iVar3 + 0x1c))(iVar3,1);
    (**(code **)(*(int *)(*piVar2 + 0x58) + 0x48))();
    iVar3 = *piVar2;
    if ((*(int *)(iVar3 + 4) == 0) && (*(char *)(iVar3 + 0x48) != '\0')) {
      if (*(int *)(iVar3 + 0x2c) != 0) {
        func_0x0c597748();
        iVar3 = *piVar2;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
      }
      *(undefined1 *)(iVar3 + 0x49) = 1;
      func_0x0c7bd8a0();
      iVar3 = *piVar2;
    }
    if (*(int *)(iVar3 + 0x2c) != 0) {
      func_0x0c7bc7d4(*(int *)(iVar3 + 0x2c),1);
      iVar3 = *piVar2;
    }
    iVar4 = *(int *)(iVar3 + 0x54);
    if (((iVar4 != 0) && (*(char *)(iVar4 + 8) == '\0')) && (*(char *)(iVar4 + 0xe) == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c7bda2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iVar3 + 0x58) + 0x24))();
      return;
    }
  }
  return;
}


