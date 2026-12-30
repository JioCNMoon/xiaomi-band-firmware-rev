// FUN_0c528b98 @ 0xc528b98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c528b98(undefined4 param_1)

{
  switch(param_1) {
  case 0x27:
    FUN_0c528ab8();
    uRam201190af = 1;
    return;
  case 0x29:
    if ((*_FUN_0c528c38 == 2) && (iRam201190a4 == 1)) {
      FUN_0c130d20(6,0x2cbc89d0,0x2cbae980,0x2cd2e3c0);
      share_control_result_cb(0);
      return;
    }
    break;
  case 0x2b:
    if (iRam201190a4 == 1) {
      FUN_0c130d20(6,0x2cbc8a04,0x2cbae980,0x2cd2e3c0);
      share_control_result_cb(0);
      return;
    }
    break;
  case 0x2d:
    FUN_0c130d20(6,0x2cbc8a38,0x2cbae980,0x2cd2e3c0);
    share_control_result_cb(0);
    break;
  case 0x30:
    FUN_0c130d20(6,0x2cbc8a6c,0x2cbae980,0x2cd2e3c0);
    share_control_result_cb(0);
    return;
  }
  return;
}


