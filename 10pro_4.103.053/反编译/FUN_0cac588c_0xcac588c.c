// FUN_0cac588c @ 0xcac588c  (thumb)

void FUN_0cac588c(int *param_1,int param_2,int param_3)

{
  if (param_2 == 0) {
    param_2 = FUN_0cac51c8(param_3 << 1);
  }
  *param_1 = param_2;
  *(undefined2 *)(param_1 + 1) = 0;
  *(short *)((int)param_1 + 6) = (short)param_3;
  return;
}


