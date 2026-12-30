// FUN_0c2b1a54 @ 0xc2b1a54  (thumb)

void FUN_0c2b1a54(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  FUN_0c3c8980(&UNK_0c32e519);
  FUN_0c1c2efa(param_1,8,0);
  if (param_3 != 0) {
    uVar1 = FUN_0c1deba0(param_1);
    FUN_0c1bafe2(uVar1,2,0,0x18);
    ingore_call_or_msg(uVar1,0x2c6d441b);
  }
  uVar1 = FUN_0c1bf09c(param_1);
  FUN_0c2f3a00();
  FUN_0c1baf58(uVar1,0x148,0x27d1);
  uVar2 = FUN_0c1c13a8();
  FUN_0c1c2f3a(uVar1,uVar2,0);
  FUN_0c1bafe2(uVar1,2,0,0x78);
  FUN_0c1bba44(uVar1,8);
  close_sync_timer(uVar1,&UNK_0c32e5e9,4,0);
  uVar2 = FUN_0c1debbc(uVar1);
  FUN_0c1b913a(uVar2,0x138);
  uVar3 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar2,uVar3,0);
  FUN_0c1c308a(uVar2,2,0);
  watch_sport_swim_outdoor(uVar2,uVar1,2,0,4);
  uVar3 = FUN_0c0645e0(0x2c6d3bcc);
  vibrate_custom_timer_cb(uVar2,uVar3);
  if (param_2 == 0x50) {
    uVar3 = FUN_0c0645e0(0x2c6d2c19);
    uVar6 = 0xffbb00;
  }
  else {
    uVar3 = FUN_0c0645e0(0x2c6d2c65);
    uVar6 = 0xff8a05;
  }
  FUN_0c06b0e8(6,0x2c6d1378,0x2c6d33e4,0x2c6d4e96,param_2);
  uVar4 = FUN_0c1f0224(uVar1);
  uVar5 = FUN_0c2f3b20(0x200c9088);
  FUN_0c1f1e9c(uVar4,uVar5,uVar6 | 0xff000000,0x2c7af0ac,param_2);
  uVar5 = FUN_0c2f3b20(0x200cd974);
  FUN_0c1f1e9c(uVar4,uVar5,uVar6 | 0xff000000,0x2c6584fa,uVar3);
  watch_sport_swim_outdoor(uVar4,uVar2,0xe,0,8);
  uVar2 = FUN_0c1debbc(uVar1);
  FUN_0c1b913a(uVar2,0x138);
  uVar3 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar2,uVar3,0);
  uVar3 = FUN_0c0645e0(0x2c6d3be3);
  vibrate_custom_timer_cb(uVar2,uVar3);
  watch_sport_swim_outdoor(uVar2,uVar4,0xe,0,8);
  uVar2 = FUN_0c0645e0(0x2c6d4446);
  uVar2 = FUN_0c2a4fc4(param_1,uVar2,&UNK_0c32e551,1);
  FUN_0c1baf58(uVar2,0xf0,0x60);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,8);
  uVar1 = FUN_0c3bda80(uVar2);
  FUN_0c1c303a(uVar1,0xff00dcc7,0);
  uVar1 = FUN_0c0645e0(0x2c6d445a);
  uVar1 = FUN_0c2a4fc4(param_1,uVar1,&UNK_0c32e551,2);
  FUN_0c1baf58(uVar1,0xf0,0x60);
  watch_sport_swim_outdoor(uVar1,uVar2,0xe,0,8);
  uVar2 = FUN_0c3bda80(uVar1);
  uVar3 = async_cb();
  FUN_0c1c303a(uVar2,uVar3,0);
  uVar2 = FUN_0c0645e0(0x2c6d446a);
  uVar2 = FUN_0c2a4fc4(param_1,uVar2,&UNK_0c32e551,3);
  FUN_0c1baf58(uVar2,0xf0,0x60);
  uVar3 = FUN_0c3bda80(uVar2);
  uVar4 = async_cb();
  FUN_0c1c303a(uVar3,uVar4,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,8);
  return;
}


