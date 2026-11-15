/* G5M @ 0xc1a0700 */

undefined4 G5M(int param_1)

{
  undefined4 unaff_r4;
  int unaff_r9;
  undefined4 in_cr4;
  
  coprocessor_loadlong(6,in_cr4,unaff_r9 + -0x10);
  if (param_1 == 0) {
    unaff_r4 = func_0x0c1a057c();
  }
  func_0x0c199744();
  return unaff_r4;
}

