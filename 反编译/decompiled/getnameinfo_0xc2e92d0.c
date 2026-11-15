/* getnameinfo @ 0xc2e92d0 */

void getnameinfo(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *unaff_r4;
  int unaff_r5;
  
  *param_1 = param_4;
  param_1[1] = (int)unaff_r4;
  param_1[2] = unaff_r5;
  *(int **)(param_4 + 4) = param_1;
  *unaff_r4 = (int)param_1;
  unaff_r4[2] = unaff_r4[2] + 1;
  return;
}

