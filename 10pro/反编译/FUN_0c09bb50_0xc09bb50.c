// FUN_0c09bb50 @ 0xc09bb50  (thumb)

void FUN_0c09bb50(int *param_1,int *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = (param_2[2] - *param_2) + 1;
  param_1[3] = (param_2[3] - param_2[1]) + 1;
  return;
}


