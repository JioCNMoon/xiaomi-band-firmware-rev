// FUN_0c475700 @ 0xc475700  (thumb)

int FUN_0c475700(int param_1)

{
  if (param_1 != 0) {
    if (*(byte *)(param_1 + 0x1f0) < 3) {
      param_1 = 1;
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}


