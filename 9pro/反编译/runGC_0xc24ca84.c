// runGC @ 0xc24ca84  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void runGC(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (iRam200cc850 != 0) {
    FUN_0c1c2784();
    iRam200cc850 = FUN_0c3be6a0(uRam200cc8f4);
  }
  FUN_0c1bba44(uRam200cc84c,1);
  FUN_0c1bbaba(iRam200cc850,1);
  FUN_0c3be6bc(iRam200cc850,1);
  uVar1 = FUN_0c3c83e0(iRam200cc850);
  FUN_0c3c83fc(uVar1,0x2c6acef9);
  FUN_0c1bafe2(uVar1,2,0,0x40);
  iVar2 = FUN_0c1debbc(iRam200cc850);
  FUN_0c1b913a(iVar2,0x130);
  uVar3 = FUN_0c0645e0(0x2c6acf1b);
  vibrate_custom_timer_cb(iVar2,uVar3);
  FUN_0c1c308a(iVar2,2,0);
  FUN_0c2eee14(iVar2,0x200c90a8,0xff,0);
  watch_sport_swim_outdoor(iVar2,uVar1,0xe,0,0x10);
  uVar1 = lv_led(iRam200cc850);
  FUN_0c1baf58(uVar1,0xa0,0x50);
  FUN_0c1c309a(uVar1,100,0);
  FUN_0c1c2f3a(uVar1,0xff277af7,0);
  FUN_0c3bda96(uVar1,_FUN_0c24cc18);
  close_sync_timer(uVar1,&UNK_0c2c8c81,7,0);
  uVar3 = lv_led(iRam200cc850);
  FUN_0c1baf58(uVar3,0xa0,0x50);
  FUN_0c1c309a(uVar3,100,0);
  FUN_0c1c2f3a(uVar3,0xff333333,0);
  FUN_0c3bda96(uVar3,_FUN_0c24cc24);
  close_sync_timer(uVar3,&UNK_0c2c8cc1,7,0);
  iVar4 = (int)(short)((*(short *)(iVar2 + 0x1a) + 1) - *(short *)(iVar2 + 0x16));
  FUN_0c06b0e8(6,0x2c6acf3b,0x2c6acf34,0x2c6ada68,iVar4);
  if (iVar4 < 0xc4) {
    FUN_0c1bafe2(uVar3,4,5,0xfffffffc);
    FUN_0c1bafe2(uVar1,6,0xfffffffb,0xfffffffc);
  }
  else {
    watch_sport_swim_outdoor(uVar3,iVar2,0xd,0xfffffff5,0x14);
    watch_sport_swim_outdoor(uVar1,iVar2,0xf,0xb,0x14);
  }
  return;
}


