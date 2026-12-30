// FUN_0c43fdd8 @ 0xc43fdd8  (thumb)

undefined4 FUN_0c43fdd8(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xdd8) = param_2;
    *(undefined **)(param_1 + 0xdc4) = &UNK_0c22c101;
    *(undefined **)(param_1 + 0xdc8) = &UNK_0c22c191;
    return 3;
  }
  return 5;
}


