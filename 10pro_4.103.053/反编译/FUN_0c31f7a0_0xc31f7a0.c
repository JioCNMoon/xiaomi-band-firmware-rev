// FUN_0c31f7a0 @ 0xc31f7a0  (thumb)

void FUN_0c31f7a0(int param_1,undefined4 param_2,int param_3)

{
  if (param_1 != 0) {
    if (param_3 == 0) {
      param_3 = 0xc31f761;
    }
    *(int *)(param_1 + 0x88) = param_3;
    *(undefined4 *)(param_1 + 0x8c) = param_2;
    if (*(int *)(param_1 + 0x84) != 0) {
      *(undefined4 *)(param_1 + 0x84) = 0;
      FUN_0c31b824(param_1,0x2cbf7048);
    }
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    return;
  }
  return;
}


