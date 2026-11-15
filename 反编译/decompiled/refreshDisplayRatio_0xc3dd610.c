/* refreshDisplayRatio @ 0xc3dd610 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void refreshDisplayRatio(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = func_0x0c229750(_DAT_0c3dd654);
  *(int *)(unaff_r4 + 0x24) = iVar1;
  if (iVar1 < unaff_r5) {
    func_0x0c130d74(3,uRam0c3dd65c,uRam0c3dd658);
  }
  iVar1 = func_0x0c39da48();
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_r4 + 0x2a) = 1;
  }
  func_0x0c3dd49c();
  return;
}

