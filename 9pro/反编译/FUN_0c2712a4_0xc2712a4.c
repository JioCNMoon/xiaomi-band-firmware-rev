// FUN_0c2712a4 @ 0xc2712a4  (thumb)

void FUN_0c2712a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  while( true ) {
    close_sync_timer(unaff_r5,*(undefined4 *)(unaff_r8 + 4),param_3,*(undefined4 *)(unaff_r8 + 8));
    unaff_r6 = unaff_r6 + 1;
    if ((uint)unaff_r7[1] <= (unaff_r6 & 0xff)) break;
    unaff_r5 = FUN_0c268ed0();
    FUN_0c1baf58(unaff_r5,0x144,0x50);
    FUN_0c1bafe2(unaff_r5,2,0,unaff_r4);
    unaff_r8 = *unaff_r7;
    if (unaff_r6 != 0) {
      unaff_r8 = unaff_r9;
    }
    unaff_r4 = (int)(short)((short)unaff_r4 + 0x58);
    if (*(uint *)(unaff_r8 + 0xc) != 0) {
      FUN_0c3bdb30(unaff_r5,*(uint *)(unaff_r8 + 0xc) | 0xff000000);
    }
    FUN_0c3bdb78(unaff_r5);
    param_3 = 4;
  }
  return;
}


