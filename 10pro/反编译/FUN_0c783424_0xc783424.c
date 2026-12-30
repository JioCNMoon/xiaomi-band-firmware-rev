// FUN_0c783424 @ 0xc783424  (thumb)

void FUN_0c783424(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      aod_alarm_cb();
    }
    if (param_1[1] != 0) {
      aod_alarm_cb();
    }
    if (param_1[2] != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


