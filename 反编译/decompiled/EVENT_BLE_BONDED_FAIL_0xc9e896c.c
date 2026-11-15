/* EVENT_BLE_BONDED_FAIL @ 0xc9e896c */

undefined4
EVENT_BLE_BONDED_FAIL(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 4) = param_1;
  if (param_4 != -2) {
    return 1;
  }
  func_0x0c60938c();
  uVar1 = func_0x0c60c6b4();
  *(undefined4 *)(unaff_r4 + 0x6c) = uVar1;
  return 1;
}

