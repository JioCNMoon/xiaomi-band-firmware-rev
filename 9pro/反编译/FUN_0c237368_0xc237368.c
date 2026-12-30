// FUN_0c237368 @ 0xc237368  (thumb)

void FUN_0c237368(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_0c1bafe2();
  iVar1 = FUN_0c1bf09c();
  FUN_0c2f3a00();
  FUN_0c1baf58(iVar1,0x130,0x27d1);
  FUN_0c1bbaba(iVar1,0x10);
  uVar2 = FUN_0c1debbc(iVar1);
  FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
  FUN_0c1baf58(uVar2,0x130,0x27d1);
  FUN_0c1c308a(uVar2,2,0);
  uVar3 = FUN_0c0645e0(0x2c6a4f21);
  vibrate_custom_timer_cb(uVar2,uVar3);
  FUN_0c1bafe2(uVar2,2,0,4);
  FUN_0c1bc880();
  FUN_0c1bc880(iVar1);
  uVar2 = FUN_0c237230();
  FUN_0c1baf58(uVar2,0xa0,0x50);
  FUN_0c1bba44(uVar2,2);
  close_sync_timer(uVar2,&UNK_0c2b7f55,7,0);
  uVar3 = FUN_0c237230();
  FUN_0c1baf58(uVar3,0xa0,0x50);
  FUN_0c1bba44(uVar3,2);
  close_sync_timer(uVar3,&UNK_0c2b7f55,7,1);
  iVar4 = (int)(short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16));
  if (iVar4 < 0x154) {
    FUN_0c1bafe2(iVar1,2,0,(int)(short)((short)(0x154 - iVar4 >> 1) + 8));
    FUN_0c1bafe2(uVar2,4,6,0xfffffffc);
  }
  else {
    FUN_0c1bafe2(iVar1,2,0,4);
    watch_sport_swim_outdoor(uVar2,iVar1,0xd,0xfffffff6);
  }
  watch_sport_swim_outdoor(uVar3,uVar2,0x14,4);
  return;
}


