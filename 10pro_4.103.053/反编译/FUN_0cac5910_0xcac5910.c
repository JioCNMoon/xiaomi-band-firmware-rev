// FUN_0cac5910 @ 0xcac5910  (thumb)

void FUN_0cac5910(int *param_1,int param_2,int param_3,undefined1 param_4)

{
  if (param_2 == 0) {
    param_2 = FUN_0cac51c8(param_3 << 2);
    *(undefined2 *)(param_1 + 1) = 0;
  }
  else {
    *(short *)(param_1 + 1) = (short)param_3;
  }
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *param_1 = param_2;
  *(short *)((int)param_1 + 6) = (short)param_3;
  *(undefined1 *)(param_1 + 2) = param_4;
  param_1[3] = 0;
  return;
}


