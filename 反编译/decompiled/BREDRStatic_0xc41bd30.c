/* BREDRStatic @ 0xc41bd30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BREDRStatic(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined2 unaff_r11;
  
  *(undefined2 *)(param_2 + -0x98) = unaff_r11;
  func_0x0c130d74(param_1,_DAT_0c41bd80,_DAT_0c41bd78,_DAT_0c41bd74);
  uVar1 = func_0x0c9b2aa8(_DAT_0c41bd78);
  *unaff_r4 = uVar1;
  func_0x0c9b2e0c(uVar1,2);
  func_0x0c9b2cc4(*unaff_r4,60000);
  func_0x0c9b2d10(*unaff_r4,2);
  func_0x0c9b2d64(*unaff_r4,2);
  func_0x0c9b2e70(*unaff_r4,0xcc);
  return;
}

