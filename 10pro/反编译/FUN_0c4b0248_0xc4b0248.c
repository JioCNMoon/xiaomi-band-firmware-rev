// FUN_0c4b0248 @ 0xc4b0248  (thumb)

void FUN_0c4b0248(int param_1)

{
  if (iRam20113490 != 0) {
    FUN_0c98151c(iRam20113490);
    iRam20113490 = 0;
  }
  aod_alarm_cb(*(undefined4 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}


