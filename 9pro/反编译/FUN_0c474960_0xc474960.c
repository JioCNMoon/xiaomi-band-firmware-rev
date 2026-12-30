// FUN_0c474960 @ 0xc474960  (thumb)

void FUN_0c474960(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0c4916d8(0x2c);
  iVar2 = param_2[1];
  iVar3 = param_2[2];
  piVar1[2] = *param_2;
  piVar1[3] = iVar2;
  piVar1[4] = iVar3;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  iVar2 = param_2[4];
  iVar3 = param_2[5];
  piVar1[5] = param_2[3];
  piVar1[6] = iVar2;
  piVar1[7] = iVar3;
  param_2[3] = 0;
  param_2[4] = 0;
  piVar1[8] = param_2[6];
  param_2[5] = 0;
  piVar1[9] = param_2[7];
  iVar2 = param_2[8];
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[6] = 0;
  piVar1[10] = iVar2;
  iVar2 = *param_1;
  piVar1[1] = (int)param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)piVar1;
  param_1[2] = param_1[2] + 1;
  return;
}


