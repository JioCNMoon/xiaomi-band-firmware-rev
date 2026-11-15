/* borderRadius @ 0xc9d01ac */

void borderRadius(uint param_1)

{
  int iVar1;
  int *unaff_r5;
  int unaff_r8;
  
  if (param_1 >> 0x1c != 0) {
    iVar1 = unaff_r8;
    do {
      if (*(int *)(iVar1 + 0x10) != 0) {
        func_0x0c13904c();
        *(undefined4 *)(iVar1 + 0x10) = 0;
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != unaff_r8 + 0x60);
    if (*(int *)(unaff_r8 + 0xbc) != 0) {
      func_0x0c13904c();
    }
    func_0x0c13904c();
    unaff_r5[3] = 0;
  }
  if (0 < *unaff_r5) {
    func_0x0c0f9e9c();
    if (unaff_r5[3] != 0) {
      func_0x0c13904c();
    }
  }
  func_0x0c13904c();
  return;
}

