// FUN_0c4d9424 @ 0xc4d9424  (thumb)

bool FUN_0c4d9424(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)*param_1 + 0x10))();
  iVar2 = (**(code **)(*(int *)*param_2 + 0x10))();
  if (iVar1 == iVar2) {
    iVar1 = (**(code **)(*(int *)*param_1 + 0x10))();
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


