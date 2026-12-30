// bts_ble_send_packet @ 0xc20b5c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bts_ble_send_packet(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r7;
  int unaff_r9;
  undefined8 uVar7;
  
  FUN_0c1c2faa();
  FUN_0c1f0074();
  nuttx_audio_decode_open();
  FUN_0c1bbaba();
  watch_sport_swim_outdoor();
  uVar3 = FUN_0c1deba0();
  ingore_call_or_msg(uVar3,0x2c691c3e);
  watch_sport_swim_outdoor(uVar3);
  iVar4 = FUN_0c1debbc();
  FUN_0c2eee14(iVar4,0x200ca520,0x99,0);
  vibrate_custom_timer_cb(iVar4,*(undefined4 *)(unaff_r9 + 8));
  FUN_0c1b916c(iVar4,0x25);
  FUN_0c44f120(iVar4,0x10b);
  FUN_0c1bc880(iVar4);
  sVar1 = *(short *)(iVar4 + 0x18);
  sVar2 = *(short *)(iVar4 + 0x14);
  if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
    watch_sport_swim_outdoor(uVar3);
    uVar5 = 0x11;
    uVar6 = 0xfffffffb;
  }
  else {
    watch_sport_swim_outdoor(uVar3);
    uVar5 = 0x14;
    uVar6 = 5;
  }
  watch_sport_swim_outdoor(iVar4,uVar3,uVar5,uVar6);
  if (0x108 < (short)((sVar1 + 1) - sVar2)) {
    get_connect_state(iVar4,0);
    FUN_0c1baf58(iVar4,0x109,0x4a);
    get_connect_state(iVar4,1);
  }
  if (*_bts_set_auto_sniff == '\0') {
    if (*(byte *)(unaff_r9 + 0x28) < 3) {
      iVar4 = lv_led();
      FUN_0c1baf58(iVar4,0xf0,0x60);
      watch_sport_swim_outdoor(iVar4);
      FUN_0c3bdaba(iVar4,uRam0c20b56c);
      uVar3 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c1c305a(iVar4,uVar3,0);
      uVar3 = FUN_0c0645e0(0x2c695c43);
      FUN_0c3bdb78(iVar4,uVar3);
      FUN_0c3bdb30(iVar4,0xff277af7);
      FUN_0c1b913a(*(undefined4 *)(iVar4 + 0x24),0x114);
      get_connect_state(*(undefined4 *)(iVar4 + 0x24),2);
      FUN_0c1bba44(iVar4,2);
      close_sync_timer(iVar4,&UNK_0c288549,7);
    }
    iVar4 = lv_led();
    FUN_0c1baf58(iVar4,0xf0,0x60);
    FUN_0c3bdaba(iVar4,uRam0c20b56c);
    uVar3 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c1c305a(iVar4,uVar3,0);
    uVar3 = FUN_0c0645e0(0x2c695c52);
    FUN_0c3bdb78(iVar4,uVar3);
    uVar3 = async_cb();
    FUN_0c3bdb30(iVar4,uVar3);
    FUN_0c1b913a(*(undefined4 *)(iVar4 + 0x24),0x114);
    get_connect_state(*(undefined4 *)(iVar4 + 0x24),2);
    FUN_0c1bba44(iVar4,2);
    watch_sport_swim_outdoor(iVar4);
    close_sync_timer(iVar4,&UNK_0c2882b9,7);
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    *unaff_r7 = 5;
    unaff_r7[1] = 0;
    unaff_r7[3] = &UNK_0c2884dd;
    unaff_r7[2] = unaff_r9;
    uVar7 = timeHour12H();
  }
  else {
    uVar3 = lv_led();
    FUN_0c1baf58(uVar3,0xf0,0x60);
    FUN_0c3bdaba(uVar3,0xff222222);
    uVar5 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c1c305a(uVar3,uVar5,0);
    uVar5 = FUN_0c0645e0(0x2c695c60);
    FUN_0c3bdb78(uVar3,uVar5);
    uVar5 = async_cb();
    FUN_0c3bdb30(uVar3,uVar5);
    watch_sport_swim_outdoor(uVar3);
    close_sync_timer(uVar3,&UNK_0c28831d,7);
    uVar7 = CONCAT44(uRam200a2fec,uRam200a2fe8);
  }
  uRam200a2fec = (undefined4)((ulonglong)uVar7 >> 0x20);
  uRam200a2fe8 = (undefined4)uVar7;
  return;
}


