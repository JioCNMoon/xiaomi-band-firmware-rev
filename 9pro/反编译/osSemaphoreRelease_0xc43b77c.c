// osSemaphoreRelease @ 0xc43b77c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void osSemaphoreRelease(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r8;
  undefined4 uVar3;
  
  FUN_0c1c2faa();
  FUN_0c1c2f3a();
  FUN_0c1f0074();
  FUN_0c43401c();
  FUN_0c1c309a();
  uVar1 = FUN_0c1debbc();
  FUN_0c1c2eca(uVar1,0x120,0);
  vibrate_custom_timer_cb(uVar1,*(undefined4 *)(unaff_r8 + 0x48));
  uVar3 = 0xffff8514;
  if (*(char *)(unaff_r8 + 0x4c) != '\0') {
    uVar3 = FUN_0c2272a0(unaff_r8 + 0x4d);
  }
  FUN_0c1c303a(uVar1,uVar3,0);
  FUN_0c2eee14(uVar1,0x200c9098,0xff,0);
  iVar2 = FUN_0c2273a8(uVar1,*(undefined4 *)(unaff_r8 + 0x48));
  if (0x120 < iVar2) {
    get_connect_state(uVar1,3);
    iVar2 = 0x120;
  }
  FUN_0c1c2eca(uVar1,iVar2,0);
  FUN_0c1baf58();
  watch_sport_swim_outdoor();
  watch_sport_swim_outdoor(uVar1);
  if (*(int *)(unaff_r8 + 0x60) != 0) {
    uVar3 = FUN_0c1debbc();
    vibrate_custom_timer_cb(uVar3,*(undefined4 *)(unaff_r8 + 0x60));
    FUN_0c1c303a(uVar3,0xffffffff,0);
    FUN_0c2eee14(uVar3,0x200c90c0,0xff,0);
    FUN_0c1c308a(uVar3,2,0);
    iVar2 = FUN_0c2273a8(uVar3,*(undefined4 *)(unaff_r8 + 0x60));
    if (0x138 < iVar2) {
      get_connect_state(uVar3,0);
      FUN_0c1c308a(uVar3,1,0);
    }
    FUN_0c1c2eca(uVar3,0x138,0);
    watch_sport_swim_outdoor(uVar3,uVar1,0xe,0);
  }
  FUN_0c0645e0(_FUN_0c43b368);
  uVar1 = FUN_0c22735c();
  close_sync_timer();
  watch_sport_swim_outdoor(uVar1);
  return;
}


