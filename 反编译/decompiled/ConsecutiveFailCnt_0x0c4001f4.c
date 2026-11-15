/* sensor_humi @ 0xc4001f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sensor_humi(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(unaff_r4 + 0x14);
  if (*_DAT_0c40023c == '\0') {
    func_0x0c3ff624(0x10,param_2,*puVar1,0,puVar1[2],*(undefined4 *)(unaff_r4 + 0x10),puVar1 + 3);
  }
  func_0x0c4c7f4c(0x10,uRam0c400240,param_2);
  func_0x0c4c8a44(0x10,uRam0c400240,param_2);
  func_0x0c4c7f4c(0x10,uRam0c400244,param_2);
  func_0x0c4c8a44(0x10,uRam0c400244,param_2);
  return;
}

