// _Interface_uploadtask_onProgressUpdate @ 0xc4fe24c  (thumb)

void _Interface_uploadtask_onProgressUpdate(int param_1)

{
  FUN_0c130d20(6,0x2cbb51f4,0x2cb7aa24,0x2cd2bedc);
  uRam201171c0 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0c4bb014(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 4));
    aod_alarm_cb(*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
    FUN_0c130d20(6,0x2cbb6dc8,0x2cb7aa24,0x2cd2bedc);
  }
  return;
}


