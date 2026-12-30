// FUN_0c233f90 @ 0xc233f90  (thumb)

void FUN_0c233f90(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  
  FUN_0c2eee14();
  FUN_0c1c303a();
  watch_sport_swim_outdoor();
  *(undefined4 *)(unaff_r10 + 8) = unaff_r5;
  uVar1 = line_dash_gap();
  iVar2 = FUN_0c229368(uVar1,*(undefined4 *)(unaff_r9 + 0x1c),0x90);
  *(short *)(unaff_r10 + 0x18) = (short)iVar2;
  if (iVar2 == 0) {
    FUN_0c06b0e8(3,0x2c6a378d,0x2c6b1b91,0x2c6a46ec);
    *(undefined2 *)(unaff_r10 + 0x18) = 1;
  }
  FUN_0c1deb0a(uVar1,1);
  FUN_0c434d58(uVar1);
  FUN_0c1bafe2(uVar1,2,0,0x5e);
  if (cRam200c9ab5 != '\0') {
    FUN_0c1bba44(uVar1,2);
    close_sync_timer(uVar1,&UNK_0c2af2c5,7,0);
  }
  FUN_0c1be9dc(uVar1,0x1e0);
  FUN_0c1bba44(uVar1,2);
  *(undefined4 *)(unaff_r10 + 0xc) = uVar1;
  uVar1 = FUN_0c1bf09c();
  FUN_0c1bafe2(uVar1,2,0,0x1e0);
  FUN_0c1baf58(uVar1,0x150,0x27d1);
  uVar3 = FUN_0c1c13a8();
  FUN_0c1c2f3a(uVar1,uVar3,0);
  FUN_0c1c2faa(uVar1,0);
  FUN_0c1f0074(uVar1,0);
  if (*(int *)(unaff_r7 + 4) == 0) {
    FUN_0c43aa30(uVar1);
  }
  else {
    FUN_0c43ad60(uVar1);
  }
  *(undefined4 *)(unaff_r10 + 0x10) = uVar1;
  return;
}


