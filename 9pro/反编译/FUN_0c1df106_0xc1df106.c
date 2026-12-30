// FUN_0c1df106 @ 0xc1df106  (thumb)

void FUN_0c1df106(int param_1)

{
  int iVar1;
  int in_stack_00000004;
  undefined *in_stack_00000008;
  undefined *in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_0000003c;
  undefined2 in_stack_00000044;
  
  iVar1 = FUN_0c1c427c(param_1,0x70000);
  if (iVar1 == 0) {
    FUN_0c1d8710(param_1,&UNK_0c263275);
    *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) | 1;
  }
  else {
    FUN_0c1d9218(&stack0x00000004);
    in_stack_00000008 = &UNK_0c263275;
    in_stack_00000024 = 1;
    in_stack_00000028 = 1;
    in_stack_0000002c = 0;
    in_stack_00000020 = &UNK_0c257055;
    in_stack_00000044 = 0xffff;
    in_stack_00000004 = param_1;
    in_stack_00000030 = iVar1;
    in_stack_0000003c = iVar1;
    FUN_0c1dbb58(&stack0x00000004);
  }
  return;
}


