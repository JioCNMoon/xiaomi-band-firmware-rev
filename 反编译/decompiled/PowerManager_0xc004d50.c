/* PowerManager @ 0xc004d50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 PowerManager(void)

{
  int unaff_r4;
  
  func_0x0c0042a4();
  if ((*(char *)(_DAT_0c004d8c + unaff_r4) != '\0') && (*(char *)(iRam0c004d90 + unaff_r4) == '\0'))
  {
    func_0x0c00475c();
  }
  if (*(char *)(iRam0c004d94 + unaff_r4) != '\0') {
    func_0x0c004410();
  }
  if (*(int *)(iRam0c004d98 + unaff_r4 * 4) << 0x13 < 0) {
    func_0x0c004aec();
  }
  return 0;
}

