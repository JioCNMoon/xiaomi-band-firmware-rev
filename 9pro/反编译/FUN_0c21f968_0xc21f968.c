// FUN_0c21f968 @ 0xc21f968  (thumb)

void FUN_0c21f968(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(iRam200cb400 + 0x18);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x1c) << 0x1f < 0) {
      FUN_0c1bbaba(iVar1,1);
    }
    uVar5 = *(undefined4 *)(iRam200cb400 + 0x18);
    FUN_0c1bbaba(uVar5,0x10);
    FUN_0c1c2cf2(uVar5);
    if (param_1 == 0) {
      uVar2 = FUN_0c1deba0(uVar5);
      ingore_call_or_msg(uVar2,0x2c69ae4d);
      FUN_0c1bafe2(uVar2,2,0,0x5d);
      uVar2 = FUN_0c1debbc(uVar5);
      close_audio_opus();
      get_connect_state(uVar2,0);
      FUN_0c1b913a(uVar2,0x150);
      uVar3 = FUN_0c0645e0(0x2c69ae70);
      vibrate_custom_timer_cb(uVar2,uVar3);
      FUN_0c1c308a(uVar2,2,0);
      FUN_0c1bafe2(uVar2,2,0,0xd1);
      uVar3 = FUN_0c1debbc(uVar5);
      FUN_0c44f064();
      get_connect_state(uVar3,0);
      FUN_0c1b913a(uVar3,0x150);
      uVar4 = FUN_0c0645e0(0x2c69ae82);
      vibrate_custom_timer_cb(uVar3,uVar4);
      FUN_0c1c303a(uVar3,0xff999999,0);
      FUN_0c1c304a(uVar3,0xff,0);
      uVar4 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c1c305a(uVar3,uVar4,0);
      FUN_0c1c308a(uVar3,2,0);
      watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,0);
      uVar5 = lv_led(uVar5);
      uVar2 = FUN_0c0645e0(0x2c69ac30);
      FUN_0c3bdb78(uVar5,0x2c64bb12,uVar2);
      FUN_0c1baf58(uVar5,0x144,0x50);
      uVar2 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c3bdb54(uVar5,uVar2);
      FUN_0c3bdaba(uVar5,0xff222222);
      FUN_0c1bafe2(uVar5,2,0,0x18c);
    }
    else {
      uVar2 = FUN_0c1deba0(uVar5);
      ingore_call_or_msg(uVar2,0x2c69ae4d);
      FUN_0c1bafe2(uVar2,2,0,0x46);
      uVar2 = FUN_0c1debbc(uVar5);
      close_audio_opus();
      get_connect_state(uVar2,0);
      FUN_0c1b913a(uVar2,0x150);
      uVar3 = FUN_0c0645e0(0x2c69aebb);
      vibrate_custom_timer_cb(uVar2,uVar3);
      FUN_0c1c308a(uVar2,2,0);
      FUN_0c1bafe2(uVar2,2,0,0xba);
      uVar5 = lv_led(uVar5);
      uVar2 = FUN_0c0645e0(0x2c69ac30);
      FUN_0c3bdb78(uVar5,0x2c64bb12,uVar2);
      FUN_0c1baf58(uVar5,0x144,0x50);
      uVar2 = FUN_0c2f3b20(0x200ba28c);
      FUN_0c3bdb54(uVar5,uVar2);
      FUN_0c3bdaba(uVar5,0xff222222);
      FUN_0c1bafe2(uVar5,2,0,0x18c);
    }
    close_sync_timer(uVar5,&UNK_0c2a34b1,7,0);
  }
  return;
}


