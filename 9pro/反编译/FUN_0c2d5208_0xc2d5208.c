// FUN_0c2d5208 @ 0xc2d5208  (thumb)

int FUN_0c2d5208(int param_1)

{
  if (param_1 != 0) {
    if ((*(byte *)(param_1 + 0x30) & 0x1c) == 0) {
      param_1 = 1;
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}


