// FUN_0c7b7eb4 @ 0xc7b7eb4  (thumb)

void FUN_0c7b7eb4(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  BLE_DISABLE_PROFILE_TIMEOUT();
  FUN_0c7a20a0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x38),unaff_r7 + 8);
  BleTurningOff();
  *(undefined1 *)(unaff_r4 + 0x15) = 0;
  return;
}


