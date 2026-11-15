/* postalAddress @ 0xc13d398 */

int postalAddress(int param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int unaff_r5;
  int unaff_r7;
  
  if (unaff_r5 == 0) {
    func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
    iVar1 = 0x16;
  }
  else if (*(int *)(param_1 + 8) == 0) {
    func_0x0c1241d4(uRam0c13d3e8,0x65);
    func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
    iVar1 = 9;
  }
  else {
    pcVar3 = *(code **)(*(int *)(param_1 + 8) + 0x10);
    if (pcVar3 == (code *)0x0) {
      func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
      iVar1 = 0x5f;
    }
    else {
      iVar1 = (*pcVar3)();
      func_0x0c0f97f0(*(undefined4 *)(unaff_r7 + 4));
      if (-1 < iVar1) {
        return iVar1;
      }
      iVar1 = -iVar1;
    }
  }
  piVar2 = (int *)func_0x0c124610();
  *piVar2 = iVar1;
  return -1;
}

