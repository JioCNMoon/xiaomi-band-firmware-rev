/* Fca @ 0xc070774 */

longlong Fca(short param_1,short *param_2,undefined4 param_3,short *param_4)

{
  longlong lVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  short *in_r12;
  
  lVar1 = CONCAT44(unaff_r5,unaff_r4);
  while( true ) {
    param_2 = param_2 + 1;
    lVar1 = (int)param_1 * (int)*param_2 + lVar1;
    if (in_r12 == param_4) break;
    param_4 = param_4 + 1;
    param_1 = *param_4;
  }
  return lVar1;
}

