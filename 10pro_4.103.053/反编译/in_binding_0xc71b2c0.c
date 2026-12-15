// in_binding @ 0xc71b2c0  (thumb)

void in_binding(int param_1)

{
  if ((*(int *)(param_1 + 0x118) != 0) && (*(char *)(*(int *)(param_1 + 0x114) + 4) == '\x05')) {
    if (*(char *)(*(int *)(param_1 + 0x114) + 5) != '\0') {
      FUN_0ca4ef40(3,0,0x2cc7e7ec,0x2cc7e328,0x2cdd7020);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc7e7d0,0x2cc7e328,0x2cdd7020);
    return;
  }
  return;
}


