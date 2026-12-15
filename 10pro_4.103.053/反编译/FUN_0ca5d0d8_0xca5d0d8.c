// FUN_0ca5d0d8 @ 0xca5d0d8  (thumb)

int FUN_0ca5d0d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_4;
  iVar1 = FUN_0ca5d06c();
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *param_4;
  if (*(int *)(*(int *)(iVar1 + 8) + 0x38) == 0) {
    iVar2 = -0x61;
  }
  else {
    iVar2 = FUN_0ca5d06c(param_1,param_2,param_3,param_4[1],piVar3);
    if (-1 < iVar2) {
      iVar2 = (**(code **)(*(int *)(*param_4 + 8) + 0x38))(param_4);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0ca5d134(param_4[1]);
    }
    iVar1 = *param_4;
  }
  FUN_0ca5d134(iVar1);
  return iVar2;
}


