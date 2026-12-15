// FUN_0c16553c @ 0xc16553c  (thumb)

void FUN_0c16553c(int *param_1,int *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = (param_2[2] - *param_2) + 1;
  param_1[3] = (param_2[3] - param_2[1]) + 1;
  return;
}


