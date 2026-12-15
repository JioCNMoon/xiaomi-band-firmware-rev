// alipay_npay_set_quick_pay_flag_internal @ 0xc7beb1c  (thumb)

int alipay_npay_set_quick_pay_flag_internal(void)

{
  int *piVar1;
  int iVar2;
  
  if (iRam201120b4 != 0) {
    iVar2 = *(int *)(iRam201120b4 + 0xc);
    if (iVar2 != 0) {
      iVar2 = iRam201120b4;
      if (*(int *)(iRam201120b4 + 0x10) != 0) {
        func_0x0c596ec8();
        iVar2 = iRam201120b4;
        *(undefined4 *)(iRam201120b4 + 0x10) = 0;
      }
      if (*(int *)(iVar2 + 4) != 0) {
        func_0x0c597748();
        iVar2 = iRam201120b4;
        *(undefined4 *)(iRam201120b4 + 4) = 0;
      }
      func_0x0c597748(*(undefined4 *)(iVar2 + 0xc));
      iVar2 = iRam201120b4;
      piVar1 = (int *)(iRam201120b4 + 0x54);
      *(undefined4 *)(iRam201120b4 + 0xc) = 0;
      if ((*piVar1 != 0) && (*(char *)(*piVar1 + 0xe) != '\0')) {
        if (*(int *)(iVar2 + 0x58) == 0) {
          FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a24c,0x2cde5acc);
        }
        else {
          (**(code **)(*(int *)(iVar2 + 0x58) + 0xc))();
        }
      }
      iVar2 = 1;
    }
    return iVar2;
  }
  return 0;
}


