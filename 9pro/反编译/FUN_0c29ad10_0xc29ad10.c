// FUN_0c29ad10 @ 0xc29ad10  (thumb)

void FUN_0c29ad10(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uRam200cf01c = FUN_0c3dbca6(0x2c67c6f0,&UNK_0c31b9b9,0);
  FUN_0c1bbaba(param_2,0x10);
  uRam200cef28 = param_2;
  uRam200cef08 = FUN_0c1bf09c(param_2);
  FUN_0c1bafe2(uRam200cef08,2,0);
  FUN_0c1baf58(uRam200cef08,0x150,0x1e0);
  uVar1 = FUN_0c1c13a8();
  FUN_0c1c2f3a(uRam200cef08,uVar1,0);
  FUN_0c1c2faa(uRam200cef08,0);
  FUN_0c1f0074(uRam200cef08,0);
  FUN_0c1bbaba(uRam200cef08,0x10);
  uVar1 = FUN_0c1deba0(uRam200cef08);
  ingore_call_or_msg(uVar1,0x2c6cba30);
  FUN_0c1bafe2(uVar1,2,0,0x5e);
  FUN_0c1bba44(uVar1,2);
  uVar2 = FUN_0c1debbc(uRam200cef08);
  FUN_0c2eebd0();
  FUN_0c1c0d2c(uVar2,0x200cafa0,0);
  FUN_0c1c2d28(uVar2,0x200cafa0,0);
  FUN_0c1c0d2c(uVar2,0x200c90b0,0);
  FUN_0c1c2d28(uVar2,0x200c90b0,0);
  uVar3 = FUN_0c0645e0(0x2c6cb8d2);
  vibrate_custom_timer_cb(uVar2,uVar3);
  FUN_0c1b913a(uVar2,0x138);
  FUN_0c1c308a(uVar2,2,0);
  get_connect_state(uVar2,3);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0x20);
  uVar3 = FUN_0c1debbc(uRam200cef08);
  FUN_0c1b913a(uVar3,0x138);
  FUN_0c2eee14(uVar3,0x200c90c0,0xff,0);
  uVar4 = FUN_0c0645e0(0x2c6c7156);
  vibrate_custom_timer_cb(uVar3,uVar4);
  FUN_0c1c308a(uVar3,2,0);
  FUN_0c1c303a(uVar3,0xff0d84ff,0);
  get_connect_state(uVar3,3);
  watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,8);
  uRam200cef04 = 1;
  uRam200ceee0 = FUN_0c1bf09c(param_2);
  FUN_0c1baf58(uRam200ceee0,0x150,0x1e0);
  FUN_0c1c2f3a(uRam200ceee0,0xff000000,0);
  FUN_0c1c2faa(uRam200ceee0,0);
  FUN_0c1f0074(uRam200ceee0,0);
  nuttx_audio_decode_open(uRam200ceee0,0);
  FUN_0c1bafe2(uRam200ceee0,2,0,0x1e0);
  FUN_0c43240c(uRam200ceee0);
  uRam200ceedc = FUN_0c1deba0(param_2);
  ingore_call_or_msg(uRam200ceedc,0x2c6cba55);
  FUN_0c1bba44(uRam200ceedc,1);
  FUN_0c1bafe2(uRam200ceedc,2,0,0x18);
  close_sync_timer(uVar1,&UNK_0c31aa29,7,uVar1);
  if (iRam200cee7c != 0) {
    FUN_0c1d8698();
    iRam200cee7c = 0;
  }
  iRam200cee7c = FUN_0c1da288(&UNK_0c31ba19,0x514,0);
  return;
}


