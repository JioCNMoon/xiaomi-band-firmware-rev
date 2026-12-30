// FUN_0c0a7814 @ 0xc0a7814  (thumb)

bool FUN_0c0a7814(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *param_3;
  if (*param_3 < *param_2) {
    iVar4 = *param_2;
  }
  *param_1 = iVar4;
  iVar2 = param_3[1];
  if (param_3[1] < param_2[1]) {
    iVar2 = param_2[1];
  }
  param_1[1] = iVar2;
  iVar3 = param_3[2];
  if (param_2[2] <= param_3[2]) {
    iVar3 = param_2[2];
  }
  param_1[2] = iVar3;
  iVar1 = param_3[3];
  if (param_2[3] <= param_3[3]) {
    iVar1 = param_2[3];
  }
  param_1[3] = iVar1;
  if (iVar3 < iVar4) {
    return false;
  }
  return iVar2 <= iVar1;
}


