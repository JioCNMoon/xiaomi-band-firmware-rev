/* enterkeytype @ 0xc3db6c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void enterkeytype(void)

{
  undefined1 unaff_r4;
  int unaff_r6;
  
  if (*(char *)(unaff_r6 + 0x25) != '\0') {
    func_0x0c360ea0();
    *(undefined1 *)(unaff_r6 + 0x25) = unaff_r4;
  }
  func_0x0c130d74(6,uRam0c3db70c,_DAT_0c3db708);
  *(undefined1 *)(unaff_r6 + 0x26) = 1;
  func_0x0c6bb4cc();
  return;
}

