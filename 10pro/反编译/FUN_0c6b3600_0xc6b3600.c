// FUN_0c6b3600 @ 0xc6b3600  (thumb)

void FUN_0c6b3600(int param_1)

{
  if (param_1 != 0) {
    if (*(char *)(param_1 + 0x3b) == '\x01') {
      FUN_0c6a7528(*(undefined4 *)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


