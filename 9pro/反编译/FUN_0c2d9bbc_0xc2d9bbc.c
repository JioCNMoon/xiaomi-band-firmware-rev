// FUN_0c2d9bbc @ 0xc2d9bbc  (thumb)

void FUN_0c2d9bbc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r5;
  int unaff_r6;
  
  FUN_0c1c2f4a();
  render_categories_list_item();
  FUN_0c1c2faa();
  FUN_0c269448();
  FUN_0c1c073c(*unaff_r5,1);
  watch_sport_swim_outdoor();
  if (*(int *)(unaff_r6 + 0x1c) != 0) {
    uVar1 = FUN_0c1debbc();
    close_audio_opus();
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
    FUN_0c1c304a(uVar1,0xff,0);
    get_connect_state(uVar1,0);
    FUN_0c1b913a(uVar1,0x130);
    FUN_0c1c308a(uVar1,2,0);
    FUN_0c1bafe2(uVar1,1,0);
    vibrate_custom_timer_cb(uVar1,*(undefined4 *)(unaff_r6 + 0x1c));
  }
  if (*(int *)(unaff_r6 + 0x20) != 0) {
    iVar3 = interconnect_state_clear();
    uVar1 = FUN_0c1debbc();
    osMessageQueueNew();
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
    FUN_0c1c304a(uVar1,0x99,0);
    get_connect_state(uVar1,0);
    FUN_0c1b913a(uVar1,0x130);
    if (iVar3 == 0) {
      FUN_0c1bafe2(uVar1,1,0,0);
    }
    else {
      uVar2 = FUN_0c1c073c();
      watch_sport_swim_outdoor(uVar1,uVar2,0xd,0);
    }
    FUN_0c1c308a(uVar1,2,0);
    vibrate_custom_timer_cb(uVar1,*(undefined4 *)(unaff_r6 + 0x20));
  }
  if (*(int *)(unaff_r6 + 0x24) != 0) {
    iVar3 = interconnect_state_clear();
    uVar1 = FUN_0c1debbc();
    osMessageQueueNew();
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
    FUN_0c1c304a(uVar1,0x99,0);
    get_connect_state(uVar1,0);
    FUN_0c1b913a(uVar1,0x130);
    FUN_0c1c308a(uVar1,2,0);
    if (iVar3 == 0) {
      FUN_0c1bafe2(uVar1,1,0,0);
    }
    else {
      uVar2 = FUN_0c1c073c();
      watch_sport_swim_outdoor(uVar1,uVar2,0xd,0);
    }
    vibrate_custom_timer_cb(uVar1,*(undefined4 *)(unaff_r6 + 0x24));
  }
  return;
}


