// FUN_0c401bb0 @ 0xc401bb0  (thumb)

undefined4 FUN_0c401bb0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int aiStack_40 [4];
  int aiStack_30 [4];
  int *piStack_20;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 4;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)param_2[4];
    piStack_20 = (int *)0x0;
LAB_0c401be4:
    if (piVar1 != param_2) {
      param_2[4] = (int)piStack_20;
      piStack_20 = piVar1;
      goto LAB_0c401bf0;
    }
    (**(code **)(*piVar1 + 0xc))(piVar1,aiStack_30);
    (**(code **)(*(int *)piVar1[4] + 0x10))();
    piVar1[4] = (int)piStack_20;
    piStack_20 = aiStack_30;
  }
  else {
    if (piVar1 == (int *)(*(int *)(param_1 + 4) + 8)) {
      piStack_20 = aiStack_30;
      (**(code **)(*piVar1 + 0xc))(piVar1,piStack_20);
    }
    else {
      piStack_20 = (int *)(**(code **)(*piVar1 + 8))();
    }
    piVar1 = (int *)param_2[4];
    if (piStack_20 != aiStack_30) goto LAB_0c401be4;
    if (param_2 == piVar1) {
      (**(code **)(aiStack_30[0] + 0xc))(aiStack_30,aiStack_40);
      (**(code **)(*piStack_20 + 0x10))();
      piStack_20 = (int *)0x0;
      (**(code **)(*(int *)param_2[4] + 0xc))((int *)param_2[4],aiStack_30);
      (**(code **)(*(int *)param_2[4] + 0x10))();
      param_2[4] = 0;
      piStack_20 = aiStack_30;
      (**(code **)(aiStack_40[0] + 0xc))(aiStack_40,param_2);
      (**(code **)(aiStack_40[0] + 0x10))(aiStack_40);
      param_2[4] = (int)param_2;
    }
    else {
      (**(code **)(aiStack_30[0] + 0xc))(aiStack_30,param_2);
      (**(code **)(*piStack_20 + 0x10))();
      piStack_20 = (int *)param_2[4];
      param_2[4] = (int)param_2;
    }
LAB_0c401bf0:
    if (piStack_20 != aiStack_30) {
      if (piStack_20 != (int *)0x0) {
        (**(code **)(*piStack_20 + 0x14))(piStack_20);
      }
      goto LAB_0c401bfe;
    }
  }
  (**(code **)(aiStack_30[0] + 0x10))(aiStack_30);
LAB_0c401bfe:
  piVar2 = *(int **)(param_1 + 4);
  piVar1 = (int *)piVar2[1];
  *(int **)(*piVar2 + 4) = piVar1;
  *piVar1 = *piVar2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  piVar1 = (int *)piVar2[6];
  if (piVar1 == piVar2 + 2) {
    (**(code **)(*piVar1 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  FUN_0c9c1eac(piVar2,0x20);
  return 0;
}


