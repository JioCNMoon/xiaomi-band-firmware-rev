// FUN_0c4bb014 @ 0xc4bb014  (thumb)

void FUN_0c4bb014(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0c4f75d8();
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_0c4d5604();
    }
    aod_alarm_cb(param_1);
    return;
  }
  FUN_0c130d20(3,0x2cb8d060,0x2cb7aa24,0x2cd268b4,param_4);
  return;
}


