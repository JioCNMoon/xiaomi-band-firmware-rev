// FUN_0c788bd6 @ 0xc788bd6  (thumb)

void FUN_0c788bd6(int param_1)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return;
}


