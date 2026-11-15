// widget12_watchface_update @ 0xc7fc29c  (FUN_0c3a2658)

bool widget12_watchface_update(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)*param_1 + 8))();
  iVar2 = (**(code **)(*(int *)*param_2 + 8))();
  if (iVar1 == iVar2) {
    iVar1 = (**(code **)(*(int *)*param_1 + 8))();
    if (iVar1 == 0) {
      if (*(int *)(*param_1 + 4) == *(int *)(*param_2 + 4)) {
        return *(int *)(*param_1 + 8) == *(int *)(*param_2 + 8);
      }
    }
    else if (iVar1 == 1) {
      return *(int *)(*param_1 + 4) == *(int *)(*param_2 + 4);
    }
  }
  return false;
}


