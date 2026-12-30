// FUN_0c4cb620 @ 0xc4cb620  (thumb)

void FUN_0c4cb620(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


