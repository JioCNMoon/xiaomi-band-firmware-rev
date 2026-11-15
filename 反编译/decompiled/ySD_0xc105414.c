/* ySD @ 0xc105414 */

uint ySD(uint param_1)

{
  uint uVar1;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    uVar1 = *(uint *)(unaff_r4 + 0x34);
    while (uVar1 < unaff_r6) {
      *(undefined1 *)(unaff_r7 + 4) = 0;
      uVar1 = func_0x0c101ef0();
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar1 = *(uint *)(unaff_r4 + 0x34);
    }
    param_1 = func_0x0c101e0c();
    param_1 = param_1 & (int)param_1 >> 0x1f;
  }
  return param_1;
}

