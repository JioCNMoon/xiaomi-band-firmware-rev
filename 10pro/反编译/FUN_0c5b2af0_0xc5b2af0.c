// FUN_0c5b2af0 @ 0xc5b2af0  (thumb)

void FUN_0c5b2af0(void)

{
  undefined4 in_r3;
  
  if (iRam2011ff8c != 0) {
    aod_alarm_cb();
    iRam2011ff8c = 0;
  }
  FUN_0c5b2a2c();
  if (iRam20120020 != 0) {
    FUN_0c98151c();
    iRam20120020 = 0;
  }
  if (iRam2011ff88 != 0) {
    FUN_0c98151c();
    iRam2011ff88 = 0;
  }
  FUN_0c130d20(6,0x2cbec5ec,0x2cbec5dc,0x2cd3f7cc,in_r3);
  return;
}


