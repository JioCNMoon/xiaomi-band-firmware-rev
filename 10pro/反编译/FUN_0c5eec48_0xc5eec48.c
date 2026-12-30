// FUN_0c5eec48 @ 0xc5eec48  (thumb)

void FUN_0c5eec48(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *(int *)(param_4 * 2) = param_1;
  if (-1 < unaff_r4 + -0xd4) {
    *param_2 = param_3;
    param_2[1] = param_4;
    param_2[2] = unaff_r6;
    param_2[3] = unaff_r7;
    if (param_1 != 0) {
      FUN_0c12bcd8(param_1,param_2 + 4);
      FLEX_FLOW();
      return;
    }
  }
  return;
}


