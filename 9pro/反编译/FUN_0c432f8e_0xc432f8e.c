// FUN_0c432f8e @ 0xc432f8e  (thumb)

void FUN_0c432f8e(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  ushort unaff_r9;
  char in_ZR;
  
  while( true ) {
    *(uint *)(unaff_r7 + 0xc) = in_r3;
    if (in_ZR == '\0') {
      close_sync_timer(unaff_r5);
      close_sync_timer(unaff_r5);
    }
    else {
      close_sync_timer(unaff_r5);
      close_sync_timer(unaff_r5);
    }
    watch_sport_swim_outdoor(unaff_r5);
    FUN_0c1baf58(unaff_r5,0x68,0x60);
    FUN_0c282684(unaff_r5);
    uVar1 = FUN_0c1debbc(unaff_r5);
    FUN_0c1c305a(uVar1,uRam200ce75c,0);
    uVar2 = **(undefined4 **)(unaff_r7 + 4);
    *(undefined4 **)(unaff_r7 + 4) = *(undefined4 **)(unaff_r7 + 4) + 1;
    vibrate_custom_timer_cb(uVar1,uVar2);
    FUN_0c1efff6(uVar1);
    if (unaff_r8 == 10) break;
    unaff_r8 = unaff_r8 + 1;
    if (*(uint *)(unaff_r7 + 0xc) % 3 == 0) {
      unaff_r9 = unaff_r9 + 1 & 0xff;
    }
    unaff_r5 = FUN_0c1d8e0c();
    FUN_0c1ba638();
    *(int *)(unaff_r7 + 8) = (int)(short)(unaff_r9 * 0x66 + 0x4b);
    in_ZR = unaff_r8 == 10;
    in_r3 = unaff_r8 & 0xff;
  }
  FUN_0c1bc880(*unaff_r4);
  return;
}


