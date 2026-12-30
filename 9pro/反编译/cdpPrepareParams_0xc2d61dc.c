// cdpPrepareParams @ 0xc2d61dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cdpPrepareParams(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int unaff_r4;
  int iVar2;
  
  *(undefined4 *)(unaff_r4 + 0x2c) = in_r3;
  FUN_0c2d5fc4();
  iVar2 = *(int *)(unaff_r4 + 0x2c);
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(unaff_r4 + 0x24);
    if (*(int *)(unaff_r4 + 0x38) != 0) {
      watch_sport_swim_outdoor(*(int *)(unaff_r4 + 0x38),uVar1,0xd,0);
      uVar1 = *(undefined4 *)(unaff_r4 + 0x38);
      iVar2 = *(int *)(unaff_r4 + 0x2c);
    }
    watch_sport_swim_outdoor(iVar2,uVar1,0xd,0);
  }
  FUN_0c1c11e4();
  FUN_0c1c11e4();
  close_sync_timer();
  FUN_0c1c11e4(*(undefined4 *)(unaff_r4 + 0x34),_FUN_0c2d61fc);
  close_sync_timer(*(undefined4 *)(unaff_r4 + 0x34),_FUN_0c2d61fc,7);
  return;
}


