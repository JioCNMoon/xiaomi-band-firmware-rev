// FUN_0c2a6380 @ 0xc2a6380  (thumb)

void FUN_0c2a6380(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  
  FUN_0c1baf58(param_1,0xf0,0x60);
  uVar1 = FUN_0c0645e0(0x2c6cbabe);
  FUN_0c3bdb78(param_1,0x2c64bb12,uVar1);
  FUN_0c2eee14(param_1,0x200ba28c,0xff,0);
  FUN_0c1c2f3a(param_1,0xff222222,0);
  FUN_0c1c309a(param_1,0x7fff,0);
  close_sync_timer(param_1,&UNK_0c3260d1,7);
  FUN_0c2a6114(param_1,&UNK_0c323729,0);
  if (unaff_r4 == 0) {
    FUN_0c435086(param_1);
  }
  if (iRam200cf26c != 0) {
    FUN_0c1d8698();
    iRam200cf26c = 0;
  }
  iRam200cf26c = FUN_0c1da288(&UNK_0c32380d,0x514,0);
  return;
}


