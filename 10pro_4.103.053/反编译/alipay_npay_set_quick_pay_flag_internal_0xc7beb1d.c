// alipay_npay_set_quick_pay_flag_internal @ 0xc7beb1d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alipay_npay_set_quick_pay_flag_internal(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = _LAB_0c7beb88;
  iVar3 = *_LAB_0c7beb88;
  if (iVar3 == 0) {
    return 0;
  }
  uVar2 = 0;
  if (*(int *)(iVar3 + 0xc) != 0) {
    if (*(int *)(iVar3 + 0x10) != 0) {
      func_0x0c596ec8();
      iVar3 = *piVar1;
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    if (*(int *)(iVar3 + 4) != 0) {
      func_0x0c597748();
      iVar3 = *piVar1;
      *(undefined4 *)(iVar3 + 4) = 0;
    }
    func_0x0c597748(*(undefined4 *)(iVar3 + 0xc));
    iVar3 = *piVar1;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    if ((*(int *)(iVar3 + 0x54) != 0) && (*(char *)(*(int *)(iVar3 + 0x54) + 0xe) != '\0')) {
      if (*(int *)(iVar3 + 0x58) == 0) {
        func_0x0ca4ef40(3,0,_LAB_0c7beb94,_LAB_0c7beb90,_LAB_0c7beb8c);
      }
      else {
        (**(code **)(*(int *)(iVar3 + 0x58) + 0xc))();
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


