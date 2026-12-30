// FUN_0c95a80c @ 0xc95a80c  (thumb)

undefined4 FUN_0c95a80c(int param_1)

{
  FUN_0c8c903c();
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x260) != 0) {
      func_0x0ca00990();
      *(undefined4 *)(param_1 + 0x260) = 0;
    }
    if (*(int *)(param_1 + 0x264) != 0) {
      func_0x0ca00990();
      *(undefined4 *)(param_1 + 0x264) = 0;
    }
    func_0x0ca008e8(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x25c) = 0;
    func_0x0ca00818(param_1 + 0x2d4);
    func_0x0ca00818(param_1 + 0x2e0);
  }
  return 0;
}


