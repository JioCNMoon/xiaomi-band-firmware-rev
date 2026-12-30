// guesture_sub_settings @ 0xc34173c  (thumb)

void guesture_sub_settings(int param_1)

{
  FUN_0c12a83c(param_1 + 0x5e1,0x2ccbbf4c,0x2cd07e3c);
  if (*(char *)(param_1 + 0x5e0) == '\0') {
    *(undefined4 *)(param_1 + 0xec) = 0;
    *(undefined4 *)(param_1 + 0x400) = 0;
    return;
  }
  FUN_0c130d20(6,0x2cb698ac,param_1 + 0x5e1);
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0x400) = 0;
  return;
}


