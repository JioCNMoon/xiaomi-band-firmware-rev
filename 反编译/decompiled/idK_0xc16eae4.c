/* idK @ 0xc16eae4 */

void idK(void)

{
  short in_r3;
  ushort unaff_r4;
  int unaff_r5;
  int unaff_r6;
  ushort *unaff_r7;
  short unaff_r11;
  undefined4 in_stack_00000004;
  
  *unaff_r7 = in_r3 + unaff_r11 | unaff_r4;
  if (unaff_r6 != 7) {
    func_0x0c4c9064(0x301d,(int)&stack0x00000004 + 2);
    if (unaff_r5 == 0) {
      in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & ~(unaff_r4 & 0xff);
    }
    else {
      in_stack_00000004._2_2_ = unaff_r4 & 0xff | in_stack_00000004._2_2_;
    }
    func_0x0c4c88cc(0x301d);
  }
  return;
}

