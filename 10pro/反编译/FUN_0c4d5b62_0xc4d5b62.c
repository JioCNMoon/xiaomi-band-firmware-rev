// FUN_0c4d5b62 @ 0xc4d5b62  (thumb)

undefined4 FUN_0c4d5b62(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uRam20114a94 = param_3;
  uRam20114a98 = param_3;
  uRam20114a9c = param_3;
  uRam20114aa0 = param_3;
  if (iRam20114a90 == 0) {
    FUN_0c130d20(3,0x2cbb7a34,0x2cb7aa24,0x2cd29a90);
    if (iRam20114a90 == 0) {
      return 1;
    }
  }
  aod_alarm_cb();
  iRam20114a90 = 0;
  FUN_0c130d20(3,0x2cbb7a5c,0x2cb7aa24,0x2cd29a90);
  return 1;
}


