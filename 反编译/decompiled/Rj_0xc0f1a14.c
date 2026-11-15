/* Rj @ 0xc0f1a14 */

uint Rj(void)

{
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  int in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  
  _in_stack_00000000 = func_0x0c1316b8(0);
  func_0x0c134ac4(&stack0x00000000,&stack0x0000000c);
  return (in_stack_00000010 << 5 | in_stack_00000014 << 0xb | in_stack_0000000c >> 1) & 0xffffU |
         ((in_stack_0000001c + 1) * 0x20 | (in_stack_00000020 + -0x50) * 0x200 | in_stack_00000018)
         << 0x10;
}

