// FUN_0c839d58 @ 0xc839d58  (thumb)

void FUN_0c839d58(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int aiStack_48 [4];
  int *piStack_38;
  int aiStack_30 [4];
  int *piStack_20;
  
  piStack_38 = aiStack_48;
  piVar1 = (int *)param_2[4];
  if (piVar1 == (int *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    piStack_38 = piVar1;
LAB_0c839dca:
    piStack_20 = (int *)0x0;
    FUN_0c809378(uVar2,aiStack_30);
    if (piStack_20 == aiStack_30) goto LAB_0c839dd8;
  }
  else {
    if (piVar1 == param_2) {
      (**(code **)(*piVar1 + 0xc))(piVar1,aiStack_48);
      uVar2 = *(undefined4 *)(param_1 + 4);
      if (piStack_38 == (int *)0x0) goto LAB_0c839dca;
    }
    else {
      param_2[4] = 0;
      uVar2 = *(undefined4 *)(param_1 + 4);
      piStack_38 = piVar1;
    }
    if (piStack_38 == aiStack_48) {
      piStack_20 = aiStack_30;
      (**(code **)(aiStack_48[0] + 0xc))(aiStack_48,piStack_20);
    }
    else {
      piStack_20 = (int *)(**(code **)(*piStack_38 + 8))();
    }
    FUN_0c809378(uVar2,aiStack_30);
    if (piStack_20 == aiStack_30) {
LAB_0c839dd8:
      (**(code **)(aiStack_30[0] + 0x10))(aiStack_30);
      if (piStack_38 == aiStack_48) goto LAB_0c839de6;
      goto LAB_0c839da0;
    }
  }
  if (piStack_20 != (int *)0x0) {
    (**(code **)(*piStack_20 + 0x14))();
  }
  if (piStack_38 == aiStack_48) {
LAB_0c839de6:
    (**(code **)(aiStack_48[0] + 0x10))(aiStack_48);
    return;
  }
LAB_0c839da0:
  if (piStack_38 != (int *)0x0) {
    (**(code **)(*piStack_38 + 0x14))();
  }
  return;
}


