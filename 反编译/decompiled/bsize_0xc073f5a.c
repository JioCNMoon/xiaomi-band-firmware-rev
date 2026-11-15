/* bsize @ 0xc073f5a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bsize(void)

{
  int unaff_r4;
  
  *(undefined4 *)(_DAT_0c073f9c + unaff_r4 * 4) = 0;
  *(undefined4 *)(iRam0c073fa0 + unaff_r4 * 4) = 0;
  *(undefined4 *)(unaff_r4 * 0xc + iRam0c073fa4 + 8) = 0;
  *(undefined1 *)(iRam0c073fa8 + unaff_r4) = 0;
  func_0x0c0c7abc();
  return 0;
}

