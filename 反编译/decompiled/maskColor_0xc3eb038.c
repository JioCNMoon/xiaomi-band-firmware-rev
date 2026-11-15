/* maskColor @ 0xc3eb038 */

void maskColor(void)

{
  undefined4 in_pc;
  undefined4 in_cr4;
  
  coprocessor_load(6,in_cr4,in_pc);
  return;
}

