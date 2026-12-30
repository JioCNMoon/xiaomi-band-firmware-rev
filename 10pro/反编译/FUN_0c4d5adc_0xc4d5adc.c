// FUN_0c4d5adc @ 0xc4d5adc  (thumb)

undefined4 FUN_0c4d5adc(void)

{
  if (iRam20114a90 != 0) {
    FUN_0c130d20(3,0x2cbb79c4,0x2cb7aa24,0x2cd29aa4);
    aod_alarm_cb(iRam20114a90);
    iRam20114a90 = 0;
  }
  iRam20114a90 = screen_init(0x1b8);
  if (iRam20114a90 != 0) {
    FUN_0c130d20(6,0x2cbb7a10,0x2cb7aa24,0x2cd29aa4);
    func_0x0c4c8980(iRam20114a90,0,0x1b8);
    uRam20114a94 = 0;
    uRam20114a98 = 0;
    uRam20114a9c = 0;
    uRam20114aa0 = 0;
    return 1;
  }
  FUN_0c130d20(3,0x2cbb79e8,0x2cb7aa24,0x2cd29aa4);
  return 0;
}


