/* sensor_hrate @ 0xc4001ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_hrate(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  
  if (*_DAT_0c4001f4 == '\0') {
    func_0x0c3ff624(0x10,param_2,**(undefined4 **)(unaff_r4 + 4),0,*(undefined4 *)(unaff_r4 + 0xc),
                    *(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(unaff_r4 + 0x14));
  }
  func_0x0c4c7f4c(0x10,uRam0c4001f8,param_2);
  func_0x0c4c8a44(0x10,uRam0c4001f8,param_2);
  func_0x0c4c7f4c(0x10,uRam0c4001fc,param_2);
  func_0x0c4c8a44(0x10,uRam0c4001fc,param_2);
  return;
}

