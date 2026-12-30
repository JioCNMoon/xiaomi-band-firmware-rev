// get_the_rest_recovery_time @ 0xc16ad90  (thumb)

void get_the_rest_recovery_time
               (undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
               uint param_6)

{
  undefined4 extraout_r1;
  
  if (0xfffffff4 < param_6) {
    *param_5 = *param_5 + 1;
  }
  FUN_0c156150();
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
  }
  FUN_0c156150(param_1,extraout_r1,param_5,param_6,0x3e);
  return;
}


