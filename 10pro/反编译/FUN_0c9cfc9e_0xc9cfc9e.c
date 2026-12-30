// FUN_0c9cfc9e @ 0xc9cfc9e  (thumb)

void FUN_0c9cfc9e(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


