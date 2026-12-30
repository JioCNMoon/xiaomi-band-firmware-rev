// FUN_0c24b2a0 @ 0xc24b2a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c24b2a0(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uRam200cc6c4 = FUN_0c258796();
  FUN_0c1c2efa(uRam200cc6c4,4,0);
  uVar3 = uRam200cc6c4;
  uVar1 = FUN_0c0645e0(_FUN_0c24b40c);
  piVar2 = (int *)FUN_0c1c073c(uVar3,0xffffffff);
  if ((piVar2 == (int *)0x0) || (*piVar2 != 0x2c68dab8)) {
    FUN_0c06b0e8(6,0x2c6ac903,0x2c6923b3,0x2c6ad8cb);
    uVar3 = FUN_0c4340b0(uVar3,uVar1,1,0);
    FUN_0c1f01a2(uVar3,0xffffffff);
  }
  else {
    FUN_0c1f01be(piVar2,uVar1);
  }
  uVar3 = FUN_0c1debbc(uRam200cc6c4);
  uVar1 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(uVar3,uVar1,0);
  FUN_0c1c303a(uVar3,0xffffffff,0);
  FUN_0c1c308a(uVar3,2,0);
  FUN_0c1baf58(uVar3,0x144,0x25);
  uVar1 = FUN_0c0645e0(0x2c6ac920);
  vibrate_custom_timer_cb(uVar3,uVar1);
  FUN_0c1bafe2(uVar3,2,0,0x44);
  FUN_0c4350d0();
  FUN_0c247fc8(uRam200cc6c4);
  FUN_0c247f48(uRam200cc6c4);
  uVar3 = FUN_0c1deba0(uRam200cc6c4);
  ingore_call_or_msg(uVar3,0x2c6ac941);
  FUN_0c1bba44(uVar3,2);
  close_sync_timer(uVar3,&UNK_0c2c6bb1,7,0);
  watch_sport_swim_outdoor(uVar3,uRam200cc6b0,0xe,0);
  uVar1 = FUN_0c268ed0(uRam200cc6c4);
  FUN_0c1baf58(uVar1,0x144,0x58);
  FUN_0c1c2f3a(uVar1,0xff4788ff,0);
  FUN_0c1c2f4a(uVar1,0xff,0);
  FUN_0c1c303a(uVar1,0xffffffff,0);
  uVar4 = FUN_0c0645e0(0x2c6ac975);
  FUN_0c3bdb78(uVar1,0x2c64bb12,uVar4);
  close_sync_timer(uVar1,&UNK_0c2c6bd9,4,0);
  watch_sport_swim_outdoor(uVar1,uVar3,0xe,0);
  return;
}


