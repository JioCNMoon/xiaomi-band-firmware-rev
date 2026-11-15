/* uv @ 0xc306fa8 */

void uv(int param_1)

{
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr11;
  
  coprocessor_function2(0,10,5,in_cr6,in_cr11,in_cr8);
  if (param_1 != 0) {
    func_0x0c13904c();
    return;
  }
  func_0x0c12a864(uRam0c306ff8,uRam0c306fe4);
  func_0x0c13904c();
  func_0x0c13904c();
  return;
}

