// FUN_0c30e82e @ 0xc30e82e  (thumb)

void FUN_0c30e82e(int *param_1,int param_2)

{
  if (*param_1 == 0) {
    param_1[1] = param_2;
  }
  else {
    *(int *)(*param_1 + -4) = param_2;
    *(undefined4 *)(param_2 + -4) = 0;
    *(int *)(param_2 + -8) = *param_1;
  }
  *param_1 = param_2;
  return;
}


