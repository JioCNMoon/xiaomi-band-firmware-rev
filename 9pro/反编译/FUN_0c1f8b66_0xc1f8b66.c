// FUN_0c1f8b66 @ 0xc1f8b66  (thumb)

void FUN_0c1f8b66(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r9;
  
  FUN_0c0645e0(0x2c68e381);
  vibrate_custom_timer_cb();
  uVar1 = FUN_0c1debbc(*unaff_r9);
  FUN_0c1b913a(uVar1,0x130);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c2eee14(uVar1,0x200c90a8,0x99,0);
  watch_sport_swim_outdoor(uVar1);
  uVar2 = FUN_0c0645e0(0x2c68de95);
  vibrate_custom_timer_cb(uVar1,uVar2);
  iRam200c9d5c = FUN_0c1da288(&UNK_0c2777c5,0x514,*unaff_r9);
  *(undefined4 *)(iRam200c9d5c + 0x10) = 1;
  return;
}


