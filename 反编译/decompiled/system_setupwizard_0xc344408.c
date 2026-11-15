/* system_setupwizard @ 0xc344408 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 system_setupwizard(void)

{
  undefined4 unaff_r5;
  undefined4 in_cr14;
  
  coprocessor_load(7,in_cr14,unaff_r5);
  func_0x0c130d74(3,_DAT_0c344468);
  return 0;
}

