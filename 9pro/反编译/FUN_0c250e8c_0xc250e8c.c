// FUN_0c250e8c @ 0xc250e8c  (thumb)

void FUN_0c250e8c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  
  iVar1 = FUN_0c41d95c(0x2c6a99a5,0);
  if (iVar1 == 0) {
    FUN_0c417d64(0x2c6a99a5,1);
  }
  FUN_0c417d64(0x2c6ac4a8,0);
  FUN_0c1c2cf2(param_1);
  pageExitDestroy(param_1,param_2);
  FUN_0c250da4(param_1,param_2);
  uRam200ccf4c = FUN_0c1debbc(param_1);
  FUN_0c2eee14(uRam200ccf4c,0x200c9cac,0xff,0);
  FUN_0c1c303a(uRam200ccf4c,0xff666666,0);
  FUN_0c1baf58(uRam200ccf4c,0x10e,0x27d1);
  FUN_0c1c2f1a(uRam200ccf4c,0x18,0);
  FUN_0c1bafe2(uRam200ccf4c,1,0x24,0x112);
  FUN_0c24f408(param_1,uRam200ccf4c);
  uVar3 = uRam200ccf4c;
  uVar2 = FUN_0c0645e0(uRam200ccf28);
  vibrate_custom_timer_cb(uVar3,uVar2);
  uRam200ccf54 = FUN_0c1debbc(param_1);
  FUN_0c2eee14(uRam200ccf54,0x200c9cac,0xff,0);
  FUN_0c1c303a(uRam200ccf54,0xff666666,0);
  FUN_0c1baf58(uRam200ccf54,0x10e,0x27d1);
  FUN_0c1c2f1a(uRam200ccf54,0x18,0);
  watch_sport_swim_outdoor(uRam200ccf54,uRam200ccf4c,0xd,0,10);
  FUN_0c24f408(param_1,uRam200ccf54);
  uVar3 = uRam200ccf54;
  uVar2 = FUN_0c0645e0(uRam200ccf2c);
  vibrate_custom_timer_cb(uVar3,uVar2);
  uRam200ccf5c = FUN_0c1debbc(param_1);
  FUN_0c2eee14(uRam200ccf5c,0x200c9cac,0xff,0);
  FUN_0c1c303a(uRam200ccf5c,0xff666666,0);
  FUN_0c1baf58(uRam200ccf5c,0x10e,0x27d1);
  FUN_0c1c2f1a(uRam200ccf5c,0x18,0);
  watch_sport_swim_outdoor(uRam200ccf5c,uRam200ccf54,0xd,0,10);
  FUN_0c24f408(param_1,uRam200ccf5c);
  uVar3 = uRam200ccf5c;
  uVar2 = uRam200ccf38;
  if (param_2 == 2) {
    uVar2 = FUN_0c0645e0(uRam200ccf30);
    vibrate_custom_timer_cb(uVar3,uVar2);
    uRam200ccf64 = FUN_0c1debbc(param_1);
    FUN_0c2eee14(uRam200ccf64,0x200c9cac,0xff,0);
    FUN_0c1c303a(uRam200ccf64,0xff666666,0);
    FUN_0c1baf58(uRam200ccf64,0x10e,0x27d1);
    FUN_0c1c2f1a(uRam200ccf64,0x18,0);
    watch_sport_swim_outdoor(uRam200ccf64,uRam200ccf5c,0xd,0,10);
    FUN_0c24f408(param_1,uRam200ccf64);
    uVar2 = uRam200ccf34;
    uVar3 = uRam200ccf64;
  }
  uVar2 = FUN_0c0645e0(uVar2);
  vibrate_custom_timer_cb(uVar3,uVar2);
  uRam200ccf6c = FUN_0c3be1e4();
  iVar1 = 0;
  puVar8 = (undefined4 *)0x200ccf6c;
  puVar9 = (undefined4 *)0x2c6adca8;
  do {
    uVar3 = FUN_0c1f02b4(param_1);
    puVar8[1] = uVar3;
    if (iVar1 == 2) {
      uVar2 = FUN_0c0645e0(0x2c6ad570);
      uVar4 = FUN_0c0645e0(0x2c6ae373);
    }
    else {
      uVar2 = FUN_0c0645e0(*puVar9);
      uVar4 = 0;
    }
    system_network_init(uVar3,0,uVar2,uVar4,0,0,6);
    if (*(int *)(puVar8[1] + 0x50) != 0) {
      FUN_0c1f67f8(puVar8[1],2);
      FUN_0c1f5498(puVar8[1]);
      uVar3 = *(undefined4 *)(puVar8[1] + 0x60);
      FUN_0c3be218(uRam200ccf6c,uVar3);
      close_sync_timer(uVar3,&UNK_0c2c8d01,7,iVar1);
      FUN_0c1bbaba(uVar3,4);
      iVar5 = func_0x0c434c78(0x200cd378,*puVar9);
      FUN_0c1f02ec(puVar8[1],iVar5 == 0);
      if (iVar1 == 0) {
        uVar4 = 0xd;
        uVar10 = 0x14;
        uVar6 = 0xffffffdc;
        uVar3 = uRam200ccf70;
        uVar2 = uRam200ccf64;
        if (cRam200ccafc != '\x02') {
          uVar2 = uRam200ccf5c;
        }
      }
      else {
        uVar10 = 10;
        uVar4 = 0xe;
        uVar2 = *puVar8;
        uVar6 = 0;
        uVar3 = puVar8[1];
      }
      watch_sport_swim_outdoor(uVar3,uVar2,uVar4,uVar6,uVar10);
    }
    iVar1 = iVar1 + 1;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  } while (iVar1 != 8);
  if (cRam200ccafc == '\x02') {
    FUN_0c417d64(0x2c68b2a4,1);
    puVar7 = (undefined1 *)0x200c8ff0;
  }
  else {
    FUN_0c417d64(0x2c68b2c8,1);
    puVar7 = (undefined1 *)0x200c8ff1;
  }
  *puVar7 = 1;
  return;
}


