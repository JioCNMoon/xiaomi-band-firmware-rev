// FUN_0c474abe @ 0xc474abe  (thumb)

void FUN_0c474abe(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_4;
  param_1[1] = param_2;
  param_1[2] = param_2 + 0x58;
  param_1[3] = param_2 + 0xa8;
  param_1[4] = param_2 + 400;
  param_1[5] = param_2 + 0x3a8;
  *(undefined1 *)(param_1 + 7) = 1;
  param_1[6] = param_2 + 0x290;
  param_1[8] = 0xffffffff;
  return;
}


