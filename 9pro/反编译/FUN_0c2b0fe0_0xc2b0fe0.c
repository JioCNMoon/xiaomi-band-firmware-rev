// FUN_0c2b0fe0 @ 0xc2b0fe0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b0fe0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  char acStack_98 [8];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined2 uStack_88;
  undefined2 uStack_86;
  undefined2 auStack_84 [2];
  undefined4 uStack_80;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined4 uStack_38;
  
  cVar4 = *_FUN_0c2b11bc + -1;
  *_FUN_0c2b11bc = cVar4;
  if (cVar4 == '\0') {
    if (iRam200cf580 != 0) {
      FUN_0c1d8698();
      iRam200cf580 = 0;
    }
    FUN_0c2ea340(acStack_98,7);
    FUN_0c06b0e8(6,0x2c6d41cb,0x2c6d2b51,0x2c6d4ddc,acStack_98[0]);
    if (acStack_98[0] == '\x01') {
      FUN_0c1c2cf2(iRam200cf5d8);
      cRam200cf434 = acStack_98[0];
      FUN_0c2addb8();
      uVar1 = healthStepProgress(iRam200cf5d8);
      FUN_0c1bafe2(uVar1,2,4,0x3b);
      func_0x0c4349c0(auStack_84,0,0x20);
      uStack_86 = 0x1e;
      uStack_90 = 0x2c6d41f8;
      uStack_8c = 0x2c6ae8cd;
      uStack_80 = 0xffffffff;
      auStack_84[0] = 0x50;
      uStack_88 = 1;
      healthStepKiloMeter(uVar1,&uStack_90,1);
      FUN_0c472374(uVar1);
      uVar2 = FUN_0c1debbc(iRam200cf5d8);
      uVar3 = FUN_0c2f3b20(0x200cd974);
      FUN_0c1c305a(uVar2,uVar3,0);
      FUN_0c1b913a(uVar2,0x130);
      watch_sport_swim_outdoor(uVar2,uVar1,0xe,0xfffffffc,0x14);
      FUN_0c1c308a(uVar2,2,0);
      uVar1 = FUN_0c0645e0(_FUN_0c2b11e4);
      vibrate_custom_timer_cb(uVar2,uVar1);
      uVar1 = FUN_0c3c8430(iRam200cf5d8);
      FUN_0c1baf58(uVar1,0x92,10);
      FUN_0c1baf42(uVar1,0x60,0x15f);
      FUN_0c1dbc78(uVar1,0,100);
      FUN_0c1dbc38(uVar1,0);
      uVar2 = async_cb();
      FUN_0c1c2f3a(uVar1,uVar2,0);
      FUN_0c1c2f3a(uVar1,0xff00dcc7,0x20000);
      uVar2 = FUN_0c1debbc(iRam200cf5d8);
      FUN_0c2eee14(uVar2,0x200ca520,0x99,0);
      FUN_0c1b913a(uVar2,0x130);
      FUN_0c1c308a(uVar2,2,0);
      FUN_0c1bafe2(uVar2,5,0,0xffffffa4);
      uVar3 = FUN_0c0645e0(0x2c6d3171);
      vibrate_custom_timer_cb(uVar2,uVar3);
      watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0x10);
      *(undefined4 *)(iRam200cf5d8 + 0x10) = uVar2;
      FUN_0c1d9218(&uStack_64);
      uStack_38 = 60000;
      puStack_60 = &UNK_0c32b3c9;
      puStack_58 = &UNK_0c32decd;
      uStack_64 = uVar1;
      FUN_0c1dbb58(&uStack_64);
    }
    else {
      uRam200cf425 = 10;
      FUN_0c2adecc(0);
    }
  }
  else {
    check_support_language(*(undefined4 *)(param_1 + 0xc),0x2c7af0ac,cVar4);
    puStack_60 = (undefined *)0x0;
    uStack_5c = 0;
    uStack_64 = 0x14;
    FUN_0c3ddc68(&uStack_64);
  }
  return;
}


