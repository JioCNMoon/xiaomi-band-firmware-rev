// FUN_0c07dcd0 @ 0xc07dcd0  (thumb)

void FUN_0c07dcd0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_r12;
  
  iVar4 = param_2[2];
  iVar5 = *param_2;
  iVar3 = param_2[1];
  iVar2 = (iVar4 - iVar5) + 1;
  iVar1 = (param_2[3] - iVar3) + 1;
  if (in_r12 == 2) {
    iVar3 = (param_1[1] - iVar3) + -1;
    param_2[3] = iVar3;
    param_2[1] = (iVar3 - iVar1) + 1;
    iVar1 = (*param_1 - iVar5) + -1;
    param_2[2] = iVar1;
    *param_2 = (iVar1 - iVar2) + 1;
    return;
  }
  if (in_r12 != 3) {
    iVar4 = (param_1[1] - iVar5) + -1;
    param_2[1] = (iVar4 - iVar2) + 1;
    param_2[2] = iVar1 + iVar3 + -1;
    param_2[3] = iVar4;
    *param_2 = iVar3;
    return;
  }
  iVar3 = (*param_1 - param_2[3]) + -1;
  param_2[2] = iVar1 + iVar3 + -1;
  param_2[3] = iVar4;
  *param_2 = iVar3;
  param_2[1] = (iVar4 - iVar2) + 1;
  return;
}


