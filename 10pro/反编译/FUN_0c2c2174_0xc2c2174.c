// FUN_0c2c2174 @ 0xc2c2174  (thumb)

void FUN_0c2c2174(int param_1,undefined4 param_2,undefined *param_3)

{
  if (param_1 != 0) {
    if (param_3 == (undefined *)0x0) {
      param_3 = &UNK_0c382135;
    }
    *(undefined **)(param_1 + 0x88) = param_3;
    *(undefined4 *)(param_1 + 0x8c) = param_2;
    if (*(int *)(param_1 + 0x84) != 0) {
      *(undefined4 *)(param_1 + 0x84) = 0;
      FUN_0c2be274(param_1,0x2cb4f988);
    }
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    return;
  }
  return;
}


