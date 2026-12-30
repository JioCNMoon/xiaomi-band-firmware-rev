// FUN_0c9e5678 @ 0xc9e5678  (thumb)

undefined4 FUN_0c9e5678(int param_1)

{
  if (param_1 != 0) {
    if ((*(char *)(param_1 + 8) == '\x03') && (*(int *)(param_1 + 0x10) != 0)) {
      aod_alarm_cb();
    }
    aod_alarm_cb(param_1);
    return 0;
  }
  return 0xffffffea;
}


