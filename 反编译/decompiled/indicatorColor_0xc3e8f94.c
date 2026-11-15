/* indicatorColor @ 0xc3e8f94 */

void indicatorColor(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int in_pc;
  undefined4 in_cr4;
  
  coprocessor_load(6,in_cr4,in_pc + -0xa4);
  func_0x0c4c89d4(unaff_r4 + 0x170,param_2,0x24);
  func_0x0c4c89d4(unaff_r4 + 0x198);
  *(undefined4 *)(unaff_r4 + 0x1dc) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x1e0) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x1d8) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x1e4) = unaff_r5;
  func_0x0c4c89d4(unaff_r4 + 0x1e8);
  *(char *)(unaff_r4 + 0x240) = (char)unaff_r5;
  return;
}

