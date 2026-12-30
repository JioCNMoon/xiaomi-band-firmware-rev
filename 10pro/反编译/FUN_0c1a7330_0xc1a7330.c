// FUN_0c1a7330 @ 0xc1a7330  (thumb)

undefined4 FUN_0c1a7330(int param_1,int param_2)

{
  if (param_2 == 4) {
    *(undefined **)(*(int *)(param_1 + 0x40) + 0x14) = &UNK_0c265785;
  }
  else {
    if (param_2 != 5) {
      return 0xffffffff;
    }
    *(undefined **)(*(int *)(param_1 + 0x40) + 0x14) = &UNK_0c265889;
  }
  return 0;
}


