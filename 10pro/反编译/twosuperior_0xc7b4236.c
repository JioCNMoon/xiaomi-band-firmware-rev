// twosuperior @ 0xc7b4236  (thumb)

void twosuperior(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(param_1 + 4) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return;
}


