/* getElementInCurrentPage @ 0xc000d28 */

void getElementInCurrentPage(void)

{
  undefined4 in_stack_00000004;
  
  func_0x0c002244();
  in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & 0xfdff;
  func_0x0c00232c(0x2537);
  func_0x0c002244(0x2506,(int)&stack0x00000004 + 2);
  in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & 0xfc00 | 0x79;
  func_0x0c00232c(0x2506);
  return;
}

