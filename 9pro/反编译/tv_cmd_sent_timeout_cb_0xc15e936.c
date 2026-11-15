// tv_cmd_sent_timeout_cb @ 0xc15e936  (thumb)

void tv_cmd_sent_timeout_cb(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *extraout_r1;
  int *piVar1;
  undefined4 extraout_r1_00;
  int iVar2;
  
  iVar2 = *param_2;
  *param_2 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    piVar1 = param_2;
    if (param_2[10] != 0) {
      sport_set_algo_resume_args(param_1,param_2 + 0xc,param_3,param_2[10],param_4);
      param_2[10] = 0;
      piVar1 = extraout_r1;
    }
    FUN_0c14c1a0(param_1,piVar1,param_2[6],param_2[7]);
    FUN_0c14c1a0(param_1,extraout_r1_00,param_2[8],param_2[9]);
    FUN_0c14ac2e(param_2 + 2);
    FUN_0c14ad54(param_1,param_2);
  }
  return;
}


