/* DATE_RSS @ 0xc4cb7ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool DATE_RSS(void)

{
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack0000000c = *(undefined4 *)(unaff_r7 + 0x20);
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x4c);
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x24);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x50);
  func_0x0c130d74(3,_DAT_0c4cb83c,_DAT_0c4cb838);
  if ((*(int *)(unaff_r7 + 0x50) == *(int *)(unaff_r7 + 0x24)) &&
     (*(int *)(unaff_r7 + 0x4c) == *(int *)(unaff_r7 + 0x20))) {
    return *(int *)(unaff_r7 + 0x58) == *(int *)(unaff_r7 + 0x2c);
  }
  return false;
}

