/* sensor_step_detector @ 0xc4004ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_step_detector(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(unaff_r4 + 0xc);
  if (*_DAT_0c4004f4 == '\0') {
    func_0x0c3ff624(0x10,param_2,*puVar1,0,unaff_r4 + 0x18,puVar1[2],puVar1[4]);
  }
  func_0x0c4c7f4c(0x10,uRam0c4004f8,param_2);
  func_0x0c4c8a44(0x10,uRam0c4004f8,param_2);
  func_0x0c4c7f4c(0x10,uRam0c4004fc,param_2);
  func_0x0c4c8a44(0x10,uRam0c4004fc,param_2);
  return;
}

