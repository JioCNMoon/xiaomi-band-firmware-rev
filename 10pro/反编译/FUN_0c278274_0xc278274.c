// FUN_0c278274 @ 0xc278274  (thumb)

void FUN_0c278274(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x2d8) != 0) {
      FUN_0c27b85c();
      *(undefined4 *)(param_1 + 0x2d8) = 0;
    }
    aod_alarm_cb(*(undefined4 *)(param_1 + 0x2dc));
    *(undefined4 *)(param_1 + 0x2dc) = 0;
    aod_alarm_cb(*(undefined4 *)(param_1 + 0x2e0));
    *(undefined4 *)(param_1 + 0x2e0) = 0;
    aod_alarm_cb(*(undefined4 *)(param_1 + 0x2e4));
    *(undefined4 *)(param_1 + 0x2e4) = 0;
    if (*(int *)(param_1 + 0x2d4) != 0) {
      FUN_0c27b85c();
      *(undefined4 *)(param_1 + 0x2d4) = 0;
    }
    return;
  }
  return;
}


