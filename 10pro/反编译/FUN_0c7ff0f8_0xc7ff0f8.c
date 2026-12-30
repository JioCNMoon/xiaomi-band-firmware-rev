// FUN_0c7ff0f8 @ 0xc7ff0f8  (thumb)

void FUN_0c7ff0f8(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((uint)(*param_1 << 0x10) >> 0x1c != 5) {
    aod_alarm_cb(param_1);
    return;
  }
  aod_alarm_cb(param_1[2]);
  aod_alarm_cb(param_1);
  return;
}


