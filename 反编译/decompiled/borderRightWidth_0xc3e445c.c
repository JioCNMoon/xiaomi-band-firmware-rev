/* borderRightWidth @ 0xc3e445c */

void borderRightWidth(int param_1)

{
  int unaff_r6;
  int *piVar1;
  
  if (param_1 != 0) {
    func_0x0c3e431c();
  }
  func_0x0c6888b8();
  piVar1 = *(int **)(unaff_r6 + 4);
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
  func_0x0c6888b8();
  func_0x0c6888b8();
  return;
}

