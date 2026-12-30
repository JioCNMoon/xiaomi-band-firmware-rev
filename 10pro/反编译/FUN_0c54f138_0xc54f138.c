// FUN_0c54f138 @ 0xc54f138  (thumb)

void FUN_0c54f138(void)

{
  if (iRam2011ad80 != 0) {
    FUN_0c98151c();
    iRam2011ad80 = 0;
  }
  if (iRam2011ad74 != 0) {
    aod_alarm_cb();
  }
  iRam2011ad74 = 0;
  uRam2011ad7c = 0;
  uRam2011ad78 = 0;
  return;
}


