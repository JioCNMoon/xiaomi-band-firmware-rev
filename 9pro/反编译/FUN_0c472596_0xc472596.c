// FUN_0c472596 @ 0xc472596  (thumb)

void FUN_0c472596(int *param_1)

{
  int *piVar1;
  int aiStack_40 [4];
  int aiStack_30 [4];
  int *piStack_20;
  
  FUN_0c468c2c(aiStack_30);
  piVar1 = (int *)param_1[4];
  if (piStack_20 == aiStack_30) {
    if (param_1 == piVar1) {
      (**(code **)(aiStack_30[0] + 0xc))(aiStack_30,aiStack_40);
      (**(code **)(*piStack_20 + 0x10))();
      piStack_20 = (int *)0x0;
      (**(code **)(*(int *)param_1[4] + 0xc))((int *)param_1[4],aiStack_30);
      (**(code **)(*(int *)param_1[4] + 0x10))();
      param_1[4] = 0;
      piStack_20 = aiStack_30;
      (**(code **)(aiStack_40[0] + 0xc))(aiStack_40,param_1);
      (**(code **)(aiStack_40[0] + 0x10))(aiStack_40);
    }
    else {
      (**(code **)(aiStack_30[0] + 0xc))(aiStack_30,param_1);
      (**(code **)(*piStack_20 + 0x10))();
      piStack_20 = (int *)param_1[4];
    }
    param_1[4] = (int)param_1;
  }
  else if (param_1 == piVar1) {
    (**(code **)(*param_1 + 0xc))(param_1,aiStack_30);
    (**(code **)(*(int *)param_1[4] + 0x10))();
    param_1[4] = (int)piStack_20;
    piStack_20 = aiStack_30;
  }
  else {
    param_1[4] = (int)piStack_20;
    piStack_20 = piVar1;
  }
  stay_normal(aiStack_30);
  return;
}


