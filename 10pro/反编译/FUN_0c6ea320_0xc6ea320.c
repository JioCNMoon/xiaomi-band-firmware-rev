// FUN_0c6ea320 @ 0xc6ea320  (thumb)

int FUN_0c6ea320(void)

{
  int in_r3;
  int *in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  
  (**(code **)(in_r3 + 0x1c))(*in_stack_00000004);
  in_stack_00000004[1] = in_stack_00000008;
  *in_stack_00000004 = in_stack_0000000c;
  return in_stack_00000004[2] + in_stack_0000000c;
}


