/* cn @ 0xc0270cc */

void cn(void)

{
  int unaff_r4;
  undefined4 in_stack_00000004;
  
  func_0x0c023f30();
  if (unaff_r4 == 0) {
    in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & 0x7fff;
  }
  else {
    in_stack_00000004._2_2_ =
         ~((ushort)~(ushort)(((uint)in_stack_00000004._2_2_ << 0x11) >> 0x10) >> 1);
  }
  func_0x0c023fe0(0x301d);
  func_0x0c023f30(0x30d0,(int)&stack0x00000004 + 2);
  if (unaff_r4 == 0) {
    in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & 0xff7f;
  }
  else {
    in_stack_00000004._2_2_ = in_stack_00000004._2_2_ | 0x80;
  }
  func_0x0c023fe0(0x30d0);
  return;
}

