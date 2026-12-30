// FUN_0c25f474 @ 0xc25f474  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c25f474(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *in_r3;
  undefined4 uVar3;
  undefined4 *unaff_r6;
  
  if (*in_r3 == '\0') {
    uVar1 = FUN_0c1bf09c();
    FUN_0c1baf58(uVar1,0xb4,0x46);
    FUN_0c1c2f4a(uVar1,0,0);
    FUN_0c1f0074(uVar1,0,0);
    FUN_0c1c2faa(uVar1,0,0);
    FUN_0c1bbaba(uVar1,0x10);
    FUN_0c1bba44(uVar1,2);
    close_sync_timer(uVar1,&UNK_0c2dc359,4,0);
    FUN_0c1bafe2(uVar1,2,0,0);
  }
  else {
    FUN_0c06b0e8(4,0x2c6b3090,0x2c6655dc,0x2c6b42d7);
  }
  FUN_0c25f104(*unaff_r6);
  uVar3 = *unaff_r6;
  uVar1 = FUN_0c0645e0(_FUN_0c25f598);
  uVar1 = FUN_0c2580d0(uVar3,uVar1);
  FUN_0c1bafe2(uVar1,2,0,0x2d6);
  close_sync_timer(uVar1,&UNK_0c2d9201,7,0);
  uVar2 = FUN_0c0645e0(0x2c6ae0de);
  uVar2 = FUN_0c2580d0(uVar3,uVar2);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  close_sync_timer(uVar2,&UNK_0c2d9201,7,1);
  FUN_0c1c2efa(uVar3,0x20,0);
  FUN_0c25813c(*unaff_r6);
  return;
}


