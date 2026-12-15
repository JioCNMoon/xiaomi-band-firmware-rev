// FUN_0c9d44fa @ 0xc9d44fa  (thumb)

void FUN_0c9d44fa(undefined4 param_1)

{
  uint unaff_r4;
  uint uVar1;
  undefined4 in_stack_00000004;
  
  func_0x0cbbb058(param_1,(int)&stack0x00000004 + 2);
  in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & 0x3fff | 0x8000;
  uVar1 = unaff_r4 & 0xfff | 0x2000;
  func_0x0cbbb098();
  func_0x0cbbb058(uVar1,(int)&stack0x00000004 + 2);
  in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & 0xbfff;
  func_0x0cbbb098(uVar1);
  return;
}


