// insert_icon @ 0xc431080  (thumb)

void insert_icon(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char acStack_28 [8];
  
  if (cRam200cdea1 == '\0') {
    return;
  }
  if (param_1 == 0) {
    return;
  }
  FUN_0c2ea340(acStack_28,2);
  cRam200cde9d = acStack_28[0];
  FUN_0c06b0e8(6,0x2c76cb7b,0x2c6be8e7,0x2c76db95,acStack_28[0],0);
  FUN_0c1bc880(param_1);
  uVar1 = FUN_0c1bf09c(param_1);
  FUN_0c2f3a00();
  FUN_0c1baf58(uVar1,0x150,0x27d1);
  uVar2 = FUN_0c1debbc(uVar1);
  FUN_0c1baf58(uVar2,0x138,0x27d1);
  playback_audio_callback(uVar2,0x30);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
  _img_update_open_file(uVar2,1);
  FUN_0c1bafe2(uVar2,2,0,0);
  uVar3 = FUN_0c1debbc(uVar1);
  FUN_0c1baf58(uVar3,0x138,0x27d1);
  FUN_0c1c308a(uVar3,1,0);
  FUN_0c2eee14(uVar3,0x200c90a8,0xff,0);
  uVar4 = async_cb();
  FUN_0c1c303a(uVar3,uVar4,0);
  uVar4 = FUN_0c0645e0(0x2c6bd29e);
  vibrate_custom_timer_cb(uVar3,uVar4);
  if (iRam200cdcf4 - 0xbU < 10) {
    uVar4 = 0x2c6bd24c;
LAB_0c43117e:
    uVar5 = FUN_0c0645e0(uVar4);
    uVar4 = uVar2;
  }
  else {
    if (iRam200cdcf4 - 6U < 5) {
      uVar4 = 0x2c6bd28a;
      goto LAB_0c43117e;
    }
    if (4 < iRam200cdcf4 - 1U) goto LAB_0c43118a;
    uVar4 = FUN_0c0645e0(0x2c6be9b5);
    vibrate_custom_timer_cb(uVar2,uVar4);
    if (cRam200cde9d != '\x02') goto LAB_0c43118a;
    uVar5 = FUN_0c0645e0(0x2c76cbaf);
    uVar4 = uVar3;
  }
  vibrate_custom_timer_cb(uVar4,uVar5);
LAB_0c43118a:
  watch_sport_swim_outdoor(uVar3,uVar2,0xe,0xc,8);
  uVar2 = lv_led(uVar1);
  FUN_0c1baf58(uVar2,0xf0,0x60);
  FUN_0c3bdaba(uVar2,0xff277af7);
  watch_sport_swim_outdoor(uVar2,uVar3,0xe,0xfffffff4,0x18);
  FUN_0c2eee14(uVar2,0x200ba28c,0xff,0);
  FUN_0c1c309a(uVar2,0x32,0);
  uVar3 = async_cb();
  FUN_0c3bdb30(uVar2,uVar3);
  FUN_0c1bba44(uVar2,2);
  if ((cRam200cde9d == '\x02') && (iRam200cdcf4 - 1U < 5)) {
    uVar3 = FUN_0c0645e0(0x2c697908);
    FUN_0c3bdb78(uVar2,uVar3);
    uVar1 = lv_led(uVar1);
    FUN_0c1baf58(uVar1,0xf0,0x60);
    FUN_0c3bdaba(uVar1,0xff222222);
    FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
    FUN_0c1c309a(uVar1,0x32,0);
    uVar3 = async_cb();
    FUN_0c3bdb30(uVar1,uVar3);
    uVar3 = FUN_0c0645e0(0x2c6bd2b7);
    FUN_0c3bdb78(uVar1,uVar3);
    FUN_0c1bba44(uVar1,2);
    close_sync_timer(uVar1,&UNK_0c2fe935,7,0);
    watch_sport_swim_outdoor(uVar1,uVar2,0xe,0,8);
  }
  else {
    uVar1 = FUN_0c0645e0(0x2c6bd2b7);
    FUN_0c3bdb78(uVar2,uVar1);
  }
  close_sync_timer(uVar2,&UNK_0c2fe949,7,0);
  return;
}


