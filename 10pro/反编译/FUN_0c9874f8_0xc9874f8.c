// FUN_0c9874f8 @ 0xc9874f8  (thumb)

void FUN_0c9874f8(int param_1,int param_2,int param_3,int param_4)

{
  func_0x0ca00dc0();
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0c99f284(*(int *)(param_1 + 0x3c),param_4 * 1000);
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c99f284(*(int *)(param_1 + 0x38),param_4 + param_3 * 0x3c);
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0c99f284(*(int *)(param_1 + 0x34),param_3 + param_2 * 0x3c);
  }
  return;
}


