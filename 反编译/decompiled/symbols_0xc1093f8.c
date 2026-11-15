/* symbols @ 0xc1093f8 */

void symbols(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  int unaff_r4;
  
  *(uint *)(unaff_r4 + 8) = param_4 + param_1;
  *(uint *)(unaff_r4 + 0xc) = param_3 + 2 + (uint)CARRY4(param_4,param_1);
  return;
}

