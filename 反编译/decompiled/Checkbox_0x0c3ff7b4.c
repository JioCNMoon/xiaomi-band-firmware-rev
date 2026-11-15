/* sensor_accel_uncal @ 0xc3ff7b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_accel_uncal(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 in_cr4;
  
  coprocessor_load(6,in_cr4,param_4 + -0x80);
  func_0x0c4c7f4c(param_1,_DAT_0c3ff804,0);
  func_0x0c4c8a44();
  return;
}

