// FUN_0c128564 @ 0xc128564  (thumb)

undefined4 FUN_0c128564(int param_1)

{
  if (*(int *)(param_1 + 100) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 100) = 0;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined2 *)(param_1 + 0x90) = 0;
  }
  if (-1 < *(int *)(param_1 + 0x94)) {
    FUN_0c0f9e48();
    *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  }
  return 0;
}


