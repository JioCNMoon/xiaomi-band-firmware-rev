// FUN_0c4fb0d4 @ 0xc4fb0d4  (thumb)

void FUN_0c4fb0d4(int param_1)

{
  FUN_0c130d20(6,0x2cbb51f4,0x2cb7aa24,0x2cd2bbe4);
  uRam201171a8 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0c4bb014(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 4));
    aod_alarm_cb(*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
    FUN_0c130d20(6,0x2cbb6dc8,0x2cb7aa24,0x2cd2bbe4);
  }
  return;
}


