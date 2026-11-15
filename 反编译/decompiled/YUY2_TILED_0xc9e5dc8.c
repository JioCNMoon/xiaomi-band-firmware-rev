/* YUY2_TILED @ 0xc9e5dc8 */

undefined4 YUY2_TILED(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  
  *(int *)(param_1 + 4) = unaff_r4;
  *param_2 = param_3;
  *(int *)(param_4 + 8) = unaff_r6;
  *(int **)(param_4 + 0xc) = unaff_r5;
  *unaff_r5 = (int)(param_2 + 2);
  *(undefined4 **)(unaff_r6 + 4) = param_2 + 2;
  *(int *)(unaff_r4 + 0x20) = param_4;
  return 0;
}

