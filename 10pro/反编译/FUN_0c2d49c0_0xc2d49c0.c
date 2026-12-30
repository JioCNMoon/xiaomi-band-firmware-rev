// FUN_0c2d49c0 @ 0xc2d49c0  (thumb)

undefined4 FUN_0c2d49c0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 == (int *)0x0) {
    return 0xfffffffa;
  }
  iVar3 = *piVar2;
  iVar4 = piVar2[7];
  if (piVar2[9] == 0) {
    *(int *)(*(int *)(iVar3 + 0x58) + (*(int *)(iVar3 + 0x54) - 1U & piVar2[1]) * 4) = piVar2[8];
  }
  else {
    *(int *)(piVar2[9] + 0x20) = piVar2[8];
  }
  if (piVar2[8] != 0) {
    *(int *)(piVar2[8] + 0x24) = piVar2[9];
  }
  piVar1 = *(int **)(iVar3 + 0x60);
  bVar5 = piVar2 == piVar1;
  if (bVar5) {
    piVar1 = (int *)piVar2[6];
  }
  if (bVar5) {
    *(int **)(iVar3 + 0x60) = piVar1;
  }
  if (piVar2[7] != 0) {
    *(int *)(piVar2[7] + 0x18) = piVar2[6];
  }
  if (piVar2[6] != 0) {
    *(int *)(piVar2[6] + 0x1c) = piVar2[7];
  }
  piVar1 = *(int **)(iVar3 + 0x5c);
  bVar5 = piVar2 == piVar1;
  if (bVar5) {
    piVar1 = (int *)piVar2[7];
  }
  if (bVar5) {
    *(int **)(iVar3 + 0x5c) = piVar1;
  }
  *(int *)(iVar3 + 0x50) = *(int *)(iVar3 + 0x50) + -1;
  FUN_0c2d1f94(iVar3 + 4,piVar2[4]);
  if ((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0x1c) == 0)) {
    if (*(int *)(iVar3 + 0x10) == 0) goto LAB_0c2d4a6e;
LAB_0c2d4a2e:
    piVar1 = *(int **)(iVar3 + 0xc);
    bVar5 = piVar1 == piVar2 + -2;
    if (bVar5) {
      piVar1 = (int *)piVar2[-2];
    }
    if (bVar5) {
      *(int **)(iVar3 + 0xc) = piVar1;
    }
    if ((int *)piVar2[-1] != (int *)0x0) {
      *(int *)piVar2[-1] = piVar2[-2];
    }
    if (piVar2[-2] != 0) {
      *(int *)(piVar2[-2] + 4) = piVar2[-1];
    }
    *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
    (**(code **)(*(int *)(iVar3 + 8) + 8))();
  }
  else {
    (**(code **)(*(int *)(iVar3 + 4) + 0x10))();
    if (*(int *)(iVar3 + 0x10) != 0) goto LAB_0c2d4a2e;
  }
  if ((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0x1c) != 0)) {
    (**(code **)(*(int *)(iVar3 + 4) + 0x18))();
  }
LAB_0c2d4a6e:
  *(int *)(param_1 + 4) = iVar4;
  return 0;
}


