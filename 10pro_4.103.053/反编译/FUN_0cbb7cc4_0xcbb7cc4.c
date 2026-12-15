// FUN_0cbb7cc4 @ 0xcbb7cc4  (thumb)

int FUN_0cbb7cc4(int param_1,int param_2)

{
  if (param_2 < 0x800000) {
    if (0x7ffff < param_2) goto LAB_0cbb7ce2;
    if (param_2 < 0x8000) goto LAB_0cbb7cee;
  }
  else {
    param_2 = param_2 >> 8;
    param_1 = param_1 >> 8;
    if (0x7ffff < param_2) {
LAB_0cbb7ce2:
      param_1 = param_1 >> 4;
      param_2 = param_2 >> 4;
    }
  }
  param_1 = param_1 >> 4;
  param_2 = param_2 >> 4;
LAB_0cbb7cee:
  return (int)(short)((((param_2 << 0x10) >> 0x11) + param_1 * 0x100) / (int)(short)param_2);
}


