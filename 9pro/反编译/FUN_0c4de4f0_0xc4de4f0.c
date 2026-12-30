// FUN_0c4de4f0 @ 0xc4de4f0  (thumb)

int * FUN_0c4de4f0(int param_1,int *param_2)

{
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    param_2 = (int *)0x0;
  }
  else {
    if (param_2 != *(int **)(param_1 + 8)) {
      *(int *)param_2[1] = *param_2;
    }
    if (*param_2 != 0) {
      *(int *)(*param_2 + 4) = param_2[1];
    }
    if (param_2 == *(int **)(param_1 + 8)) {
      *(int *)(param_1 + 8) = *param_2;
    }
    else if (*param_2 == 0) {
      *(int *)(*(int *)(param_1 + 8) + 4) = param_2[1];
    }
    param_2[1] = 0;
    *param_2 = 0;
  }
  return param_2;
}


