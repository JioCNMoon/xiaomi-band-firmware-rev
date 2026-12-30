// FUN_0c21d4ac @ 0xc21d4ac  (thumb)

void FUN_0c21d4ac(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    uVar1 = 3;
    uVar4 = 0x2c69b0b0;
  }
  else {
    uVar1 = FUN_0c1deba0();
    FUN_0c1baf58(uVar1,0x150,0x1e0);
    uVar4 = FUN_0c1c13a8();
    FUN_0c1c2f3a(uVar1,uVar4,0);
    FUN_0c1c2faa(uVar1,0);
    FUN_0c1c309a(uVar1,0);
    uVar1 = FUN_0c1bf09c(param_1);
    FUN_0c1ba638();
    FUN_0c1baf58(uVar1,0x27d1);
    FUN_0c1bbaba(uVar1,0x10);
    uVar4 = FUN_0c1deba0(uVar1);
    ingore_call_or_msg(uVar4,0x2c69b0c5);
    FUN_0c1bafe2(uVar4,2,0);
    uVar2 = FUN_0c1debbc(uVar1);
    close_audio_opus();
    get_connect_state(uVar2,0);
    FUN_0c1b913a(uVar2,0x136);
    uVar3 = FUN_0c0645e0(0x2c69b0e8);
    vibrate_custom_timer_cb(uVar2,uVar3);
    FUN_0c1c308a(uVar2,2,0);
    watch_sport_swim_outdoor(uVar2,uVar4,0xe,0,0x10);
    uVar4 = FUN_0c1debbc(uVar1);
    FUN_0c2eee14(uVar4,0x200c90b8,0x99,0);
    get_connect_state(uVar4,0);
    FUN_0c1b913a(uVar4,0x136);
    uVar3 = FUN_0c0645e0(0x2c69b0fb);
    vibrate_custom_timer_cb(uVar4,uVar3);
    FUN_0c1c308a(uVar4,2,0);
    watch_sport_swim_outdoor(uVar4,uVar2,0xe,0,4);
    FUN_0c1efff6(uVar1);
    if (iRam200cae68 != 0) {
      FUN_0c1d8698();
      iRam200cae68 = 0;
    }
    iRam200cae68 = FUN_0c1da288(&UNK_0c298fdd,3000,0);
    uVar1 = 6;
    uVar4 = 0x2c69b10f;
  }
  FUN_0c06b0e8(uVar1,uVar4,0x2c69b104,0x2c69c035);
  return;
}


