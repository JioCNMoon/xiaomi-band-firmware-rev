/* CUBIC_REL @ 0xc9e5208 */

undefined4 CUBIC_REL(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  
  *param_3 = param_4;
  *(undefined4 *)(param_4 + 4) = unaff_r4[1];
  *unaff_r4 = unaff_r5;
  unaff_r4[1] = unaff_r5;
  func_0x0c9e58d0(unaff_r4 + 2,unaff_r4[9]);
  return 0;
}

