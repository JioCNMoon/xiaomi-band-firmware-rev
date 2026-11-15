/* ANV12_TILED @ 0xc9e5e60 */

undefined4 ANV12_TILED(undefined4 param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  *param_3 = unaff_r5;
  *(int *)(param_4 + 8) = unaff_r6;
  *(int **)(param_4 + 0xc) = param_2;
  *param_2 = (int)(param_3 + 2);
  *(undefined4 **)(unaff_r6 + 4) = param_3 + 2;
  *(int *)(unaff_r4 + 0x20) = param_4;
  return 0;
}

