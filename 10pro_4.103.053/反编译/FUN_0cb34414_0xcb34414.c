// FUN_0cb34414 @ 0xcb34414  (thumb)

undefined4 FUN_0cb34414(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[6];
  iVar2 = param_1[6];
  if (iVar1 != iVar2 && iVar2 <= iVar1) {
    return 1;
  }
  if ((iVar1 == iVar2) && (param_1[7] < param_2[7])) {
    return 1;
  }
  iVar1 = *param_2;
  *(int **)(iVar1 + 4) = param_1;
  *param_1 = iVar1;
  param_1[1] = (int)param_2;
  *param_2 = (int)param_1;
  return 0;
}


