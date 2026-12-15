// FUN_0c3e0eac @ 0xc3e0eac  (thumb)

void FUN_0c3e0eac(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  FUN_0c3e0664(3,0x2cc1b3f4,0x2cc1b3d8,0x54,0x2cc1b290,0x2cc1b3d8);
  piVar8 = *(int **)(param_1 + 0x78);
  FUN_0c9c1eac(param_1,0x7c);
  iVar6 = piVar8[0x25];
  piVar8[0x25] = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    FUN_0c3e0664(3,0x2cc1b3ac,0x2cc1b3d8,0x59,0x2cc1b290,0x2cc1b3d8);
    if (piVar8[0x23] != 0) {
      piVar3 = (int *)piVar8[0x22];
      piVar2 = *(int **)(piVar8[0x21] + 4);
      *(int **)(*piVar3 + 4) = piVar2;
      *piVar2 = *piVar3;
      piVar8[0x23] = 0;
      while (piVar3 != piVar8 + 0x21) {
        piVar2 = (int *)piVar3[1];
        FUN_0c9c1eac(piVar3,0x30);
        piVar3 = piVar2;
      }
    }
    if (piVar8[0x20] != 0) {
      piVar3 = (int *)piVar8[0x1f];
      piVar2 = *(int **)(piVar8[0x1e] + 4);
      *(int **)(*piVar3 + 4) = piVar2;
      *piVar2 = *piVar3;
      piVar8[0x20] = 0;
      while (piVar3 != piVar8 + 0x1e) {
        piVar2 = (int *)piVar3[1];
        FUN_0c9c1eac(piVar3,0x30);
        piVar3 = piVar2;
      }
    }
    puVar4 = (undefined4 *)piVar8[1];
    puVar7 = (undefined4 *)piVar8[2];
    piVar8[5] = 0;
    uVar1 = (int)puVar7 - (int)puVar4;
    while (8 < uVar1) {
      FUN_0c9c1eac(*puVar4,0x1000);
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
    if (puVar4 == puVar7) goto LAB_0c3e0fae;
    do {
      puVar5 = puVar4 + 1;
      FUN_0c9c1eac(*puVar4,0x1000);
      puVar4 = puVar5;
    } while (puVar5 != puVar7);
    puVar4 = (undefined4 *)piVar8[1];
    puVar7 = (undefined4 *)piVar8[2];
    if (puVar4 != puVar7) {
      do {
        puVar7 = puVar7 + -1;
        piVar8[2] = (int)puVar7;
LAB_0c3e0fae:
      } while (puVar4 != puVar7);
    }
    iVar6 = *piVar8;
    if (iVar6 != 0) {
      FUN_0c9c1eac(iVar6,piVar8[3] - iVar6);
    }
    FUN_0c9c1e9c(piVar8,0x98);
    return;
  }
  return;
}


