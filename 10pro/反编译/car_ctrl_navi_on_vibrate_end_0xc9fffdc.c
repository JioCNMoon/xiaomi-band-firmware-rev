// car_ctrl_navi_on_vibrate_end @ 0xc9fffdc  (thumb)

void car_ctrl_navi_on_vibrate_end
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      aod_alarm_cb();
    }
    if (param_1[2] != 0) {
      aod_alarm_cb();
    }
    if (param_1[6] != 0) {
      aod_alarm_cb();
    }
    if (param_1[4] != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(param_1);
    return;
  }
  FUN_0c130d20(3,0x2cc19eac,0x2cdc4084,0x2cc86bf4,param_4);
  return;
}


