// FUN_0c2e6e7e @ 0xc2e6e7e  (thumb)

int FUN_0c2e6e7e(undefined4 param_1,int param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    iVar1 = (*param_4)(param_3,param_1,0);
    if (iVar1 == 0) {
      return 0;
    }
    param_2 = param_2 + -1;
    iVar1 = (*param_4)(param_3,param_1,param_2);
    if (iVar1 == 0) {
      return param_2;
    }
    iVar1 = 0;
    while (iVar1 <= param_2) {
      iVar3 = (iVar1 + param_2) / 2;
      iVar2 = (*param_4)(param_3,param_1,iVar3);
      if (iVar2 == 0) {
        return iVar3;
      }
      if (iVar2 < 0) {
        param_2 = iVar3 + -1;
      }
      else {
        iVar1 = iVar3 + 1;
      }
    }
  }
  return -1;
}


