/* tun0 @ 0xc9d0408 */

void tun0(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r9;
  
  while( true ) {
    if (param_1 != 0) {
      func_0x0c13904c();
      *(undefined4 *)(unaff_r4 + 4) = unaff_r9;
    }
    if (unaff_r4 + 8 == unaff_r6) break;
    param_1 = *(int *)(unaff_r4 + 0xc);
    unaff_r4 = unaff_r4 + 8;
  }
  func_0x0c13904c();
  if (*(int *)(unaff_r5 + 0xa8) == 0) {
    iVar1 = *(int *)(unaff_r5 + 0x98);
  }
  else {
    func_0x0c13904c();
    iVar1 = *(int *)(unaff_r5 + 0x98);
  }
  if (iVar1 != 0) {
    func_0x0c13904c();
  }
  if (*(int *)(unaff_r5 + 0xa4) != 0) {
    func_0x0c13904c();
  }
  if (*(int *)(unaff_r5 + 0xa0) != 0) {
    func_0x0c13904c();
  }
  func_0x0c13904c();
  return;
}

