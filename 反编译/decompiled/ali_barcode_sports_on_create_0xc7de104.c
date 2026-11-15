/* ali_barcode_sports_on_create @ 0xc7de104 */

void ali_barcode_sports_on_create(void)

{
  int unaff_r6;
  int *unaff_r8;
  int *piVar1;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (*unaff_r8 != 0) {
      func_0x0c7ddca8();
    }
    if (unaff_r8[1] != 0) {
      func_0x0c7ddca8();
    }
    func_0x0c6888b8();
  }
  piVar1 = *(int **)(unaff_r6 + 4);
  if (piVar1 == (int *)0x0) {
    func_0x0c6888b8();
  }
  else {
    if (*piVar1 != 0) {
      func_0x0c7ddca8();
    }
    if (piVar1[1] != 0) {
      func_0x0c7ddca8();
    }
    func_0x0c6888b8(piVar1,0x18);
    func_0x0c6888b8();
  }
  func_0x0c6888b8();
  func_0x0c6888b8();
  return;
}

