// FUN_0c30e990 @ 0xc30e990  (thumb)

int FUN_0c30e990(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 == param_2) {
    if (param_2 == 0) {
      param_1[1] = param_3;
    }
    *(int *)(param_3 + -4) = param_2;
    *param_1 = param_3;
  }
  else {
    iVar1 = iVar2;
    if (param_2 == 0) {
LAB_0c30e9aa:
      FUN_0c30e976(param_1,param_3,param_3,iVar2,param_4);
    }
    else {
      do {
        iVar2 = iVar1;
        if (iVar2 == 0) goto LAB_0c30e9aa;
        iVar1 = *(int *)(iVar2 + -4);
      } while (*(int *)(iVar2 + -4) != param_2);
      *(int *)(iVar2 + -4) = param_3;
      *(int *)(param_3 + -4) = param_2;
    }
  }
  return param_3;
}


