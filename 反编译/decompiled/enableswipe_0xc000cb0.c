/* enableswipe @ 0xc000cb0 */

void enableswipe(void)

{
  ushort unaff_r5;
  undefined4 in_stack_00000004;
  
  func_0x0c00232c();
  func_0x0c002244(0x2531,(int)&stack0x00000004 + 2);
  in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & 0xfff8 | unaff_r5 & 7;
  func_0x0c00232c(0x2531);
  func_0x0c002244(0x252d,(int)&stack0x00000004 + 2);
  in_stack_00000004._2_2_ = in_stack_00000004._2_2_ | 0x800;
  func_0x0c00232c(0x252d);
  return;
}

