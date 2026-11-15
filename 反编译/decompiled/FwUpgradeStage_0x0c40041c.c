/* sensor_tilt_detector_uncal @ 0xc40041c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_tilt_detector_uncal(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(unaff_r4 + 0x14);
  if (*_DAT_0c400464 == '\0') {
    func_0x0c3ff624(0x10,param_2,*puVar1,0,puVar1[2],*(undefined4 *)(unaff_r4 + 0x10),puVar1 + 3);
  }
  func_0x0c4c7f4c(0x10,uRam0c400468,param_2);
  func_0x0c4c8a44(0x10,uRam0c400468,param_2);
  func_0x0c4c7f4c(0x10,uRam0c40046c,param_2);
  func_0x0c4c8a44(0x10,uRam0c40046c,param_2);
  return;
}

