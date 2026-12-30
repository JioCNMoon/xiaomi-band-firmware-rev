// FUN_0c4730c0 @ 0xc4730c0  (thumb)

void FUN_0c4730c0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = FUN_0c2f3b20(0x200c90a8);
  uVar2 = FUN_0c2f3b20(0x200c9098);
  uVar3 = async_cb();
  uVar4 = FUN_0c1bf09c(param_1);
  FUN_0c1f0074(uVar4,0);
  FUN_0c1c2f3a(uVar4,0xff222222,0);
  FUN_0c1baf58(uVar4,0x128,0x27d1);
  FUN_0c1c2faa(uVar4,0);
  uVar5 = FUN_0c1debbc(uVar4);
  FUN_0c1b913a(uVar5,0x128);
  FUN_0c1c303a(uVar5,0xff999999,0);
  uVar6 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar5,uVar6,0);
  FUN_0c1baf58(uVar5,0x128,0x27d1);
  uVar4 = FUN_0c1f0224(uVar4);
  FUN_0c1b913a(uVar4,0x128);
  if (param_2 == 5) {
    uVar6 = FUN_0c0645e0(0x2c79ac88);
    vibrate_custom_timer_cb(uVar5,uVar6);
    if (param_3 == 0) {
LAB_0c473174:
      uVar6 = 0x2c65575d;
      uVar2 = uVar1;
    }
    else {
      if (cRam200c9008 == '\x11') {
        uVar6 = FUN_0c0645fa(0x2c79acb0,0x2c79ac9c,param_3);
LAB_0c473196:
        FUN_0c1f1e9c(uVar4,uVar2,uVar3,uVar6);
        FUN_0c1f1e9c(uVar4,uVar1,uVar3,0x2c7af0ac,param_3);
        goto LAB_0c4731ae;
      }
      FUN_0c1f1e9c(uVar4,uVar1,uVar3,0x2c7af0ac,param_3);
      uVar6 = FUN_0c0645fa(0x2c79acb0,0x2c79ac9c,param_3);
    }
  }
  else {
    uVar6 = FUN_0c0645e0(0x2c79acc3);
    vibrate_custom_timer_cb(uVar5,uVar6);
    if (param_3 == 0) goto LAB_0c473174;
    if ((cRam200c9008 == '\b') || (cRam200c9008 == '\x11')) {
      uVar6 = 0x2c665579;
      goto LAB_0c473196;
    }
    FUN_0c1f1e9c(uVar4,uVar1,uVar3,0x2c7af0ac,param_3);
    uVar6 = 0x2c665579;
  }
  FUN_0c1f1e9c(uVar4,uVar2,uVar3,uVar6);
LAB_0c4731ae:
  get_connect_state(uVar5,3);
  watch_sport_swim_outdoor(uVar4,uVar5,0xe,0,0);
  return;
}


