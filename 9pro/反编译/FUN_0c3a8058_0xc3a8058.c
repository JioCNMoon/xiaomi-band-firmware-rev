// FUN_0c3a8058 @ 0xc3a8058  (thumb)

void FUN_0c3a8058(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  uVar1 = FUN_0c46913a(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x250));
  FUN_0c3b3f1c(&stack0x00000004,uVar1);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    FUN_0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd8) = in_stack_00000004;
  *(undefined4 *)(param_1 + 0xdc) = in_stack_00000008;
  *(undefined4 *)(param_1 + 0xe0) = in_stack_0000000c;
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


