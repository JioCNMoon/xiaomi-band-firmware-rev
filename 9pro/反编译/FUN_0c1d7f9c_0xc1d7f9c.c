// FUN_0c1d7f9c @ 0xc1d7f9c  (thumb)

void FUN_0c1d7f9c(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_3 == 0) {
      iVar3 = param_1[2];
    }
    else {
      iVar3 = *(int *)(param_3 + *param_1);
    }
    if (iVar3 != param_2) {
      uVar1 = FUN_0c1d7ece(param_1,param_2);
      uVar1 = FUN_0c1d70a2(uVar1,iVar3,param_2);
      uVar1 = FUN_0c1d7096(uVar1,param_2,iVar3);
      uVar1 = FUN_0c1d7096(uVar1,param_3,param_2);
      iVar2 = FUN_0c1d70a2(uVar1,param_2,param_3);
      if (param_3 == 0) {
        *(int *)(iVar2 + 8) = param_2;
      }
      if (iVar3 == 0) {
        *(int *)(iVar2 + 4) = param_2;
      }
    }
  }
  return;
}


