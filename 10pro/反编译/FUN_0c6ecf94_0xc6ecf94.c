// FUN_0c6ecf94 @ 0xc6ecf94  (thumb)

void FUN_0c6ecf94(void)

{
  int in_stack_00000014;
  int in_stack_000000b8;
  
  FUN_0c6ec830();
  FUN_0c6ecc68(&stack0x00000078 + in_stack_000000b8 * 0x20,
               &stack0x00000038 + in_stack_000000b8 * 0x20,
               &stack0x00000078 + (1 - in_stack_000000b8) * 0x20,
               &stack0x00000038 + (1 - in_stack_000000b8) * 0x20);
  FUN_0c6ecbc0(&stack0x00000078,&stack0x00000038,&stack0x00000018);
  FUN_0c6ebfc0(in_stack_00000014,&stack0x00000078);
  FUN_0c6ebfc0(in_stack_00000014 + 0x20,&stack0x00000038);
  return;
}


