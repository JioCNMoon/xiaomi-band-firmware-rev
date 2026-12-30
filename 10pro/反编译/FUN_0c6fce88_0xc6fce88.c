// FUN_0c6fce88 @ 0xc6fce88  (thumb)

int FUN_0c6fce88(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 4);
  iVar2 = *param_1;
  if (iVar3 == 0) {
    if (iVar2 < 1) {
      piVar1 = (int *)FUN_0c6fcd2c(param_1,1,iVar2,param_4,param_4);
    }
    else {
      piVar1 = (int *)param_1[2];
    }
    *piVar1 = param_3;
    if (param_3 != 0) {
      param_3 = 1;
    }
  }
  else {
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar3 < iVar2) {
      iVar2 = param_1[2];
    }
    else {
      iVar2 = FUN_0c6fcd2c(param_1,iVar3 + 1,iVar2,param_4,param_4);
    }
    param_3 = FUN_0c6fce68(iVar2,*(undefined4 *)(param_2 + 8),iVar3,param_3);
    *(int *)(iVar2 + iVar3 * 4) = param_3;
    param_3 = param_3 + iVar3;
  }
  return param_3;
}


