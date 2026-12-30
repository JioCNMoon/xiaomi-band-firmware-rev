// FUN_0c72ac60 @ 0xc72ac60  (thumb)

void FUN_0c72ac60(int *param_1,int param_2)

{
  if (*param_1 != 0) {
    *(int *)(*param_1 + -4) = param_2;
    *(undefined4 *)(param_2 + -4) = 0;
    *(int *)(param_2 + -8) = *param_1;
    *param_1 = param_2;
    return;
  }
  param_1[1] = param_2;
  *param_1 = param_2;
  return;
}


