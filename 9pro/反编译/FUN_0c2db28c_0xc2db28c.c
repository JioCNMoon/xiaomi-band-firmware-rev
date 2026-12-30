// FUN_0c2db28c @ 0xc2db28c  (thumb)

void FUN_0c2db28c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  
  FUN_0c1baf58();
  async_cb();
  FUN_0c1c2f3a();
  FUN_0c1c2f4a();
  FUN_0c1f0074();
  FUN_0c1c2efa();
  render_categories_list_item();
  FUN_0c1c2faa();
  iVar1 = func_0x0c434888(*unaff_r10);
  if (iVar1 != 0) {
    FUN_0c1c073c(*unaff_r8,unaff_r9 + -2);
  }
  watch_sport_swim_outdoor();
  iVar1 = *(int *)(*(int *)(unaff_r5 + 0x74) + 0x10);
  if (iVar1 != 0) {
    iVar1 = FUN_0c1debbc();
    FUN_0c44f028();
    uVar2 = async_cb();
    FUN_0c1c303a(iVar1,uVar2,0);
    FUN_0c1c304a(iVar1,0x99,0);
    get_connect_state(iVar1,0);
    FUN_0c1b913a(iVar1,0x130);
    FUN_0c1c308a(iVar1,1,0);
    FUN_0c1bafe2(iVar1,1,0x14);
    vibrate_custom_timer_cb(iVar1,*(undefined4 *)(*(int *)(unaff_r5 + 0x74) + 0x10));
    FUN_0c06b0e8(7,0x2c6e3a8b,*(undefined4 *)(*(int *)(unaff_r5 + 0x74) + 0x10));
  }
  if (**(int **)(unaff_r5 + 0x74) != 0) {
    uVar2 = FUN_0c1debbc();
    close_audio_opus();
    uVar3 = async_cb();
    FUN_0c1c303a(uVar2,uVar3,0);
    FUN_0c1c304a(uVar2,0xff,0);
    get_connect_state(uVar2,0);
    FUN_0c1b913a(uVar2,0x130);
    FUN_0c1c308a(uVar2,1,0);
    if (iVar1 != 0) {
      watch_sport_swim_outdoor(uVar2,iVar1,0xe,0);
    }
    vibrate_custom_timer_cb(uVar2,**(undefined4 **)(unaff_r5 + 0x74));
    FUN_0c06b0e8(7,0x2c6e2c24,**(undefined4 **)(unaff_r5 + 0x74));
  }
  FUN_0c2d858c(*unaff_r8);
  FUN_0c269448();
  FUN_0c269448();
  iVar1 = func_0x0c434888(*unaff_r10);
  if (iVar1 == 0) {
    FUN_0c2d85e8(*unaff_r8);
  }
  return;
}


