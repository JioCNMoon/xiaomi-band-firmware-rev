// FUN_0c78b00c @ 0xc78b00c  (thumb)

void FUN_0c78b00c(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      aod_alarm_cb();
    }
    if (*(int *)(param_1 + 8) != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


