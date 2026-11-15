/* x1 @ 0xc0dc33a */

void x1(uint param_1,undefined4 param_2,int param_3)

{
  *(int *)(((int)param_1 >> 5) * 4 + -0x1fff1e80) = param_3 << (param_1 & 0x1f);
  return;
}

