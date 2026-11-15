/* Pj @ 0xc16bc0e */

void Pj(void)

{
  undefined1 *in_r3;
  undefined1 unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 in_stack_00000004;
  
  *in_r3 = unaff_r4;
  func_0x0c4c8c04();
  if (unaff_r6 >> 5 != 0) {
    if (unaff_r5 == 0) {
      func_0x0c4c9064(0x1084,(int)&stack0x00000004 + 2);
      in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & 0xfeff;
    }
    else {
      func_0x0c4c9064(0x1084,(int)&stack0x00000004 + 2);
      in_stack_00000004._2_2_ = in_stack_00000004._2_2_ | 0x100;
    }
    func_0x0c4c88cc(0x1084);
  }
  return;
}

