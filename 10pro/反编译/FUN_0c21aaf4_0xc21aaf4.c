// FUN_0c21aaf4 @ 0xc21aaf4  (thumb)

void FUN_0c21aaf4(undefined4 *param_1)

{
  if (param_1[3] != 0) {
    aod_alarm_cb();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  return;
}


