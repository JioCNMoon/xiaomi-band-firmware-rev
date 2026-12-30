// FUN_0c7fe8c8 @ 0xc7fe8c8  (thumb)

void FUN_0c7fe8c8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  piVar6 = *(int **)(param_1 + 0x50);
  piVar4 = *(int **)(param_1 + 0x54);
  iVar7 = *(int *)(param_1 + 0x1c);
  if (piVar6 == piVar4) {
LAB_0c7fe9a4:
    *(int *)(param_1 + 0x20) = iVar7;
    return;
  }
LAB_0c7fe8e0:
  do {
    if (iVar7 == *(int *)(param_1 + 0x20)) break;
    iVar3 = iVar7;
    do {
      if (((*(int *)(iVar3 + 4) == *(int *)(*piVar6 + 4)) &&
          (*(int *)(iVar3 + 8) == *(int *)(*piVar6 + 8))) && (piVar6[2] == *(int *)(iVar3 + 0xc))) {
        piVar2 = piVar6 + 3;
        piVar5 = piVar6;
        if (piVar2 != piVar4) goto LAB_0c7fe95a;
        if (piVar6 != piVar4) goto LAB_0c7fe9c0;
        *(int **)(param_1 + 0x54) = piVar6;
        goto LAB_0c7fe9a4;
      }
      iVar3 = iVar3 + 0x10;
    } while (iVar3 != *(int *)(param_1 + 0x20));
    piVar6 = piVar6 + 3;
  } while (piVar6 != piVar4);
  goto LAB_0c7fe9a4;
LAB_0c7fe95a:
  do {
    if (piVar2 != piVar5) {
      iVar7 = piVar5[4];
      piVar1 = (int *)piVar5[1];
      piVar5[4] = 0;
      *piVar5 = piVar5[3];
      piVar5[1] = iVar7;
      piVar5[3] = 0;
      if ((piVar1 != (int *)0x0) && (iVar7 = piVar1[1], piVar1[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)(*piVar1 + 8))();
        FUN_0c15ca60(piVar1);
      }
      piVar1 = (int *)piVar5[4];
      piVar5[3] = 0;
      piVar5[4] = 0;
      if ((piVar1 != (int *)0x0) && (iVar7 = piVar1[1], piVar1[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)(*piVar1 + 8))();
        FUN_0c15ca60(piVar1);
      }
    }
    piVar2 = piVar2 + 3;
    piVar5[2] = piVar5[5];
    piVar5 = piVar5 + 3;
  } while (piVar2 != piVar4);
  piVar4 = *(int **)(param_1 + 0x54);
  if (piVar5 != piVar4) {
LAB_0c7fe9c0:
    do {
      piVar2 = (int *)piVar4[-2];
      piVar4 = piVar4 + -3;
      if ((piVar2 != (int *)0x0) && (iVar7 = piVar2[1], piVar2[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)(*piVar2 + 8))();
        FUN_0c15ca60(piVar2);
        if (piVar4 == piVar5) break;
        goto LAB_0c7fe9c0;
      }
    } while (piVar4 != piVar5);
  }
  iVar7 = *(int *)(param_1 + 0x1c);
  *(int **)(param_1 + 0x54) = piVar5;
  piVar4 = piVar5;
  if (piVar6 == piVar5) {
    *(int *)(param_1 + 0x20) = iVar7;
    return;
  }
  goto LAB_0c7fe8e0;
}


