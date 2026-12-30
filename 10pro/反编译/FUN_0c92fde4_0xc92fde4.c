// FUN_0c92fde4 @ 0xc92fde4  (thumb)

void FUN_0c92fde4(int param_1,int *param_2)

{
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  FUN_0c971584(&stack0x00000004,*(undefined4 *)(param_1 + 0x25c));
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd0) = in_stack_00000004;
  *(undefined4 *)(param_1 + 0xd4) = in_stack_00000008;
  *(undefined4 *)(param_1 + 0xd8) = in_stack_0000000c;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}


