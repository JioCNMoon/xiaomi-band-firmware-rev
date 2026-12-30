// FUN_0c2307b8 @ 0xc2307b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2307b8(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 4));
  uVar2 = *(undefined4 *)(unaff_r4 + 4);
  uVar1 = FUN_0c0645e0(_FUN_0c23083c);
  vibrate_custom_timer_cb(uVar2,uVar1);
  FUN_0c1baf58(*(undefined4 *)(unaff_r4 + 4),0x12a,0x27d1);
  get_connect_state(*(undefined4 *)(unaff_r4 + 4));
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 4),*(undefined4 *)(unaff_r4 + 0xc),0xe);
  uVar1 = FUN_0c1da288(&UNK_0c2b2ef5,*(undefined2 *)(unaff_r4 + 0x32),0);
  *(undefined4 *)(unaff_r4 + 0x14) = uVar1;
  return;
}


