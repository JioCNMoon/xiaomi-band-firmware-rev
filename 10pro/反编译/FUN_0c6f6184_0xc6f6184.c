// FUN_0c6f6184 @ 0xc6f6184  (thumb)

undefined4 FUN_0c6f6184(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_stack_00000008;
  undefined4 in_stack_0000000c;
  int in_stack_00000224;
  undefined4 in_stack_00000234;
  
  FUN_0c4161f0(0x2cd8e540,param_2,0x2cd8ef6c);
  if (1 < in_stack_00000224) {
    FUN_0c4161f0(0x2cd8e57c,0x2cd8e42b,0x2cd8ef6c,0x3a);
    if (((&stack0x0000001a)[in_stack_00000224] == -0x70) &&
       ((&stack0x0000001b)[in_stack_00000224] == '\0')) {
      if (in_stack_00000224 == 0x14) {
        FUN_0c4161f0(0x2cd8e65c,0x2cd8e42b,0x2cd8ef6c,0x45);
        func_0x0c4c8db0(in_stack_0000000c,&stack0x0000001c,0x12);
        *in_stack_00000008 = 0x12;
        in_stack_00000234 = 0;
      }
      else {
        FUN_0c4161f0(0x2cd8e610,0x2cd8e42b,0x2cd8ef6c,0x41);
      }
    }
    else {
      FUN_0c4161f0(0x2cd8e5c4,0x2cd8e42b,0x2cd8ef6c,0x3c);
    }
  }
  FUN_0c415f6c();
  return in_stack_00000234;
}


