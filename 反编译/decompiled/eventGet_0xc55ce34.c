/* eventGet @ 0xc55ce34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void eventGet(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c31b034(_DAT_0c55ce7c);
  piVar2 = piRam0c55ce80;
  if (iVar1 == 1) {
    func_0x0c130d74(3,uRam0c55ce84,uRam0c55ce74,uRam0c55ce70);
    if (*piVar2 == 0) {
      func_0x0c453d48(0x1f,1);
      func_0x0c44cf80();
      *piVar2 = 1;
      return;
    }
  }
  else {
    func_0x0c31afd4(_DAT_0c55ce7c,1);
    func_0x0c453d48(0x1f,1);
    func_0x0c44cf80();
    piVar2 = piRam0c55ce80;
    func_0x0c130d74(3,uRam0c55ce84,uRam0c55ce74,uRam0c55ce70);
  }
  *piVar2 = 1;
  return;
}

