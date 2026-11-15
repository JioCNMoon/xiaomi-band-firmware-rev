/* GET_SELF_SIZE @ 0xc3f0ec0 */

void GET_SELF_SIZE(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    func_0x0c12aef4();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

