// alipay_payment_get_profile @ 0xc7bd9d8  (thumb)

void alipay_payment_get_profile(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc9cb0c,0x2cc9a24c,0x2cde5a9c);
  if ((iRam201120b4 == 0) || (iVar1 = *(int *)(iRam201120b4 + 0x58), iVar1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a24c,0x2cde5a9c);
  }
  else {
    (**(code **)(iVar1 + 0x1c))(iVar1,1);
    (**(code **)(*(int *)(iRam201120b4 + 0x58) + 0x48))();
    if ((*(int *)(iRam201120b4 + 4) == 0) && (*(char *)(iRam201120b4 + 0x48) != '\0')) {
      iVar1 = iRam201120b4;
      if (*(int *)(iRam201120b4 + 0x2c) != 0) {
        func_0x0c597748();
        iVar1 = iRam201120b4;
        *(undefined4 *)(iRam201120b4 + 0x2c) = 0;
      }
      *(undefined1 *)(iVar1 + 0x49) = 1;
      FUN_0c7bd8a0();
    }
    if (*(int *)(iRam201120b4 + 0x2c) != 0) {
      FUN_0c7bc7d4(*(int *)(iRam201120b4 + 0x2c),1);
    }
    iVar1 = *(int *)(iRam201120b4 + 0x54);
    if (((iVar1 != 0) && (*(char *)(iVar1 + 8) == '\0')) && (*(char *)(iVar1 + 0xe) == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c7bda2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam201120b4 + 0x58) + 0x24))();
      return;
    }
  }
  return;
}


