// FUN_0c432dc4 @ 0xc432dc4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c432dc4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  ushort uVar7;
  undefined4 *puStack_10;
  
  if (iRam200ce72c != 0) {
    FUN_0c1c2784();
  }
  iRam200ce72c = FUN_0c3be6a0(uRam200ce70c);
  FUN_0c1c2f4a(iRam200ce72c,0);
  uRam200ce720 = 0;
  uRam200ce638 = 0;
  if (iRam200ce730 != 0) {
    FUN_0c1bba44(iRam200ce730,1);
  }
  if (*_FUN_0c433074 != 0) {
    FUN_0c1bba44(*_FUN_0c433074,1);
  }
  FUN_0c1bbaba(iRam200ce72c,1);
  uRam200ce620 = FUN_0c1deba0(iRam200ce72c);
  watch_sport_swim_outdoor(uRam200ce620,iRam200ce72c,1,0x34,0xe);
  uRam200ce624 = FUN_0c1deba0(iRam200ce72c);
  watch_sport_swim_outdoor(uRam200ce624,iRam200ce72c,1,0x5c,0xe);
  uRam200ce628 = FUN_0c1deba0(iRam200ce72c);
  watch_sport_swim_outdoor(uRam200ce628,iRam200ce72c,1,0x84,0xe);
  uRam200ce62c = FUN_0c1deba0(iRam200ce72c);
  watch_sport_swim_outdoor(uRam200ce62c,iRam200ce72c,1,0xac,0xe);
  uRam200ce630 = FUN_0c1deba0(iRam200ce72c);
  watch_sport_swim_outdoor(uRam200ce630,iRam200ce72c,1,0xd4,0xe);
  uRam200ce634 = FUN_0c1deba0(iRam200ce72c);
  watch_sport_swim_outdoor(uRam200ce634,iRam200ce72c,1,0xfc,0xe);
  uRam200ce6a0 = FUN_0c1debbc(iRam200ce72c);
  FUN_0c1c308a(uRam200ce6a0,2,0);
  FUN_0c2eee14(uRam200ce6a0,0x200ca520,0xff,0);
  FUN_0c1baf58(uRam200ce6a0,0x130,0x27d1);
  uVar2 = uRam200ce6a0;
  uRam200ce6a4 = _pmu_led_pwm_set;
  uVar1 = FUN_0c0645e0();
  vibrate_custom_timer_cb(uVar2,uVar1);
  get_connect_state(uRam200ce6a0,3);
  watch_sport_swim_outdoor(uRam200ce6a0,iRam200ce72c,2,0,0x18);
  FUN_0c1baf58(iRam200ce72c,0x150,0x1e0);
  uVar2 = FUN_0c1c13a8();
  FUN_0c42f2d8(iRam200ce72c,uVar2);
  uRam200ce148 = lv_led(iRam200ce72c);
  FUN_0c1baf58(uRam200ce148,0x40);
  uVar2 = FUN_0c1c13a8();
  uVar5 = 0;
  FUN_0c3bdaba(uRam200ce148,uVar2);
  uVar6 = 1;
  uVar7 = 0;
  watch_sport_swim_outdoor(uRam200ce148,iRam200ce72c,1,0xf6,400);
  FUN_0c3bda96(uRam200ce148,0x2c6ae183);
  close_sync_timer(uRam200ce148,0xc302575,7,0);
  FUN_0c28250c();
  FUN_0c282624();
  uVar2 = iRam200ce72c;
  puStack_10 = (undefined4 *)0x2c6aff78;
  while( true ) {
    uVar1 = FUN_0c1d8e0c(uVar2);
    FUN_0c1ba638();
    uVar3 = uVar6 & 0xff;
    if (uVar6 == 10) {
      close_sync_timer(uVar1,&UNK_0c3092ed,1,0);
      close_sync_timer(uVar1,&UNK_0c3092ed,8,0);
      iVar4 = 0x74;
    }
    else {
      close_sync_timer(uVar1,&UNK_0c3092ed,1,0);
      close_sync_timer(uVar1,&UNK_0c3092ed,8,uVar6);
      iVar4 = (int)(short)(uVar5 * 0x6e + 6);
    }
    watch_sport_swim_outdoor(uVar1,uVar2,1,iVar4,(int)(short)(uVar7 * 0x66 + 0x4b));
    FUN_0c1baf58(uVar1,0x68,0x60);
    FUN_0c282684(uVar1);
    uVar1 = FUN_0c1debbc(uVar1);
    FUN_0c1c305a(uVar1,uRam200ce75c,0);
    vibrate_custom_timer_cb(uVar1,*puStack_10);
    FUN_0c1efff6(uVar1);
    if (uVar6 == 10) break;
    uVar6 = uVar6 + 1;
    if (uVar3 % 3 == 0) {
      uVar7 = uVar7 + 1 & 0xff;
      uVar5 = 0;
      puStack_10 = puStack_10 + 1;
    }
    else {
      uVar5 = uVar5 + 1 & 0xff;
      puStack_10 = puStack_10 + 1;
    }
  }
  FUN_0c1bc880(iRam200ce72c);
  return;
}


