// FUN_0c6f3cc4 @ 0xc6f3cc4  (thumb)

void FUN_0c6f3cc4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int in_stack_00000008;
  uint in_stack_00000014;
  int in_stack_00000034;
  
  uVar1 = *(uint *)(in_stack_00000034 + 0xc) ^
          param_3 ^ *(uint *)((in_stack_00000014 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  *(char *)(in_stack_00000008 + 0xc) = (char)(uVar1 >> 0x18);
  *(char *)(in_stack_00000008 + 0xd) = (char)(uVar1 >> 0x10);
  *(char *)(in_stack_00000008 + 0xe) = (char)(uVar1 >> 8);
  *(char *)(in_stack_00000008 + 0xf) = (char)uVar1;
  return;
}


