// FUN_0c5e7900 @ 0xc5e7900  (thumb)

void FUN_0c5e7900(int param_1)

{
  FUN_0ca4ef40(6,0,0x2cc3e970,0x2cc3e8fc,0x2cbbc500,0x2cc3e984);
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0c54f3e8(param_1);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (0 < *(int *)(param_1 + 0x28)) {
    FUN_0c2874e0();
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  }
  if (0 < *(int *)(param_1 + 0x2c)) {
    FUN_0c2874e0();
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  }
  if (0 < *(int *)(param_1 + 0x34)) {
    FUN_0c2874e0();
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  }
  return;
}


