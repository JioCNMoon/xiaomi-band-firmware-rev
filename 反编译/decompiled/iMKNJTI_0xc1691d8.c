/* iMKNJTI @ 0xc1691d8 */

void iMKNJTI(void)

{
  undefined4 in_r3;
  uint uVar1;
  ushort uVar2;
  uint unaff_r6;
  int unaff_r7;
  uint uVar3;
  undefined4 in_stack_00000004;
  
  while( true ) {
    *(undefined4 *)(unaff_r7 + 0xc00) = in_r3;
    func_0x0c4c9064(0x2409,(int)&stack0x00000004 + 2);
    in_stack_00000004._2_2_ = in_stack_00000004._2_2_ | 0xc0;
    unaff_r6 = unaff_r6 + 1;
    func_0x0c4c88cc(0x2409);
    if (unaff_r6 == 8) break;
    func_0x0c4c9064(0x2309,(int)&stack0x00000004 + 2);
    in_stack_00000004._2_2_ = in_stack_00000004._2_2_ | 0x200;
    func_0x0c4c88cc(0x2309);
    func_0x0c4c9064(0x2309,(int)&stack0x00000004 + 2);
    in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & 0xe3ff | (ushort)((unaff_r6 & 0x3f) << 10);
    func_0x0c4c88cc(0x2309);
    *(undefined4 *)(unaff_r7 + 0xc00) = uRam0c16921c;
    func_0x0c4c83ec(0x10);
    func_0x0c4c9064(0x202a,(int)&stack0x00000004 + 2);
    in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & 0xfeff;
    func_0x0c4c88cc(0x202a);
    func_0x0c4c83ec(0x10);
    func_0x0c4c9064(0x202a,(int)&stack0x00000004 + 2);
    in_stack_00000004._2_2_ = in_stack_00000004._2_2_ | 0x100;
    func_0x0c4c88cc(0x202a);
    func_0x0c4c83ec(0x10);
    func_0x0c4c9064(0x2055,(int)&stack0x00000004 + 2);
    if ((int)((uint)in_stack_00000004._2_2_ << 0x13) < 0) {
      func_0x0c4c9064(0x2055,(int)&stack0x00000004 + 2);
      uVar3 = (uint)in_stack_00000004._2_2_;
      func_0x0c4c9064(0x2055,(int)&stack0x00000004 + 2);
      uVar3 = uVar3 & 0x3f;
      uVar2 = (ushort)(((uint)in_stack_00000004._2_2_ << 0x14) >> 0x1a);
    }
    else {
      uVar3 = 0x20;
      uVar2 = 0x20;
    }
    uVar1 = (unaff_r6 & 0xffff) + 0xd5 & 0xffff | 0x2000;
    func_0x0c4c9064(uVar1,(int)&stack0x00000004 + 2);
    in_stack_00000004._2_2_ = uVar2 | in_stack_00000004._2_2_ & 0xffc0;
    func_0x0c4c88cc(uVar1);
    func_0x0c4c9064(uVar1,(int)&stack0x00000004 + 2);
    in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & 0xf03f | (ushort)(uVar3 << 6);
    func_0x0c4c88cc(uVar1);
    in_r3 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4c8994. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c4c8998)();
  return;
}

