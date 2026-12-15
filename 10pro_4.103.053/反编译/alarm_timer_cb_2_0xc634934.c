// alarm_timer_cb_2 @ 0xc634934  (thumb)

void alarm_timer_cb_2(int param_1)

{
  if (param_1 != 0) {
    return;
  }
  if (cRam2010673c == '\0') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc504e4,0x2cc4e0d8,0x2cdc865c);
  cRam2010673c = 0;
  return;
}


