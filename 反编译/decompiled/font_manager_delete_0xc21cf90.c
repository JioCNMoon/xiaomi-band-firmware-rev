/* font_manager_delete @ 0xc21cf90 */

int font_manager_delete(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  undefined4 in_cr4;
  
  coprocessor_store(6,in_cr4,param_4 + -0x10);
  if ((param_1 == 0) && (unaff_r4 = func_0x0c1299bc(), unaff_r4 == 0)) {
    unaff_r4 = func_0x0c129984();
    if (unaff_r4 == 0) {
      return 0;
    }
    func_0x0c1299ec();
  }
  func_0x0c129984();
  return -unaff_r4;
}

