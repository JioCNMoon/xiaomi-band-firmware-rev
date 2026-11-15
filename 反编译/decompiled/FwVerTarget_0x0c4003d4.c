/* sensor_mag @ 0xc4003d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_mag(undefined4 param_1,undefined4 param_2)

{
  if (*_DAT_0c40041c == '\0') {
    func_0x0c3ff624();
  }
  func_0x0c4c7f4c(0x10,uRam0c400420,param_2);
  func_0x0c4c8a44(0x10,uRam0c400420,param_2);
  func_0x0c4c7f4c(0x10,uRam0c400424,param_2);
  func_0x0c4c8a44(0x10,uRam0c400424,param_2);
  return;
}

