// app_require @ 0xc595fb0  (thumb)

void app_require(void)

{
  func_0x0c4c8a30(uRam2011eb64);
  uRam2011eb5c = 0;
  uRam2011eb58 = 0;
  uRam2011eb54 = 0;
  uRam2011eb64 = 0;
  if (iRam2011eb50 != 0) {
    FUN_0c9e5108();
    iRam2011eb50 = 0;
  }
  if (iRam2011eb4c != 0) {
    aod_alarm_cb();
    iRam2011eb4c = 0;
  }
  return;
}


