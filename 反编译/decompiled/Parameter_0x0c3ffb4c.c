/* sensor_wake_gesture_uncal @ 0xc3ffb4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_wake_gesture_uncal(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  
  if (*_DAT_0c3ffb94 == '\0') {
    func_0x0c3ff624(0x10,param_2,*(undefined4 *)(unaff_r4 + 8),0,*(undefined4 *)(unaff_r4 + 0x10),
                    *(undefined4 *)(*(int *)(unaff_r4 + 4) + 4),*(undefined4 *)(unaff_r4 + 0x18));
  }
  func_0x0c4c7f4c(0x10,uRam0c3ffb98,param_2);
  func_0x0c4c8a44(0x10,uRam0c3ffb98,param_2);
  func_0x0c4c7f4c(0x10,uRam0c3ffb9c,param_2);
  func_0x0c4c8a44(0x10,uRam0c3ffb9c,param_2);
  return;
}

