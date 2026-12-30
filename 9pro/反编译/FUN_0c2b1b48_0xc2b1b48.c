// FUN_0c2b1b48 @ 0xc2b1b48  (thumb)

void FUN_0c2b1b48(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r7;
  uint unaff_r10;
  
  uVar1 = FUN_0c2f3b20(0x200c9088);
  *(uint *)(unaff_r7 + 4) = unaff_r10 | 0xff000000;
  FUN_0c1f1e9c(param_1,uVar1,unaff_r10 | 0xff000000,0x2c7af0ac);
  uVar1 = FUN_0c2f3b20(0x200cd974);
  FUN_0c1f1e9c(param_1,uVar1,*(undefined4 *)(unaff_r7 + 4),0x2c6584fa);
  watch_sport_swim_outdoor(param_1);
  uVar1 = FUN_0c1debbc();
  FUN_0c1b913a(uVar1,0x138);
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar2,0);
  uVar2 = FUN_0c0645e0(0x2c6d3be3);
  vibrate_custom_timer_cb(uVar1,uVar2);
  watch_sport_swim_outdoor(uVar1,param_1,0xe,0);
  FUN_0c0645e0(0x2c6d4446);
  uVar1 = FUN_0c2a4fc4();
  FUN_0c1baf58(uVar1,0xf0,0x60);
  watch_sport_swim_outdoor(uVar1);
  uVar2 = FUN_0c3bda80(uVar1);
  FUN_0c1c303a(uVar2,0xff00dcc7,0);
  FUN_0c0645e0(0x2c6d445a);
  uVar2 = FUN_0c2a4fc4();
  FUN_0c1baf58(uVar2,0xf0,0x60);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  uVar1 = FUN_0c3bda80(uVar2);
  uVar3 = async_cb();
  FUN_0c1c303a(uVar1,uVar3,0);
  FUN_0c0645e0(0x2c6d446a);
  uVar1 = FUN_0c2a4fc4();
  FUN_0c1baf58(uVar1,0xf0,0x60);
  uVar3 = FUN_0c3bda80(uVar1);
  uVar4 = async_cb();
  FUN_0c1c303a(uVar3,uVar4,0);
  watch_sport_swim_outdoor(uVar1,uVar2,0xe,0);
  return;
}


