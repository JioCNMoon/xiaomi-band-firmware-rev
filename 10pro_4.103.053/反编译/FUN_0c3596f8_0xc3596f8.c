// FUN_0c3596f8 @ 0xc3596f8  (thumb)

undefined4 FUN_0c3596f8(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x8c) == param_2) {
    return 0;
  }
  if (param_2 != 0) {
    *(int *)(param_1 + 0x8c) = param_2;
    return 1;
  }
  return 0;
}


