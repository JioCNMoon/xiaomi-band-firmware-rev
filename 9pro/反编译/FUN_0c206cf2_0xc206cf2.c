// FUN_0c206cf2 @ 0xc206cf2  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c206cf2(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_0c1baf58();
  FUN_0c1c308a();
  FUN_0c1bafe2();
  FUN_0c1c13a8();
  FUN_0c1c303a();
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200ca518,0x99,0);
  get_connect_state(uVar1,1);
  FUN_0c1baf58(uVar1,0x11e,0x1d);
  FUN_0c1c308a(uVar1,1,0);
  watch_sport_swim_outdoor(uVar1);
  uVar2 = FUN_0c1c13a8();
  FUN_0c1c303a(uVar1,uVar2,0);
  iVar3 = FUN_0c1debbc();
  FUN_0c2eee14(iVar3,_FUN_0c206f68,0xff,0);
  get_connect_state(iVar3,1);
  FUN_0c1baf58(iVar3,0x11e,0x25);
  FUN_0c1c308a(iVar3,1,0);
  FUN_0c1bafe2(iVar3,2,0,0x78);
  uVar2 = FUN_0c1c13a8();
  FUN_0c1c303a(iVar3,uVar2,0);
  iVar4 = FUN_0c1debbc();
  FUN_0c2eee14(iVar4,0x200ca518,0x99,0);
  get_connect_state(iVar4,1);
  FUN_0c1baf58(iVar4,0x11e,0x1d);
  FUN_0c1c308a(iVar4,1,0);
  watch_sport_swim_outdoor(iVar4,iVar3,0xe,0);
  uVar2 = FUN_0c1c13a8();
  FUN_0c1c303a(iVar4,uVar2,0);
  iVar5 = bt_mgr_disable_ble(0);
  if (iVar5 == 0) {
    if (cRam200c9008 == '\0') {
      FUN_0c206c34();
      FUN_0c206c34();
    }
    else {
      FUN_0c1bba44();
      FUN_0c1bba44(uVar1,1);
      FUN_0c1bba44(iVar3,1);
      FUN_0c1bba44(iVar4,1);
      iVar3 = FUN_0c1debbc();
      FUN_0c2eee14(iVar3,0x200ca518,0x99,0);
      FUN_0c1baf58(iVar3,0x11e,0x27d1);
      FUN_0c434f78(iVar3,0x3a);
      FUN_0c1c308a(iVar3,2,0);
      FUN_0c1bafe2(iVar3,2,0,0x7d);
      uVar1 = FUN_0c1c13a8();
      FUN_0c1c303a(iVar3,uVar1,0);
      uVar1 = FUN_0c0645e0(0x2c693fd1);
      vibrate_custom_timer_cb(iVar3,uVar1);
      FUN_0c1bc880(iVar3);
      if (0x39 < (short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16))) {
        FUN_0c1baf58(iVar3,0x158,0x3a);
        get_connect_state(iVar3,1);
      }
    }
  }
  else if (iVar5 == 1) {
    bts_set_page_scan_parameters(0);
    FUN_0c202454();
    if ((iVar3 == 0) || (iVar4 == 0)) {
      FUN_0c06b0e8(3,0x2c692ee4,0x2c695608,_FUN_0c206f74);
    }
    else {
      vibrate_custom_timer_cb(iVar3,0x2c6ba5dc);
      vibrate_custom_timer_cb(iVar4,0x2c6ba5dc);
    }
  }
  else {
    bts_set_page_scan_parameters(0);
    FUN_0c202454();
    uVar1 = bts_set_page_scan_parameters(0,1);
    FUN_0c202454(iVar3,iVar4,uVar1);
  }
  FUN_0c1f0008();
  return;
}


