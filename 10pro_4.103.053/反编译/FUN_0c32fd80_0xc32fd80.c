// FUN_0c32fd80 @ 0xc32fd80  (thumb)

undefined4 FUN_0c32fd80(uint *param_1)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint *puVar10;
  undefined2 *puVar11;
  int *piVar12;
  int iVar13;
  
  piVar12 = *(int **)(param_1[8] + 0x2c);
  if (piVar12[9] == 0) {
    puVar1 = (undefined2 *)FUN_0c32e510(*piVar12 + 4,0x80);
    if (puVar1 == (undefined2 *)0x0) {
      return 0xffffffff;
    }
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 1) = 0;
    puVar11 = puVar1;
    do {
      *(undefined1 *)((int)puVar11 + 3) = 0;
      if (puVar11 == puVar1 + 0x3e) break;
      *(undefined1 *)(puVar11 + 2) = 0;
      *(undefined1 *)((int)puVar11 + 5) = 0;
      *(undefined1 *)(puVar11 + 3) = 0;
      puVar11 = puVar11 + 2;
    } while (puVar11 != puVar1 + 0x40);
    uVar7 = 0x1f;
    piVar12[6] = (int)puVar1;
    piVar12[10] = 0x20;
  }
  else {
    puVar1 = (undefined2 *)piVar12[6];
    uVar7 = piVar12[10] - 1;
  }
  uVar7 = uVar7 & *param_1;
  param_1[0x14] = *(uint *)(puVar1 + uVar7 * 2);
  piVar5 = (int *)(piVar12[6] + uVar7 * 4);
  iVar8 = *(int *)(piVar12[6] + uVar7 * 4);
  if (iVar8 != 0) {
    *(uint **)(iVar8 + 0x54) = param_1;
    piVar5 = (int *)(piVar12[6] + uVar7 * 4);
  }
  *piVar5 = (int)param_1;
  if (piVar12[8] == 0) {
    piVar12[7] = (int)param_1;
    piVar12[8] = (int)param_1;
  }
  else {
    uVar7 = piVar12[7];
    if (uVar7 != 0) {
      param_1[0x12] = uVar7;
      *(uint **)(uVar7 + 0x4c) = param_1;
    }
    piVar12[7] = (int)param_1;
  }
  iVar8 = piVar12[10];
  uVar7 = piVar12[9] + 1;
  piVar12[9] = uVar7;
  if (((uint)(iVar8 * 3) <= uVar7) && (uVar7 < 100000)) {
    iVar13 = iVar8 * 8;
    puVar2 = (undefined1 *)FUN_0c32e510(*piVar12 + 4,iVar13);
    if (puVar2 != (undefined1 *)0x0) {
      puVar9 = puVar2 + iVar13;
      if ((((puVar2 < puVar9) && (*puVar2 = 0, puVar2 + 1 < puVar9)) &&
          (puVar2[1] = 0, puVar2 + 2 < puVar9)) && (puVar2[2] = 0, puVar2 + 3 < puVar9)) {
        puVar3 = puVar2 + iVar13 + -4;
        puVar9 = puVar2;
        do {
          puVar9[3] = 0;
          if (((puVar3 == puVar9) || (puVar9[4] = 0, puVar9 == puVar3)) ||
             (puVar9[5] = 0, puVar3 == puVar9)) break;
          puVar9[6] = 0;
          puVar9 = puVar9 + 4;
        } while (puVar9 != puVar2 + iVar13);
      }
      puVar10 = (uint *)piVar12[7];
      if (piVar12[9] != 0) {
        uVar7 = 0;
        do {
          puVar10[0x14] = 0;
          puVar10[0x15] = 0;
          uVar6 = iVar8 * 2 - 1U & *puVar10;
          uVar4 = *(uint *)(puVar2 + uVar6 * 4);
          puVar10[0x14] = uVar4;
          if (uVar4 != 0) {
            *(uint **)(uVar4 + 0x54) = puVar10;
          }
          *(uint **)(puVar2 + uVar6 * 4) = puVar10;
          uVar7 = uVar7 + 1;
          puVar10 = (uint *)puVar10[0x12];
        } while (uVar7 < (uint)piVar12[9]);
      }
      FUN_0c32fbc0(*piVar12 + 4,piVar12[6]);
      piVar12[6] = (int)puVar2;
      piVar12[10] = iVar8 * 2;
    }
  }
  return 0;
}


