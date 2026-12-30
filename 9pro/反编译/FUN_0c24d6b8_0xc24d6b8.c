// FUN_0c24d6b8 @ 0xc24d6b8  (thumb)

void FUN_0c24d6b8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar1 = FUN_0c0645e0(0x2c6ad018);
  FUN_0c4340b0(param_1,uVar1,1,0);
  uVar1 = FUN_0c0645e0(0x2c6ad02f);
  uVar2 = FUN_0c0645e0(0x2c6ad045);
  iVar3 = FUN_0c24992c(param_1,uVar1,uVar2,0);
  FUN_0c1bafe2(iVar3,2,0,0x44);
  iRam200cc81c = iVar3;
  if (iVar3 == 0) {
    uVar1 = 0x2c6ad061;
  }
  else {
    uVar1 = FUN_0c0645e0(0x2c6ad06b);
    uVar2 = FUN_0c0645e0(0x2c6ad086);
    uVar4 = FUN_0c1bf09c(param_1);
    FUN_0c1baf58(uVar4,0x150,0x27d1);
    uVar5 = FUN_0c1c13a8();
    FUN_0c1c2f9a(uVar4,uVar5,0);
    uVar5 = FUN_0c1c13a8();
    FUN_0c1c2f3a(uVar4,uVar5,0);
    FUN_0c1f0074(uVar4,0);
    FUN_0c1c2efa(uVar4,0xc,0);
    iVar3 = FUN_0c2498f8(uVar4,uVar1,0,1);
    FUN_0c1bbaba(iVar3,2);
    FUN_0c1f67f8(iVar3,2);
    close_sync_timer(*(undefined4 *)(iVar3 + 0x60),&UNK_0c2cdad1,7,3);
    uVar1 = FUN_0c4333fc(uVar4,0x200ca520,0xff999999,uVar2);
    watch_sport_swim_outdoor(uVar1,iVar3,0xe,0,8);
    uRam200ccb38 = uVar4;
    watch_sport_swim_outdoor(uVar4,iRam200cc81c,0xe,0,8);
    iRam200ccb34 = FUN_0c1c073c(uRam200ccb38,0);
    if (iRam200ccb34 == 0) {
      uVar1 = 0x2c6ad0a9;
    }
    else {
      uVar1 = FUN_0c0645e0(0x2c6ad0b8);
      iVar3 = FUN_0c24992c(param_1,uVar1,0,1);
      watch_sport_swim_outdoor(iVar3,uRam200ccb38,0xe,0,8);
      iRam200ccb14 = iVar3;
      if (iVar3 == 0) {
        uVar1 = 0x2c6ad0d0;
      }
      else {
        uVar1 = FUN_0c0645e0(0x2c6ad0d9);
        iVar6 = FUN_0c24992c(param_1,uVar1,0,2);
        watch_sport_swim_outdoor(iVar6,iVar3,0xe,0,8);
        if (iVar6 != 0) {
          iRam200cc82c = iVar6;
          iVar3 = FUN_0c2e6b90();
          if (iVar3 != 2) {
            return;
          }
          FUN_0c1bba44(iVar6,1);
          return;
        }
        uVar1 = 0x2c6ad0f5;
        iRam200cc82c = 0;
      }
    }
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad977,uVar1);
  return;
}


