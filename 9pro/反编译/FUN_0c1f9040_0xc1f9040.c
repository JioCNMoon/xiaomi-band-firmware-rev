// FUN_0c1f9040 @ 0xc1f9040  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f9040(void)

{
  undefined4 uVar1;
  int unaff_r5;
  undefined4 *unaff_r9;
  
  watch_sport_swim_outdoor();
  FUN_0c0645e0(0x2c689911);
  FUN_0c3bdb78();
  close_sync_timer();
  iRam200c9984 = unaff_r5;
  if ((unaff_r5 == 7) || (unaff_r5 == 0xb)) {
    uVar1 = 0x2c68e494;
  }
  else if (unaff_r5 << 0x1f < 0) {
    uVar1 = 0x2c68e2df;
  }
  else if (unaff_r5 << 0x1e < 0) {
    uVar1 = 0x2c68e312;
  }
  else if (unaff_r5 << 0x1d < 0) {
    uVar1 = 0x2c68e34e;
  }
  else {
    if (-1 < unaff_r5 << 0x1c) goto LAB_0c1f9086;
    uVar1 = 0x2c68e381;
  }
  FUN_0c0645e0(uVar1);
  vibrate_custom_timer_cb();
LAB_0c1f9086:
  watch_sport_swim_outdoor();
  watch_sport_swim_outdoor();
  watch_sport_swim_outdoor();
  if ((iRam200c9984 == 7) || (iRam200c9984 == 0xb)) {
    FUN_0c1bba44(*unaff_r9,0x10);
    FUN_0c1bea14(*unaff_r9,0xc);
  }
  return;
}


