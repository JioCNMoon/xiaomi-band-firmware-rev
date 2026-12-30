// FUN_0c6f6354 @ 0xc6f6354  (thumb)

undefined4 FUN_0c6f6354(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uStack00000000;
  uint uStack00000004;
  int in_stack_00000214;
  undefined4 in_stack_0000021c;
  
  uStack00000004 = (uint)(byte)(&stack0x0000000b)[in_stack_00000214];
  uStack00000000 = param_4;
  FUN_0c4161f0(0x2cd8e57c,param_2,0x2cd8ef7c,0x6f);
  if (((&stack0x0000000a)[in_stack_00000214] == -0x70) &&
     ((&stack0x0000000b)[in_stack_00000214] == '\0')) {
    FUN_0c4161f0(0x2cd8e6a0,0x2cd8e42b,0x2cd8ef7c,0x75);
    in_stack_0000021c = 0;
  }
  else {
    uStack00000000 = (uint)(byte)(&stack0x0000000a)[in_stack_00000214];
    uStack00000004 = (uint)(byte)(&stack0x0000000b)[in_stack_00000214];
    FUN_0c4161f0(0x2cd8e5c4,0x2cd8e42b,0x2cd8ef7c,0x71);
  }
  FUN_0c415f6c();
  return in_stack_0000021c;
}


