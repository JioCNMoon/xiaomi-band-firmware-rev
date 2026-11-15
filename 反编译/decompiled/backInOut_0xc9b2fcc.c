/* backInOut @ 0xc9b2fcc */

void backInOut(int *param_1,int param_2,int param_3,int param_4)

{
  *param_1 = param_3;
  param_1[1] = param_2;
  *(int **)(param_3 + 4) = param_1;
  *(int **)(param_4 + 0x544) = param_1;
  return;
}

