// FUN_0c60c630 @ 0xc60c630  (thumb)

void FUN_0c60c630(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  *param_2 = (int)(param_2 + 4);
  param_2[1] = 0x200;
  param_2[3] = param_1;
  param_2[2] = 0;
  if (param_3 < 0x201) {
    return;
  }
  FUN_0c60ba28(param_2,param_3,0xffffffff,param_2,param_4);
  return;
}


