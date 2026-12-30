// FUN_0c250558 @ 0xc250558  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c250558(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  ushort uVar7;
  undefined4 *puStack_34;
  
  uRam200cd15f = 0;
  if (iRam200cd164 != 0) {
    FUN_0c1c2784();
    iRam200cd164 = FUN_0c3be6a0(*_FUN_0c250820);
  }
  FUN_0c1bba44(uRam200cd160,1);
  FUN_0c1bba44(uRam200cd168,1);
  FUN_0c1bba44(uRam200cd16c,1);
  FUN_0c1bbaba(iRam200cd164,1);
  FUN_0c1baf58(iRam200cd164,0x150,0x1e0);
  FUN_0c24eda0();
  uRam200ccfd4 = FUN_0c1deba0(iRam200cd164);
  watch_sport_swim_outdoor(uRam200ccfd4,iRam200cd164,1,0x34,0xe);
  uRam200ccfd8 = FUN_0c1deba0(iRam200cd164);
  watch_sport_swim_outdoor(uRam200ccfd8,iRam200cd164,1,0x5c,0xe);
  uRam200ccfdc = FUN_0c1deba0(iRam200cd164);
  watch_sport_swim_outdoor(uRam200ccfdc,iRam200cd164,1,0x84,0xe);
  uRam200ccfe0 = FUN_0c1deba0(iRam200cd164);
  watch_sport_swim_outdoor(uRam200ccfe0,iRam200cd164,1,0xac,0xe);
  uRam200ccfe4 = FUN_0c1deba0(iRam200cd164);
  watch_sport_swim_outdoor(uRam200ccfe4,iRam200cd164,1,0xd4,0xe);
  uRam200ccfe8 = FUN_0c1deba0(iRam200cd164);
  watch_sport_swim_outdoor(uRam200ccfe8,iRam200cd164,1,0xfc,0xe);
  uRam200cd04c = FUN_0c1debbc(iRam200cd164);
  FUN_0c2eee14(uRam200cd04c,0x200ca520,0xff,0);
  FUN_0c1baf58(uRam200cd04c,0x130,0x27d1);
  if (cRam200ccfec == '\0') {
    if (*_FUN_0c250854 == '\x01') {
      uVar2 = 0x2c6adf85;
    }
    else {
      uVar2 = 0x2c6adfb3;
    }
    FUN_0c24f318(uVar2);
  }
  FUN_0c1c308a(uRam200cd04c,2,0);
  get_connect_state(uRam200cd04c,3);
  watch_sport_swim_outdoor(uRam200cd04c,iRam200cd164,2,0,0x18);
  uVar2 = FUN_0c1c13a8();
  FUN_0c42f2d8(iRam200cd164,uVar2);
  uRam200ccc5c = lv_led(iRam200cd164);
  FUN_0c1baf58(uRam200ccc5c,0x40);
  uVar2 = FUN_0c1c13a8();
  FUN_0c3bdaba(uRam200ccc5c,uVar2);
  watch_sport_swim_outdoor(uRam200ccc5c,iRam200cd164,1,0xf6,400);
  FUN_0c3bda96(uRam200ccc5c,0x2c6ae183);
  uVar5 = 0;
  uVar6 = 1;
  uVar7 = 0;
  close_sync_timer(uRam200ccc5c,&UNK_0c2cf5a1,7,0);
  FUN_0c24f538();
  FUN_0c24f33c();
  iVar1 = iRam200cd164;
  puStack_34 = (undefined4 *)0x2c6aff78;
  while( true ) {
    uVar2 = FUN_0c1d8e0c(iVar1);
    FUN_0c1ba638();
    uVar3 = uVar6 & 0xff;
    if (uVar6 == 10) {
      close_sync_timer(uVar2,&UNK_0c2d3e8d,1,0);
      close_sync_timer(uVar2,&UNK_0c2d3e8d,8,0);
      iVar4 = 0x74;
    }
    else {
      close_sync_timer(uVar2,&UNK_0c2d3e8d,1,0);
      close_sync_timer(uVar2,&UNK_0c2d3e8d,8,uVar6);
      iVar4 = (int)(short)(uVar5 * 0x6e + 6);
    }
    watch_sport_swim_outdoor(uVar2,iVar1,1,iVar4,(int)(short)(uVar7 * 0x66 + 0x4b));
    FUN_0c1baf58(uVar2,0x68,0x60);
    if (cRam200ccf14 == '\0') {
      cRam200ccf14 = '\x01';
      FUN_0c1d920c(0x200cd314);
      FUN_0c1d9f22(0x200cd314,0x18);
      FUN_0c1d9e5e(0x200cd314,0xff);
      FUN_0c1d9e50(0x200cd314,0xff262626);
    }
    FUN_0c1c2d28(uVar2,0x200cd314,0);
    uVar2 = FUN_0c1debbc(uVar2);
    FUN_0c1c305a(uVar2,uRam200cd214,0);
    vibrate_custom_timer_cb(uVar2,*puStack_34);
    FUN_0c1efff6(uVar2);
    if (uVar6 == 10) break;
    uVar6 = uVar6 + 1;
    if (uVar3 % 3 == 0) {
      uVar7 = uVar7 + 1 & 0xff;
      uVar5 = 0;
      puStack_34 = puStack_34 + 1;
    }
    else {
      uVar5 = uVar5 + 1 & 0xff;
      puStack_34 = puStack_34 + 1;
    }
  }
  return;
}


