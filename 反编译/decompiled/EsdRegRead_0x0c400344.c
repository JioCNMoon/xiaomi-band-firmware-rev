/* sensor_light @ 0xc400344 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_light(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  
  if (*_DAT_0c40038c == '\0') {
    func_0x0c3ff624(0x10,param_2,**(undefined4 **)(unaff_r4 + 4),0,unaff_r4 + 0x18,
                    *(undefined4 *)(unaff_r4 + 0xc),*(undefined4 *)(unaff_r4 + 0x14));
  }
  func_0x0c4c7f4c(0x10,uRam0c400390,param_2);
  func_0x0c4c8a44(0x10,uRam0c400390,param_2);
  func_0x0c4c7f4c(0x10,uRam0c400394,param_2);
  func_0x0c4c8a44(0x10,uRam0c400394,param_2);
  return;
}

