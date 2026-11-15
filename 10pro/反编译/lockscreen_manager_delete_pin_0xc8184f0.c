// lockscreen_manager_delete_pin @ 0xc8184f0  (FUN_0c3a2658)

void lockscreen_manager_delete_pin(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iStack_28;
  int *piStack_24;
  int *piStack_18;
  
  func_0x0c85475c(1,0x2cc9c1e8,0x2cc9c1d8,0x242,param_2);
  switch(param_2) {
  case 0:
    iVar1 = *param_1;
    iStack_28 = 0x2cda7dfc;
    break;
  case 1:
    iVar1 = *param_1;
    iStack_28 = 0x2cda7e20;
    break;
  case 2:
  case 3:
    func_0x0c85a7c8(0);
    iStack_28 = 0x2cda7e44;
    iVar1 = *param_1;
    break;
  case 4:
    iVar1 = *param_1;
    iStack_28 = 0x2cda7e68;
    break;
  default:
    goto LAB_0c81853e;
  }
  piStack_24 = param_1;
  piStack_18 = &iStack_28;
  (**(code **)(iVar1 + 0x50))(param_1,&iStack_28);
  if (piStack_18 == &iStack_28) {
    (**(code **)(iStack_28 + 0x10))();
    return;
  }
  if (piStack_18 != (int *)0x0) {
    (**(code **)(*piStack_18 + 0x14))();
  }
LAB_0c81853e:
  return;
}


