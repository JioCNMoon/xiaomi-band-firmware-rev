// FUN_0c69e86c @ 0xc69e86c  (thumb)

void FUN_0c69e86c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c36f218(4,0x2ccd0b29,0x2ccd0b4d,(int)cRam2cd5489c,0x2ccd0b29,param_2,param_3);
    return;
  }
  FUN_0c6950d4();
  *param_1 = 0;
  FUN_0c6950d4(param_1 + 1);
  param_1[1] = 0;
  FUN_0c6950d4(param_1 + 2);
  param_1[2] = 0;
  FUN_0c6950d4(param_1 + 3);
  param_1[3] = 0;
  FUN_0c69ff48(param_1[0xd4]);
  aod_alarm_cb(param_1);
  return;
}


