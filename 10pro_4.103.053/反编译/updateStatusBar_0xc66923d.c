// updateStatusBar @ 0xc66923d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void updateStatusBar(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = _LAB_0c669264;
  if (param_1 == 0) {
    return;
  }
  piVar2 = (int *)*_LAB_0c669264;
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c596b38();
      piVar2 = (int *)*puVar1;
    }
    *piVar2 = 0;
    func_0x0c596b38(piVar2);
    *puVar1 = 0;
  }
  return;
}


