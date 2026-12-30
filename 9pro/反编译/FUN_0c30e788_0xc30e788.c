// FUN_0c30e788 @ 0xc30e788  (thumb)

void FUN_0c30e788(int *param_1,int param_2)

{
  if (param_1[1] == 0) {
    *param_1 = param_2;
  }
  else {
    *(int *)(param_1[1] + -8) = param_2;
    *(int *)(param_2 + -4) = param_1[1];
    *(undefined4 *)(param_2 + -8) = 0;
  }
  param_1[1] = param_2;
  return;
}


