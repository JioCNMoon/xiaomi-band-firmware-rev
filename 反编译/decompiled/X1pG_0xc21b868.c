/* X1pG @ 0xc21b868 */

undefined4 X1pG(int param_1,int param_2,int param_3,int param_4)

{
  int *unaff_r4;
  uint *unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  
  param_4 = param_4 + -4;
  while( true ) {
    param_2 = param_2 + 1;
    *unaff_r5 = param_4 - unaff_r10 & 0xfffffff;
    unaff_r10 = param_4 - unaff_r10 >> 0x1f;
    if (unaff_r9 == param_2) break;
    param_4 = *unaff_r4;
    unaff_r4 = unaff_r4 + 1;
    unaff_r5 = unaff_r5 + 1;
  }
  if (0 < param_3 - *unaff_r6) {
    func_0x0c4c89d4(param_1 + (unaff_r9 - unaff_r8) * 4,0,(param_3 - *unaff_r6) * 4);
  }
  app_capability();
  return 0;
}

