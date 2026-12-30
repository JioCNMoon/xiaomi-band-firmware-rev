// FUN_0c6919c8 @ 0xc6919c8  (thumb)

int FUN_0c6919c8(int param_1,int param_2)

{
  if (param_2 <= param_1 >> 0xf) {
    return 0x7fff;
  }
  if (param_2 < 0x800000) {
    if (0x7ffff < param_2) goto LAB_0c6919ec;
    if (param_2 < 0x8000) goto LAB_0c6919f8;
  }
  else {
    param_2 = param_2 >> 8;
    param_1 = param_1 >> 8;
    if (0x7ffff < param_2) {
LAB_0c6919ec:
      param_1 = param_1 >> 4;
      param_2 = param_2 >> 4;
    }
  }
  param_1 = param_1 >> 4;
  param_2 = param_2 >> 4;
LAB_0c6919f8:
  return (int)(short)((param_1 * 0x7fff) / (int)(short)param_2);
}


