/* p0F @ 0xc160ea8 */

undefined4 p0F(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r5;
  byte unaff_r6;
  
  *(byte *)(unaff_r5 + 4) = *(byte *)(unaff_r5 + 4) | unaff_r6;
  *(byte *)(unaff_r5 + 6) = unaff_r6;
  uVar1 = func_0x0c139110();
  *(undefined4 *)(unaff_r5 + 0xc) = uVar1;
  uVar1 = func_0x0c1607f4();
  *(undefined4 *)(unaff_r5 + 0x14) = uVar1;
  func_0x0c12a2b0(uRam0c160ef4);
  func_0x0c130d74();
  return param_1;
}

