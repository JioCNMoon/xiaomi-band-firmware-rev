// FUN_0c6a8fb4 @ 0xc6a8fb4  (thumb)

void FUN_0c6a8fb4(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    FUN_0c6a9172(*(undefined4 *)(param_1 + 0x1c));
    FUN_0c6a93ea(*(undefined4 *)(param_1 + 4));
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


