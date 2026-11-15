/* sensor_noise @ 0xc400584 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_noise(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(unaff_r4 + 0x14);
  if (*_DAT_0c4005cc == '\0') {
    func_0x0c3ff624(0x10,param_2,*puVar1,0,puVar1[1],puVar1[2],puVar1[4]);
  }
  func_0x0c4c7f4c(0x10,uRam0c4005d0,param_2);
  func_0x0c4c8a44(0x10,uRam0c4005d0,param_2);
  func_0x0c4c7f4c(0x10,uRam0c4005d4,param_2);
  func_0x0c4c8a44(0x10,uRam0c4005d4,param_2);
  return;
}

