/* sensor_motion_detect @ 0xc40053c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_motion_detect(undefined4 param_1,undefined4 param_2)

{
  if (*_DAT_0c400584 == '\0') {
    func_0x0c3ff624();
  }
  func_0x0c4c7f4c(0x10,uRam0c400588,param_2);
  func_0x0c4c8a44(0x10,uRam0c400588,param_2);
  func_0x0c4c7f4c(0x10,uRam0c40058c,param_2);
  func_0x0c4c8a44(0x10,uRam0c40058c,param_2);
  return;
}

