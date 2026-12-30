// bts_create_bond @ 0xc209da4  (thumb)

void bts_create_bond(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (iRam200ca940 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696b62,0x2c6a2e29);
  }
  else {
    FUN_0c1c2cf2();
    FUN_0c1bc880(iRam200ca940);
    uVar2 = FUN_0c3be6a0(iRam200ca940);
    uVar3 = FUN_0c0645e0(0x2c69574e);
    FUN_0c4340b0(uVar2,uVar3,1,0);
    FUN_0c3be6bc(uVar2,1);
    FUN_0c1f0074(uVar2,0);
    FUN_0c1c2efa(uVar2,0x40,0);
    uVar3 = bts_cancel_bond();
    uVar3 = gap_if_ble_connection_updated_callback(uVar2,iRam200ca814,uVar3);
    uVar3 = bts_start_service_discovery(uVar2,uVar3,iRam200ca814);
    uVar3 = FUN_0c20777c(uVar2,uVar3,iRam200ca814);
    iVar1 = iRam200ca814;
    if (**(char **)(iRam200ca814 + 4) != '\0') {
      uVar4 = func_0x0c434888();
      FUN_0c06b0e8(6,0x2c695768,0x2c695608,0x2c6967bf,uVar4);
      uVar4 = FUN_0c1deba0(uVar2);
      ingore_call_or_msg(uVar4,0x2c69578d);
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar7 = 0x28;
        uVar6 = 0xf;
      }
      else {
        uVar7 = 0xffffffd8;
        uVar6 = 0xd;
      }
      watch_sport_swim_outdoor(uVar4,uVar3,uVar6,uVar7,0x10);
      iVar5 = FUN_0c1debbc(uVar2);
      FUN_0c2eee14(iVar5,0x200c90b8,0xff,0);
      FUN_0c1c303a(iVar5,0xff5e5e5e,0);
      FUN_0c1b913a(iVar5,0x108);
      vibrate_custom_timer_cb(iVar5,*(undefined4 *)(iVar1 + 4));
      get_connect_state(iVar5,0);
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar6 = 0xfffffff8;
        uVar2 = 0x10;
      }
      else {
        uVar6 = 8;
        uVar2 = 0x13;
      }
      watch_sport_swim_outdoor(iVar5,uVar4,uVar2,uVar6,0xfffffffb);
      FUN_0c1bc880(iVar5);
      if (0x7d < (short)((*(short *)(iVar5 + 0x1a) + 1) - *(short *)(iVar5 + 0x16))) {
        get_connect_state(iVar5,1);
        FUN_0c1baf58(iVar5,0x108,0x7e);
      }
      if (**(char **)(iVar1 + 8) == '\0') {
        if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
          watch_sport_swim_outdoor(uVar4,uVar3,0xf,0,0x10);
          uVar2 = 0x10;
          uVar3 = 0xfffffff8;
        }
        else {
          watch_sport_swim_outdoor(uVar4,uVar3,0xd,0,0x10);
          uVar2 = 0x13;
          uVar3 = 8;
        }
        watch_sport_swim_outdoor(iVar5,uVar4,uVar2,uVar3,0xfffffffb);
      }
    }
  }
  return;
}


