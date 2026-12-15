// FUN_0cb1a3a8 @ 0xcb1a3a8  (thumb)

int * FUN_0cb1a3a8(int param_1,int *param_2)

{
  if (param_1 == 0) {
    return (int *)0x0;
  }
  if (param_2 != (int *)0x0) {
    if (*(int **)(param_1 + 8) != param_2) {
      *(int *)param_2[1] = *param_2;
    }
    if (*param_2 != 0) {
      *(int *)(*param_2 + 4) = param_2[1];
    }
    if (*(int **)(param_1 + 8) == param_2) {
      *(int *)(param_1 + 8) = *param_2;
    }
    else if (*param_2 == 0) {
      (*(int **)(param_1 + 8))[1] = param_2[1];
    }
    param_2[1] = 0;
    *param_2 = 0;
    return param_2;
  }
  return (int *)0x0;
}


