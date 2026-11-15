// lockscreen_manager_giveup_key_input @ 0xc8183e0  (FUN_0c3a2658)

void lockscreen_manager_giveup_key_input(int param_1,int *param_2)

{
  int *piVar1;
  int aiStack_28 [4];
  int *piStack_18;
  
  piStack_18 = aiStack_28;
  piVar1 = (int *)param_2[4];
  if (piVar1 != (int *)0x0) {
    if (piVar1 == param_2) {
      (**(code **)(*piVar1 + 0xc))(piVar1,aiStack_28);
      func_0x0c809378(param_1 + 0x88,aiStack_28);
      if (piStack_18 == aiStack_28) goto LAB_0c818430;
      goto LAB_0c818408;
    }
    param_2[4] = 0;
  }
  piStack_18 = piVar1;
  func_0x0c809378(param_1 + 0x88,aiStack_28);
  if (piStack_18 == aiStack_28) {
LAB_0c818430:
    (**(code **)(aiStack_28[0] + 0x10))(aiStack_28);
    return;
  }
LAB_0c818408:
  if (piStack_18 != (int *)0x0) {
    (**(code **)(*piStack_18 + 0x14))();
  }
  return;
}


