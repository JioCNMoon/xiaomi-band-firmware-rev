// FUN_0c66eb98 @ 0xc66eb98  (thumb)

void FUN_0c66eb98(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(char *)(param_1 + 0x1f) = (char)param_2;
    *(char *)(param_2 + 0x201286b8) = (char)(param_1 + -0x20128628 >> 2) * '9' + '\x01';
    return;
  }
  return;
}


