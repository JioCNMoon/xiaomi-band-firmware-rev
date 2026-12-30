// FUN_0c1a6aae @ 0xc1a6aae  (thumb)

void FUN_0c1a6aae(int param_1)

{
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_0c1ada68();
    aod_alarm_cb(*(undefined4 *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  aod_alarm_cb(*(undefined4 *)(param_1 + 0x70));
  FUN_0c1996f0(param_1,0x80);
  return;
}


