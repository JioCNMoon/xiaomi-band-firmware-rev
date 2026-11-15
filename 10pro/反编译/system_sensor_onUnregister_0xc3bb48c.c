// system_sensor_onUnregister @ 0xc3bb48c  (FUN_0c3a2658)

void system_sensor_onUnregister
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  
  func_0x0c130d20(6,0x2cb79d2c,0x2cb7a74c,param_4,param_1,param_3);
  *(undefined1 *)(unaff_r4 + 0x10) = 0;
  if (*(int *)(unaff_r4 + 0x20) != 0) {
    FUN_0c3b23bc(*(undefined4 *)(unaff_r4 + 4));
    *(undefined4 *)(unaff_r4 + 0x20) = 0;
  }
  uVar1 = modifyAnim(*(undefined4 *)(unaff_r4 + 4));
  *(undefined4 *)(unaff_r4 + 0x20) = uVar1;
  return;
}


