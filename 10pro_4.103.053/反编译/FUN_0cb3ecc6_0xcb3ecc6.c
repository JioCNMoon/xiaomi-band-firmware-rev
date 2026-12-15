// FUN_0cb3ecc6 @ 0xcb3ecc6  (thumb)

void FUN_0cb3ecc6(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar2 = *(int *)(param_2 + 4);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (*param_1 < iVar2) {
      iVar1 = FUN_0cb3e180(param_1,iVar2,iVar2,*param_1,param_1,iVar2,param_3);
    }
    else {
      iVar1 = param_1[2];
    }
    FUN_0cb3e258(iVar1,*(undefined4 *)(param_2 + 8),iVar2);
    param_1[1] = *(int *)(param_2 + 4);
  }
  return;
}


