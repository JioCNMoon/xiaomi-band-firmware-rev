// FUN_0c247a80 @ 0xc247a80  (thumb)

void FUN_0c247a80(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r6;
  undefined4 uVar2;
  
  *(undefined4 *)(unaff_r4 + 0x20) = param_1;
  FUN_0c2eee14();
  FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x20));
  FUN_0c1baf58(*(undefined4 *)(unaff_r4 + 0x20),0x130,0x27d1);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x20);
  uVar1 = FUN_0c0645e0(*(undefined4 *)(unaff_r6 + 0x10));
  vibrate_custom_timer_cb(uVar2,uVar1);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r4 + 0x18),0xe,0);
  uVar1 = FUN_0c1debbc();
  *(undefined4 *)(unaff_r4 + 0x28) = uVar1;
  FUN_0c2eee14();
  FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x28));
  FUN_0c1baf58(*(undefined4 *)(unaff_r4 + 0x28),0x130,0x27d1);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x28);
  uVar1 = FUN_0c0645e0(*(undefined4 *)(unaff_r6 + 0x14));
  vibrate_custom_timer_cb(uVar2,uVar1);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x28),*(undefined4 *)(unaff_r4 + 0x20),0xe,0);
  FUN_0c1c2efa();
  return;
}


