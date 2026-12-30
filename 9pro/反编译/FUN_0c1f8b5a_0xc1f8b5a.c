// FUN_0c1f8b5a @ 0xc1f8b5a  (thumb)

void FUN_0c1f8b5a(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint unaff_r8;
  undefined4 *unaff_r9;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar2 = 0x2c68e34e;
  }
  else {
    if ((unaff_r8 & 8) == 0) goto LAB_0c1f8abc;
    uVar2 = 0x2c68e381;
  }
  FUN_0c0645e0(uVar2);
  vibrate_custom_timer_cb();
LAB_0c1f8abc:
  uVar2 = FUN_0c1debbc(*unaff_r9);
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c2eee14(uVar2,0x200c90a8,0x99,0);
  watch_sport_swim_outdoor(uVar2);
  uVar1 = FUN_0c0645e0(0x2c68de95);
  vibrate_custom_timer_cb(uVar2,uVar1);
  iRam200c9d5c = FUN_0c1da288(&UNK_0c2777c5,0x514,*unaff_r9);
  *(undefined4 *)(iRam200c9d5c + 0x10) = 1;
  return;
}


