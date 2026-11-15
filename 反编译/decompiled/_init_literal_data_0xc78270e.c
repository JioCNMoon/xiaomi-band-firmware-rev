/* _init_literal_data @ 0xc78270e */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _init_literal_data(void)

{
  int *piVar1;
  undefined4 in_r3;
  
  piVar1 = piRam0c782748;
  if (*piRam0c782748 != 0) {
    func_0x0c789770(*(undefined4 *)(*(int *)(*piRam0c782748 + 0xa8) + 0x18),_DAT_0c782824);
    func_0x0c782110(*piVar1);
    *piVar1 = 0;
    return;
  }
  func_0x0c130d74(3,uRam0c782750,uRam0c78274c,0x11a,in_r3);
  return;
}

