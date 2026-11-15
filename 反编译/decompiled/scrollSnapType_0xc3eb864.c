/* scrollSnapType @ 0xc3eb864 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollSnapType(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *unaff_r5;
  
  iVar1 = *(int *)(param_1 + 0x874);
  *unaff_r5 = _DAT_0c3eb8b4;
  if (iVar1 != -1) {
    func_0x0c0f9e9c();
  }
  if (unaff_r5[0x21c] != 0) {
    piVar3 = (int *)unaff_r5[0x21b];
    piVar2 = *(int **)(unaff_r5[0x21a] + 4);
    *(int **)(*piVar3 + 4) = piVar2;
    *piVar2 = *piVar3;
    unaff_r5[0x21c] = 0;
    while (piVar3 != unaff_r5 + 0x21a) {
      piVar2 = (int *)piVar3[1];
      func_0x0c6888b8(piVar3,0xc);
      piVar3 = piVar2;
    }
  }
  func_0x0c365fe4();
  return;
}

