// FUN_0c69198c @ 0xc69198c  (thumb)

int FUN_0c69198c(int param_1,int param_2)

{
  if (param_2 < 0x800000) {
    if (0x7ffff < param_2) goto LAB_0c6919aa;
    if (param_2 < 0x8000) goto LAB_0c6919b6;
  }
  else {
    param_2 = param_2 >> 8;
    param_1 = param_1 >> 8;
    if (0x7ffff < param_2) {
LAB_0c6919aa:
      param_1 = param_1 >> 4;
      param_2 = param_2 >> 4;
    }
  }
  param_1 = param_1 >> 4;
  param_2 = param_2 >> 4;
LAB_0c6919b6:
  return (int)(short)((((param_2 << 0x10) >> 0x11) + param_1 * 0x100) / (int)(short)param_2);
}


