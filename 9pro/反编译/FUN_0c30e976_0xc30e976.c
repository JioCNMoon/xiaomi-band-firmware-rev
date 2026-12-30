// FUN_0c30e976 @ 0xc30e976  (thumb)

void FUN_0c30e976(int *param_1,int param_2)

{
  if (param_1[1] == 0) {
    *param_1 = param_2;
  }
  else {
    *(int *)(param_1[1] + -4) = param_2;
    *(undefined4 *)(param_2 + -4) = 0;
  }
  param_1[1] = param_2;
  return;
}


