// FUN_0c4b7020 @ 0xc4b7020  (thumb)

void FUN_0c4b7020(int *param_1,int param_2,int param_3)

{
  if (param_2 == 0) {
    param_2 = FUN_0c4b78bc(param_3 << 1);
  }
  *param_1 = param_2;
  *(undefined2 *)(param_1 + 1) = 0;
  *(short *)((int)param_1 + 6) = (short)param_3;
  return;
}


