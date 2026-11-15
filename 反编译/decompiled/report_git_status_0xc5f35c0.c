/* report_git_status @ 0xc5f35c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 report_git_status(void)

{
  int iVar1;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    func_0x0c5ed2f0(0x2cbfdc60);
    func_0x0c5ed2f0(uRam0c5f357c);
    return 0;
  }
  iVar1 = func_0x0c31adb8(_DAT_0c5f35ec,_DAT_0c5f35e8);
  if (iVar1 == 0) {
    func_0x0c5ed2f0(uRam0c5f35f0);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5f35f4);
  return 0;
}

