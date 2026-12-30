// borderBottomColor @ 0xc9cfbfe  (thumb)

void borderBottomColor(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return;
}


