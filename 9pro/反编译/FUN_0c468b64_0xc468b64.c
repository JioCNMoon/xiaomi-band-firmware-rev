// FUN_0c468b64 @ 0xc468b64  (thumb)

uint FUN_0c468b64(int param_1,int param_2,int param_3)

{
  int in_stack_00000020;
  short in_stack_00000028;
  short in_stack_0000002c;
  
  return param_2 - ((uint)(param_1 * in_stack_00000020) >> 8) & 0xffff |
         ((int)in_stack_0000002c -
         (((uint)(param_3 * in_stack_00000020) >> 8) * (int)in_stack_00000028 >> 8)) * 0x10000;
}


