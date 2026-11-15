/* A3N @ 0xc142a48 */

void A3N(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int unaff_r4;
  
  *(byte *)(unaff_r4 + 8) = param_4 | 4;
  if (*(int *)(param_1 + 0x40) << 0x10 < 0) {
    func_0x0c13904c();
    return;
  }
  return;
}

