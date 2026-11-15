/* zK @ 0xc0e1014 */

int zK(void)

{
  bool bVar1;
  int iVar2;
  uint unaff_r11;
  
  iVar2 = func_0x0c0e0e10();
  if (-1 < iVar2) {
    func_0x0c13904c();
    func_0x0c145f3c();
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(unaff_r11 & 0xff);
    }
    return iVar2;
  }
  func_0x0c145f3c();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(unaff_r11 & 0xff);
  }
  func_0x0c0e0de8();
  func_0x0c13904c();
  return iVar2;
}

