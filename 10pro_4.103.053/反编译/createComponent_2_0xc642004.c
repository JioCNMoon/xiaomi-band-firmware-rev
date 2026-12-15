// createComponent_2 @ 0xc642004  (thumb)

int createComponent_2(int param_1,uint param_2)

{
  if (3 < param_2) {
    return 0;
  }
  if (*(char *)(param_1 + param_2 * 0x141 + 0x1c) != '\0') {
    return param_1 + param_2 * 0x141 + 0x1c;
  }
  return 0;
}


