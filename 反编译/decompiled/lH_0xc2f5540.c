/* lH @ 0xc2f5540 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lH(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  func_0x0c129b70(_DAT_0c2f5590);
  if (*(char *)(unaff_r4 + 0x194) != '\x04') {
    func_0x0c144f5c(unaff_r4 + 0x178);
    return 2;
  }
  if (*(char *)(unaff_r4 + 0x195) != '\0') {
    uVar1 = func_0x0c2fb8d4();
    *(undefined1 *)(unaff_r4 + 0x195) = 0;
    func_0x0c144f5c(unaff_r4 + 0x178);
    return uVar1;
  }
  func_0x0c144f5c(unaff_r4 + 0x178);
  return 1;
}

