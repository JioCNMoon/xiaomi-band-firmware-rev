// FUN_0c2db59c @ 0xc2db59c  (thumb)

void FUN_0c2db59c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int unaff_r5;
  undefined4 *unaff_r8;
  int unaff_r9;
  
  FUN_0c1c2f3a();
  FUN_0c1c2f4a();
  FUN_0c1f0074();
  FUN_0c1c2efa();
  render_categories_list_item();
  FUN_0c1c2faa();
  FUN_0c1c073c(*unaff_r8,unaff_r9 + -2);
  watch_sport_swim_outdoor();
  if (**(int **)(unaff_r5 + 0x74) != 0) {
    FUN_0c06b0e8(7,0x2c6e3ac0);
    uVar1 = FUN_0c1debbc();
    FUN_0c44f028();
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2);
    FUN_0c1c304a(uVar1,0xff);
    get_connect_state(uVar1);
    FUN_0c1b913a(uVar1,0x130);
    FUN_0c1c308a(uVar1,2);
    FUN_0c1bafe2(uVar1,2);
    vibrate_custom_timer_cb(uVar1,**(undefined4 **)(unaff_r5 + 0x74));
  }
  pcVar4 = *(char **)(*(int *)(unaff_r5 + 0x74) + 4);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    FUN_0c06b0e8(7,0x2c6e3ad7);
    interconnect_state_clear();
    uVar1 = FUN_0c1bf09c();
    FUN_0c1c309a(uVar1,0x28,0);
    uVar2 = async_cb();
    FUN_0c1c2f3a(uVar1,uVar2,0);
    FUN_0c434002(uVar1,4);
    FUN_0c43401c(uVar1,0xc);
    FUN_0c1c2f4a(uVar1,0x19,0);
    FUN_0c1c2faa(uVar1,0);
    uVar2 = FUN_0c1debbc(uVar1);
    FUN_0c44f028();
    uVar3 = async_cb();
    FUN_0c1c303a(uVar2,uVar3,0);
    FUN_0c1baf58(uVar2,0x122,0x27d1);
    get_connect_state(uVar2,0);
    FUN_0c1c308a(uVar2,2,0);
    vibrate_custom_timer_cb(uVar2,*(undefined4 *)(*(int *)(unaff_r5 + 0x74) + 4));
    FUN_0c1efff6(uVar2);
    FUN_0c1baf58(uVar1,0x130,0x27d1);
    uVar2 = FUN_0c1c073c();
    watch_sport_swim_outdoor(uVar1,uVar2,0xe,0);
    uVar2 = FUN_0c1e0778();
    FUN_0c1e0794(uVar2,0x200aba64,2);
    FUN_0c1c2ffa(uVar2,0x33,0);
    uVar3 = async_cb();
    FUN_0c1c2fea(uVar2,uVar3,0);
    watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  }
  if (*(int *)(*(int *)(unaff_r5 + 0x74) + 0x10) != 0) {
    interconnect_state_clear();
    uVar1 = FUN_0c1debbc();
    FUN_0c44f028();
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
    FUN_0c1c304a(uVar1,0xff,0);
    get_connect_state(uVar1,0);
    FUN_0c1b913a(uVar1,0x130);
    FUN_0c1c308a(uVar1,2,0);
    vibrate_custom_timer_cb(uVar1,*(undefined4 *)(*(int *)(unaff_r5 + 0x74) + 0x10));
    uVar2 = FUN_0c1c073c();
    watch_sport_swim_outdoor(uVar1,uVar2,0xe,5);
    FUN_0c06b0e8(7,0x2c6e3a8b,*(undefined4 *)(*(int *)(unaff_r5 + 0x74) + 0x10));
    FUN_0c2d858c(*unaff_r8);
    FUN_0c269448();
  }
  FUN_0c269448();
  return;
}


