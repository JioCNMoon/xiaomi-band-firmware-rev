// FUN_0c6dc700 @ 0xc6dc700  (thumb)

void FUN_0c6dc700(int *param_1,int param_2,int param_3,undefined1 param_4)

{
  if (param_2 == 0) {
    param_2 = FUN_0c6dd07c(param_3 << 1);
  }
  *param_1 = param_2;
  *(undefined2 *)(param_1 + 1) = 0;
  *(short *)((int)param_1 + 6) = (short)param_3;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 0xb) = param_4;
  *(undefined1 *)((int)param_1 + 10) = 0;
  return;
}


