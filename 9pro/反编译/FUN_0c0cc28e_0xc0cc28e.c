// FUN_0c0cc28e @ 0xc0cc28e  (thumb)

void FUN_0c0cc28e(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param_1;
  if (piVar2 != param_2) {
    iVar1 = *param_2;
    piVar3 = (int *)param_2[1];
    *piVar3 = iVar1;
    *(int **)(iVar1 + 4) = piVar3;
    piVar3 = (int *)piVar2[1];
    *piVar3 = (int)param_2;
    piVar2[1] = (int)param_2;
    *param_2 = (int)piVar2;
    param_2[1] = (int)piVar3;
    *param_1 = (int)param_2;
  }
  return;
}


