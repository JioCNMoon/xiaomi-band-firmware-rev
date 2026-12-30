// FUN_0c2db19c @ 0xc2db19c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2db19c(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  
  iVar8 = *param_1;
  FUN_0c06b0e8(7,0x2c6e3a5d);
  if (*(char *)(iVar8 + 0x6c) != '\0') {
    if (*(int *)(iVar8 + 0x7c) == 0) {
      FUN_0c06b0e8(7,0x2c6e3a76);
    }
    else {
      FUN_0c06b0e8(7,0x2c6e3608);
      uVar9 = *(undefined4 *)(iVar8 + 0x7c);
      iVar2 = FUN_0c06683a(uVar9,0x2c6e41a6);
      piVar1 = _FUN_0c2db428;
      if (iVar2 == 0) {
        iVar2 = FUN_0c06683a(uVar9,0x2c6e3a9c);
        if (iVar2 == 0) {
          FUN_0c06b0e8(7,0x2c6e3aa3);
          FUN_0c1bba44(*piVar1,0x10);
          iVar7 = *piVar1;
          iVar2 = interconnect_state_clear(iVar7);
          uVar9 = FUN_0c1bf09c(iVar7);
          FUN_0c1c309a(uVar9,0x18,0);
          FUN_0c1baf58(uVar9,0x144,0x27d1);
          uVar3 = async_cb();
          FUN_0c1c2f3a(uVar9,uVar3,0);
          FUN_0c1c2f4a(uVar9,0x19,0);
          FUN_0c1f0074(uVar9,0,0);
          FUN_0c1c2efa(uVar9,0x14,0);
          render_categories_list_item(uVar9,0);
          FUN_0c1c2faa(uVar9,0,0);
          uVar3 = FUN_0c1c073c(*piVar1,iVar2 + -2);
          watch_sport_swim_outdoor(uVar9,uVar3,0xe,0,0x14);
          if (**(int **)(iVar8 + 0x74) != 0) {
            FUN_0c06b0e8(7,0x2c6e3ac0);
            uVar3 = FUN_0c1debbc(uVar9);
            FUN_0c44f028();
            uVar4 = async_cb();
            FUN_0c1c303a(uVar3,uVar4,0);
            FUN_0c1c304a(uVar3,0xff,0);
            get_connect_state(uVar3,0);
            FUN_0c1b913a(uVar3,0x130);
            FUN_0c1c308a(uVar3,2,0);
            FUN_0c1bafe2(uVar3,2,0,0x10);
            vibrate_custom_timer_cb(uVar3,**(undefined4 **)(iVar8 + 0x74));
          }
          pcVar6 = *(char **)(*(int *)(iVar8 + 0x74) + 4);
          if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
            FUN_0c06b0e8(7,0x2c6e3ad7);
            iVar2 = interconnect_state_clear(uVar9);
            uVar3 = FUN_0c1bf09c(uVar9);
            FUN_0c1c309a(uVar3,0x28,0);
            uVar4 = async_cb();
            FUN_0c1c2f3a(uVar3,uVar4,0);
            FUN_0c434002(uVar3,4);
            FUN_0c43401c(uVar3,0xc);
            FUN_0c1c2f4a(uVar3,0x19,0);
            FUN_0c1c2faa(uVar3,0);
            uVar4 = FUN_0c1debbc(uVar3);
            FUN_0c44f028();
            uVar5 = async_cb();
            FUN_0c1c303a(uVar4,uVar5,0);
            FUN_0c1baf58(uVar4,0x122,0x27d1);
            get_connect_state(uVar4,0);
            FUN_0c1c308a(uVar4,2,0);
            vibrate_custom_timer_cb(uVar4,*(undefined4 *)(*(int *)(iVar8 + 0x74) + 4));
            FUN_0c1efff6(uVar4);
            FUN_0c1baf58(uVar3,0x130,0x27d1);
            uVar4 = FUN_0c1c073c(uVar9,iVar2 + -1);
            watch_sport_swim_outdoor(uVar3,uVar4,0xe,0,10);
            uVar4 = FUN_0c1e0778(uVar9);
            FUN_0c1e0794(uVar4,0x200aba64,2);
            FUN_0c1c2ffa(uVar4,0x33,0);
            uVar5 = async_cb();
            FUN_0c1c2fea(uVar4,uVar5,0);
            watch_sport_swim_outdoor(uVar4,uVar3,0xe,0,0x14);
          }
          if (*(int *)(*(int *)(iVar8 + 0x74) + 0x10) != 0) {
            iVar2 = interconnect_state_clear(uVar9);
            uVar3 = FUN_0c1debbc(uVar9);
            FUN_0c44f028();
            uVar4 = async_cb();
            FUN_0c1c303a(uVar3,uVar4,0);
            FUN_0c1c304a(uVar3,0xff,0);
            get_connect_state(uVar3,0);
            FUN_0c1b913a(uVar3,0x130);
            FUN_0c1c308a(uVar3,2,0);
            vibrate_custom_timer_cb(uVar3,*(undefined4 *)(*(int *)(iVar8 + 0x74) + 0x10));
            uVar4 = FUN_0c1c073c(uVar9,iVar2 + -1);
            watch_sport_swim_outdoor(uVar3,uVar4,0xe,5,0x19);
            FUN_0c06b0e8(7,0x2c6e3a8b,*(undefined4 *)(*(int *)(iVar8 + 0x74) + 0x10));
            FUN_0c2d858c(*piVar1,uVar9);
            FUN_0c269448();
          }
        }
        else {
          FUN_0c1bba44(*piVar1,0x10);
          iVar7 = *piVar1;
          iVar2 = interconnect_state_clear(iVar7);
          uVar9 = FUN_0c1bf09c(iVar7);
          FUN_0c1c309a(uVar9,0x18,0);
          FUN_0c1baf58(uVar9,0x144,0x27d1);
          uVar3 = async_cb();
          FUN_0c1c2f3a(uVar9,uVar3,0);
          FUN_0c1c2f4a(uVar9,0x19,0);
          FUN_0c1f0074(uVar9,0,0);
          FUN_0c1c2efa(uVar9,0x14,0);
          render_categories_list_item(uVar9,0);
          FUN_0c1c2faa(uVar9,0,0);
          uVar3 = FUN_0c1c073c(*piVar1,iVar2 + -2);
          watch_sport_swim_outdoor(uVar9,uVar3,0xe,0,0x10);
          FUN_0c269448(uVar9);
          if (*(int *)(*(int *)(iVar8 + 0x74) + 0x10) != 0) {
            uVar3 = FUN_0c1debbc(uVar9);
            FUN_0c44f028();
            uVar4 = async_cb();
            FUN_0c1c303a(uVar3,uVar4,0);
            FUN_0c1c304a(uVar3,0xff,0);
            get_connect_state(uVar3,0);
            FUN_0c1b913a(uVar3,0x130);
            FUN_0c1c308a(uVar3,1,0);
            FUN_0c1bafe2(uVar3,1,10,0x10);
            vibrate_custom_timer_cb(uVar3,*(undefined4 *)(*(int *)(iVar8 + 0x74) + 0x10));
            FUN_0c06b0e8(7,0x2c6e3a8b,*(undefined4 *)(*(int *)(iVar8 + 0x74) + 0x10));
          }
          uVar9 = FUN_0c2d858c(*piVar1,uVar9);
        }
        FUN_0c269448(uVar9);
      }
      else if (*_FUN_0c2db428 != 0) {
        iVar2 = func_0x0c434888(uRam200d06a4);
        if (iVar2 == 0) {
          FUN_0c1c2cf2(*piVar1);
          FUN_0c1bba44(*piVar1,0x10);
          uVar9 = FUN_0c1debbc(*piVar1);
          close_audio_opus();
          uVar3 = async_cb();
          FUN_0c1c303a(uVar9,uVar3,0);
          FUN_0c1c304a(uVar9,0x99,0);
          get_connect_state(uVar9,0);
          FUN_0c1b913a(uVar9,0x130);
          FUN_0c1c308a(uVar9,2,0);
          FUN_0c1bafe2(uVar9,2,0,0x3c);
          vibrate_custom_timer_cb(uVar9,0x200d0364);
        }
        else {
          uVar9 = 0;
        }
        iVar7 = *piVar1;
        iVar2 = interconnect_state_clear(iVar7);
        uVar3 = FUN_0c1bf09c(iVar7);
        FUN_0c1c309a(uVar3,0x18,0);
        FUN_0c1baf58(uVar3,0x144,0x27d1);
        uVar4 = async_cb();
        FUN_0c1c2f3a(uVar3,uVar4,0);
        FUN_0c1c2f4a(uVar3,0x19,0);
        FUN_0c1f0074(uVar3,0);
        FUN_0c1c2efa(uVar3,0x14,0);
        render_categories_list_item(uVar3,0);
        FUN_0c1c2faa(uVar3,0);
        iVar7 = func_0x0c434888(uRam200d06a4);
        if (iVar7 != 0) {
          uVar9 = FUN_0c1c073c(*piVar1,iVar2 + -2);
        }
        watch_sport_swim_outdoor(uVar3,uVar9,0xe,0,10);
        iVar2 = *(int *)(*(int *)(iVar8 + 0x74) + 0x10);
        if (iVar2 != 0) {
          iVar2 = FUN_0c1debbc(uVar3);
          FUN_0c44f028();
          uVar9 = async_cb();
          FUN_0c1c303a(iVar2,uVar9,0);
          FUN_0c1c304a(iVar2,0x99,0);
          get_connect_state(iVar2,0);
          FUN_0c1b913a(iVar2,0x130);
          FUN_0c1c308a(iVar2,1,0);
          FUN_0c1bafe2(iVar2,1,0x14);
          vibrate_custom_timer_cb(iVar2,*(undefined4 *)(*(int *)(iVar8 + 0x74) + 0x10));
          FUN_0c06b0e8(7,0x2c6e3a8b,*(undefined4 *)(*(int *)(iVar8 + 0x74) + 0x10));
        }
        if (**(int **)(iVar8 + 0x74) != 0) {
          uVar9 = FUN_0c1debbc(uVar3);
          close_audio_opus();
          uVar4 = async_cb();
          FUN_0c1c303a(uVar9,uVar4,0);
          FUN_0c1c304a(uVar9,0xff,0);
          get_connect_state(uVar9,0);
          FUN_0c1b913a(uVar9,0x130);
          FUN_0c1c308a(uVar9,1,0);
          if (iVar2 != 0) {
            watch_sport_swim_outdoor(uVar9,iVar2,0xe,0,10);
          }
          vibrate_custom_timer_cb(uVar9,**(undefined4 **)(iVar8 + 0x74));
          FUN_0c06b0e8(7,0x2c6e2c24,**(undefined4 **)(iVar8 + 0x74));
        }
        FUN_0c2d858c(*piVar1,uVar3);
        FUN_0c269448();
        FUN_0c269448(uVar3);
        iVar8 = func_0x0c434888(uRam200d06a4);
        if (iVar8 == 0) {
          FUN_0c2d85e8(*piVar1);
        }
      }
    }
  }
  return;
}


