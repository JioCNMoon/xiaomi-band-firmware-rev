// FUN_0c0a9c50 @ 0xc0a9c50  (FUN_0c3a2658)

int FUN_0c0a9c50(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 == param_1[1]) {
    iVar1 = func_0x0c0adaa8(*param_1 + 8);
    if (iVar1 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar1 + *param_1) = 0;
    iVar2 = param_1[1];
    *(int *)(*param_1 + iVar1 + 4) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + *param_1) = iVar1;
    }
    param_1[1] = iVar1;
    if (param_1[2] == 0) {
      param_1[2] = iVar1;
      return iVar1;
    }
  }
  else {
    iVar1 = func_0x0c0adaa8(*param_1 + 8);
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = *param_1;
    iVar2 = *(int *)(param_2 + iVar3);
    if (iVar2 != 0) {
      *(int *)(iVar3 + iVar2 + 4) = iVar1;
      iVar3 = *param_1;
    }
    *(int *)(iVar1 + iVar3) = iVar2;
    *(int *)(param_2 + *param_1) = iVar1;
    *(int *)(*param_1 + iVar1 + 4) = param_2;
  }
  return iVar1;
}


