// FUN_0c2581e4 @ 0xc2581e4  (thumb)

void FUN_0c2581e4(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 != (char *)0x0) {
    FUN_0c258170(0);
    if (iRam200cd13c != 0) {
      FUN_0c1c2784();
      iRam200cd13c = 0;
    }
    FUN_0c258090();
    FUN_0c1c2cf2(uRam200cd128);
    uRam200cd124 = 0;
    FUN_0c1c2f4a(uRam200cd128,0,0);
    FUN_0c1c2efa(uRam200cd128,0,0);
    cVar1 = *param_1;
    uVar2 = FUN_0c1debbc(uRam200cd128);
    FUN_0c1b913a(uVar2,0x130);
    FUN_0c1c308a(uVar2,2,0);
    if (cVar1 == '\x01') {
      uVar3 = FUN_0c1deba0(uRam200cd128);
      ingore_call_or_msg(uVar3,0x2c6b0885);
      watch_sport_swim_outdoor(uVar3,uRam200cd128,2,0,0x7c);
      uVar3 = FUN_0c0645e0(0x2c6b08b0);
      vibrate_custom_timer_cb(uVar2,uVar3);
      FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
      watch_sport_swim_outdoor(uVar2,uRam200cd128,2,0,0x104);
      FUN_0c2580b4(4);
    }
    else if (cVar1 == '\0') {
      uRam200cd124 = FUN_0c1effe4(uRam200cd128);
      FUN_0c1bafe2(uRam200cd124,2,0,0xb3);
      uVar3 = FUN_0c0645e0(0x2c6b08ca);
      vibrate_custom_timer_cb(uVar2,uVar3);
      FUN_0c1c303a(uVar2,0xffaaaaaa,0);
      FUN_0c2eee14(uVar2,0x200ba28c,0xff,0);
      FUN_0c1bafe2(uVar2,2,0,0x103);
    }
    FUN_0c25813c(uRam200cd134);
  }
  return;
}


