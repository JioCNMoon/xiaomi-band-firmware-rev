/* yKRF @ 0xc0e0000 */

undefined4 yKRF(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  
  *(int *)(unaff_r5 + 100) = param_1;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(int *)(unaff_r5 + 0x68) = param_4;
  *(uint *)(unaff_r5 + 0x60) = (param_4 + unaff_r4 & 0xfffffff8U) - param_4;
  func_0x0c0e020c(param_4);
  *(uint *)(unaff_r5 + 0x40) = *(uint *)(unaff_r5 + 0x40) | 0x200;
  return 0;
}

