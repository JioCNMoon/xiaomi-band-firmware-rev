/* EVENT_MIWEAR_BOND_RESTART @ 0xc37b62c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EVENT_MIWEAR_BOND_RESTART(void)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  
  func_0x0c130d74(6,_DAT_0c37b674,_DAT_0c37b66c,*(undefined4 *)(in_r3 + 0xc));
  iVar1 = func_0x0c37b570();
  if ((iVar1 != 0) && (-1 < *(int *)(unaff_r4 + 0x10))) {
    func_0x0c2297f4(*(int *)(unaff_r4 + 0x10),unaff_r4 + 0x78,*(undefined2 *)(iRam0c37b678 + 4));
    func_0x0c130d74(7,uRam0c37b67c,_DAT_0c37b66c,*(undefined1 *)(unaff_r4 + 0x7c));
    return;
  }
  return;
}

