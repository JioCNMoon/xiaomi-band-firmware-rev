/* FrM @ 0xc16b6e8 */

void FrM(void)

{
  ushort uVar1;
  ushort unaff_r4;
  ushort uVar2;
  ushort *unaff_r5;
  int unaff_r6;
  undefined4 in_stack_00000004;
  
  uVar1 = *unaff_r5;
  if (unaff_r6 == 0) {
    uVar2 = uVar1 & ~unaff_r4;
    uVar1 = uVar2;
  }
  else {
    uVar2 = unaff_r4 | uVar1;
  }
  *unaff_r5 = uVar2;
  func_0x0c4c8c04();
  if (uVar1 == 0) {
    func_0x0c4c9064(0x1080,(int)&stack0x00000004 + 2);
    if (*unaff_r5 == 0) {
      in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & 0xdfff;
    }
    else {
      in_stack_00000004._2_2_ = in_stack_00000004._2_2_ | 0x2000;
    }
    func_0x0c4c88cc(0x1080);
  }
  return;
}

