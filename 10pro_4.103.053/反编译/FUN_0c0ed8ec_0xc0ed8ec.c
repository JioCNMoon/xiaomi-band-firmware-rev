// FUN_0c0ed8ec @ 0xc0ed8ec  (thumb)

void FUN_0c0ed8ec(int param_1)

{
  uint unaff_r4;
  int *unaff_r5;
  undefined4 in_stack_00000004;
  
  while( true ) {
    if (unaff_r4 < (uint)(param_1 - *unaff_r5)) break;
    param_1 = FUN_0c0ee848();
  }
  FUN_0c0e8e88(0x3044,(int)&stack0x00000004 + 2);
  in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & 0xff3f | 0x80;
  FUN_0c0e8f38(0x3044);
  FUN_0c0ee860(0x10);
  FUN_0c0ed560(1);
  return;
}


