// FUN_0c070358 @ 0xc070358  (thumb)

int FUN_0c070358(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *param_2;
  if (param_1 == 0) {
    if (iVar2 == 0) {
      return 0;
    }
    param_4 = -1;
  }
  else {
    iVar1 = iVar2;
    if (iVar2 == 0) goto LAB_0c0703ba;
  }
  iVar3 = 0;
  iVar4 = param_1;
  while( true ) {
    iVar1 = iVar3;
    if ((iVar3 == param_4) || (param_3 == 0)) goto LAB_0c0703a8;
    iVar1 = FUN_0c0702ac(iVar4,iVar2,param_3,param_5);
    if (iVar1 < 1) break;
    iVar2 = iVar2 + iVar1;
    param_3 = param_3 - iVar1;
    if (iVar4 != 0) {
      iVar4 = iVar4 + 4;
    }
    iVar3 = iVar3 + 1;
  }
  if (iVar1 == -2) {
    iVar2 = iVar2 + param_3;
    iVar1 = iVar3;
  }
  else if (iVar1 == 0) {
    iVar2 = 0;
    iVar1 = iVar3;
  }
LAB_0c0703a8:
  if (param_1 == 0) {
    return iVar1;
  }
LAB_0c0703ba:
  *param_2 = iVar2;
  return iVar1;
}


