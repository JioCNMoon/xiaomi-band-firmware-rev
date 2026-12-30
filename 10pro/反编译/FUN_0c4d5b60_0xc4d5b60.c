// FUN_0c4d5b60 @ 0xc4d5b60  (thumb)

undefined4 FUN_0c4d5b60(void)

{
  uRam20114a94 = 0;
  uRam20114a98 = 0;
  uRam20114a9c = 0;
  uRam20114aa0 = 0;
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


