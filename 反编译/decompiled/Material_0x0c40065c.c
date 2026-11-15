/* sensor_pm10 @ 0xc40065c */

/* WARNING: Removing unreachable block (ram,0x0c400588) */
/* WARNING: Removing unreachable block (ram,0x0c40059e) */
/* WARNING: Removing unreachable block (ram,0x0c4005a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_pm10(undefined4 param_1,undefined4 param_2)

{
  if (*_DAT_0c4006a4 == '\0') {
    func_0x0c3ff624();
  }
  func_0x0c4c7f4c(0x10,uRam0c4006a8,param_2);
  func_0x0c4c8a44(0x10,uRam0c4006a8,param_2);
  func_0x0c4c7f4c(0x10,uRam0c4006ac,param_2);
  func_0x0c4c8a44(0x10,uRam0c4006ac,param_2);
  return;
}

