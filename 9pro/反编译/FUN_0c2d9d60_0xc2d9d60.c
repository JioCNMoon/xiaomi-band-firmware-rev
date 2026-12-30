// FUN_0c2d9d60 @ 0xc2d9d60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d9d60(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  if (cRam200d05de == '\0') {
    cRam200d05de = '\x01';
  }
  iVar8 = *param_1;
  if (*(char *)(iVar8 + 0x38) != '\0') {
    if (*(int *)(iVar8 + 0x58) == 0) {
      uVar7 = 0x2c6e2bf3;
    }
    else {
      FUN_0c06b0e8(7,0x2c6e3608);
      iVar1 = FUN_0c06683a(*(undefined4 *)(iVar8 + 0x58),0x2c6e361f);
      if (iVar1 == 0) {
        uVar7 = 0x2c6e36b4;
      }
      else {
        FUN_0c1bba44(uRam200d06ac,0x10);
        uVar7 = uRam200d06ac;
        uVar2 = FUN_0c1bf09c(uRam200d06ac);
        FUN_0c1c309a(uVar2,0x30,0);
        FUN_0c1baf58(uVar2,0x144,0x27d1);
        FUN_0c1f0074(uVar2,0);
        FUN_0c1c2efa(uVar2,0x14,0);
        uVar3 = async_cb();
        FUN_0c1c2f3a(uVar2,uVar3,0);
        FUN_0c1c2f4a(uVar2,0x19,0);
        render_categories_list_item(uVar2,0);
        FUN_0c1c2faa(uVar2,0);
        uVar7 = FUN_0c1c073c(uVar7,1);
        watch_sport_swim_outdoor(uVar2,uVar7,0xe,0,0x20);
        FUN_0c269448(uVar2);
        uVar7 = FUN_0c1debbc(uVar2);
        close_audio_opus();
        uVar3 = async_cb();
        FUN_0c1c303a(uVar7,uVar3,0);
        FUN_0c1c304a(uVar7,0xff,0);
        get_connect_state(uVar7,0);
        FUN_0c1b913a(uVar7,0x130);
        FUN_0c1c308a(uVar7,1,0);
        FUN_0c1bafe2(uVar7,1,0x14);
        if (*(int *)(iVar8 + 0x3c) != 0) {
          vibrate_custom_timer_cb(uVar7);
        }
        if ((1 < *(ushort *)(iVar8 + 0x48)) && (1 < *(ushort *)(iVar8 + 0x50))) {
          uVar7 = FUN_0c1debbc(uVar2);
          osMessageQueueNew();
          uVar3 = async_cb();
          FUN_0c1c303a(uVar7,uVar3,0);
          FUN_0c1c304a(uVar7,0x7f,0);
          get_connect_state(uVar7,0);
          FUN_0c1b913a(uVar7,0x130);
          FUN_0c1bafe2(uVar7,1,0x14,0x41);
          FUN_0c1c308a(uVar7,1,0);
          vibrate_custom_timer_cb(uVar7,*(undefined4 *)(*(int *)(iVar8 + 0x4c) + 0xc));
          http_code(0x2c6e3640,*(undefined4 *)(*(int *)(iVar8 + 0x4c) + 0xc));
          http_code(0x2c6e3654,*(undefined4 *)(*(int *)(iVar8 + 0x4c) + 0x10));
          http_code(0x2c6e3669,*(undefined4 *)(*(int *)(iVar8 + 0x4c) + 0x14));
          uVar7 = _FUN_0c2da078;
          iVar1 = 0;
          while( true ) {
            iVar4 = interconnect_state_clear(uVar2);
            uVar3 = FUN_0c1debbc(uVar2);
            if (iVar1 == 0) {
              FUN_0c2eebd0();
              FUN_0c1c0d2c(uVar3,0x200cafa0,0);
              FUN_0c1c2d28(uVar3,0x200cafa0,0);
              FUN_0c1c0d2c(uVar3,0x200c9090,0);
              FUN_0c1c2d28(uVar3,0x200c9090,0);
            }
            else {
              FUN_0c2eebd0();
              FUN_0c1c0d2c(uVar3,0x200cafa0,0);
              FUN_0c1c2d28(uVar3,0x200cafa0,0);
              FUN_0c1c0d2c(uVar3,uVar7,0);
              FUN_0c1c2d28(uVar3,uVar7,0);
              iVar6 = FUN_0c06683a(*(undefined4 *)(*(int *)(iVar8 + 0x54) + 0x10),_FUN_0c2da064);
              if (iVar6 == 0) {
                uVar5 = 0xff34ff61;
              }
              else {
                uVar5 = 0xffff3434;
              }
              FUN_0c1c303a(uVar3,uVar5,0);
            }
            FUN_0c1c304a(uVar3,0xff,0);
            get_connect_state(uVar3,0);
            FUN_0c1b913a(uVar3,0x130);
            FUN_0c1c308a(uVar3,1,0);
            uVar5 = FUN_0c1c073c(uVar2,iVar4 + -1);
            iVar4 = iVar1 * 0xc;
            watch_sport_swim_outdoor(uVar3,uVar5,0xd,0,10);
            vibrate_custom_timer_cb(uVar3,*(undefined4 *)(*(int *)(iVar8 + 0x54) + iVar4));
            http_code(_FUN_0c2da058,*(undefined4 *)(*(int *)(iVar8 + 0x54) + iVar4));
            http_code(0x2c6e3690,*(undefined4 *)(*(int *)(iVar8 + 0x54) + iVar4 + 4));
            http_code(0x2c6e36a1,*(undefined4 *)(*(int *)(iVar8 + 0x54) + iVar4 + 8));
            if (iVar1 != 0) break;
            iVar1 = 1;
          }
          return;
        }
        uVar7 = 0x2c6e3626;
      }
    }
    FUN_0c06b0e8(7,uVar7);
  }
  return;
}


