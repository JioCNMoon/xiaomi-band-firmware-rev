// FUN_0c48840e @ 0xc48840e  (thumb)

void FUN_0c48840e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0c130d20(3,0x2cba7708,0x2cba699c,0x2cd23f20,param_4);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return;
}


