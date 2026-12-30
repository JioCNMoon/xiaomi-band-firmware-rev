// FUN_0c1d8238 @ 0xc1d8238  (thumb)

short FUN_0c1d8238(ushort param_1,short param_2,uint param_3,uint param_4)

{
  if (param_3 < 0x21) {
    param_1 = param_1 + 1 & 0xff;
  }
  param_2 = param_1 + param_2;
  if ((int)(param_4 << 0x1b) < 0) {
    param_2 = 0x5a - param_2;
  }
  if ((int)(param_4 << 0x1e) < 0) {
    if ((param_4 & 1) == 0) {
      param_2 = 0xb4 - param_2;
    }
    else {
      param_2 = param_2 + 0xb4;
    }
  }
  else if ((param_4 & 1) != 0) {
    param_2 = 0x168 - param_2;
  }
  return param_2;
}


