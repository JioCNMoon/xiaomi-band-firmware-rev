// animPathEase @ 0xc99fab0  (FUN_0c3a2658)

void animPathEase(int param_1,uint param_2,uint param_3)

{
  if (param_3 <= param_2) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(uint *)(param_1 + 0x3c) = param_3;
    func_0x0ca01028();
    return;
  }
  *(uint *)(param_1 + 0x38) = param_2;
  *(uint *)(param_1 + 0x3c) = param_3;
  if ((*(uint *)(param_1 + 0x54) == 0) || (*(uint *)(param_1 + 0x54) < param_2)) {
    *(uint *)(param_1 + 0x54) = param_2;
  }
  if (*(uint *)(param_1 + 0x40) < param_2) {
    *(uint *)(param_1 + 0x40) = param_2;
  }
  func_0x0ca01028();
  return;
}


