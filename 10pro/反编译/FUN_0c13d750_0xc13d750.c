// FUN_0c13d750 @ 0xc13d750  (thumb)

int FUN_0c13d750(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_4;
  iVar1 = FUN_0c13d6e4();
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *param_4;
  if (*(int *)(*(int *)(iVar1 + 8) + 0x38) == 0) {
    iVar2 = -0x61;
  }
  else {
    iVar2 = FUN_0c13d6e4(param_1,param_2,param_3,param_4[1],piVar3);
    if (-1 < iVar2) {
      iVar2 = (**(code **)(*(int *)(*param_4 + 8) + 0x38))(param_4);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0c13d7ac(param_4[1]);
    }
    iVar1 = *param_4;
  }
  FUN_0c13d7ac(iVar1);
  return iVar2;
}


