/* X1 @ 0xc07dd64 */

void X1(int *param_1,int *param_2,int param_3,int param_4)

{
  int unaff_r4;
  int iVar1;
  int unaff_r6;
  
  iVar1 = (param_1[1] - unaff_r4) + -1;
  param_2[3] = iVar1;
  param_2[1] = (iVar1 - param_3) + 1;
  iVar1 = (*param_1 - unaff_r6) + -1;
  param_2[2] = iVar1;
  *param_2 = (iVar1 - param_4) + 1;
  return;
}

