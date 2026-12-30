// FUN_0c2db9ec @ 0xc2db9ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2db9ec(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar7 = *param_1;
  FUN_0c06b0e8(7,0x2c6e3b08);
  if (*(char *)(iVar7 + 0x18) == '\0') {
    return;
  }
  if (*(int *)(iVar7 + 0x34) == 0) {
    FUN_0c06b0e8(7,0x2c6e3b20);
    return;
  }
  FUN_0c06b0e8(7,0x2c6e3b3b);
  FUN_0c06b0e8(7,0x2c6e3b54,*(undefined4 *)(iVar7 + 0x24));
  FUN_0c06b0e8(7,0x2c6e3b6d,*(undefined4 *)(iVar7 + 0x1c));
  FUN_0c06b0e8(7,0x2c6e3b8c,*(undefined4 *)(iVar7 + 0x20));
  FUN_0c06b0e8(7,0x2c6e3baa,*(undefined1 *)(iVar7 + 0x28));
  if (*(char *)(iVar7 + 0x28) != '\0') {
    FUN_0c06b0e8(7,0x2c6e3bcd);
    FUN_0c06b0e8(7,0x2c6e3bfb,*(undefined2 *)(iVar7 + 0x2c));
    for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)(iVar7 + 0x2c); iVar1 = iVar1 + 1) {
      FUN_0c06b0e8(7,0x2c6e3c12,*(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar1 * 8));
      FUN_0c06b0e8(7,0x2c6e3c1f,*(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar1 * 8 + 4));
    }
  }
  FUN_0c1bba44(uRam200d06ac,0x10);
  uVar8 = *(undefined4 *)(iVar7 + 0x34);
  iVar1 = FUN_0c06683a(uVar8,0x2c6e3bc3);
  if (iVar1 == 0) {
    iVar1 = FUN_0c06683a(uVar8,0x2c6e3c2c);
    uVar3 = uRam200d06ac;
    if (iVar1 == 0) {
      iVar1 = FUN_0c06683a(uVar8,0x2c6e2c51);
      if (iVar1 != 0) {
        uVar8 = check_is_low_storage(uRam200d06ac,1);
        if (*(int *)(iVar7 + 0x1c) != 0) {
          FUN_0c06b0e8(7,0x2c6e3ac0);
          uVar3 = FUN_0c1debbc(uVar8);
          close_audio_opus();
          uVar2 = async_cb();
          FUN_0c1c303a(uVar3,uVar2,0);
          FUN_0c1c304a(uVar3,0xff,0);
          get_connect_state(uVar3,0);
          FUN_0c1b913a(uVar3,0x130);
          FUN_0c1c308a(uVar3,1,0);
          FUN_0c1bafe2(uVar3,1,10,0x10);
          vibrate_custom_timer_cb(uVar3,*(undefined4 *)(iVar7 + 0x1c));
        }
        if (*(int *)(iVar7 + 0x20) == 0) {
          return;
        }
        FUN_0c06b0e8(7,0x2c6e3ad7);
        iVar1 = interconnect_state_clear(uVar8);
        uVar3 = FUN_0c1debbc(uVar8);
        FUN_0c44f028();
        uVar2 = async_cb();
        FUN_0c1c303a(uVar3,uVar2,0);
        get_connect_state(uVar3,0);
        FUN_0c1b913a(uVar3,0x130);
        uVar8 = FUN_0c1c073c(uVar8,iVar1 + -1);
        watch_sport_swim_outdoor(uVar3,uVar8,0xe,0,10);
        FUN_0c1c308a(uVar3,1,0);
        uVar8 = *(undefined4 *)(iVar7 + 0x20);
        goto LAB_0c2dbc5a;
      }
      iVar1 = FUN_0c06683a(uVar8,_FUN_0c2dc06c);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_0c06683a(uVar8,0x2c6e3c3d);
      if (iVar1 == 0) {
        iVar1 = FUN_0c06683a(uVar8,0x2c6e3c65);
        uVar3 = uRam200d06ac;
        if (iVar1 != 0) {
          uVar8 = check_is_low_storage(uRam200d06ac,1);
          if (*(int *)(iVar7 + 0x1c) != 0) {
            FUN_0c06b0e8(7,0x2c6e3ac0);
            uVar2 = FUN_0c1debbc(uVar8);
            FUN_0c4336a0();
            uVar4 = async_cb();
            FUN_0c1c303a(uVar2,uVar4,0);
            FUN_0c1c304a(uVar2,0xff,0);
            get_connect_state(uVar2,0);
            FUN_0c1b913a(uVar2,0x130);
            FUN_0c1c308a(uVar2,1,0);
            FUN_0c1bafe2(uVar2,1,0x14);
            vibrate_custom_timer_cb(uVar2,*(undefined4 *)(iVar7 + 0x1c));
          }
          if ((*(char **)(iVar7 + 0x20) != (char *)0x0) && (**(char **)(iVar7 + 0x20) != '\0')) {
            FUN_0c06b0e8(7,0x2c6e3ad7);
            iVar1 = interconnect_state_clear(uVar8);
            uVar2 = FUN_0c1debbc(uVar8);
            FUN_0c44f028();
            uVar4 = async_cb();
            FUN_0c1c303a(uVar2,uVar4,0);
            get_connect_state(uVar2,0);
            FUN_0c1b913a(uVar2,0x130);
            uVar4 = FUN_0c1c073c(uVar8,iVar1 + -1);
            watch_sport_swim_outdoor(uVar2,uVar4,0xe,0,10);
            FUN_0c1c308a(uVar2,1,0);
            vibrate_custom_timer_cb(uVar2,*(undefined4 *)(iVar7 + 0x20));
          }
          if (*(int *)(iVar7 + 0x24) == 0) {
            return;
          }
          FUN_0c06b0e8(7,0x2c6e3a8b);
          iVar1 = interconnect_state_clear(uVar8);
          uVar2 = FUN_0c1debbc(uVar8);
          FUN_0c44f028();
          uVar4 = async_cb();
          FUN_0c1c303a(uVar2,uVar4,0);
          get_connect_state(uVar2,0);
          FUN_0c1b913a(uVar2,0x130);
          FUN_0c1c308a(uVar2,1,0);
          uVar4 = FUN_0c1c073c(uVar8,iVar1 + -1);
          watch_sport_swim_outdoor(uVar2,uVar4,0xe,0,10);
          vibrate_custom_timer_cb(uVar2,*(undefined4 *)(iVar7 + 0x24));
LAB_0c2dc060:
          FUN_0c2d858c(uVar3,uVar8);
          FUN_0c269448();
          return;
        }
        iVar1 = FUN_0c06683a(uVar8,0x2c6e3c6c);
        if (iVar1 != 0) {
          FUN_0c06b0e8(6,0x2c6e3c76);
          uVar8 = uRam200d06ac;
          uVar3 = check_is_low_storage(uRam200d06ac,1);
          FUN_0c1bbaba(uVar3,0x10);
          if (*(int *)(iVar7 + 0x1c) != 0) {
            FUN_0c06b0e8(7,0x2c6e2c24);
            uVar2 = FUN_0c1debbc(uVar3);
            FUN_0c44f028();
            uVar4 = async_cb();
            FUN_0c1c303a(uVar2,uVar4,0);
            get_connect_state(uVar2,0);
            FUN_0c1b913a(uVar2,0x130);
            FUN_0c1bafe2(uVar2,1,0x14);
            FUN_0c1c308a(uVar2,1,0);
            vibrate_custom_timer_cb(uVar2,*(undefined4 *)(iVar7 + 0x1c));
          }
          if (*(int *)(iVar7 + 0x24) != 0) {
            iVar1 = interconnect_state_clear(uVar3);
            uVar2 = FUN_0c1debbc(uVar3);
            osMessageQueueNew();
            uVar4 = async_cb();
            FUN_0c1c303a(uVar2,uVar4,0);
            get_connect_state(uVar2,0);
            FUN_0c1b913a(uVar2,0x130);
            FUN_0c1c308a(uVar2,1,0);
            uVar4 = FUN_0c1c073c(uVar3,iVar1 + -1);
            watch_sport_swim_outdoor(uVar2,uVar4,0xe,0,0x2d);
            vibrate_custom_timer_cb(uVar2,*(undefined4 *)(iVar7 + 0x24));
            uVar4 = FUN_0c1bf09c(uVar3);
            FUN_0c2f3a68();
            FUN_0c1baf58(uVar4,0x144,1);
            uVar5 = async_cb();
            FUN_0c1c2f3a(uVar4,uVar5,0);
            FUN_0c1c2f4a(uVar4,0x19,0);
            watch_sport_swim_outdoor(uVar4,uVar2,0xb,0,0xffffffe7);
            FUN_0c2d858c(uVar8,uVar3);
            FUN_0c269448();
          }
          if (iRam200d066c != 0) {
            outline_width();
            iRam200d066c = 0;
          }
          iRam200d066c = FUN_0c3bb6f4(uVar3,5);
          if (iRam200d066c == 0) {
            FUN_0c06b0e8(3,0x2c6e3c8d,0x2c6e494b,0x2c6e49cd);
            return;
          }
          uVar8 = FUN_0c1deba0(uVar8);
          ingore_call_or_msg(uVar8,iRam200d066c);
          watch_sport_swim_outdoor(uVar8,uVar3,2,0,0);
          FUN_0c1c2784(uVar3);
          return;
        }
        iVar1 = FUN_0c06683a(uVar8,0x2c6e3cae);
        uVar3 = uRam200d06ac;
        if (iVar1 != 0) {
          uVar8 = check_is_low_storage(uRam200d06ac,1);
          if (*(int *)(iVar7 + 0x1c) == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = func_0x0c434888();
            FUN_0c06b0e8(7,0x2c6e3cbb,*(undefined4 *)(iVar7 + 0x1c),iVar1);
            if (iVar1 != 0) {
              uVar2 = FUN_0c1debbc(uVar8);
              FUN_0c44f028();
              uVar4 = async_cb();
              FUN_0c1c303a(uVar2,uVar4,0);
              get_connect_state(uVar2,0);
              FUN_0c1b913a(uVar2,0x130);
              FUN_0c1bafe2(uVar2,1,0x14);
              FUN_0c1c308a(uVar2,1,0);
              vibrate_custom_timer_cb(uVar2,*(undefined4 *)(iVar7 + 0x1c));
            }
          }
          if (*(int *)(iVar7 + 0x24) != 0) {
            iVar6 = interconnect_state_clear(uVar8);
            uVar2 = FUN_0c1debbc(uVar8);
            osMessageQueueNew();
            uVar4 = async_cb();
            FUN_0c1c303a(uVar2,uVar4,0);
            get_connect_state(uVar2,0);
            FUN_0c1b913a(uVar2,0x130);
            FUN_0c1c2efa(uVar2,0x32,0);
            FUN_0c1c308a(uVar2,1,0);
            if (iVar1 == 0) {
              FUN_0c1bafe2(uVar2,1,0x14);
            }
            else {
              uVar4 = FUN_0c1c073c(uVar8,iVar6 + -1);
              watch_sport_swim_outdoor(uVar2,uVar4,0xe,0,10);
            }
            vibrate_custom_timer_cb(uVar2,*(undefined4 *)(iVar7 + 0x24));
          }
          goto LAB_0c2dc060;
        }
        FUN_0c06b0e8(6,0x2c6e3ce0);
        uVar3 = uRam200d06ac;
        FUN_0c1c2cf2(uRam200d06ac);
        FUN_0c1bba44(uVar3,0x10);
        uVar8 = FUN_0c1debbc(uVar3);
        close_audio_opus();
        FUN_0c1c303a(uVar8,0xff999999,0);
        get_connect_state(uVar8,0);
        FUN_0c1b913a(uVar8,0x130);
        FUN_0c1c308a(uVar8,1,0);
        FUN_0c1bafe2(uVar8,2,0,0xc);
        vibrate_custom_timer_cb(uVar8,0x200d0364);
        uVar2 = FUN_0c1debbc(uRam200d06ac);
        FUN_0c1b913a(uVar2,0x130);
        watch_sport_swim_outdoor(uVar2,uVar8,0xe,0,0xc);
        vibrate_custom_timer_cb(uVar2,0x2c62996e);
        uVar8 = 1;
      }
      else {
        FUN_0c06b0e8(6,0x2c6e3c4a);
        uVar3 = uRam200d06ac;
        FUN_0c1c2cf2(uRam200d06ac);
        FUN_0c1bba44(uVar3,0x10);
        uVar8 = FUN_0c1debbc(uVar3);
        close_audio_opus();
        FUN_0c1c303a(uVar8,0xff999999,0);
        get_connect_state(uVar8,0);
        FUN_0c1b913a(uVar8,0x130);
        FUN_0c1c308a(uVar8,1,0);
        FUN_0c1bafe2(uVar8,2,0,0xc);
        vibrate_custom_timer_cb(uVar8,0x200d0364);
        uVar8 = 0;
      }
      uVar8 = check_is_low_storage(uVar3,uVar8);
      if (*(int *)(iVar7 + 0x1c) != 0) {
        FUN_0c06b0e8(7,0x2c6e3ac0);
        uVar2 = FUN_0c1debbc(uVar8);
        close_audio_opus();
        uVar4 = async_cb();
        FUN_0c1c303a(uVar2,uVar4,0);
        FUN_0c1c304a(uVar2,0xff,0);
        get_connect_state(uVar2,0);
        FUN_0c1b913a(uVar2,0x130);
        FUN_0c1c308a(uVar2,1,0);
        FUN_0c1bafe2(uVar2,2,0,0x14);
        vibrate_custom_timer_cb(uVar2,*(undefined4 *)(iVar7 + 0x1c));
      }
      if (*(int *)(iVar7 + 0x24) != 0) {
        FUN_0c06b0e8(7,0x2c6e3a8b);
        iVar1 = interconnect_state_clear(uVar8);
        uVar2 = FUN_0c1debbc(uVar8);
        osMessageQueueNew();
        uVar4 = async_cb();
        FUN_0c1c303a(uVar2,uVar4,0);
        FUN_0c1c304a(uVar2,0x99,0);
        get_connect_state(uVar2,0);
        FUN_0c1b913a(uVar2,0x130);
        FUN_0c1c308a(uVar2,1,0);
        uVar4 = FUN_0c1c073c(uVar8,iVar1 + -1);
        watch_sport_swim_outdoor(uVar2,uVar4,0xe,0,10);
        vibrate_custom_timer_cb(uVar2,*(undefined4 *)(iVar7 + 0x24));
        FUN_0c2d858c(uVar3,uVar8);
        FUN_0c269448();
      }
    }
    else {
      FUN_0c1c2cf2(uRam200d06ac);
      FUN_0c1bba44(uVar3,0x10);
      uVar8 = FUN_0c1debbc(uVar3);
      close_audio_opus();
      uVar2 = async_cb();
      FUN_0c1c303a(uVar8,uVar2,0);
      FUN_0c1c304a(uVar8,0x99,0);
      get_connect_state(uVar8,0);
      FUN_0c1b913a(uVar8,0x130);
      FUN_0c1c308a(uVar8,1,0);
      FUN_0c1bafe2(uVar8,2,0,0x3c);
      if (*(int *)(iVar7 + 0x1c) != 0) {
        vibrate_custom_timer_cb(uVar8);
      }
      uVar8 = FUN_0c1bf09c(uVar3);
      FUN_0c1c309a(uVar8,0x30,0);
      FUN_0c1baf58(uVar8,0x144,0x27d1);
      uVar2 = async_cb();
      FUN_0c1c2f3a(uVar8,uVar2,0);
      FUN_0c1f0074(uVar8,0);
      FUN_0c1c2f4a(uVar8,0x19,0);
      render_categories_list_item(uVar8,0);
      FUN_0c1c2faa(uVar8,0);
      uVar2 = FUN_0c1c073c(uVar3,0);
      watch_sport_swim_outdoor(uVar8,uVar2,0xe,0,0x14);
      FUN_0c269448(uVar8);
      if (*(int *)(iVar7 + 0x24) != 0) {
        FUN_0c06b0e8(7,0x2c6e3a8b);
        uVar8 = FUN_0c1debbc(uVar8);
        FUN_0c44f028();
        uVar2 = async_cb();
        FUN_0c1c303a(uVar8,uVar2,0);
        get_connect_state(uVar8,0);
        FUN_0c1b913a(uVar8,0x130);
        FUN_0c1c308a(uVar8,1,0);
        FUN_0c1bafe2(uVar8,1,0x14,0x14);
        vibrate_custom_timer_cb(uVar8,*(undefined4 *)(iVar7 + 0x24));
      }
    }
    FUN_0c2d85e8(uVar3);
  }
  else {
    uVar8 = check_is_low_storage(uRam200d06ac,1);
    if (*(int *)(iVar7 + 0x24) == 0) {
      return;
    }
    FUN_0c06b0e8(7,0x2c6e3a8b);
    uVar3 = FUN_0c1debbc(uVar8);
    close_audio_opus();
    uVar8 = async_cb();
    FUN_0c1c303a(uVar3,uVar8,0);
    get_connect_state(uVar3,0);
    FUN_0c1b913a(uVar3,0x130);
    FUN_0c1c308a(uVar3,1,0);
    FUN_0c1bafe2(uVar3,1,10,0x18);
    uVar8 = *(undefined4 *)(iVar7 + 0x24);
LAB_0c2dbc5a:
    vibrate_custom_timer_cb(uVar3,uVar8);
  }
  return;
}


