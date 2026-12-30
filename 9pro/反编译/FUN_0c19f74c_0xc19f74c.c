// FUN_0c19f74c @ 0xc19f74c  (thumb)

void FUN_0c19f74c(int *param_1)

{
  int iVar1;
  int *unaff_r4;
  
  iVar1 = *unaff_r4;
  *param_1 = iVar1;
  *(int **)(iVar1 + 4) = param_1;
  *unaff_r4 = (int)param_1;
  unaff_r4[2] = unaff_r4[2] + 1;
  return;
}


