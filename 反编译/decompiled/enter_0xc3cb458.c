/* enter @ 0xc3cb458 */

void enter(void)

{
  int *unaff_r6;
  int *piVar1;
  
  if (*unaff_r6 != 0) {
    func_0x0c3cae70();
  }
  piVar1 = (int *)unaff_r6[1];
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      func_0x0c3cae70();
    }
    if (piVar1[1] != 0) {
      func_0x0c3cae70();
    }
    func_0x0c6888b8(piVar1,0x18);
  }
  func_0x0c6888b8();
  func_0x0c6888b8();
  func_0x0c6888b8();
  return;
}

