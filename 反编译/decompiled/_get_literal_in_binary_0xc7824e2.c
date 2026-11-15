/* _get_literal_in_binary @ 0xc7824e2 */

int _get_literal_in_binary(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  undefined4 unaff_r9;
  
  if (param_1 != 0) {
    func_0x0c21e868();
    iVar1 = func_0x0c2239e8();
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_r4 + 0x88) = unaff_r9;
      *(undefined4 *)(unaff_r4 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x2c);
      *(int *)unaff_r4 = unaff_r4;
      iVar1 = func_0x0c223bd8();
      if (iVar1 == 0) {
        return param_1;
      }
    }
    func_0x0c13904c();
  }
  return 0;
}

