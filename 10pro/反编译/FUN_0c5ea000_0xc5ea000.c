// FUN_0c5ea000 @ 0xc5ea000  (thumb)

void FUN_0c5ea000(void)

{
  if (iRam201244e8 != 0) {
    FUN_0c99f498();
    iRam201244e8 = 0;
  }
  if (iRam201244e0 != 0) {
    aod_alarm_cb();
    iRam201244e0 = 0;
  }
  return;
}


