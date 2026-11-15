/* B1 @ 0xc1a36a4 */

undefined4 B1(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 unaff_r5;
  
  for (; param_4 != 0; param_4 = *(int *)(param_4 + 0xc)) {
    param_3 = param_4;
  }
  *(undefined4 *)(param_3 + 0xc) = unaff_r5;
  return 0;
}

