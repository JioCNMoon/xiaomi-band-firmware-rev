// FUN_0c24b270 @ 0xc24b270  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c24b270(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c6ac8c7,0x2c6923b3,0x2c6ada00);
  }
  else {
    FUN_0c06b0e8(6,0x2c6ac8e3,0x2c6923b3,0x2c6ada00);
    uVar1 = FUN_0c1c073c(param_2,0);
    uRam200cc6c4 = FUN_0c258796(param_2,uVar1);
    FUN_0c1c2efa(uRam200cc6c4,4,0);
    uVar1 = uRam200cc6c4;
    uVar2 = FUN_0c0645e0(_FUN_0c24b40c);
    piVar3 = (int *)FUN_0c1c073c(uVar1,0xffffffff);
    if ((piVar3 == (int *)0x0) || (*piVar3 != 0x2c68dab8)) {
      FUN_0c06b0e8(6,0x2c6ac903,0x2c6923b3,0x2c6ad8cb);
      uVar1 = FUN_0c4340b0(uVar1,uVar2,1,0);
      FUN_0c1f01a2(uVar1,0xffffffff);
    }
    else {
      FUN_0c1f01be(piVar3,uVar2);
    }
    uVar1 = FUN_0c1debbc(uRam200cc6c4);
    uVar2 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(uVar1,uVar2,0);
    FUN_0c1c303a(uVar1,0xffffffff,0);
    FUN_0c1c308a(uVar1,2,0);
    FUN_0c1baf58(uVar1,0x144,0x25);
    uVar2 = FUN_0c0645e0(0x2c6ac920);
    vibrate_custom_timer_cb(uVar1,uVar2);
    FUN_0c1bafe2(uVar1,2,0,0x44);
    FUN_0c4350d0();
    FUN_0c247fc8(uRam200cc6c4);
    FUN_0c247f48(uRam200cc6c4);
    uVar1 = FUN_0c1deba0(uRam200cc6c4);
    ingore_call_or_msg(uVar1,0x2c6ac941);
    FUN_0c1bba44(uVar1,2);
    close_sync_timer(uVar1,&UNK_0c2c6bb1,7,0);
    watch_sport_swim_outdoor(uVar1,uRam200cc6b0,0xe,0,4);
    uVar2 = FUN_0c268ed0(uRam200cc6c4);
    FUN_0c1baf58(uVar2,0x144,0x58);
    FUN_0c1c2f3a(uVar2,0xff4788ff,0);
    FUN_0c1c2f4a(uVar2,0xff,0);
    FUN_0c1c303a(uVar2,0xffffffff,0);
    uVar4 = FUN_0c0645e0(0x2c6ac975);
    FUN_0c3bdb78(uVar2,0x2c64bb12,uVar4);
    close_sync_timer(uVar2,&UNK_0c2c6bd9,4,0);
    watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0xc);
  }
  return;
}


