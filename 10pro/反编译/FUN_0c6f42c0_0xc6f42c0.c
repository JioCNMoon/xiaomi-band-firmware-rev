// FUN_0c6f42c0 @ 0xc6f42c0  (thumb)

undefined4 FUN_0c6f42c0(void)

{
  uint uVar1;
  int *in_stack_00000004;
  undefined1 *in_stack_00000008;
  int in_stack_0000000c;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 uStack000000ac;
  int iStack000000b0;
  undefined4 in_stack_000000bc;
  
  iStack000000b0 = in_stack_0000000c + 0x20;
  uStack000000ac = 0x20;
  uStack00000018 = 0;
  func_0x0c4c8980(&stack0x0000001c,0,0x1d);
  in_stack_00000014 = 0x21;
  FUN_0c6f41b8(iStack000000b0,uStack000000ac,&stack0x00000018,&stack0x00000014);
  uVar1 = (uint)in_stack_000000bc._3_1_;
  in_stack_000000bc._3_1_ = in_stack_000000bc._3_1_ + 1;
  (&stack0x00000064)[uVar1] = 2;
  uVar1 = (uint)in_stack_000000bc._3_1_;
  in_stack_000000bc._3_1_ = in_stack_000000bc._3_1_ + 1;
  (&stack0x00000064)[uVar1] = (char)in_stack_00000014;
  func_0x0c4c8db0(&stack0x00000064 + in_stack_000000bc._3_1_,&stack0x00000018,in_stack_00000014);
  in_stack_000000bc._3_1_ = in_stack_000000bc._3_1_ + (char)in_stack_00000014;
  *in_stack_00000008 = 0x30;
  in_stack_00000008[1] = in_stack_000000bc._3_1_;
  func_0x0c4c8db0(in_stack_00000008 + 2,&stack0x00000064,in_stack_000000bc._3_1_);
  *in_stack_00000004 = in_stack_000000bc._3_1_ + 2;
  return 0;
}


