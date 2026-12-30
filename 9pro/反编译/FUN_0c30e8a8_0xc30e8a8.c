// FUN_0c30e8a8 @ 0xc30e8a8  (thumb)

void FUN_0c30e8a8(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_0c30e788(param_1,param_3,param_3,param_4,param_4);
  }
  else {
    iVar1 = *(int *)(param_2 + -4);
    if (iVar1 == 0) {
      *param_1 = param_3;
    }
    else {
      *(int *)(iVar1 + -8) = param_3;
    }
    *(int *)(param_3 + -8) = param_2;
    *(int *)(param_3 + -4) = iVar1;
    *(int *)(param_2 + -4) = param_3;
  }
  return;
}


