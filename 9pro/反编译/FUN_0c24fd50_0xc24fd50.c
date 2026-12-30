// FUN_0c24fd50 @ 0xc24fd50  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c24fd50(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = _FUN_0c24ff08;
  uVar3 = *(undefined4 *)(_FUN_0c24ff08 + 8);
  uVar2 = FUN_0c0645e0(0x2c6ae07d);
  FUN_0c1f01be(uVar3,uVar2);
  quickapp_proxy_init(*(undefined4 *)(iVar1 + 8));
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  uVar2 = FUN_0c0645e0(0x2c6ae092);
  vibrate_custom_timer_cb(uVar3,uVar2);
  FUN_0c1bafe2(*(undefined4 *)(iVar1 + 0xc),1,0x10,0x44);
  uVar3 = *(undefined4 *)(iVar1 + 0x10);
  uVar2 = FUN_0c0645e0(0x2c6ae0a7);
  vibrate_custom_timer_cb(uVar3,uVar2);
  watch_sport_swim_outdoor(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0xc),0xd,0,5);
  uVar3 = *(undefined4 *)(iVar1 + 0x14);
  uVar2 = FUN_0c0645e0(0x2c6ae0b7);
  vibrate_custom_timer_cb(uVar3,uVar2);
  watch_sport_swim_outdoor(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x10),0xd,0,0xf);
  vibrate_custom_timer_cb(*(undefined4 *)(iVar1 + 0x18),uRam200ca754);
  watch_sport_swim_outdoor(*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x14),0xd,0,5);
  uVar3 = *(undefined4 *)(iVar1 + 0x1c);
  uVar2 = FUN_0c0645e0(0x2c6ae0cc);
  vibrate_custom_timer_cb(uVar3,uVar2);
  watch_sport_swim_outdoor(*(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x18),0xd,0,0xf);
  vibrate_custom_timer_cb(*(undefined4 *)(iVar1 + 0x20),0x200ca690);
  watch_sport_swim_outdoor(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x1c),0xd,0,5);
  uVar3 = *(undefined4 *)(iVar1 + 0x24);
  uVar2 = FUN_0c0645e0(0x2c6ae0d9);
  vibrate_custom_timer_cb(uVar3,uVar2);
  watch_sport_swim_outdoor(*(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(iVar1 + 0x20),0xd,0,0xf);
  vibrate_custom_timer_cb(*(undefined4 *)(iVar1 + 0x28),0x200ca710);
  watch_sport_swim_outdoor(*(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x24),0xd,0,5);
  uVar3 = *(undefined4 *)(iVar1 + 0x30);
  uVar2 = FUN_0c0645e0(0x2c6ae0ee);
  vibrate_custom_timer_cb(uVar3,uVar2);
  watch_sport_swim_outdoor(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x28),0xd,0,0xf);
  vibrate_custom_timer_cb(*(undefined4 *)(iVar1 + 0x34),0x200ca6d0);
  watch_sport_swim_outdoor(*(undefined4 *)(iVar1 + 0x34),*(undefined4 *)(iVar1 + 0x30),0xd,0,5);
  FUN_0c1bba44(*(undefined4 *)(iVar1 + 0x34),2);
  close_sync_timer(*(undefined4 *)(iVar1 + 0x34),&UNK_0c2d34cd,4,0);
  uVar3 = *(undefined4 *)(iVar1 + 0x40);
  uVar2 = FUN_0c0645e0(0x2c6ae0fe);
  vibrate_custom_timer_cb(uVar3,uVar2);
  watch_sport_swim_outdoor(*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x34),0xd,0,0xf);
  vibrate_custom_timer_cb(*(undefined4 *)(iVar1 + 0x44),0x200ca670);
  watch_sport_swim_outdoor(*(undefined4 *)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 0x40),0xd,0,5);
  watch_sport_swim_outdoor(*(undefined4 *)(iVar1 + 0x48),*(undefined4 *)(iVar1 + 0x44),0xe,0,0xf);
  is_group_def(*(undefined4 *)(iVar1 + 0x48));
  return;
}


