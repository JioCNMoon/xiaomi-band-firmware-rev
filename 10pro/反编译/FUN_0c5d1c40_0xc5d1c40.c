// FUN_0c5d1c40 @ 0xc5d1c40  (thumb)

void FUN_0c5d1c40(int param_1)

{
  if (*(int *)(param_1 + 0x3c) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}


