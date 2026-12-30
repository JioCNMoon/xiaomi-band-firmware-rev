// FUN_0c473250 @ 0xc473250  (thumb)

void FUN_0c473250(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = async_cb();
  uVar2 = FUN_0c1bf09c(param_1);
  FUN_0c1f0074(uVar2,0);
  FUN_0c1c2f3a(uVar2,0xff222222,0);
  FUN_0c1baf58(uVar2,0x128,0x5f);
  FUN_0c1c2faa(uVar2,0);
  uVar3 = FUN_0c1bf09c(uVar2);
  FUN_0c1baf58(uVar3,0x128,0x27d1);
  FUN_0c1c2f4a(uVar3,0);
  FUN_0c1c2faa(uVar3,0);
  FUN_0c1c309a(uVar3,0);
  FUN_0c1f0074(uVar3,0);
  FUN_0c1c2f2a(uVar3,8,0);
  compass_test(uVar3,0);
  FUN_0c1c96dc(uVar3,0,2);
  FUN_0c1bafe2(uVar3,2,0,6);
  uVar4 = FUN_0c1bf09c(uVar3);
  FUN_0c1baf58(uVar4,8,0x1e);
  FUN_0c1f0074(uVar4,0);
  FUN_0c1c2faa(uVar4,0);
  FUN_0c1c2f3a(uVar4,param_2,0);
  FUN_0c1c309a(uVar4,2,0);
  uVar4 = FUN_0c1debbc(uVar3);
  FUN_0c1c303a(uVar4,param_2,0);
  uVar5 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(uVar4,uVar5,0);
  vibrate_custom_timer_cb(uVar4,param_4);
  uVar4 = FUN_0c2f3b20(0x200c90a8);
  uVar2 = FUN_0c1f0224(uVar2);
  FUN_0c1b913a(uVar2,0x128);
  if (param_3 == 2) {
    if (param_5 != '\0') goto LAB_0c47338c;
    uVar5 = 0x2c65575d;
LAB_0c4733be:
    FUN_0c1f1e9c(uVar2,uVar4,uVar1,uVar5);
  }
  else {
    if (param_3 == 3) {
      uVar5 = FUN_0c0645fa(0x2c79ace7,0x2c79acd4,param_5);
    }
    else {
LAB_0c47338c:
      if ((cRam200c9008 != '\b') && (cRam200c9008 != '\x11')) {
        FUN_0c1f1e9c(uVar2,uVar4,uVar1,0x2c7af0ac,param_5);
        uVar5 = 0x2c665579;
        goto LAB_0c4733be;
      }
      FUN_0c1f1e9c(uVar2,uVar4,uVar1,0x2c665579);
      uVar5 = 0x2c7af0ac;
    }
    FUN_0c1f1e9c(uVar2,uVar4,uVar1,uVar5,param_5);
  }
  watch_sport_swim_outdoor(uVar2,uVar3,0xe,0,4);
  return;
}


