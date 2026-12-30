// FUN_0c607f50 @ 0xc607f50  (thumb)

void FUN_0c607f50(void)

{
  undefined4 in_r3;
  
  uRam2012556e = 0;
  if (cRam2012556c != '\0') {
    cRam2012556c = '\0';
  }
  if (iRam20125568 != 0) {
    FUN_0c12aea0();
    iRam20125568 = 0;
  }
  if (iRam20125564 != 0) {
    FUN_0c12aea0();
    iRam20125564 = 0;
  }
  if (iRam20125574 != 0) {
    aod_alarm_cb();
    iRam20125574 = 0;
  }
  if (iRam20125570 != 0) {
    aod_alarm_cb();
    iRam20125570 = 0;
  }
  FUN_0c130d20(1,0x2cc0436c,0x2cd470a0,0xc1,in_r3);
  return;
}


