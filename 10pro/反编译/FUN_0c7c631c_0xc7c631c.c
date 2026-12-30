// FUN_0c7c631c @ 0xc7c631c  (thumb)

void FUN_0c7c631c(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  FUN_0c7c5b70(3,0x2cc921ec,0x2cc921d0,0x53,0x2cc92088,0x2cc921d0);
  piVar8 = *(int **)(param_1 + 0xa4);
  FUN_0c688864(param_1,0xa8);
  iVar6 = piVar8[0x2f];
  piVar8[0x2f] = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    FUN_0c7c5b70(3,0x2cc921a4,0x2cc921d0,0x58,0x2cc92088,0x2cc921d0);
    if (piVar8[0x2d] != 0) {
      piVar3 = (int *)piVar8[0x2c];
      piVar2 = *(int **)(piVar8[0x2b] + 4);
      *(int **)(*piVar3 + 4) = piVar2;
      *piVar2 = *piVar3;
      piVar8[0x2d] = 0;
      while (piVar3 != piVar8 + 0x2b) {
        piVar2 = (int *)piVar3[1];
        FUN_0c688864(piVar3,0x30);
        piVar3 = piVar2;
      }
    }
    if (piVar8[0x2a] != 0) {
      piVar3 = (int *)piVar8[0x29];
      piVar2 = *(int **)(piVar8[0x28] + 4);
      *(int **)(*piVar3 + 4) = piVar2;
      *piVar2 = *piVar3;
      piVar8[0x2a] = 0;
      while (piVar3 != piVar8 + 0x28) {
        piVar2 = (int *)piVar3[1];
        FUN_0c688864(piVar3,0x30);
        piVar3 = piVar2;
      }
    }
    puVar4 = (undefined4 *)piVar8[1];
    puVar7 = (undefined4 *)piVar8[2];
    piVar8[5] = 0;
    uVar1 = (int)puVar7 - (int)puVar4;
    while (8 < uVar1) {
      FUN_0c688864(*puVar4,0x1000);
      puVar7 = (undefined4 *)piVar8[2];
      puVar4 = (undefined4 *)(piVar8[1] + 4);
      piVar8[1] = (int)puVar4;
      uVar1 = (int)puVar7 - (int)puVar4;
    }
    if ((int)uVar1 >> 2 == 1) {
      piVar8[4] = 0x200;
    }
    else if ((int)uVar1 >> 2 == 2) {
      piVar8[4] = 0x400;
    }
    if (puVar4 == puVar7) goto LAB_0c7c6420;
    do {
      puVar5 = puVar4 + 1;
      FUN_0c688864(*puVar4,0x1000);
      puVar4 = puVar5;
    } while (puVar5 != puVar7);
    puVar4 = (undefined4 *)piVar8[1];
    puVar7 = (undefined4 *)piVar8[2];
    if (puVar4 != puVar7) {
      do {
        puVar7 = puVar7 + -1;
        piVar8[2] = (int)puVar7;
LAB_0c7c6420:
      } while (puVar4 != puVar7);
    }
    iVar6 = *piVar8;
    if (iVar6 != 0) {
      FUN_0c688864(iVar6,piVar8[3] - iVar6);
    }
    FUN_0c688864(piVar8,0xc0);
    return;
  }
  return;
}


