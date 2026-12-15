// FUN_0c3e0d60 @ 0xc3e0d60  (thumb)

void FUN_0c3e0d60(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  FUN_0c3e0664(3,0x2cc1b384,0x2cc1b368,0x17a,0x2cc1b290,0x2cc1b368);
  iVar3 = *(int *)(param_1 + 0x7c) + -1;
  *(int *)(param_1 + 0x7c) = iVar3;
  if ((iVar3 == 0) &&
     (FUN_0c3e0664(3,0x2cc1b3ac,0x2cc1b368,0x17e,0x2cc1b290,0x2cc1b368), param_1 != 0x18)) {
    if (*(int *)(param_1 + 0x74) != 0) {
      piVar6 = *(int **)(param_1 + 0x70);
      piVar2 = *(int **)(*(int *)(param_1 + 0x6c) + 4);
      *(int **)(*piVar6 + 4) = piVar2;
      *piVar2 = *piVar6;
      *(undefined4 *)(param_1 + 0x74) = 0;
      while (piVar6 != (int *)(param_1 + 0x6c)) {
        piVar2 = (int *)piVar6[1];
        FUN_0c9c1eac(piVar6,0x30);
        piVar6 = piVar2;
      }
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      piVar6 = *(int **)(param_1 + 100);
      piVar2 = *(int **)(*(int *)(param_1 + 0x60) + 4);
      *(int **)(*piVar6 + 4) = piVar2;
      *piVar2 = *piVar6;
      *(undefined4 *)(param_1 + 0x68) = 0;
      while (piVar6 != (int *)(param_1 + 0x60)) {
        piVar2 = (int *)piVar6[1];
        FUN_0c9c1eac(piVar6,0x30);
        piVar6 = piVar2;
      }
    }
    puVar4 = *(undefined4 **)(param_1 + -0x14);
    puVar7 = *(undefined4 **)(param_1 + -0x10);
    *(undefined4 *)(param_1 + -4) = 0;
    uVar1 = (int)puVar7 - (int)puVar4;
    while (8 < uVar1) {
      FUN_0c9c1eac(*puVar4,0x1000);
      puVar7 = *(undefined4 **)(param_1 + -0x10);
      puVar4 = (undefined4 *)(*(int *)(param_1 + -0x14) + 4);
      *(undefined4 **)(param_1 + -0x14) = puVar4;
      uVar1 = (int)puVar7 - (int)puVar4;
    }
    if ((int)uVar1 >> 2 == 1) {
      *(undefined4 *)(param_1 + -8) = 0x200;
    }
    else if ((int)uVar1 >> 2 == 2) {
      *(undefined4 *)(param_1 + -8) = 0x400;
    }
    if (puVar4 == puVar7) goto LAB_0c3e0e70;
    do {
      puVar5 = puVar4 + 1;
      FUN_0c9c1eac(*puVar4,0x1000);
      puVar4 = puVar5;
    } while (puVar5 != puVar7);
    puVar4 = *(undefined4 **)(param_1 + -0x14);
    puVar7 = *(undefined4 **)(param_1 + -0x10);
    if (puVar4 != puVar7) {
      do {
        puVar7 = puVar7 + -1;
        *(undefined4 **)(param_1 + -0x10) = puVar7;
LAB_0c3e0e70:
      } while (puVar4 != puVar7);
    }
    iVar3 = *(int *)(param_1 + -0x18);
    if (iVar3 != 0) {
      FUN_0c9c1eac(iVar3,*(int *)(param_1 + -0xc) - iVar3);
    }
    FUN_0c9c1e9c(param_1 + -0x18,0x98);
    return;
  }
  return;
}


