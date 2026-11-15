// sendScrollEvent @ 0xc3526b6  (thumb)

void sendScrollEvent(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4)

{
  *param_3 = param_4;
  *(undefined4 *)(param_4 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


