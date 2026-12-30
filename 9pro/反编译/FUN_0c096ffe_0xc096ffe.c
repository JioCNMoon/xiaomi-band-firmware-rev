// FUN_0c096ffe @ 0xc096ffe  (thumb)

void FUN_0c096ffe(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  iVar1 = *param_2;
  iVar2 = param_2[1];
  iVar4 = param_2[2];
  iVar3 = param_3[1];
  iVar5 = param_3[2];
  *param_2 = *param_3;
  param_2[1] = iVar3;
  param_2[2] = iVar5;
  *param_3 = iVar1;
  param_3[1] = iVar2;
  param_3[2] = iVar4;
  param_2[2] = (int)param_3;
  piVar6 = (int *)*param_3;
  bVar8 = piVar6 == param_3;
  if (bVar8) {
    *piVar6 = (int)param_2;
    piVar6 = (int *)piVar6[1];
  }
  if (!bVar8) {
    param_3[1] = (int)param_2;
  }
  if (piVar6 != (int *)0x0) {
    piVar6[2] = (int)param_3;
  }
  if (*param_2 != 0) {
    *(int **)(*param_2 + 8) = param_2;
  }
  if (param_2[1] != 0) {
    *(int **)(param_2[1] + 8) = param_2;
  }
  puVar7 = (undefined4 *)param_3[2];
  if (puVar7 == (undefined4 *)0x0) {
    *param_1 = param_3;
  }
  else {
    piVar6 = (int *)*puVar7;
    if (piVar6 == param_2) {
      *puVar7 = param_3;
    }
    if (piVar6 != param_2) {
      puVar7[1] = param_3;
    }
  }
  return;
}


