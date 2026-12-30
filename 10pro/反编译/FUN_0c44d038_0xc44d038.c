// FUN_0c44d038 @ 0xc44d038  (thumb)

void FUN_0c44d038(void)

{
  if (iRam2011018c != 0) {
    if (iRam20110190 != 0) {
      aod_alarm_cb();
    }
    iRam20110190 = 0;
    iRam2011018c = 0;
    FUN_0c981584(0x100005,0,1);
    if (iRam2011018c != 0) {
      FUN_0c9fe7ac(0x2cb98980,0x2cb989d0,iRam20110190,iRam2011018c << 3);
      return;
    }
    FUN_0c9fe9b4(0x2cb98980,0x2cb989d0);
  }
  return;
}


