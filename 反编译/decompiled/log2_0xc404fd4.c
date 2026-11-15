/* log2 @ 0xc404fd4 */

void log2(void)

{
  int unaff_r7;
  undefined4 in_cr4;
  
  coprocessor_store(6,in_cr4,unaff_r7 + 0x10);
  func_0x0c31ac98();
  return;
}

