/* connect @ 0xc26a560 */

int connect(int param_1)

{
  undefined4 *unaff_r5;
  int unaff_r6;
  
  if (param_1 != 0) {
    if (unaff_r6 == 0) {
      func_0x0c192518();
    }
    func_0x0c1354cc(*unaff_r5,param_1);
    func_0x0c26b52c(0);
    return param_1;
  }
  func_0x0c26b52c(0);
  return 0;
}

