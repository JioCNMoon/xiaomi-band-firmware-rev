// FUN_0c2ba874 @ 0xc2ba874  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2ba874(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (param_1 != 0) {
    if (*(int *)(iRam200cf684 + 0xc) == 0) {
      uVar3 = FUN_0c2b58ec(*(undefined4 *)(iRam200cf684 + 8));
      iVar6 = iRam200cf684;
      uVar4 = FUN_0c3be4e4();
      iVar5 = iRam200cf684;
      *(undefined4 *)(iVar6 + 0x1c) = uVar4;
      FUN_0c2a5b1c(uVar3,*(undefined4 *)(iVar5 + 0x1c));
      close_sync_timer(*(undefined4 *)(iRam200cf684 + 0x1c),&UNK_0c3232c5,0x1b,0);
      iVar5 = FUN_0c3c0f74(*(undefined4 *)(iRam200cf684 + 0x1c),0xffff2750,1);
      uVar3 = *(undefined4 *)(iRam200cf684 + 0x1c);
      *(undefined2 *)(iVar5 + 0xc) = 1;
      FUN_0c3be500(uVar3);
      iVar6 = iRam200cf684;
      *(int *)(*(int *)(iRam200cf684 + 0x1c) + 0x10) = iVar5;
      FUN_0c1bba44(*(undefined4 *)(iVar6 + 0xc),1);
      FUN_0c1bba44(*(undefined4 *)(iRam200cf684 + 0x1c),1);
    }
    iVar6 = iRam200cf684;
    if (*(int *)(iRam200cf684 + 0x20) == 0) {
      uVar3 = FUN_0c1debbc(*(undefined4 *)(iRam200cf684 + 8));
      iVar5 = iRam200cf684;
      *(undefined4 *)(iVar6 + 0x20) = uVar3;
      uVar4 = *(undefined4 *)(iVar5 + 0x20);
      uVar3 = FUN_0c2f3b20(0x200ca520);
      FUN_0c1c305a(uVar4,uVar3,0);
      FUN_0c1c303a(*(undefined4 *)(iRam200cf684 + 0x20),_FUN_0c2bab28,0);
      FUN_0c1bafe2(*(undefined4 *)(iRam200cf684 + 0x20),1,10,0x123);
      FUN_0c1bba44(*(undefined4 *)(iRam200cf684 + 0x20),1);
    }
    iVar6 = iRam200cf684;
    if (*(int *)(iRam200cf684 + 0x18) == 0) {
      uVar3 = FUN_0c1f0224(*(undefined4 *)(iRam200cf684 + 8));
      iVar5 = iRam200cf684;
      *(undefined4 *)(iVar6 + 0x18) = uVar3;
      uVar7 = *(undefined4 *)(iVar5 + 0x18);
      uVar3 = FUN_0c2f3b20(0x200cba94);
      uVar4 = async_cb();
      FUN_0c1f1e9c(uVar7,uVar3,uVar4,0x2c7af0ac,0);
      uVar7 = *(undefined4 *)(iRam200cf684 + 0x18);
      uVar3 = FUN_0c2f3b20(0x200ba28c);
      uVar4 = async_cb();
      FUN_0c1f1e9c(uVar7,uVar3,uVar4,0x2c64bb12,0x2c63643d);
      FUN_0c1bafe2(*(undefined4 *)(iRam200cf684 + 0x18),1,6,0xce);
      FUN_0c1bba44(*(undefined4 *)(iRam200cf684 + 0x18),1);
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        FUN_0c1bafe2(*(undefined4 *)(iRam200cf684 + 0x18),3,0xfffffffa,0xce);
      }
    }
    puRam200cf5fc = (undefined4 *)FUN_0c071170(0xc);
    if (puRam200cf5fc == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c6d6a3e,0x2c6d9425,0x2c6d759a);
    }
    else {
      FUN_0c066740(puRam200cf5fc,0xc);
      puVar1 = puRam200cf5fc;
      uVar3 = FUN_0c1f02b4(param_1);
      puVar2 = puRam200cf5fc;
      *puVar1 = uVar3;
      uVar4 = *puVar2;
      uVar3 = FUN_0c0645e0(0x2c6d6a5d);
      system_network_init(uVar4,0x2c6d6a6c,uVar3,0,0,0,0);
      close_sync_timer(*puRam200cf5fc,&UNK_0c333bed,7,6);
      puVar1 = puRam200cf5fc;
      uVar3 = FUN_0c1f02b4(param_1);
      puVar2 = puRam200cf5fc;
      puVar1[1] = uVar3;
      uVar4 = puVar2[1];
      uVar3 = FUN_0c0645e0(0x2c6d6a9a);
      system_network_init(uVar4,0x2c6d6aad,uVar3,0,0,0,0);
      close_sync_timer(puRam200cf5fc[1],&UNK_0c333bed,7,0);
      puVar1 = puRam200cf5fc;
      uVar3 = FUN_0c1f02b4(param_1);
      puVar2 = puRam200cf5fc;
      puVar1[2] = uVar3;
      uVar4 = puVar2[2];
      uVar3 = FUN_0c0645e0(0x2c6d6ad7);
      system_network_init(uVar4,0x2c6d6ae6,uVar3,0,0,0,0);
      close_sync_timer(puRam200cf5fc[2],&UNK_0c333bed,7,2);
    }
    iVar6 = motion_handle_game(0x200cf5f8);
    if ((cRam200c9315 == '\x01') && (0 < iVar6)) {
      watch_sport_swim_outdoor(*puRam200cf5fc,*(undefined4 *)(iRam200cf684 + 8),0xe,0,8);
      uVar3 = *puRam200cf5fc;
    }
    else {
      FUN_0c1bba44(*puRam200cf5fc,1);
      uVar3 = *(undefined4 *)(iRam200cf684 + 8);
    }
    watch_sport_swim_outdoor(puRam200cf5fc[1],uVar3,0xe,0,8);
    watch_sport_swim_outdoor(puRam200cf5fc[2],puRam200cf5fc[1],0xe,0,8);
    FUN_0c1f67f8(*puRam200cf5fc,0);
    FUN_0c1f67f8(puRam200cf5fc[1],0);
    FUN_0c1f67f8(puRam200cf5fc[2],0);
    FUN_0c2a8e38();
  }
  return;
}


