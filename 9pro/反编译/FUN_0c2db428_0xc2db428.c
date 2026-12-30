// FUN_0c2db428 @ 0xc2db428  (thumb)

void FUN_0c2db428(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int unaff_r5;
  undefined4 uVar6;
  undefined4 *unaff_r8;
  
  iVar1 = FUN_0c06683a();
  if (iVar1 == 0) {
    FUN_0c06b0e8(7,0x2c6e3aa3);
    FUN_0c1bba44(*unaff_r8,0x10);
    uVar6 = *unaff_r8;
    iVar1 = interconnect_state_clear(uVar6);
    uVar6 = FUN_0c1bf09c(uVar6);
    FUN_0c1c309a(uVar6,0x18,0);
    FUN_0c1baf58(uVar6,0x144,0x27d1);
    uVar2 = async_cb();
    FUN_0c1c2f3a(uVar6,uVar2,0);
    FUN_0c1c2f4a(uVar6,0x19,0);
    FUN_0c1f0074(uVar6,0,0);
    FUN_0c1c2efa(uVar6,0x14,0);
    render_categories_list_item(uVar6,0);
    FUN_0c1c2faa(uVar6,0,0);
    uVar2 = FUN_0c1c073c(*unaff_r8,iVar1 + -2);
    watch_sport_swim_outdoor(uVar6,uVar2,0xe,0);
    if (**(int **)(unaff_r5 + 0x74) != 0) {
      FUN_0c06b0e8(7,0x2c6e3ac0);
      uVar2 = FUN_0c1debbc(uVar6);
      FUN_0c44f028();
      uVar3 = async_cb();
      FUN_0c1c303a(uVar2,uVar3,0);
      FUN_0c1c304a(uVar2,0xff,0);
      get_connect_state(uVar2,0);
      FUN_0c1b913a(uVar2,0x130);
      FUN_0c1c308a(uVar2,2,0);
      FUN_0c1bafe2(uVar2,2,0,0x10);
      vibrate_custom_timer_cb(uVar2,**(undefined4 **)(unaff_r5 + 0x74));
    }
    pcVar5 = *(char **)(*(int *)(unaff_r5 + 0x74) + 4);
    if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
      FUN_0c06b0e8(7,0x2c6e3ad7);
      iVar1 = interconnect_state_clear(uVar6);
      uVar2 = FUN_0c1bf09c(uVar6);
      FUN_0c1c309a(uVar2,0x28,0);
      uVar3 = async_cb();
      FUN_0c1c2f3a(uVar2,uVar3,0);
      FUN_0c434002(uVar2,4);
      FUN_0c43401c(uVar2,0xc);
      FUN_0c1c2f4a(uVar2,0x19,0);
      FUN_0c1c2faa(uVar2,0);
      uVar3 = FUN_0c1debbc(uVar2);
      FUN_0c44f028();
      uVar4 = async_cb();
      FUN_0c1c303a(uVar3,uVar4,0);
      FUN_0c1baf58(uVar3,0x122,0x27d1);
      get_connect_state(uVar3,0);
      FUN_0c1c308a(uVar3,2,0);
      vibrate_custom_timer_cb(uVar3,*(undefined4 *)(*(int *)(unaff_r5 + 0x74) + 4));
      FUN_0c1efff6(uVar3);
      FUN_0c1baf58(uVar2,0x130,0x27d1);
      uVar3 = FUN_0c1c073c(uVar6,iVar1 + -1);
      watch_sport_swim_outdoor(uVar2,uVar3,0xe,0);
      uVar3 = FUN_0c1e0778(uVar6);
      FUN_0c1e0794(uVar3,0x200aba64,2);
      FUN_0c1c2ffa(uVar3,0x33,0);
      uVar4 = async_cb();
      FUN_0c1c2fea(uVar3,uVar4,0);
      watch_sport_swim_outdoor(uVar3,uVar2,0xe,0);
    }
    if (*(int *)(*(int *)(unaff_r5 + 0x74) + 0x10) != 0) {
      iVar1 = interconnect_state_clear(uVar6);
      uVar2 = FUN_0c1debbc(uVar6);
      FUN_0c44f028();
      uVar3 = async_cb();
      FUN_0c1c303a(uVar2,uVar3,0);
      FUN_0c1c304a(uVar2,0xff,0);
      get_connect_state(uVar2,0);
      FUN_0c1b913a(uVar2,0x130);
      FUN_0c1c308a(uVar2,2,0);
      vibrate_custom_timer_cb(uVar2,*(undefined4 *)(*(int *)(unaff_r5 + 0x74) + 0x10));
      uVar3 = FUN_0c1c073c(uVar6,iVar1 + -1);
      watch_sport_swim_outdoor(uVar2,uVar3,0xe,5);
      FUN_0c06b0e8(7,0x2c6e3a8b,*(undefined4 *)(*(int *)(unaff_r5 + 0x74) + 0x10));
      FUN_0c2d858c(*unaff_r8,uVar6);
      FUN_0c269448();
    }
  }
  else {
    FUN_0c1bba44(*unaff_r8,0x10);
    uVar6 = *unaff_r8;
    iVar1 = interconnect_state_clear(uVar6);
    uVar6 = FUN_0c1bf09c(uVar6);
    FUN_0c1c309a(uVar6,0x18,0);
    FUN_0c1baf58(uVar6,0x144,0x27d1);
    uVar2 = async_cb();
    FUN_0c1c2f3a(uVar6,uVar2,0);
    FUN_0c1c2f4a(uVar6,0x19,0);
    FUN_0c1f0074(uVar6,0,0);
    FUN_0c1c2efa(uVar6,0x14,0);
    render_categories_list_item(uVar6,0);
    FUN_0c1c2faa(uVar6,0,0);
    uVar2 = FUN_0c1c073c(*unaff_r8,iVar1 + -2);
    watch_sport_swim_outdoor(uVar6,uVar2,0xe,0);
    FUN_0c269448(uVar6);
    if (*(int *)(*(int *)(unaff_r5 + 0x74) + 0x10) != 0) {
      uVar2 = FUN_0c1debbc(uVar6);
      FUN_0c44f028();
      uVar3 = async_cb();
      FUN_0c1c303a(uVar2,uVar3,0);
      FUN_0c1c304a(uVar2,0xff,0);
      get_connect_state(uVar2,0);
      FUN_0c1b913a(uVar2,0x130);
      FUN_0c1c308a(uVar2,1,0);
      FUN_0c1bafe2(uVar2,1,10,0x10);
      vibrate_custom_timer_cb(uVar2,*(undefined4 *)(*(int *)(unaff_r5 + 0x74) + 0x10));
      FUN_0c06b0e8(7,0x2c6e3a8b,*(undefined4 *)(*(int *)(unaff_r5 + 0x74) + 0x10));
    }
    uVar6 = FUN_0c2d858c(*unaff_r8,uVar6);
  }
  FUN_0c269448(uVar6);
  return;
}


