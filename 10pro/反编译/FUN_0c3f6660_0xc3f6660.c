// FUN_0c3f6660 @ 0xc3f6660  (thumb)

undefined4 FUN_0c3f6660(int param_1)

{
  if (param_1 != 0) {
    aod_alarm_cb(*(undefined4 *)(param_1 + 8));
    aod_alarm_cb(param_1);
    return 0;
  }
  return 0;
}


