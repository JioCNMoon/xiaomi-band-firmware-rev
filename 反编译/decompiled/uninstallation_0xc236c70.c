/* uninstallation @ 0xc236c70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int uninstallation(void)

{
  int iVar1;
  int unaff_r7;
  
  func_0x0c240c90();
  iVar1 = func_0x0c239844(unaff_r7 + 4,_DAT_0c236cbc);
  if (iVar1 == 0) {
    func_0x0c2398a8();
    return 0;
  }
  func_0x0c240ca8();
  (*(code *)*puRam0c236cc0)();
  return iVar1;
}

