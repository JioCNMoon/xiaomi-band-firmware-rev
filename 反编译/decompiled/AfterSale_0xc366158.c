/* AfterSale @ 0xc366158 */

void AfterSale(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *piVar2;
  
  if (unaff_r6 != (int *)0x0) {
    if (*unaff_r6 != 0) {
      func_0x0c3637e0();
    }
    if (unaff_r6[1] != 0) {
      func_0x0c3637e0();
    }
    func_0x0c6888b8();
  }
  piVar2 = *(int **)(unaff_r5 + 4);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      func_0x0c3637e0();
    }
    if (piVar2[1] != 0) {
      func_0x0c3637e0();
    }
    func_0x0c6888b8(piVar2,0x14);
  }
  func_0x0c6888b8();
  iVar1 = *(int *)(unaff_r4 + 4);
  if (iVar1 != 0) {
    *(int *)(unaff_r4 + 8) = iVar1;
    func_0x0c6888b8(iVar1,*(int *)(unaff_r4 + 0xc) - iVar1);
  }
  return;
}

