// FUN_0cbb5428 @ 0xcbb5428  (thumb)

byte * FUN_0cbb5428(byte *param_1,uint param_2)

{
  if (0x7f < param_2) {
    param_1[-1] = (byte)(param_2 << 1);
    *param_1 = (byte)((param_2 << 0x11) >> 0x18);
    return param_1 + -2;
  }
  *param_1 = (byte)(param_2 << 1) | 1;
  return param_1 + -1;
}


