// FUN_0c24ff08 @ 0xc24ff08  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c25000e) */
/* WARNING: Removing unreachable block (ram,0x0c250026) */
/* WARNING: Removing unreachable block (ram,0x0c25002e) */
/* WARNING: Removing unreachable block (ram,0x0c250036) */
/* WARNING: Removing unreachable block (ram,0x0c25003e) */
/* WARNING: Removing unreachable block (ram,0x0c250042) */
/* WARNING: Removing unreachable block (ram,0x0c25005c) */
/* WARNING: Removing unreachable block (ram,0x0c25004a) */
/* WARNING: Removing unreachable block (ram,0x0c25004c) */
/* WARNING: Removing unreachable block (ram,0x0c250060) */
/* WARNING: Removing unreachable block (ram,0x0c250068) */
/* WARNING: Removing unreachable block (ram,0x0c25006c) */
/* WARNING: Removing unreachable block (ram,0x0c250064) */
/* WARNING: Removing unreachable block (ram,0x0c25003a) */
/* WARNING: Removing unreachable block (ram,0x0c250032) */
/* WARNING: Removing unreachable block (ram,0x0c25002a) */
/* WARNING: Removing unreachable block (ram,0x0c25001a) */
/* WARNING: Removing unreachable block (ram,0x0c25001c) */
/* WARNING: Removing unreachable block (ram,0x0c250020) */

undefined4 FUN_0c24ff08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined4 *)(unaff_r7 + 4) = param_3;
    uVar1 = FUN_0c1f02b4();
    system_network_init(uVar1,0,*(undefined4 *)(unaff_r6 * 4 + 0x200cce20),
                        *(undefined4 *)(unaff_r7 + 4));
    close_sync_timer(uVar1,&UNK_0c2d52ad,7);
    FUN_0c1baf58(uVar1,0x148,0x27d1);
    playback_audio_callback(uVar1,0x70);
    FUN_0c1c2f3a(uVar1,0xff222222,0);
    FUN_0c1f67f8(uVar1,2);
    FUN_0c1f5498(uVar1);
    return uVar1;
  }
  vibrate_custom_timer_cb(unaff_r4 << 4);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r4 + 0x1c),0xd,0);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x24);
  uVar1 = FUN_0c0645e0(0x2c6ae0d9);
  vibrate_custom_timer_cb(uVar2,uVar1);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x24),*(undefined4 *)(unaff_r4 + 0x20),0xd,0);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x28),unaff_r8 + 0xa0);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x28),*(undefined4 *)(unaff_r4 + 0x24),0xd,0);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x30);
  uVar1 = FUN_0c0645e0(0x2c6ae0ee);
  vibrate_custom_timer_cb(uVar2,uVar1);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x28),0xd,0);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x34),unaff_r8 + 0x60);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x34),*(undefined4 *)(unaff_r4 + 0x30),0xd,0);
  FUN_0c1bba44(*(undefined4 *)(unaff_r4 + 0x34),2);
  close_sync_timer(*(undefined4 *)(unaff_r4 + 0x34),&UNK_0c2d34cd,4,0);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x40);
  uVar1 = FUN_0c0645e0(0x2c6ae0fe);
  vibrate_custom_timer_cb(uVar2,uVar1);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r4 + 0x34),0xd,0);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x44));
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x44),*(undefined4 *)(unaff_r4 + 0x40),0xd,0);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x44),0xe,0);
  uVar1 = is_group_def(*(undefined4 *)(unaff_r4 + 0x48));
  return uVar1;
}


