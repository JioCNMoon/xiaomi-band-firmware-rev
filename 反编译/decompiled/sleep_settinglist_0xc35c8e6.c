/* sleep_settinglist @ 0xc35c8e6 */

void sleep_settinglist(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  
  iVar2 = func_0x0c35822c(0x23,unaff_r7 + 4);
  if (iVar2 != 0) {
    func_0x0c130d74(3,uRam0c35c934);
  }
  func_0x0c35c6e0();
  uVar1 = uRam0c35c92c;
  *(undefined1 *)(iRam0c35c928 + 8) = 0;
  func_0x0c130d74(6,uVar1);
  return;
}

