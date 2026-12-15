// FUN_0c3d67a8 @ 0xc3d67a8  (thumb)

void FUN_0c3d67a8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 4) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  piVar3 = (int *)(param_1 + 0xc);
  for (piVar2 = *(int **)(param_1 + 0x10); piVar3 != piVar2; piVar2 = (int *)piVar2[1]) {
    while ((int *)piVar2[2] == (int *)0x0) {
      piVar2 = (int *)piVar2[1];
      if (piVar3 == piVar2) goto LAB_0c3d67d6;
    }
    (**(code **)(*(int *)piVar2[2] + 4))();
  }
LAB_0c3d67d6:
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar2 = *(int **)(param_1 + 0x10);
    piVar1 = *(int **)(*(int *)(param_1 + 0xc) + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    *(undefined4 *)(param_1 + 0x14) = 0;
    while (piVar3 != piVar2) {
      piVar1 = (int *)piVar2[1];
      FUN_0c9c1eac(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  piVar3 = (int *)(param_1 + 0x18);
  for (piVar2 = *(int **)(param_1 + 0x1c); piVar3 != piVar2; piVar2 = (int *)piVar2[1]) {
    while ((int *)piVar2[2] == (int *)0x0) {
      piVar2 = (int *)piVar2[1];
      if (piVar3 == piVar2) goto LAB_0c3d6826;
    }
    (**(code **)(*(int *)piVar2[2] + 4))();
  }
LAB_0c3d6826:
  if (*(int *)(param_1 + 0x20) != 0) {
    piVar2 = *(int **)(param_1 + 0x1c);
    piVar1 = *(int **)(*(int *)(param_1 + 0x18) + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    *(undefined4 *)(param_1 + 0x20) = 0;
    while (piVar3 != piVar2) {
      piVar1 = (int *)piVar2[1];
      FUN_0c9c1eac(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  return;
}


