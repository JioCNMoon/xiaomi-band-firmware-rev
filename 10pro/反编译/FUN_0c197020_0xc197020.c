// FUN_0c197020 @ 0xc197020  (thumb)

void FUN_0c197020(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*param_1 != 0) {
    FUN_0c1996f0(*param_1,param_1[1],param_3,param_4,param_4);
    aod_alarm_cb(*param_1);
  }
  aod_alarm_cb(param_1[2]);
  FUN_0c1996f0(param_1,0xc);
  return;
}


