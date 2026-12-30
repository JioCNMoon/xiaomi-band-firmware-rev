// FUN_0c9cfc1a @ 0xc9cfc1a  (thumb)

void FUN_0c9cfc1a(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return;
}


