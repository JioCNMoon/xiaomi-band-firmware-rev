/* uid @ 0xc504a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uid(void)

{
  int *piVar1;
  int *piVar2;
  int *unaff_r4;
  
  if (*unaff_r4 != 0) {
    func_0x0c981570();
    *unaff_r4 = 0;
  }
  piVar1 = _DAT_0c504ab4;
  if (*_DAT_0c504ab4 != 0) {
    func_0x0c4c7afc();
    *piVar1 = 0;
  }
  piVar1 = piRam0c504ab8;
  if (*piRam0c504ab8 != 0) {
    func_0x0c4c8e3c();
  }
  piVar2 = piRam0c504abc;
  *piVar1 = 0;
  if (*piVar2 != 0) {
    func_0x0c99fbc8();
    *piVar2 = 0;
  }
  *puRam0c504ac0 = 0;
  return;
}

