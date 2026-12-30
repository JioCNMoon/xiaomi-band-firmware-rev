// FUN_0c7ff0fa @ 0xc7ff0fa  (thumb)

void FUN_0c7ff0fa(int *param_1)

{
  if ((uint)(*param_1 << 0x10) >> 0x1c != 5) {
    aod_alarm_cb(param_1);
    return;
  }
  aod_alarm_cb(param_1[2]);
  aod_alarm_cb(param_1);
  return;
}


