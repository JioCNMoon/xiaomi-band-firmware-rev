// FUN_0c4330b6 @ 0xc4330b6  (thumb)

undefined4 FUN_0c4330b6(undefined4 param_1,undefined4 param_2,short param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint unaff_r6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = unaff_r6 >> 0x10;
  FUN_0c1c2f4a(uVar1,0);
  FUN_0c1c2faa(uVar1,0);
  FUN_0c1baf58(uVar1,0x39,0x18);
  watch_sport_swim_outdoor(uVar1,param_2,0,(int)param_3,0x84);
  uVar2 = FUN_0c1debbc(uVar1);
  FUN_0c2eee14(uVar2,0x200ceb60,0x66,0);
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c068350(&uStack_20,7,0x2c6c7b4a,param_4);
  vibrate_custom_timer_cb(uVar2,&uStack_20);
  return uVar2;
}


