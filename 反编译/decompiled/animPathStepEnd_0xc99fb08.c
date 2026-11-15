/* animPathStepEnd @ 0xc99fb08 */

void animPathStepEnd(int param_1,uint param_2,undefined4 param_3)

{
  char in_CY;
  
  if (in_CY != '\0') {
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = param_3;
    func_0x0ca0107c();
    return;
  }
  *(uint *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x3c) = param_3;
  if ((*(uint *)(param_1 + 0x54) == 0) || (*(uint *)(param_1 + 0x54) < param_2)) {
    *(uint *)(param_1 + 0x54) = param_2;
  }
  if (*(uint *)(param_1 + 0x40) < param_2) {
    *(uint *)(param_1 + 0x40) = param_2;
  }
  func_0x0ca0107c();
  return;
}

