/* ARGB4444 @ 0xc30e040 */

int ARGB4444(uint param_1)

{
  int unaff_r4;
  int unaff_r5;
  
  if ((param_1 >> 0x1b != 0) && ((byte)(*(char *)(unaff_r4 + 2) - 0x30U) < 8)) {
    unaff_r5 = unaff_r4 + 3;
  }
  if (param_1 == 0) {
    func_0x0c30dd28();
  }
  else {
    func_0x0c15cf20();
  }
  return unaff_r5;
}

