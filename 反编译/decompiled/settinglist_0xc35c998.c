/* settinglist @ 0xc35c998 */

void settinglist(int param_1)

{
  int iVar1;
  byte *unaff_r7;
  
  if (param_1 != 0) {
    func_0x0c130d74(3,uRam0c35c9e4);
  }
  *unaff_r7 = *unaff_r7 & 0xfd;
  iVar1 = func_0x0c35822c(0x31);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c130d74(3,uRam0c35c9e8);
  return;
}

