// FUN_0c2821bc @ 0xc2821bc  (thumb)

undefined4 FUN_0c2821bc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uRam200ce684 = FUN_0c1bf09c();
  FUN_0c1baf58(uRam200ce684,0x150,0x27d1);
  FUN_0c1c2f3a(uRam200ce684,0xff000000,0);
  FUN_0c1c2faa(uRam200ce684,0);
  FUN_0c1c309a(uRam200ce684,0x28,0);
  FUN_0c1f0074(uRam200ce684,0);
  FUN_0c1bbaba(uRam200ce684,8);
  FUN_0c1bbaba(uRam200ce684,0x10);
  uVar1 = FUN_0c1debbc(uRam200ce684);
  vibrate_custom_timer_cb(uVar1,param_2);
  FUN_0c1baf58(uVar1,0x27d1);
  FUN_0c2eee14(uVar1,0x200c90a8,0xff,0);
  FUN_0c1c303a(uVar1,0xffffffff,0);
  FUN_0c1c308a(uVar1,2,0);
  watch_sport_swim_outdoor(uVar1,uRam200ce684,2,0,0);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c471dd4(&uStack_28);
  iVar2 = func_0x0c434c78(&uStack_28,0x2c68fa97);
  if (((iVar2 == 0) || (iVar2 = func_0x0c434c78(&uStack_28,0x2c6c0a96), iVar2 == 0)) ||
     (iVar2 = func_0x0c434c78(&uStack_28,0x2c6af562), iVar2 == 0)) {
    FUN_0c1baf58(uVar1,0x27d1,0x30);
  }
  else {
    FUN_0c1b913a(uVar1,0x144);
    watch_sport_swim_outdoor(uVar1,uRam200ce684,2,0,0);
    get_connect_state(uVar1,0);
  }
  uVar3 = FUN_0c1debbc(uRam200ce684);
  vibrate_custom_timer_cb(uVar3,param_3);
  FUN_0c1baf58(uVar3,0x150,0x27d1);
  FUN_0c43401c(uVar3,0);
  FUN_0c2eee14(uVar3,0x200ce68c,0xff,0);
  FUN_0c1c303a(uVar3,0xff666666,0);
  FUN_0c1c308a(uVar3,2,0);
  watch_sport_swim_outdoor(uVar3,uVar1,0xe,0,8);
  return uRam200ce684;
}


