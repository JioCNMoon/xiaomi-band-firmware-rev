// FUN_0c43eb20 @ 0xc43eb20  (thumb)

undefined4 FUN_0c43eb20(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 2000) = &UNK_0c236df5;
    *(undefined4 *)(param_1 + 0x7d4) = param_2;
    return 2;
  }
  return 4;
}


