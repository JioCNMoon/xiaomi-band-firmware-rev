// rest_total_label @ 0xc2d47fc  (FUN_0c3a2658)

undefined4 rest_total_label(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  bool bVar3;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(*param_2 + 4))(param_2);
  if ((*param_1 == 0) || (param_1[6] == 0)) {
    if (param_1[3] == 0) {
      return uVar1;
    }
  }
  else {
    (**(code **)(*param_1 + 0x10))();
    if (param_1[3] == 0) goto LAB_0c2d4856;
  }
  piVar2 = (int *)param_1[2];
  bVar3 = piVar2 == param_2 + -2;
  if (bVar3) {
    piVar2 = (int *)param_2[-2];
  }
  if (bVar3) {
    param_1[2] = (int)piVar2;
  }
  if ((int *)param_2[-1] != (int *)0x0) {
    *(int *)param_2[-1] = param_2[-2];
  }
  if (param_2[-2] != 0) {
    *(int *)(param_2[-2] + 4) = param_2[-1];
  }
  param_1[3] = param_1[3] + -1;
  (**(code **)(param_1[1] + 8))();
LAB_0c2d4856:
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x18))();
  }
  return uVar1;
}


