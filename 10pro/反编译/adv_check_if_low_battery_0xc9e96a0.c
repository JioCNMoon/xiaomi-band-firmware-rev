// adv_check_if_low_battery @ 0xc9e96a0  (thumb)

undefined4 adv_check_if_low_battery(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = EVENT_BLE_BONDED_FAIL();
  iVar2 = FUN_0c609608(param_1,2);
  if (iVar2 == 0) {
    iVar2 = FUN_0c609598(param_1,2);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_0c609a48(param_1,2,0);
  }
  else {
    iVar2 = FUN_0c609bd8(param_1,2);
  }
  if (iVar2 != 0) {
    func_0x0ca00230(uVar1);
  }
  return 0;
}


