/* weatherCurrentWindAngle @ 0xc06a5cc */

void weatherCurrentWindAngle(int param_1,short *param_2,short *param_3,undefined4 param_4)

{
  int unaff_r4;
  int in_r12;
  
  while ((*param_2 = (short)param_4, param_1 < 0x10001 && (param_2 != param_3))) {
    param_2 = param_2 + 1;
    param_4 = (undefined4)((ulonglong)((longlong)param_1 * (longlong)*param_2) >> 0x10);
    param_1 = param_1 + in_r12;
  }
  *(undefined4 *)(unaff_r4 + 0x7c) = 0;
  return;
}

