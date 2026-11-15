/* Backtrace @ 0xc40271c */

/* WARNING: Removing unreachable block (ram,0x0c402742) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Backtrace(void)

{
  code *in_r3;
  int unaff_r4;
  int iVar1;
  char in_CY;
  
  if (in_CY == '\0') {
    if (in_r3 != (code *)0x0) {
      (*in_r3)();
    }
    iVar1 = *(int *)(unaff_r4 + 0x1c);
    if (iVar1 != 0) {
      func_0x0c4c89b4(iVar1,1);
      func_0x0c4c8b14(iVar1);
    }
    func_0x0c4c7afc();
    return;
  }
  if (*_DAT_0c402750 == 0) {
    return;
  }
  if (*piRam0c402754 != 0) {
    func_0x0c4c9474(*piRam0c402754,0x1e0,0x10);
  }
  return;
}

