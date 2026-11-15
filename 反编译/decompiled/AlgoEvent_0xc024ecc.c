/* AlgoEvent @ 0xc024ecc */

void AlgoEvent(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)(param_3 + 0xa0) = param_4;
  *(uint *)(param_3 + 0xa4) = (*puRam0c024f18 / param_2) * 10000;
  *(undefined4 *)(param_3 + 0x78) = unaff_r4;
  *(undefined4 *)(param_3 + 0x7c) = unaff_r4;
  return;
}

