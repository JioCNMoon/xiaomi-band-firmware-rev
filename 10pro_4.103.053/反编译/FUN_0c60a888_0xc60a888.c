// FUN_0c60a888 @ 0xc60a888  (thumb)

void FUN_0c60a888(int param_1)

{
  param_1 = param_1 * 0x10;
  if (*(int *)(param_1 + 0x20105338) != 0) {
    FUN_0ca4ef40(6,0,0x2cc48454,0x2cc49d08,0x2cdc5ed4);
    FUN_0c8edbd8(*(undefined4 *)(param_1 + 0x20105330),*(undefined4 *)(param_1 + 0x20105334));
    func_0x0c596b38(*(undefined4 *)(param_1 + 0x20105338));
    *(undefined4 *)(param_1 + 0x20105330) = 0;
    *(undefined4 *)(param_1 + 0x20105334) = 0;
    *(undefined4 *)(param_1 + 0x20105338) = 0;
  }
  return;
}


