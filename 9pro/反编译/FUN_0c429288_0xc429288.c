// FUN_0c429288 @ 0xc429288  (thumb)

void FUN_0c429288(undefined4 param_1,undefined4 param_2,short param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c1c2f4a(param_1,0);
  FUN_0c1c2faa(param_1,0);
  FUN_0c1baf58(param_1,0x3b,0x1b);
  watch_sport_swim_outdoor(param_1,param_2,0,(int)param_3,0x84);
  uVar1 = FUN_0c1debbc(param_1);
  FUN_0c2eee14(uVar1,0x200ca510,0x66,0);
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c068350(&uStack_20,7,0x2c6c7b4a,param_4);
  vibrate_custom_timer_cb(uVar1,&uStack_20);
  FUN_0c1c303a(uVar1,0xff8e394a,0);
  return;
}


