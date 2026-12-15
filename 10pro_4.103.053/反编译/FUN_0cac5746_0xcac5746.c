// FUN_0cac5746 @ 0xcac5746  (thumb)

void FUN_0cac5746(int *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = *param_1;
  for (iVar1 = 1; param_2 != iVar1; iVar1 = iVar1 + 1) {
    if (iVar2 < param_1[iVar1]) {
      iVar3 = iVar1;
      iVar2 = param_1[iVar1];
    }
  }
  *param_3 = iVar2;
  *param_4 = iVar3;
  return;
}


