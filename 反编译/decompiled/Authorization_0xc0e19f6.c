/* Authorization @ 0xc0e19f6 */

void Authorization(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint unaff_r4;
  int unaff_r5;
  
  *(uint *)(unaff_r5 + 8) = param_4 + unaff_r4;
  *(uint *)(unaff_r5 + 0xc) = param_3 + ((int)unaff_r4 >> 0x1f) + (uint)CARRY4(param_4,unaff_r4);
  func_0x0c1269d0();
  return;
}

