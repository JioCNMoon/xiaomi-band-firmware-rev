// FUN_0c2d9c3c @ 0xc2d9c3c  (thumb)

void FUN_0c2d9c3c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r6;
  
  FUN_0c1bafe2();
  vibrate_custom_timer_cb();
  if (*(int *)(unaff_r6 + 0x20) != 0) {
    iVar1 = interconnect_state_clear();
    uVar2 = FUN_0c1debbc();
    osMessageQueueNew();
    uVar3 = async_cb();
    FUN_0c1c303a(uVar2,uVar3,0);
    FUN_0c1c304a(uVar2,0x99,0);
    get_connect_state(uVar2,0);
    FUN_0c1b913a(uVar2,0x130);
    if (iVar1 == 0) {
      FUN_0c1bafe2(uVar2,1,0,0);
    }
    else {
      uVar3 = FUN_0c1c073c();
      watch_sport_swim_outdoor(uVar2,uVar3,0xd,0);
    }
    FUN_0c1c308a(uVar2,2,0);
    vibrate_custom_timer_cb(uVar2,*(undefined4 *)(unaff_r6 + 0x20));
  }
  if (*(int *)(unaff_r6 + 0x24) != 0) {
    iVar1 = interconnect_state_clear();
    uVar2 = FUN_0c1debbc();
    osMessageQueueNew();
    uVar3 = async_cb();
    FUN_0c1c303a(uVar2,uVar3,0);
    FUN_0c1c304a(uVar2,0x99,0);
    get_connect_state(uVar2,0);
    FUN_0c1b913a(uVar2,0x130);
    FUN_0c1c308a(uVar2,2,0);
    if (iVar1 == 0) {
      FUN_0c1bafe2(uVar2,1,0,0);
    }
    else {
      uVar3 = FUN_0c1c073c();
      watch_sport_swim_outdoor(uVar2,uVar3,0xd,0);
    }
    vibrate_custom_timer_cb(uVar2,*(undefined4 *)(unaff_r6 + 0x24));
  }
  return;
}


