// FUN_0c69c15c @ 0xc69c15c  (thumb)

void FUN_0c69c15c(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    FUN_0c36f218(4,0x2ccd0645,0x2ccd065e,(int)cRam2cd5489c,0x2ccd0645,param_2,param_3);
    return;
  }
  FUN_0c6950d4(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_0c6950d4(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_0c6950d4(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_0c6950d4(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  aod_alarm_cb(param_1);
  return;
}


