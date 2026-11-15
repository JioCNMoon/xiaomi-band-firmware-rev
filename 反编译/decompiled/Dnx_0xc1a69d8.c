/* Dnx @ 0xc1a69d8 */

void Dnx(int param_1)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  if (param_1 != 0) {
    func_0x0c1adabc();
    func_0x0c13904c(*(undefined4 *)(unaff_r6 + 0x68));
    *(undefined4 *)(unaff_r6 + 0x68) = unaff_r5;
  }
  func_0x0c13904c(*(undefined4 *)(unaff_r6 + 0x70));
  func_0x0c199744();
  func_0x0c13904c(*(undefined4 *)(unaff_r4 + 0x38));
  *(undefined4 *)(unaff_r4 + 0x38) = 0;
  *(undefined4 *)(unaff_r4 + 0xf8) = 0;
  if (unaff_r8 != 0) {
    func_0x0c1a652c();
    return;
  }
  func_0x0c13904c(*(undefined4 *)(unaff_r4 + 0xfc));
  *(undefined4 *)(unaff_r4 + 0xfc) = 0;
  *(undefined4 *)(unaff_r4 + 0x100) = 0;
  func_0x0c1a652c();
  return;
}

