// FUN_0c49c0c8 @ 0xc49c0c8  (thumb)

undefined4 FUN_0c49c0c8(int param_1)

{
  FUN_0c436554();
  if (*(int *)(param_1 + 8) != 0) {
    if (*(int *)(param_1 + 0xb0) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(param_1 + 0xb0) = 0;
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(param_1 + 0xb4) = 0;
    }
    func_0x0c597748(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    func_0x0c596dd8(param_1 + 0x128);
    func_0x0c596dd8(param_1 + 0x134);
  }
  return 0;
}


