/* EVENT_MIWEAR_BOND_START @ 0xc37b59c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 EVENT_MIWEAR_BOND_START(undefined4 param_1)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  func_0x0c130d74(param_1,_DAT_0c37b5e0,_DAT_0c37b5dc);
  *(undefined4 *)(unaff_r4 + 0x78) = unaff_r5;
  *(char *)(unaff_r4 + 0x7c) = (char)unaff_r5;
  return 1;
}

