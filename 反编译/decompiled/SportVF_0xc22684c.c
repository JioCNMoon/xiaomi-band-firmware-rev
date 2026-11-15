/* SportVF @ 0xc22684c */

void SportVF(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  
  param_1 = param_1 + 0x58;
  if (param_4 != 0) {
    func_0x0c21cdfc(param_1);
    func_0x0c12aef4(*(undefined4 *)(unaff_r4 + 4));
    *(undefined4 *)(unaff_r4 + 4) = 0;
    func_0x0c21ce18(param_1);
  }
  if (*(int *)(unaff_r4 + 0x18) != 0) {
    func_0x0c24162c();
  }
  if (*(int *)(unaff_r4 + 0x1c) != 0) {
    func_0x0c25fdd0();
  }
  if (*(int *)(unaff_r4 + 0x50) != 0) {
    func_0x0c242ed0();
  }
  if (*(int *)(unaff_r4 + 0x44) != 0) {
    func_0x0c13904c();
  }
  if (*(int *)(unaff_r4 + 0x40) != 0) {
    func_0x0c13904c();
  }
  appendChild(param_1);
  func_0x0c13904c();
  return;
}

