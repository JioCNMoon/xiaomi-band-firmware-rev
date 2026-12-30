// FUN_0c6fcfbe @ 0xc6fcfbe  (thumb)

int FUN_0c6fcfbe(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_2 + 4);
  iVar5 = *(int *)(param_3 + 4);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  iVar2 = iVar1;
  iVar3 = param_2;
  iVar4 = param_3;
  if (iVar1 < iVar5) {
    iVar2 = iVar5;
    iVar3 = param_3;
    iVar4 = param_2;
    iVar5 = iVar1;
  }
  if (iVar2 < *param_1) {
    iVar1 = param_1[2];
  }
  else {
    iVar1 = FUN_0c6fcd2c(param_1,iVar2 + 1,param_3,*param_1,param_1,param_2);
  }
  iVar5 = FUN_0c6fcf90(iVar1,*(undefined4 *)(iVar3 + 8),iVar2,*(undefined4 *)(iVar4 + 8),iVar5);
  *(int *)(iVar1 + iVar2 * 4) = iVar5;
  return iVar5 + iVar2;
}


