// FUN_0c78b00e @ 0xc78b00e  (thumb)

void FUN_0c78b00e(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(param_1 + 8) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return;
}


