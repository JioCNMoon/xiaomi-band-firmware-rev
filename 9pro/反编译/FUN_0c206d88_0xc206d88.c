// FUN_0c206d88 @ 0xc206d88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c206d88(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  
  FUN_0c1baf58();
  FUN_0c1c308a();
  FUN_0c1bafe2();
  FUN_0c1c13a8();
  FUN_0c1c303a();
  iVar1 = FUN_0c1debbc();
  FUN_0c2eee14(iVar1,0x200ca518,0x99,0);
  get_connect_state(iVar1);
  FUN_0c1baf58(iVar1,0x11e,0x1d);
  FUN_0c1c308a(iVar1);
  watch_sport_swim_outdoor(iVar1);
  uVar2 = FUN_0c1c13a8();
  FUN_0c1c303a(iVar1,uVar2,0);
  iVar3 = bt_mgr_disable_ble(0);
  if (iVar3 == 0) {
    if (cRam200c9008 == '\0') {
      FUN_0c206c34();
      FUN_0c206c34();
    }
    else {
      FUN_0c1bba44();
      FUN_0c1bba44();
      FUN_0c1bba44();
      FUN_0c1bba44(iVar1);
      iVar1 = FUN_0c1debbc();
      FUN_0c2eee14(iVar1,0x200ca518,0x99,0);
      FUN_0c1baf58(iVar1,0x11e,0x27d1);
      FUN_0c434f78(iVar1,0x3a);
      FUN_0c1c308a(iVar1,2,0);
      FUN_0c1bafe2(iVar1,2,0,0x7d);
      uVar2 = FUN_0c1c13a8();
      FUN_0c1c303a(iVar1,uVar2,0);
      uVar2 = FUN_0c0645e0(0x2c693fd1);
      vibrate_custom_timer_cb(iVar1,uVar2);
      FUN_0c1bc880(iVar1);
      if (0x39 < (short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16))) {
        FUN_0c1baf58(iVar1,0x158,0x3a);
        get_connect_state(iVar1);
      }
    }
  }
  else if (iVar3 == 1) {
    bts_set_page_scan_parameters(0);
    FUN_0c202454();
    if ((unaff_r4 == 0) || (iVar1 == 0)) {
      FUN_0c06b0e8(3,0x2c692ee4,0x2c695608,_FUN_0c206f74);
    }
    else {
      vibrate_custom_timer_cb();
      vibrate_custom_timer_cb(iVar1,0x2c6ba5dc);
    }
  }
  else {
    bts_set_page_scan_parameters(0);
    FUN_0c202454();
    bts_set_page_scan_parameters(0);
    FUN_0c202454();
  }
  FUN_0c1f0008();
  return;
}


