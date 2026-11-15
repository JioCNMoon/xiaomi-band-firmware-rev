/* baseline @ 0xc44855c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void baseline(void)

{
  int *piVar1;
  
  func_0x0c130d74(4,_DAT_0c4485a4,_DAT_0c4485a0,_DAT_0c44859c);
  piVar1 = piRam0c4485ac;
  if (*_DAT_0c4485a8 != '\0') {
    if (*piRam0c4485ac != 0) {
      func_0x0c9b3a34(_DAT_0c4485a0);
      func_0x0c9b2b20(*piVar1);
      *piVar1 = 0;
      return;
    }
  }
  return;
}

