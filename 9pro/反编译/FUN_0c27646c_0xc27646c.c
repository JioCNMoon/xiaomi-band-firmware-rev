// FUN_0c27646c @ 0xc27646c  (thumb)

void FUN_0c27646c(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  FUN_0c06b0e8(6,0x2c6bb301,0x2c6bf31a,0x2c6bc91e);
  *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) - (int)*(char *)(unaff_r10 + 0xd);
  if (unaff_r9 == 0) {
    if (unaff_r6 == 0) {
      FUN_0c1bafe2();
      goto LAB_0c2764be;
    }
    FUN_0c1bafe2();
    iVar1 = *(int *)(unaff_r7 + 8) + 0x10;
  }
  else {
    if ((unaff_r5 == 0x32) || (unaff_r5 == 0x38)) {
      uStack00000000 = 0;
      watch_sport_swim_outdoor();
      if (0x32 < *(short *)(unaff_r7 + 0xe)) {
        FUN_0c2e6c74();
        FUN_0c1c308a();
      }
      goto LAB_0c2764be;
    }
    uStack00000000 = 4;
    watch_sport_swim_outdoor();
    iVar1 = *(int *)(unaff_r7 + 8) + 4;
  }
  *(int *)(unaff_r7 + 8) = iVar1;
LAB_0c2764be:
  watch_breath(*(undefined4 *)(unaff_r7 + 0x3c),unaff_r7 + 8,4);
  iVar1 = FUN_0c27176c();
  if (iVar1 != 0) {
    close_sync_timer();
  }
  return;
}


