// FUN_0cb5a230 @ 0xcb5a230  (thumb)

void FUN_0cb5a230(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = 0;
  iVar2 = 0;
  iVar3 = 0;
  piVar4 = param_1;
  for (iVar5 = 0; iVar5 < param_3; iVar5 = iVar5 + 1) {
    iVar3 = iVar3 + *piVar4;
    iVar2 = iVar2 + piVar4[1];
    iVar1 = iVar1 + piVar4[2];
    piVar4 = piVar4 + 3;
  }
  param_2[2] = iVar1 / param_3;
  *param_2 = iVar3 / param_3;
  param_2[1] = iVar2 / param_3;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    *param_1 = *param_1 - *param_2;
    param_1[1] = param_1[1] - param_2[1];
    param_1[2] = param_1[2] - param_2[2];
    param_1 = param_1 + 3;
  }
  return;
}


