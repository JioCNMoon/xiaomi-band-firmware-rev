// widget_disable @ 0xc0fa1a0  (thumb)

void widget_disable(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x60) + 0xfff6;
  *(uint *)(param_1 + 0x60) = uVar1;
  if ((uVar1 & 0xffff) < 0x51) {
    FUN_0c0f8202();
  }
  nfc_tap_pay_fail(param_1,param_2,param_3);
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -0xfff6;
  return;
}


