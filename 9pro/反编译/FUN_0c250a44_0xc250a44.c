// FUN_0c250a44 @ 0xc250a44  (thumb)

void FUN_0c250a44(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = uRam200cd0d8;
  uVar2 = FUN_0c0645e0(0x2c6ae1a7);
  FUN_0c1f01be(uVar1,uVar2);
  quickapp_proxy_init(uRam200cd0d8);
  uVar1 = uRam200cd0ec;
  uVar2 = FUN_0c0645e0(0x2c6ae1c1);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1bafe2(uRam200cd0ec,1,0x10,0x44);
  vibrate_custom_timer_cb(uRam200cd0f0,uRam200ca754);
  watch_sport_swim_outdoor(uRam200cd0f0,uRam200cd0ec,0xd,0,5);
  uVar1 = uRam200cd0f4;
  uVar2 = FUN_0c0645e0(0x2c6ae1d4);
  vibrate_custom_timer_cb(uVar1,uVar2);
  watch_sport_swim_outdoor(uRam200cd0f4,uRam200cd0f0,0xd,0,0xf);
  ingore_call_or_msg(uRam200cd0f8,0x2c6ae1e3);
  watch_sport_swim_outdoor(uRam200cd0f8,uRam200cd0f4,0xd,0,5);
  iVar3 = watch_stress(uRam200cd0f4,0);
  if (iVar3 == 1) {
    ingore_call_or_msg(uRam200cd0f8,0x2c6ae205);
  }
  uVar1 = uRam200cd0dc;
  uVar2 = FUN_0c0645e0(0x2c6ae22f);
  vibrate_custom_timer_cb(uVar1,uVar2);
  watch_sport_swim_outdoor(uRam200cd0dc,uRam200cd0f8,0xd,0,0xf);
  uVar1 = uRam200cd0e0;
  uVar2 = FUN_0c0645e0(0x2c6ae244);
  vibrate_custom_timer_cb(uVar1,uVar2);
  watch_sport_swim_outdoor(uRam200cd0e0,uRam200cd0dc,0xd,0,5);
  vibrate_custom_timer_cb(uRam200cd0e4,0x2c6ae257);
  watch_sport_swim_outdoor(uRam200cd0e4,uRam200cd0e0,0xd,0,0xf);
  vibrate_custom_timer_cb(uRam200cd0e8,0x2c6ae260);
  watch_sport_swim_outdoor(uRam200cd0e8,uRam200cd0e4,0xd,0,5);
  uVar1 = uRam200cd0fc;
  uVar2 = FUN_0c0645e0(0x2c6ae26d);
  vibrate_custom_timer_cb(uVar1,uVar2);
  watch_sport_swim_outdoor(uRam200cd0fc,uRam200cd0e8,0xd,0,0x14);
  uVar1 = uRam200cd100;
  uVar2 = FUN_0c0645e0(0x2c6ae280);
  vibrate_custom_timer_cb(uVar1,uVar2);
  watch_sport_swim_outdoor(uRam200cd100,uRam200cd0fc,0xd,0,5);
  return;
}


