// FUN_0c1d7390 @ 0xc1d7390  (thumb)

void FUN_0c1d7390(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  piVar3 = (int *)param_2[2];
  piVar1 = (int *)piVar3[1];
  param_2[2] = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)param_2;
  }
  iVar2 = *param_2;
  *piVar3 = iVar2;
  if (iVar2 == 0) {
    *param_1 = piVar3;
  }
  else {
    bVar4 = *(int **)(iVar2 + 4) == param_2;
    if (bVar4) {
      *(int **)(iVar2 + 4) = piVar3;
    }
    if (!bVar4) {
      *(int **)(iVar2 + 8) = piVar3;
    }
  }
  piVar3[1] = (int)param_2;
  *param_2 = (int)piVar3;
  return;
}


