// alipay_npay_get_quick_pay_flag @ 0xc7bd73d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_npay_get_quick_pay_flag(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = _DAT_0c7bd7fc;
  uVar1 = _DAT_0c7bd7f8;
  func_0x0ca4ef40(6,0,_DAT_0c7bd804,_DAT_0c7bd800,_DAT_0c7bd7f8);
  if (*piVar2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c7bd80c,_DAT_0c7bd800,uVar1);
  }
  else {
    (**(code **)(*(int *)(_DAT_0c7bd808 + 4) + 0x20))(param_1);
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0;
      *(undefined4 *)(iVar3 + 0x28) = 0;
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      *(undefined4 *)(iVar3 + 0x30) = 0;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      *(undefined4 *)(iVar3 + 0x18) = 0;
      *(undefined4 *)(iVar3 + 0x44) = 0;
    }
    if (*(int *)(iVar3 + 0x58) != 0) {
      (**(code **)(*(int *)(iVar3 + 0x58) + 0x14))();
      (**(code **)(*(int *)(*piVar2 + 0x58) + 0x18))(*(int *)(*piVar2 + 0x58),0);
      iVar3 = *piVar2;
    }
    if (*(int *)(iVar3 + 0x10) != 0) {
      func_0x0c596ec8();
      iVar3 = *piVar2;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    if (*(int *)(iVar3 + 4) != 0) {
      func_0x0c597748();
      iVar3 = *piVar2;
      *(undefined4 *)(iVar3 + 4) = 0;
    }
    if (*(int *)(iVar3 + 0xc) != 0) {
      func_0x0c597748();
      iVar3 = *piVar2;
      *(undefined4 *)(iVar3 + 0xc) = 0;
    }
    if (*(int *)(iVar3 + 0x1c) != 0) {
      func_0x0c597748();
      iVar3 = *piVar2;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
    }
    func_0x0c7aa158(*(undefined4 *)(iVar3 + 0x58));
    if (*piVar2 != 0) {
      func_0x0c596b38();
    }
    *piVar2 = 0;
  }
  return;
}


