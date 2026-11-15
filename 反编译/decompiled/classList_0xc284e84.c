/* classList @ 0xc284e84 */

void classList(int param_1,int param_2,short *param_3,int param_4)

{
  short sVar1;
  int unaff_r4;
  int unaff_r5;
  
  *(int *)(param_1 * 2) = unaff_r4;
  if ((unaff_r5 == *(int *)(unaff_r4 + 4)) &&
     (*(char *)(*(int *)(param_3 + 4) + param_2 + -1) == '\x01')) {
    sVar1 = (short)param_2 + -1;
    param_2 = (int)sVar1;
    param_3[1] = sVar1;
  }
  if (0 < param_4) {
    sVar1 = (short)(param_2 + -1);
    if (param_2 + -1 == param_1) {
      *param_3 = (short)param_4 + -1;
      param_3[1] = sVar1;
      return;
    }
    *(short *)(*(int *)(param_3 + 6) + (param_4 + 0x7fffffff) * 2) = sVar1;
  }
  return;
}

