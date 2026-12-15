// FUN_0c210818 @ 0xc210818  (thumb)

void FUN_0c210818(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  if (iVar1 + 1 != 1) {
    return;
  }
  iVar1 = param_2[2];
  piVar2 = (int *)param_2[3];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  param_2[2] = 0;
  param_2[3] = 0;
  iVar1 = *(int *)(param_1 + 0x50);
  *(int **)(iVar1 + 4) = param_2 + 2;
  param_2[2] = iVar1;
  param_2[3] = param_1 + 0x50;
  *(int **)(param_1 + 0x50) = param_2 + 2;
  *(byte *)(param_2 + 1) = *(byte *)(param_2 + 1) & 0xf;
  return;
}


