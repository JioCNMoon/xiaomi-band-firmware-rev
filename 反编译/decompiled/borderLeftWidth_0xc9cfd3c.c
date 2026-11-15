/* borderLeftWidth @ 0xc9cfd3c */

void borderLeftWidth(undefined4 param_1,int param_2)

{
  uint uVar1;
  int unaff_r6;
  uint unaff_r9;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar1 = 0;
    do {
      if (*(int *)(param_2 + uVar1 * 0xc + 8) != 0) {
        func_0x0c13904c();
        *(undefined4 *)(*(int *)(unaff_r6 + 0x10) + uVar1 * 0xc + 8) = 0;
        param_2 = *(int *)(unaff_r6 + 0x10);
      }
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < unaff_r9);
  }
  if (param_2 != 0) {
    func_0x0c13904c(param_2);
  }
  if (*(int *)(unaff_r6 + 0x18) != 0) {
    func_0x0c13904c();
  }
  func_0x0c13904c();
  return;
}

