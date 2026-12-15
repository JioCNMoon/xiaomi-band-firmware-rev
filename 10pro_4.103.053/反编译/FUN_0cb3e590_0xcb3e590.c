// FUN_0cb3e590 @ 0xcb3e590  (thumb)

int FUN_0cb3e590(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_2 + 4);
  iVar3 = *(int *)(param_3 + 4);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if (iVar2 == iVar3) {
    iVar1 = FUN_0cb3e27e(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_3 + 8),iVar2,param_4,
                         param_1,param_2);
    if (0 < iVar1) goto LAB_0cb3e5b0;
    if (iVar1 == 0) {
      return 0;
    }
  }
  else if (iVar3 <= iVar2) {
LAB_0cb3e5b0:
    if (*param_1 < iVar2) {
      iVar1 = FUN_0cb3e180(param_1,iVar2);
    }
    else {
      iVar1 = param_1[2];
    }
    FUN_0cb3e562(iVar1,*(undefined4 *)(param_2 + 8),iVar2,*(undefined4 *)(param_3 + 8),iVar3);
    for (; (0 < iVar2 && (*(int *)(iVar1 + -4 + iVar2 * 4) == 0)); iVar2 = iVar2 + -1) {
    }
    return iVar2;
  }
  if (*param_1 < iVar3) {
    iVar1 = FUN_0cb3e180(param_1,iVar3);
  }
  else {
    iVar1 = param_1[2];
  }
  FUN_0cb3e562(iVar1,*(undefined4 *)(param_3 + 8),iVar3,*(undefined4 *)(param_2 + 8),iVar2);
  iVar2 = FUN_0cb3df5c(iVar1,iVar3);
  return -iVar2;
}


