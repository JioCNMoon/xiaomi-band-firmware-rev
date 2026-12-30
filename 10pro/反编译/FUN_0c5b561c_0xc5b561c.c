// FUN_0c5b561c @ 0xc5b561c  (thumb)

void FUN_0c5b561c(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3f9e0,param_4);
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


