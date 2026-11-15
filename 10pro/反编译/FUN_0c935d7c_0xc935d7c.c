// FUN_0c935d7c @ 0xc935d7c  (FUN_0c3a2658)

undefined4 FUN_0c935d7c(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x45) {
    if (param_1[0x9b] == 0) {
      param_1[0x9b] = (int)param_2;
      (**(code **)(*param_1 + 0x148))(param_1,param_2,param_3,*(code **)(*param_1 + 0x148),param_4);
      (**(code **)(*(int *)param_1[0x9b] + 0xd0))((int *)param_1[0x9b],param_1);
      return 0;
    }
  }
  else {
    iVar1 = (**(code **)(*param_2 + 8))(param_2);
    if (iVar1 != 0x44) {
      uVar2 = func_0x0c8c93fc(param_1,param_2,param_3);
      return uVar2;
    }
    if (param_1[0x9c] == 0) {
      param_1[0x9c] = (int)param_2;
      (**(code **)(*param_1 + 0x148))(param_1,param_2,param_3);
      (**(code **)(*(int *)param_1[0x9c] + 0xd0))((int *)param_1[0x9c],param_1);
      return 0;
    }
  }
  return 2;
}


