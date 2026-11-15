//  @ 0xc1434bc  (thumb)

void FUN_0c1434bc(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0c1434bc();
    }
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c1434bc();
    }
    func_0x0c070790(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
    func_0x0c070790(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    func_0x0c070790(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    func_0x0c070790(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    func_0x0c070790(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
    func_0x0c1242c4(*(undefined4 *)(param_1 + 0x20));
    func_0x0c070790(param_1);
  }
  return;
}


