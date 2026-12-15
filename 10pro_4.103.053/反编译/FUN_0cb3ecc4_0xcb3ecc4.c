// FUN_0cb3ecc4 @ 0xcb3ecc4  (thumb)

void FUN_0cb3ecc4(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != param_2) {
    iVar2 = param_2[1];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (*param_1 < iVar2) {
      iVar1 = FUN_0cb3e180(param_1,iVar2,iVar2,*param_1,param_1,iVar2,param_3);
    }
    else {
      iVar1 = param_1[2];
    }
    FUN_0cb3e258(iVar1,param_2[2],iVar2);
    param_1[1] = param_2[1];
  }
  return;
}


