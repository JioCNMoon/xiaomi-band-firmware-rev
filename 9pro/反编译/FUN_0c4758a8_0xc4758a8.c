// FUN_0c4758a8 @ 0xc4758a8  (thumb)

int FUN_0c4758a8(int param_1,int param_2,int param_3)

{
  if (((param_2 == 10) || (*(byte *)(param_3 + 0x2df) == 10)) ||
     ((param_1 == 1 && (*(byte *)(param_3 + 0x2df) < 0xb)))) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + -1;
    if (param_1 != 0) {
      param_1 = 1;
    }
  }
  return param_1;
}


