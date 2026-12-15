// FUN_0cac47d8 @ 0xcac47d8  (thumb)

void FUN_0cac47d8(int *param_1,int param_2,int param_3)

{
  if (param_2 == 0) {
    param_2 = FUN_0cac51c8(param_3 << 2);
  }
  *param_1 = param_2;
  *(undefined2 *)(param_1 + 1) = 0;
  *(short *)((int)param_1 + 6) = (short)param_3;
  return;
}


