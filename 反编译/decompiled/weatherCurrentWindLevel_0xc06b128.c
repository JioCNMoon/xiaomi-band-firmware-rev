/* weatherCurrentWindLevel @ 0xc06b128 */

void weatherCurrentWindLevel(int param_1,int param_2,int param_3,uint param_4)

{
  int in_r12;
  int iVar1;
  
  iVar1 = in_r12 + param_4 / (0x8000U - (int)*(short *)(param_2 + (param_3 + -1) * 2));
  if (0x7ffe < iVar1) {
    iVar1 = 0x7fff;
  }
  *(short *)(param_1 + (param_3 + -1) * 2) = (short)iVar1;
  return;
}

