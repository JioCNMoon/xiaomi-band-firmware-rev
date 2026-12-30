// FUN_0c234790 @ 0xc234790  (thumb)

void FUN_0c234790(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r10;
  
  FUN_0c1baf58();
  get_connect_state(*unaff_r4,0);
  FUN_0c1c308a(*unaff_r4,2,0);
  watch_sport_swim_outdoor(*unaff_r4,*unaff_r10,0xe);
  uVar1 = FUN_0c1debbc();
  if (unaff_r6 == 0) {
    uVar2 = 0x2c6a18ae;
  }
  else {
    uVar2 = 0x2c6a18b8;
  }
  uRam200cb978 = uVar1;
  uVar2 = FUN_0c0645e0(uVar2);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1b913a(uRam200cb978,0x130);
  FUN_0c2eee14(uRam200cb978,0x200c90a8,0xff,0);
  watch_sport_swim_outdoor(uRam200cb978,*unaff_r4,0xe,0);
  FUN_0c1bc880(*unaff_r4);
  FUN_0c1bc880(uRam200cb978);
  uRam200cb96c = FUN_0c1bf09c();
  FUN_0c1baf58(uRam200cb96c,0xf0,0x60);
  FUN_0c1c309a(uRam200cb96c,0x32,0);
  uVar1 = FUN_0c1c13a8();
  FUN_0c1c2f9a(uRam200cb96c,uVar1,0);
  close_sync_timer(uRam200cb96c,&UNK_0c2b05dd,7,0);
  FUN_0c1c2f3a(uRam200cb96c,0xff222222,0);
  watch_sport_swim_outdoor(uRam200cb96c,uRam200cb978,0xe,0);
  uVar1 = FUN_0c1debbc(uRam200cb96c);
  FUN_0c1bbaba(uRam200cb96c,0x10);
  uVar2 = FUN_0c0645e0(0x2c6a18c3);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1bafe2(uVar1,9,0);
  FUN_0c1b913a(uVar1,0xd2);
  get_connect_state(uVar1,3);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  FUN_0c1c304a(*unaff_r4,0);
  FUN_0c1c304a(uRam200cb978,0);
  FUN_0c435086(uRam200cb96c,0);
  FUN_0c1bba44(*unaff_r10,1);
  FUN_0c1bba44(*unaff_r5,1);
  if (iRam200cb944 == 0) {
    iRam200cb944 = FUN_0c1da288(&UNK_0c2b0589,0x514);
  }
  return;
}


