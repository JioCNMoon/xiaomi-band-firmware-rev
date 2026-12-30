// FUN_0c2daed4 @ 0xc2daed4  (thumb)

void FUN_0c2daed4(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_3c [24];
  
  iVar7 = *param_1;
  FUN_0c06b0e8(7,0x2c6e3a16);
  uVar1 = uRam200d06ac;
  if (*(char *)(iVar7 + 0x1d0) != '\0') {
    if (*(char *)(iVar7 + 0x1d4) == '\0') {
      iVar3 = interconnect_state_clear(uRam200d06ac);
      uVar1 = FUN_0c1bf09c(uVar1);
      FUN_0c1c2faa(uVar1,0,0);
      FUN_0c1baf58(uVar1,0x150,0x27d1);
      uVar2 = async_cb();
      FUN_0c1c2f3a(uVar1,uVar2,0);
      FUN_0c1c2f4a(uVar1,0,0);
      compass_test(uVar1,1);
      uVar2 = FUN_0c1c073c(uRam200d06ac,iVar3 + -2);
      watch_sport_swim_outdoor(uVar1,uVar2,0xe,0,0x14);
      for (uVar6 = 0; uVar6 < *(ushort *)(iVar7 + 0x1d6); uVar6 = uVar6 + 1) {
        iVar3 = (int)(short)uVar6;
        uVar2 = FUN_0c1bf09c(uVar1);
        FUN_0c1f0074(uVar2,0);
        FUN_0c1bbaba(uVar2,0x10);
        uVar4 = async_cb();
        FUN_0c1c2f3a(uVar2,uVar4,0);
        FUN_0c1c2f4a(uVar2,0x19,0);
        FUN_0c1c2faa(uVar2,0);
        FUN_0c1c309a(uVar2,0x55,0);
        FUN_0c1baf58(uVar2,0x144,0x8c);
        uVar4 = FUN_0c1debbc(uVar2);
        FUN_0c1baf58(uVar4,0x40);
        FUN_0c1bafe2(uVar4,1,0x1e,0x26);
        FUN_0c068300(auStack_3c,0x2c77f1f0,iVar3 + 1);
        vibrate_custom_timer_cb(uVar4,auStack_3c);
        FUN_0c1c308a(uVar4,2,0);
        FUN_0c1c309a(uVar4,0x7fff,0);
        uVar5 = async_cb();
        FUN_0c1c2f3a(uVar4,uVar5,0);
        FUN_0c1c2f4a(uVar4,0x19,0);
        FUN_0c2eebd0();
        FUN_0c1c0d2c(uVar4,0x200cafa0,0);
        FUN_0c1c2d28(uVar4,0x200cafa0,0);
        FUN_0c1c0d2c(uVar4,0x200c9088,0);
        FUN_0c1c2d28(uVar4,0x200c9088,0);
        uVar5 = async_cb();
        FUN_0c1c303a(uVar4,uVar5,0);
        FUN_0c1c304a(uVar4,0xff,0);
        uVar4 = FUN_0c1debbc(uVar2);
        get_connect_state(uVar4,1);
        FUN_0c1baf58(uVar4,0x130,0x30);
        FUN_0c1bafe2(uVar4,1,0x72,0x1b);
        vibrate_custom_timer_cb(uVar4,*(undefined4 *)(*(int *)(iVar7 + 0x1d8) + iVar3 * 8 + 4));
        FUN_0c1c308a(uVar4,1,0);
        close_audio_opus(uVar4);
        uVar5 = async_cb();
        FUN_0c1c303a(uVar4,uVar5,0);
        FUN_0c1c304a(uVar4,0xff,0);
        uVar2 = FUN_0c1debbc(uVar2);
        get_connect_state(uVar2,1);
        FUN_0c1baf58(uVar2,0x130,0x22);
        FUN_0c1bafe2(uVar2,1,0x72,0x4d);
        vibrate_custom_timer_cb(uVar2,*(undefined4 *)(*(int *)(iVar7 + 0x1d8) + iVar3 * 8));
        FUN_0c1c308a(uVar2,1,0);
        FUN_0c4336dc(uVar2);
        uVar4 = async_cb();
        FUN_0c1c303a(uVar2,uVar4,0);
      }
      FUN_0c269448(uVar1);
    }
    else {
      FUN_0c1c2cf2();
      uVar1 = FUN_0c1debbc(uRam200d06ac);
      close_audio_opus();
      uVar2 = async_cb();
      FUN_0c1c303a(uVar1,uVar2,0);
      FUN_0c1c304a(uVar1,0x66,0);
      get_connect_state(uVar1,0);
      FUN_0c1b913a(uVar1,0x130);
      FUN_0c1c308a(uVar1,2,0);
      FUN_0c1bafe2(uVar1,2,0,0xfa);
      vibrate_custom_timer_cb(uVar1,0x2c6e3a34);
    }
  }
  return;
}


