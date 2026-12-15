// FUN_0cb5a232 @ 0xcb5a232  (thumb)

void FUN_0cb5a232(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = param_4;
  iVar2 = param_4;
  piVar3 = param_1;
  for (iVar4 = param_4; iVar4 < param_3; iVar4 = iVar4 + 1) {
    iVar2 = iVar2 + *piVar3;
    iVar1 = iVar1 + piVar3[1];
    param_4 = param_4 + piVar3[2];
    piVar3 = piVar3 + 3;
  }
  param_2[2] = param_4 / param_3;
  *param_2 = iVar2 / param_3;
  param_2[1] = iVar1 / param_3;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    *param_1 = *param_1 - *param_2;
    param_1[1] = param_1[1] - param_2[1];
    param_1[2] = param_1[2] - param_2[2];
    param_1 = param_1 + 3;
  }
  return;
}


