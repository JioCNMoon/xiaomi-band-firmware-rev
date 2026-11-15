// widget_latest_update @ 0xc7fe8d0  (FUN_0c3a2658)

void widget_latest_update(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *unaff_r5;
  int *piVar4;
  int *unaff_r11;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  if (unaff_r11 == unaff_r5) {
LAB_0c7fe9a4:
    *(int *)(param_1 + 0x20) = iVar5;
    return;
  }
LAB_0c7fe8e0:
  do {
    if (iVar5 == *(int *)(param_1 + 0x20)) break;
    iVar3 = iVar5;
    do {
      if (((*(int *)(iVar3 + 4) == *(int *)(*unaff_r11 + 4)) &&
          (*(int *)(iVar3 + 8) == *(int *)(*unaff_r11 + 8))) &&
         (unaff_r11[2] == *(int *)(iVar3 + 0xc))) {
        piVar2 = unaff_r11 + 3;
        piVar4 = unaff_r11;
        if (piVar2 != unaff_r5) goto LAB_0c7fe95a;
        if (unaff_r11 != unaff_r5) goto LAB_0c7fe9c0;
        *(int **)(param_1 + 0x54) = unaff_r11;
        goto LAB_0c7fe9a4;
      }
      iVar3 = iVar3 + 0x10;
    } while (iVar3 != *(int *)(param_1 + 0x20));
    unaff_r11 = unaff_r11 + 3;
  } while (unaff_r11 != unaff_r5);
  goto LAB_0c7fe9a4;
LAB_0c7fe95a:
  do {
    if (piVar2 != piVar4) {
      iVar5 = piVar4[4];
      piVar1 = (int *)piVar4[1];
      piVar4[4] = 0;
      *piVar4 = piVar4[3];
      piVar4[1] = iVar5;
      piVar4[3] = 0;
      if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)(*piVar1 + 8))();
        func_0x0c15ca60(piVar1);
      }
      piVar1 = (int *)piVar4[4];
      piVar4[3] = 0;
      piVar4[4] = 0;
      if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)(*piVar1 + 8))();
        func_0x0c15ca60(piVar1);
      }
    }
    piVar2 = piVar2 + 3;
    piVar4[2] = piVar4[5];
    piVar4 = piVar4 + 3;
  } while (piVar2 != unaff_r5);
  unaff_r5 = *(int **)(param_1 + 0x54);
  if (piVar4 != unaff_r5) {
LAB_0c7fe9c0:
    do {
      piVar2 = (int *)unaff_r5[-2];
      unaff_r5 = unaff_r5 + -3;
      if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)(*piVar2 + 8))();
        func_0x0c15ca60(piVar2);
        if (unaff_r5 == piVar4) break;
        goto LAB_0c7fe9c0;
      }
    } while (unaff_r5 != piVar4);
  }
  iVar5 = *(int *)(param_1 + 0x1c);
  *(int **)(param_1 + 0x54) = piVar4;
  unaff_r5 = piVar4;
  if (unaff_r11 == piVar4) {
    *(int *)(param_1 + 0x20) = iVar5;
    return;
  }
  goto LAB_0c7fe8e0;
}


