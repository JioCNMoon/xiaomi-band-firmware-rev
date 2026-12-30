// FUN_0c2266b8 @ 0xc2266b8  (thumb)

void FUN_0c2266b8(void)

{
  int unaff_r4;
  
  FUN_0c229650();
  if (*(int *)(unaff_r4 + 0xa0) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(unaff_r4 + 0xa0) = 0;
  }
  return;
}


