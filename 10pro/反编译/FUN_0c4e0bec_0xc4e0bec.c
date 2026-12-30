// FUN_0c4e0bec @ 0xc4e0bec  (thumb)

undefined4 FUN_0c4e0bec(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xb00) != 0) {
      aod_alarm_cb();
      *(undefined4 *)(param_1 + 0xb00) = 0;
    }
    return 0;
  }
  return 0xffffffff;
}


