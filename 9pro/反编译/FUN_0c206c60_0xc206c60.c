// FUN_0c206c60 @ 0xc206c60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c206c60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  FUN_0c06b0e8(6,0x2c693f12,0x2c695608,0x2c694652);
  iVar1 = FUN_0c1f08c0(param_2);
  FUN_0c1c2cf2();
  FUN_0c06b0e8(6,0x2c693f32,0x2c695608,_FUN_0c206f48);
  uVar2 = FUN_0c1deba0(iVar1);
  iVar3 = bt_mgr_disable_ble(0);
  if ((cRam200c9008 == '\0') || (iVar3 != 0)) {
    uVar7 = 0x2c693f4d;
  }
  else {
    uVar7 = 0x2c693f79;
  }
  ingore_call_or_msg(uVar2,uVar7);
  FUN_0c1bafe2(uVar2,2,0);
  if (iVar1 == 0) {
    uVar7 = 0x2c693fa0;
    uVar2 = 0x2c694ec2;
  }
  else {
    FUN_0c06b0e8(6,0x2c693fba,0x2c695608,0x2c694ec2);
    uVar2 = FUN_0c1debbc(iVar1);
    FUN_0c2eee14(uVar2,_FUN_0c206f68,0xff,0);
    get_connect_state(uVar2,1);
    FUN_0c1baf58(uVar2,0x11e,0x25);
    FUN_0c1c308a(uVar2,1,0);
    FUN_0c1bafe2(uVar2,2,0,0x16);
    uVar7 = FUN_0c1c13a8();
    FUN_0c1c303a(uVar2,uVar7,0);
    uVar7 = FUN_0c1debbc(iVar1);
    FUN_0c2eee14(uVar7,0x200ca518,0x99,0);
    get_connect_state(uVar7,1);
    FUN_0c1baf58(uVar7,0x11e,0x1d);
    FUN_0c1c308a(uVar7,1,0);
    watch_sport_swim_outdoor(uVar7,uVar2,0xe,0,1);
    uVar4 = FUN_0c1c13a8();
    FUN_0c1c303a(uVar7,uVar4,0);
    iVar3 = FUN_0c1debbc(iVar1);
    FUN_0c2eee14(iVar3,_FUN_0c206f68,0xff,0);
    get_connect_state(iVar3,1);
    FUN_0c1baf58(iVar3,0x11e,0x25);
    FUN_0c1c308a(iVar3,1,0);
    FUN_0c1bafe2(iVar3,2,0,0x78);
    uVar4 = FUN_0c1c13a8();
    FUN_0c1c303a(iVar3,uVar4,0);
    iVar5 = FUN_0c1debbc(iVar1);
    FUN_0c2eee14(iVar5,0x200ca518,0x99,0);
    get_connect_state(iVar5,1);
    FUN_0c1baf58(iVar5,0x11e,0x1d);
    FUN_0c1c308a(iVar5,1,0);
    watch_sport_swim_outdoor(iVar5,iVar3,0xe,0,1);
    uVar4 = FUN_0c1c13a8();
    FUN_0c1c303a(iVar5,uVar4,0);
    iVar6 = bt_mgr_disable_ble(0);
    if (iVar6 == 0) {
      if (cRam200c9008 == '\0') {
        FUN_0c206c34(iVar1,uVar2,uVar7);
        FUN_0c206c34(iVar1,iVar3,iVar5,1);
      }
      else {
        FUN_0c1bba44(uVar2,1);
        FUN_0c1bba44(uVar7,1);
        FUN_0c1bba44(iVar3,1);
        FUN_0c1bba44(iVar5,1);
        iVar3 = FUN_0c1debbc(iVar1);
        FUN_0c2eee14(iVar3,0x200ca518,0x99,0);
        FUN_0c1baf58(iVar3,0x11e,0x27d1);
        FUN_0c434f78(iVar3,0x3a);
        FUN_0c1c308a(iVar3,2,0);
        FUN_0c1bafe2(iVar3,2,0,0x7d);
        uVar2 = FUN_0c1c13a8();
        FUN_0c1c303a(iVar3,uVar2,0);
        uVar2 = FUN_0c0645e0(0x2c693fd1);
        vibrate_custom_timer_cb(iVar3,uVar2);
        FUN_0c1bc880(iVar3);
        if (0x39 < (short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16))) {
          FUN_0c1baf58(iVar3,0x158,0x3a);
          get_connect_state(iVar3,1);
        }
      }
      goto LAB_0c206e2c;
    }
    if (iVar6 != 1) {
      uVar4 = bts_set_page_scan_parameters(0);
      FUN_0c202454(uVar2,uVar7,uVar4);
      uVar2 = bts_set_page_scan_parameters(0,1);
      FUN_0c202454(iVar3,iVar5,uVar2);
      goto LAB_0c206e2c;
    }
    uVar4 = bts_set_page_scan_parameters(0);
    FUN_0c202454(uVar2,uVar7,uVar4);
    if ((iVar3 != 0) && (iVar5 != 0)) {
      vibrate_custom_timer_cb(iVar3,0x2c6ba5dc);
      vibrate_custom_timer_cb(iVar5,0x2c6ba5dc);
      goto LAB_0c206e2c;
    }
    uVar7 = 0x2c692ee4;
    uVar2 = _FUN_0c206f74;
  }
  FUN_0c06b0e8(3,uVar7,0x2c695608,uVar2);
LAB_0c206e2c:
  FUN_0c1f0008(iVar1);
  return;
}


