// FUN_0ca0762c @ 0xca0762c  (thumb)

uint FUN_0ca0762c(uint param_1)

{
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  uint in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  
  if (param_1 < 10) {
    return (uint)(*(int *)(param_1 * 8 + 0x2012e0dc) == 0);
  }
  FUN_0ca3dfe4(0x2ccf85d8,0x6ce,0);
  FUN_0ca4fa14(0);
  FUN_0ca53124(&stack0xfffffff8,&stack0x00000004);
  return (in_stack_00000008 << 5 | in_stack_0000000c << 0xb | in_stack_00000004 >> 1) & 0xffffU |
         ((in_stack_00000014 + 1) * 0x20 | (in_stack_00000018 + -0x50) * 0x200 | in_stack_00000010)
         << 0x10;
}


