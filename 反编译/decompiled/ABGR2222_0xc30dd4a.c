/* ABGR2222 @ 0xc30dd4a */

void ABGR2222(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined4 **)(param_4 + 4) = param_1;
  *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
  return;
}

