/* textAlign @ 0xc8c550c */

undefined4 textAlign(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *unaff_r6;
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_3;
  unaff_r7[1] = param_4;
  (*unaff_r6)(*(undefined4 *)(param_1 + 8));
  return 0;
}

