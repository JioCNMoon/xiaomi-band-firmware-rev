// FUN_0c2946cc @ 0xc2946cc  (thumb)

void FUN_0c2946cc(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
  FUN_0c2eee14(param_1,0x200ca518,0xcc,0);
  uVar1 = FUN_0c29bdb0(iRam200ceca8);
  check_support_language(param_1,0x2c64bb12,uVar1);
  FUN_0c1bafe2(param_1,1,0x14,0x10);
  if (param_2 != 0) {
    FUN_0c2eee14(param_2,0x200c9c94,0xff,0);
    check_support_language(param_2,0x2c7af0ac,(int)sRam200cecae);
    FUN_0c1bafe2(param_2,1,0x14,0x2c);
    if (param_3 != 0) {
      FUN_0c42a288(param_3);
      FUN_0c2eee14(param_3,0x200c9c94,0x99,0);
      check_support_language(param_3,0x2c64bb12,0x2c6cd0d5);
      watch_sport_swim_outdoor(param_3,param_2,0x13,0,0);
      if (param_4 != 0) {
        FUN_0c2eee14(param_4,0x200ca518,0xff,0);
        uVar1 = FUN_0c29b4f8(*(undefined2 *)(iRam200ceca8 + 200));
        vibrate_custom_timer_cb(param_4,uVar1);
        watch_sport_swim_outdoor(param_4,param_3,0x15,6,0xfffffffb);
        if (param_5 != 0) {
          uVar1 = toPrimitive(uRam200cecac);
          ingore_call_or_msg(param_5,uVar1);
          FUN_0c1bafe2(param_5,3,0xffffffee,0xb);
        }
      }
    }
  }
  return;
}


