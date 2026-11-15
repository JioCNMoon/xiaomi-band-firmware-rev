/* borderTopColor @ 0xc3e44d2 */

void borderTopColor(void)

{
  int unaff_r4;
  int unaff_r5;
  int *piVar1;
  
  func_0x0c6888b8();
  piVar1 = *(int **)(unaff_r5 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      func_0x0c3e431c();
    }
    if (piVar1[1] != 0) {
      func_0x0c3e431c();
    }
    func_0x0c6888b8(piVar1,0x18);
  }
  func_0x0c6888b8();
  piVar1 = *(int **)(unaff_r4 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      func_0x0c3e431c();
    }
    if (piVar1[1] != 0) {
      func_0x0c3e431c();
    }
    func_0x0c6888b8(piVar1,0x18);
  }
  func_0x0c6888b8();
  return;
}

