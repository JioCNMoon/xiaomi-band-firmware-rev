// FUN_0c5b6384 @ 0xc5b6384  (thumb)

void FUN_0c5b6384(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  FUN_0c130d20(6,0x2cbe99d0,0x2cbe99b4,0x2cd3fb34,param_4);
  FUN_0c981584(0x2bfffa,0);
  FUN_0c5b62fc(param_3);
  if (param_3 != (int *)0x0) {
    if (*param_3 != 0) {
      aod_alarm_cb();
    }
    if (param_3[1] != 0) {
      aod_alarm_cb();
    }
    if (param_3[2] != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(param_3);
  }
  return;
}


