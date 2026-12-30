// FUN_0c238d48 @ 0xc238d48  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c238d48(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int iVar1;
  undefined1 unaff_r10;
  uint uStack00000004;
  uint uStack00000008;
  
  uStack00000008 = (uint)*(byte *)(unaff_r8 + 0x24);
  uStack00000004 = (uint)*(byte *)(unaff_r8 + 0x1c);
  system_network_init();
  if (unaff_r4 == 0) {
    FUN_0c06b0e8(6,0x2c63b1de,0x2c6a5183,_FUN_0c238e2c);
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0x60);
    *(undefined1 *)(unaff_r4 + 0x71) = unaff_r10;
    if (unaff_r6 < 5) {
      if (iVar1 == 0) goto LAB_0c238d78;
      if (*(int *)(unaff_r8 + 0x2c) != 0) {
        FUN_0c1c11e4();
        FUN_0c1c11e4(iVar1,*(undefined4 *)(unaff_r8 + 0x2c));
        close_sync_timer();
        close_sync_timer(iVar1,*(undefined4 *)(unaff_r8 + 0x2c),7);
      }
    }
    else if (iVar1 == 0) goto LAB_0c238d78;
    FUN_0c1bbaba(iVar1,4);
    if (*(int *)(unaff_r6 * 0x1c + unaff_r5 + 0x24) == 6) {
      FUN_0c3be218(*(undefined4 *)(unaff_r5 + 0xc),iVar1);
    }
  }
LAB_0c238d78:
  FUN_0c1c2f3a();
  if (*(int *)(unaff_r4 + 0x50) != 0) {
    close_audio_opus();
  }
  if (*(int *)(unaff_r4 + 0x54) != 0) {
    FUN_0c4336dc();
  }
  return;
}


