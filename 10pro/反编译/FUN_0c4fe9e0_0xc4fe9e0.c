// FUN_0c4fe9e0 @ 0xc4fe9e0  (thumb)

void FUN_0c4fe9e0(int param_1)

{
  if (iRam20117220 != 0) {
    FUN_0c98151c(iRam20117220);
    iRam20117220 = 0;
  }
  aod_alarm_cb(*(undefined4 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}


