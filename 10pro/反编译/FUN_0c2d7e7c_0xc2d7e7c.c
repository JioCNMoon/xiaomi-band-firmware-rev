// FUN_0c2d7e7c @ 0xc2d7e7c  (thumb)

undefined4 FUN_0c2d7e7c(uint *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  uint *puVar9;
  undefined2 *puVar10;
  int *piVar11;
  undefined2 *puVar12;
  int iVar13;
  
  piVar11 = *(int **)(param_1[8] + 0x2c);
  if (piVar11[9] == 0) {
    iVar7 = *piVar11;
    if ((*(int *)(iVar7 + 4) != 0) && (*(int *)(iVar7 + 0x1c) != 0)) {
      (**(code **)(*(int *)(iVar7 + 4) + 0x10))();
    }
    puVar12 = (undefined2 *)FUN_0c2d0944(iVar7 + 4,0x80);
    if ((*(int *)(iVar7 + 4) != 0) && (*(int *)(iVar7 + 0x1c) != 0)) {
      (**(code **)(*(int *)(iVar7 + 4) + 0x18))();
    }
    if (puVar12 == (undefined2 *)0x0) {
      return 0xffffffff;
    }
    *puVar12 = 0;
    *(undefined1 *)(puVar12 + 1) = 0;
    puVar10 = puVar12;
    do {
      *(undefined1 *)((int)puVar10 + 3) = 0;
      if (puVar10 == puVar12 + 0x3e) break;
      *(undefined1 *)(puVar10 + 2) = 0;
      *(undefined1 *)((int)puVar10 + 5) = 0;
      *(undefined1 *)(puVar10 + 3) = 0;
      puVar10 = puVar10 + 2;
    } while (puVar10 != puVar12 + 0x40);
    uVar6 = 0x1f;
    piVar11[6] = (int)puVar12;
    piVar11[10] = 0x20;
  }
  else {
    puVar12 = (undefined2 *)piVar11[6];
    uVar6 = piVar11[10] - 1;
  }
  uVar6 = uVar6 & *param_1;
  param_1[0x14] = *(uint *)(puVar12 + uVar6 * 2);
  piVar4 = (int *)(piVar11[6] + uVar6 * 4);
  iVar7 = *(int *)(piVar11[6] + uVar6 * 4);
  if (iVar7 != 0) {
    *(uint **)(iVar7 + 0x54) = param_1;
    piVar4 = (int *)(piVar11[6] + uVar6 * 4);
  }
  *piVar4 = (int)param_1;
  if (piVar11[8] == 0) {
    piVar11[7] = (int)param_1;
    piVar11[8] = (int)param_1;
  }
  else {
    uVar6 = piVar11[7];
    if (uVar6 != 0) {
      param_1[0x12] = uVar6;
      *(uint **)(uVar6 + 0x4c) = param_1;
    }
    piVar11[7] = (int)param_1;
  }
  iVar7 = piVar11[10];
  uVar6 = piVar11[9] + 1;
  piVar11[9] = uVar6;
  if (((uint)(iVar7 * 3) <= uVar6) && (uVar6 < 100000)) {
    iVar13 = iVar7 * 8;
    puVar1 = (undefined1 *)FUN_0c2d0994(*piVar11 + 4,iVar13);
    if (puVar1 != (undefined1 *)0x0) {
      puVar8 = puVar1 + iVar13;
      if ((((puVar1 < puVar8) && (*puVar1 = 0, puVar1 + 1 < puVar8)) &&
          (puVar1[1] = 0, puVar1 + 2 < puVar8)) && (puVar1[2] = 0, puVar1 + 3 < puVar8)) {
        puVar2 = puVar1 + iVar13 + -4;
        puVar8 = puVar1;
        do {
          puVar8[3] = 0;
          if (((puVar2 == puVar8) || (puVar8[4] = 0, puVar8 == puVar2)) ||
             (puVar8[5] = 0, puVar2 == puVar8)) break;
          puVar8[6] = 0;
          puVar8 = puVar8 + 4;
        } while (puVar8 != puVar1 + iVar13);
      }
      puVar9 = (uint *)piVar11[7];
      if (piVar11[9] != 0) {
        uVar6 = 0;
        do {
          puVar9[0x14] = 0;
          puVar9[0x15] = 0;
          uVar5 = iVar7 * 2 - 1U & *puVar9;
          uVar3 = *(uint *)(puVar1 + uVar5 * 4);
          puVar9[0x14] = uVar3;
          if (uVar3 != 0) {
            *(uint **)(uVar3 + 0x54) = puVar9;
          }
          *(uint **)(puVar1 + uVar5 * 4) = puVar9;
          uVar6 = uVar6 + 1;
          puVar9 = (uint *)puVar9[0x12];
        } while (uVar6 < (uint)piVar11[9]);
      }
      FUN_0c2d1f94(*piVar11 + 4,piVar11[6]);
      piVar11[6] = (int)puVar1;
      piVar11[10] = iVar7 * 2;
    }
  }
  return 0;
}


