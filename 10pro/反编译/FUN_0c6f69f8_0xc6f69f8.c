// FUN_0c6f69f8 @ 0xc6f69f8  (thumb)

undefined4 FUN_0c6f69f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_0000001c;
  undefined1 in_stack_00000124;
  undefined4 in_stack_00000234;
  
  FUN_0c4161f0(0x2cd8ea20,param_2,0x2cd8efc4,0x13e);
  in_stack_00000124 = 5;
  in_stack_0000001c = 0;
  func_0x0c4c8980(&stack0x00000020,0,0xfe);
  iVar1 = FUN_0c415fc8(&stack0x00000120,10,&stack0x0000001c,0x102);
  FUN_0c4161f0(0x2cd8ea5c,0x2cd8e42b,0x2cd8efc4,0x143);
  if (0 < iVar1) {
    FUN_0c4161f0(0x2cd8e57c,0x2cd8e42b,0x2cd8efc4,0x148);
    if (((&stack0x0000001a)[iVar1] == -0x70) && ((&stack0x0000001b)[iVar1] == '\0')) {
      func_0x0c4c8db0(in_stack_0000000c,&stack0x0000001c,iVar1 + -2);
      *in_stack_00000008 = iVar1 + -2;
      in_stack_00000234 = 0;
    }
    else {
      FUN_0c4161f0(0x2cd8e5c4,0x2cd8e42b,0x2cd8efc4,0x14a);
    }
  }
  FUN_0c415f6c();
  return in_stack_00000234;
}


