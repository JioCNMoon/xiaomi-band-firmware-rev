// FUN_0c8884cc @ 0xc8884cc  (thumb)

void FUN_0c8884cc(void)

{
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  do {
    *unaff_r5 = unaff_r4;
    if (unaff_r4 == 0) {
LAB_0c8884dc:
      if (unaff_r5[4] != 0) {
        FUN_0c688864(unaff_r5[4],1);
      }
      FUN_0c688864();
      aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x60));
      if (*(int *)(unaff_r7 + 0x5c) != 0) {
        FUN_0c688864(*(int *)(unaff_r7 + 0x5c),1);
      }
      return;
    }
    if (unaff_r5[2] == unaff_r4) {
      *(undefined4 *)(unaff_r4 + 4) = 0;
      goto LAB_0c8884dc;
    }
    unaff_r4 = *(int *)(unaff_r4 + 8);
    aod_alarm_cb();
  } while( true );
}


