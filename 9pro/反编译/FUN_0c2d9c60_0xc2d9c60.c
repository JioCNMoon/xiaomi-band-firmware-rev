// FUN_0c2d9c60 @ 0xc2d9c60  (thumb)

void FUN_0c2d9c60(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r8;
  
  osMessageQueueNew();
  uVar1 = async_cb();
  FUN_0c1c303a(param_1,uVar1,0);
  FUN_0c1c304a(param_1,0x99,0);
  get_connect_state(param_1,0);
  FUN_0c1b913a(param_1,0x130);
  if (unaff_r8 == 0) {
    FUN_0c1bafe2(param_1,1);
  }
  else {
    uVar1 = FUN_0c1c073c();
    watch_sport_swim_outdoor(param_1,uVar1,0xd,0);
  }
  FUN_0c1c308a(param_1,2,0);
  vibrate_custom_timer_cb(param_1,*(undefined4 *)(unaff_r6 + 0x20));
  if (*(int *)(unaff_r6 + 0x24) != 0) {
    iVar2 = interconnect_state_clear();
    uVar1 = FUN_0c1debbc();
    osMessageQueueNew();
    uVar3 = async_cb();
    FUN_0c1c303a(uVar1,uVar3,0);
    FUN_0c1c304a(uVar1,0x99,0);
    get_connect_state(uVar1,0);
    FUN_0c1b913a(uVar1,0x130);
    FUN_0c1c308a(uVar1,2,0);
    if (iVar2 == 0) {
      FUN_0c1bafe2(uVar1,1,0,0);
    }
    else {
      uVar3 = FUN_0c1c073c();
      watch_sport_swim_outdoor(uVar1,uVar3,0xd,0);
    }
    vibrate_custom_timer_cb(uVar1,*(undefined4 *)(unaff_r6 + 0x24));
  }
  return;
}


