/* EndKernPairs @ 0xc73f320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int EndKernPairs(void)

{
  int unaff_r4;
  int unaff_r9;
  char in_ZR;
  
  if (in_ZR != '\0') {
    unaff_r4 = func_0x0c73b2f0();
    if (unaff_r9 == 1) {
      func_0x0c73b408(unaff_r4);
    }
    else {
      *(undefined1 *)(unaff_r4 + 0x29) = 6;
      func_0x0c7380fc();
    }
  }
  func_0x0c72b390(unaff_r4 + 0x20);
  *(char *)(unaff_r4 + 0x28) = *(char *)(unaff_r4 + 0x28) + '\x01';
  if (*(char *)(unaff_r4 + 0x29) != -0x7d) {
    func_0x0c732a1c(unaff_r4,_DAT_0c73f344);
    return unaff_r4;
  }
  func_0x0c73b238(unaff_r4,3);
  func_0x0c732a1c(unaff_r4,_DAT_0c73f344);
  return unaff_r4;
}

