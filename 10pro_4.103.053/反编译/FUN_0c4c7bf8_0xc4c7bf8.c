// FUN_0c4c7bf8 @ 0xc4c7bf8  (thumb)

void FUN_0c4c7bf8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      FUN_0c4c1044(*param_1,param_2,param_1[2],param_1[3],param_4);
      FUN_0c4c1044(*param_1,extraout_r1,param_1[4],param_1[5]);
      FUN_0c4c1044(*param_1,extraout_r1_00,param_1[6],param_1[7]);
      param_1[2] = 0;
      param_1[3] = 3;
      param_1[4] = 0;
      param_1[5] = 3;
      param_1[6] = 0;
      param_1[7] = 3;
      *param_1 = 0;
    }
    return;
  }
  return;
}


