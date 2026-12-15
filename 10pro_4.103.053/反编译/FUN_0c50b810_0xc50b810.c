// FUN_0c50b810 @ 0xc50b810  (thumb)

int * FUN_0c50b810(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    if (((param_1[9] != 0) && (iVar2 = *(int *)(param_1[9] + 4), iVar2 != 0)) &&
       (piVar3 = *(int **)(iVar2 + 0x7c), piVar3 != (int *)0x0)) {
      pcVar4 = *(code **)(*piVar3 + 0x18);
      (*pcVar4)(piVar3,piVar1,*piVar3,pcVar4,param_4);
      piVar1 = (int *)param_1[3];
    }
    (**(code **)(*piVar1 + 0x38))(piVar1,0);
    (**(code **)(*(int *)param_1[3] + 0x48))();
    if ((int *)param_1[3] != (int *)0x0) {
      (**(code **)(*(int *)param_1[3] + 4))();
    }
  }
  piVar1 = (int *)param_1[0xd];
  if ((piVar1 != (int *)0x0) && ((char)piVar1[3] == '\0')) {
    iVar2 = *piVar1;
    iVar5 = piVar1[1];
    *(undefined1 *)(piVar1 + 3) = 1;
    for (; iVar2 != iVar5; iVar2 = iVar2 + 0x18) {
      if (*(int **)(iVar2 + 0x10) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0x10) + 0x18))();
      }
    }
  }
  piVar1 = (int *)param_1[0x10];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c9c1c5c(piVar1);
  }
  piVar1 = (int *)param_1[0xe];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c9c1c5c(piVar1);
  }
  piVar1 = (int *)param_1[0xc];
  param_1[0xc] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[10];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c9c1c5c(piVar1);
  }
  piVar1 = (int *)param_1[8];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c9c1c5c(piVar1);
  }
  if (param_1[6] != 0) {
    FUN_0c9c1c5c();
  }
  *(undefined4 *)(*param_1 + 4) = 0;
  piVar1 = (int *)param_1[1];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c9c1c5c(piVar1);
    return param_1;
  }
  return param_1;
}


