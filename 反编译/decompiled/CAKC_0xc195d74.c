/* CAKC @ 0xc195d74 */

undefined4 CAKC(void)

{
  int iVar1;
  int *piVar2;
  int *in_r3;
  int iVar3;
  
  iVar3 = *in_r3;
  iVar1 = func_0x0c10f030();
  if (iVar1 << 0x19 < 0) {
    piVar2 = (int *)func_0x0c124610();
    *piVar2 = iVar3;
    if (iVar3 == 0xb) {
      return uRam0c195dc4;
    }
  }
  else {
    piVar2 = (int *)func_0x0c124610();
    *piVar2 = iVar3;
  }
  piVar2 = (int *)func_0x0c124610();
  if ((*piVar2 != 0x20) && (piVar2 = (int *)func_0x0c124610(), *piVar2 != 0x68)) {
    piVar2 = (int *)func_0x0c124610();
    if (*piVar2 == 4) {
      return uRam0c195dc4;
    }
    return 0xffffffb4;
  }
  return 0xffffffb0;
}

