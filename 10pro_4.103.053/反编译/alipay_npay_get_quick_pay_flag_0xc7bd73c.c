// alipay_npay_get_quick_pay_flag @ 0xc7bd73c  (thumb)

void alipay_npay_get_quick_pay_flag(undefined4 param_1)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc9c874,0x2cc9a24c,0x2cde5ac0);
  if (iRam201120b4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a24c,0x2cde5ac0);
  }
  else {
    (**(code **)(iRam200eade4 + 0x20))(param_1);
    iVar1 = iRam201120b4;
    if (iRam201120b4 != 0) {
      *(undefined4 *)(iRam201120b4 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0;
      *(undefined4 *)(iVar1 + 0x28) = 0;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(undefined4 *)(iVar1 + 0x30) = 0;
      *(undefined4 *)(iVar1 + 0x34) = 0;
      *(undefined4 *)(iVar1 + 0x38) = 0;
      *(undefined4 *)(iVar1 + 0x3c) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
    }
    if (*(int *)(iVar1 + 0x58) != 0) {
      (**(code **)(*(int *)(iVar1 + 0x58) + 0x14))();
      (**(code **)(*(int *)(iRam201120b4 + 0x58) + 0x18))(*(int *)(iRam201120b4 + 0x58),0);
      iVar1 = iRam201120b4;
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      func_0x0c596ec8();
      iVar1 = iRam201120b4;
      *(undefined4 *)(iRam201120b4 + 0x10) = 0;
    }
    if (*(int *)(iVar1 + 4) != 0) {
      func_0x0c597748();
      iVar1 = iRam201120b4;
      *(undefined4 *)(iRam201120b4 + 4) = 0;
    }
    if (*(int *)(iVar1 + 0xc) != 0) {
      func_0x0c597748();
      iVar1 = iRam201120b4;
      *(undefined4 *)(iRam201120b4 + 0xc) = 0;
    }
    if (*(int *)(iVar1 + 0x1c) != 0) {
      func_0x0c597748();
      iVar1 = iRam201120b4;
      *(undefined4 *)(iRam201120b4 + 0x1c) = 0;
    }
    FUN_0c7aa158(*(undefined4 *)(iVar1 + 0x58));
    if (iRam201120b4 != 0) {
      func_0x0c596b38();
    }
    iRam201120b4 = 0;
  }
  return;
}


