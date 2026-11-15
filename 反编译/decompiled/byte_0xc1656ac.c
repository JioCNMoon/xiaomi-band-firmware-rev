/* byte @ 0xc1656ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 byte(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  software_bkpt(0x83);
  func_0x0c130d74(2,_DAT_0c1656c4,param_3,param_4,param_4);
  func_0x0c4c886c();
  *puRam0c165448 = *puRam0c165448 | 8;
  func_0x0c4c8c04();
  func_0x0c164e08();
  return 0;
}

