// FUN_0c78270c @ 0xc78270c  (thumb)

void FUN_0c78270c(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


