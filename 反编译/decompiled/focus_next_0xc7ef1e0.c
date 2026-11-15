/* focus_next @ 0xc7ef1e0 */

void focus_next(int *param_1)

{
  func_0x0c7f81bc();
  func_0x0c8547b0(1,uRam0c7ef21c,uRam0c7ef218,0x69,param_1[1],param_1);
  if (*(code **)(*param_1 + 0x58) == pcRam0c7ef220) {
    func_0x0c7e2bc4();
    return;
  }
  (**(code **)(*param_1 + 0x58))(param_1);
  return;
}

