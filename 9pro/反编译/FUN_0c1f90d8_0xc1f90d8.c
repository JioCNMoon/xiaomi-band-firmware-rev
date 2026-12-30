// FUN_0c1f90d8 @ 0xc1f90d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f90d8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int unaff_r5;
  undefined4 *unaff_r9;
  int unaff_r11;
  
  FUN_0c0645e0();
  vibrate_custom_timer_cb();
  get_connect_state();
  watch_sport_swim_outdoor();
  uVar1 = lv_led(*unaff_r9);
  FUN_0c1baf58(uVar1,0xf0,0x60);
  FUN_0c3bdaba(uVar1,0xff222222);
  FUN_0c1c309a(uVar1,0x32,0);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  watch_sport_swim_outdoor(uVar1);
  uVar2 = FUN_0c0645e0(0x2c689911);
  FUN_0c3bdb78(uVar1,uVar2);
  puVar3 = _netprocfs_opendir;
  if (unaff_r11 == 0) {
    puVar3 = &UNK_0c277829;
  }
  close_sync_timer(uVar1,puVar3,7);
  iRam200c9984 = unaff_r5;
  if ((unaff_r5 == 7) || (unaff_r5 == 0xb)) {
    uVar2 = 0x2c68e494;
  }
  else if (unaff_r5 << 0x1f < 0) {
    uVar2 = 0x2c68e2df;
  }
  else if (unaff_r5 << 0x1e < 0) {
    uVar2 = 0x2c68e312;
  }
  else if (unaff_r5 << 0x1d < 0) {
    uVar2 = 0x2c68e34e;
  }
  else {
    if (-1 < unaff_r5 << 0x1c) goto LAB_0c1f9086;
    uVar2 = 0x2c68e381;
  }
  FUN_0c0645e0(uVar2);
  vibrate_custom_timer_cb();
LAB_0c1f9086:
  watch_sport_swim_outdoor();
  watch_sport_swim_outdoor();
  watch_sport_swim_outdoor(uVar1);
  if ((iRam200c9984 == 7) || (iRam200c9984 == 0xb)) {
    FUN_0c1bba44(*unaff_r9,0x10);
    FUN_0c1bea14(*unaff_r9,0xc);
  }
  return;
}


