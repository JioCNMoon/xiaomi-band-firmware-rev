/* borderRightWidth @ 0xc9cfd64 */

void borderRightWidth(undefined4 param_1,int param_2)

{
  uint unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  uint unaff_r9;
  
  for (; unaff_r5 < unaff_r9; unaff_r5 = unaff_r5 + 1 & 0xffff) {
    if (*(int *)(param_2 + unaff_r5 * 0xc + 8) != 0) {
      func_0x0c13904c();
      *(undefined4 *)(*(int *)(unaff_r6 + 0x10) + unaff_r5 * 0xc + 8) = unaff_r8;
      param_2 = *(int *)(unaff_r6 + 0x10);
    }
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

