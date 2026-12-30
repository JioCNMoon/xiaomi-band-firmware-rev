// FUN_0c788bd4 @ 0xc788bd4  (thumb)

void FUN_0c788bd4(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x60) != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


