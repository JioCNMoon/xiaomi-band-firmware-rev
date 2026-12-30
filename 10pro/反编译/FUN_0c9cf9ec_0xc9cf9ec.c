// FUN_0c9cf9ec @ 0xc9cf9ec  (thumb)

void FUN_0c9cf9ec(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r6;
  int unaff_r8;
  
  *param_1 = unaff_r6 + unaff_r8 * 8;
  param_1[1] = param_3;
  **(int **)(param_4 + 0xc) = (int)param_1;
  *(int **)(param_4 + 0xc) = param_1;
  return;
}


