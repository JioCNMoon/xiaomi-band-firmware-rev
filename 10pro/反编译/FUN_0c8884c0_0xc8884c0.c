// FUN_0c8884c0 @ 0xc8884c0  (thumb)

void FUN_0c8884c0(void)

{
  int iVar1;
  int *unaff_r5;
  int unaff_r7;
  
  iVar1 = *unaff_r5;
  do {
    if (iVar1 == 0) {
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
    if (unaff_r5[2] == iVar1) {
      *(undefined4 *)(iVar1 + 4) = 0;
      goto LAB_0c8884dc;
    }
    iVar1 = *(int *)(iVar1 + 8);
    aod_alarm_cb();
    *unaff_r5 = iVar1;
  } while( true );
}


