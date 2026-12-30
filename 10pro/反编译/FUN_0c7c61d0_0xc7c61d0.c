// FUN_0c7c61d0 @ 0xc7c61d0  (thumb)

void FUN_0c7c61d0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  FUN_0c7c5b70(3,0x2cc9217c,0x2cc92160,0x171,0x2cc92088,0x2cc92160);
  iVar3 = *(int *)(param_1 + 0xa4) + -1;
  *(int *)(param_1 + 0xa4) = iVar3;
  if ((iVar3 == 0) &&
     (FUN_0c7c5b70(3,0x2cc921a4,0x2cc92160,0x175,0x2cc92088,0x2cc92160), param_1 != 0x18)) {
    if (*(int *)(param_1 + 0x9c) != 0) {
      piVar6 = *(int **)(param_1 + 0x98);
      piVar2 = *(int **)(*(int *)(param_1 + 0x94) + 4);
      *(int **)(*piVar6 + 4) = piVar2;
      *piVar2 = *piVar6;
      *(undefined4 *)(param_1 + 0x9c) = 0;
      while (piVar6 != (int *)(param_1 + 0x94)) {
        piVar2 = (int *)piVar6[1];
        FUN_0c688864(piVar6,0x30);
        piVar6 = piVar2;
      }
    }
    if (*(int *)(param_1 + 0x90) != 0) {
      piVar6 = *(int **)(param_1 + 0x8c);
      piVar2 = *(int **)(*(int *)(param_1 + 0x88) + 4);
      *(int **)(*piVar6 + 4) = piVar2;
      *piVar2 = *piVar6;
      *(undefined4 *)(param_1 + 0x90) = 0;
      while (piVar6 != (int *)(param_1 + 0x88)) {
        piVar2 = (int *)piVar6[1];
        FUN_0c688864(piVar6,0x30);
        piVar6 = piVar2;
      }
    }
    puVar4 = *(undefined4 **)(param_1 + -0x14);
    puVar7 = *(undefined4 **)(param_1 + -0x10);
    *(undefined4 *)(param_1 + -4) = 0;
    uVar1 = (int)puVar7 - (int)puVar4;
    while (8 < uVar1) {
      FUN_0c688864(*puVar4,0x1000);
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
    if (puVar4 == puVar7) goto LAB_0c7c62e0;
    do {
      puVar5 = puVar4 + 1;
      FUN_0c688864(*puVar4,0x1000);
      puVar4 = puVar5;
    } while (puVar5 != puVar7);
    puVar4 = *(undefined4 **)(param_1 + -0x14);
    puVar7 = *(undefined4 **)(param_1 + -0x10);
    if (puVar4 != puVar7) {
      do {
        puVar7 = puVar7 + -1;
        *(undefined4 **)(param_1 + -0x10) = puVar7;
LAB_0c7c62e0:
      } while (puVar4 != puVar7);
    }
    iVar3 = *(int *)(param_1 + -0x18);
    if (iVar3 != 0) {
      FUN_0c688864(iVar3,*(int *)(param_1 + -0xc) - iVar3);
    }
    FUN_0c688864(param_1 + -0x18,0xc0);
    return;
  }
  return;
}


