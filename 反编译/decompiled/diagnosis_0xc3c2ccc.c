/* diagnosis @ 0xc3c2ccc */

void diagnosis(uint param_1)

{
  int unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  
  if (param_1 >> 0x1c != 0) {
    if (*unaff_r9 != 0) {
      func_0x0c3c2a68();
    }
    if (unaff_r9[1] != 0) {
      func_0x0c3c2a68();
    }
    func_0x0c6888b8();
  }
  if (*(int *)(unaff_r8 + 4) != 0) {
    func_0x0c3c2a68();
  }
  func_0x0c6888b8();
  if (*(int *)(unaff_r6 + 4) != 0) {
    func_0x0c3c2a68();
  }
  func_0x0c6888b8();
  func_0x0c6888b8();
  return;
}

