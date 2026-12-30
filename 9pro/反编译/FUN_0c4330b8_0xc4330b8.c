// FUN_0c4330b8 @ 0xc4330b8  (thumb)

undefined4 FUN_0c4330b8(undefined4 param_1,undefined4 param_2,short param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c1c2f4a(param_1,0);
  FUN_0c1c2faa(param_1,0);
  FUN_0c1baf58(param_1,0x39,0x18);
  watch_sport_swim_outdoor(param_1,param_2,0,(int)param_3,0x84);
  uVar1 = FUN_0c1debbc(param_1);
  FUN_0c2eee14(uVar1,0x200ceb60,0x66,0);
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c068350(&uStack_20,7,0x2c6c7b4a,param_4);
  vibrate_custom_timer_cb(uVar1,&uStack_20);
  return uVar1;
}


