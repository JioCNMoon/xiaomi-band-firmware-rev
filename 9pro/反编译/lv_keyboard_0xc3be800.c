// lv_keyboard @ 0xc3be800  (thumb)

void lv_keyboard(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    func_0x0c1c1c88(param_1 + 0x24);
    func_0x0c1e8abc(*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0x3ff;
  }
  return;
}


