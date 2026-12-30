// FUN_0c569eac @ 0xc569eac  (thumb)

void FUN_0c569eac(void)

{
  FUN_0c569428(1,1,1,4,uRam2011d0ec);
  FUN_0c130d20(6,0x2cb94c94,0x2cbda5b4,0x2cd37b00);
  FUN_0c98151c(uRam2011d0f0);
  if (iRam2011d0f8 != 0) {
    aod_alarm_cb();
    iRam2011d0f8 = 0;
  }
  FUN_0c7a063c(&UNK_0c629f1d,0);
  uRam2011d0f4 = 0;
  return;
}


