// borderLeftWidth @ 0xc9cfd3c  (thumb)

void borderLeftWidth(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return;
}


