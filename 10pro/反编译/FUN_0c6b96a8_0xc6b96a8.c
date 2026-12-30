// FUN_0c6b96a8 @ 0xc6b96a8  (thumb)

void FUN_0c6b96a8(void)

{
  if (iRam2012cb00 != 0) {
    aod_alarm_cb();
    iRam2012cb00 = 0;
    if (iRam2012caf8 != 0) {
      aod_alarm_cb();
      iRam2012caf8 = 0;
    }
  }
  return;
}


