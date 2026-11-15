/* lvx_list @ 0xc5e66b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lvx_list(void)

{
  int unaff_r4;
  
  func_0x0c130d74(6,_DAT_0c5e66e8,_DAT_0c5e66e4,_DAT_0c5e66e0);
  if ((**(int **)(unaff_r4 + 0xc) != iRam0c5e66ec) &&
     (**(int **)(unaff_r4 + 0xc) != iRam0c5e66ec + 0x1000000)) {
    return 0;
  }
  func_0x0c9d98b4(uRam0c5e66f0);
  return 1;
}

