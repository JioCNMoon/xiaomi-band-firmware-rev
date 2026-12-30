// FUN_0c35d148 @ 0xc35d148  (thumb)

void FUN_0c35d148(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  
  FUN_0c35baf8(param_1[6],param_2,param_1[2],param_1[3],param_4);
  FUN_0c35baf8(param_1[6],extraout_r1,param_1[4],param_1[5]);
  FUN_0c35baf8(param_1[6],extraout_r1_00,*param_1,param_1[1]);
  *param_1 = 0;
  param_1[1] = 3;
  param_1[2] = 0;
  param_1[3] = 3;
  param_1[4] = 0;
  param_1[5] = 3;
  return;
}


