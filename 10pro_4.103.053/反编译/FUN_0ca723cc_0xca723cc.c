// FUN_0ca723cc @ 0xca723cc  (thumb)

void FUN_0ca723cc(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_2;
  if (*param_3 * iVar3 < 1) {
    iVar1 = FUN_0ca71fa4();
    if (iVar1 == 0) {
      *param_1 = iVar3;
      return;
    }
  }
  else {
    iVar1 = FUN_0ca71de4(param_2,param_3,param_3,*param_3 * iVar3,param_4);
    if (iVar1 < 0) {
      iVar1 = FUN_0ca720a4(param_1,param_3,param_2);
      if (iVar1 == 0) {
        *param_1 = -iVar3;
        return;
      }
    }
    else {
      iVar2 = FUN_0ca720a4(param_1,param_2,param_3);
      if (iVar2 == 0) {
        if (iVar1 == 0) {
          iVar3 = 1;
        }
        *param_1 = iVar3;
      }
    }
  }
  return;
}


