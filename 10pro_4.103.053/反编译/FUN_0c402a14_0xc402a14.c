// FUN_0c402a14 @ 0xc402a14  (thumb)

undefined4 FUN_0c402a14(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int aiStack_48 [4];
  int aiStack_38 [4];
  int *piStack_28;
  
  FUN_0ca4584c(param_1 + 0xc);
  if (*(int *)(param_1 + 8) == 0) {
    uVar2 = 4;
    goto LAB_0c402a30;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)param_2[4];
    piStack_28 = (int *)0x0;
LAB_0c402a62:
    if (piVar1 != param_2) {
      param_2[4] = (int)piStack_28;
      piStack_28 = piVar1;
      goto LAB_0c402a6e;
    }
    (**(code **)(*piVar1 + 0xc))(piVar1,aiStack_38);
    (**(code **)(*(int *)piVar1[4] + 0x10))();
    piVar1[4] = (int)piStack_28;
    piStack_28 = aiStack_38;
LAB_0c402ae0:
    (**(code **)(aiStack_38[0] + 0x10))(aiStack_38);
  }
  else {
    if (piVar1 == (int *)(*(int *)(param_1 + 4) + 8)) {
      piStack_28 = aiStack_38;
      (**(code **)(*piVar1 + 0xc))(piVar1,piStack_28);
    }
    else {
      piStack_28 = (int *)(**(code **)(*piVar1 + 8))();
    }
    piVar1 = (int *)param_2[4];
    if (piStack_28 != aiStack_38) goto LAB_0c402a62;
    if (param_2 == piVar1) {
      (**(code **)(aiStack_38[0] + 0xc))(aiStack_38,aiStack_48);
      (**(code **)(*piStack_28 + 0x10))();
      piStack_28 = (int *)0x0;
      (**(code **)(*(int *)param_2[4] + 0xc))((int *)param_2[4],aiStack_38);
      (**(code **)(*(int *)param_2[4] + 0x10))();
      param_2[4] = 0;
      piStack_28 = aiStack_38;
      (**(code **)(aiStack_48[0] + 0xc))(aiStack_48,param_2);
      (**(code **)(aiStack_48[0] + 0x10))(aiStack_48);
      param_2[4] = (int)param_2;
    }
    else {
      (**(code **)(aiStack_38[0] + 0xc))(aiStack_38,param_2);
      (**(code **)(*piStack_28 + 0x10))();
      piStack_28 = (int *)param_2[4];
      param_2[4] = (int)param_2;
    }
LAB_0c402a6e:
    if (piStack_28 == aiStack_38) goto LAB_0c402ae0;
    if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 0x14))(piStack_28);
    }
  }
  piVar3 = *(int **)(param_1 + 4);
  piVar1 = (int *)piVar3[1];
  *(int **)(*piVar3 + 4) = piVar1;
  *piVar1 = *piVar3;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  piVar1 = (int *)piVar3[6];
  if (piVar1 == piVar3 + 2) {
    (**(code **)(*piVar1 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  FUN_0c9c1eac(piVar3,0x20);
  uVar2 = 0;
LAB_0c402a30:
  FUN_0ca458a8(param_1 + 0xc);
  return uVar2;
}


