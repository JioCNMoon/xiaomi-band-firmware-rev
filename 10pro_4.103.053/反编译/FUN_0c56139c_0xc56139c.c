// FUN_0c56139c @ 0xc56139c  (thumb)

undefined4
FUN_0c56139c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  
  *(undefined4 *)(param_1 + 0x60) = param_3;
  *(undefined4 *)(param_1 + 100) = param_4;
  FUN_0c280d9c(param_1,param_2,param_5,param_6);
  FUN_0c2789f0(*(undefined4 *)(param_1 + 4));
  uVar15 = *(uint *)(param_1 + 0x60);
  uVar16 = *(uint *)(param_1 + 100);
  uVar18 = FUN_0c280dac(param_1);
  if ((*(uint *)(param_1 + 0x30) & 3) == 0) {
    if ((int)(*(uint *)(param_1 + 0x30) << 0x1d) < 0) {
      FUN_0c280a18();
    }
    iVar14 = *(int *)(param_1 + 4);
    uVar1 = *(uint *)(iVar14 + 0x158);
    uVar11 = *(uint *)(iVar14 + 0x15c);
    iVar3 = uVar11 + uVar16 + CARRY4(uVar1,uVar15);
    iVar4 = uVar1 + uVar15;
    if (CARRY4(uVar11,uVar16) || CARRY4(uVar11 + uVar16,(uint)CARRY4(uVar1,uVar15))) {
      iVar3 = -1;
      iVar4 = iVar3;
    }
    *(undefined4 *)(param_1 + 0x34) = 0xc561281;
    *(int *)(param_1 + 0x48) = iVar4;
    *(int *)(param_1 + 0x4c) = iVar3;
    *(undefined8 *)(param_1 + 0x50) = uVar18;
    uVar15 = *(uint *)(iVar14 + 0x150);
    iVar4 = *(int *)(iVar14 + 0x154);
    *(uint *)(iVar14 + 0x150) = uVar15 + 1;
    *(uint *)(iVar14 + 0x154) = iVar4 + (uint)(0xfffffffe < uVar15);
    *(int *)(param_1 + 0x5c) = iVar4;
    iVar4 = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    iVar3 = *(int *)(param_1 + 4);
    *(uint *)(param_1 + 0x58) = uVar15;
    *(undefined4 *)(param_1 + 0x40) = 0;
    piVar13 = (int *)(param_1 + 0x38);
    uVar16 = *(int *)(iVar3 + 0x14c) + 1;
    uVar15 = 0;
    if (uVar16 < 2) {
      puVar5 = *(undefined4 **)(iVar3 + 0x148);
      puVar7 = (undefined4 *)(iVar3 + 0x148);
    }
    else {
      do {
        uVar1 = uVar16 & 1;
        uVar16 = uVar16 >> 1;
        uVar15 = uVar1 | uVar15 << 1;
        iVar4 = iVar4 + 1;
      } while (uVar16 != 1);
      puVar7 = (undefined4 *)(iVar3 + 0x148);
      if (iVar4 == 0) {
        puVar5 = *(undefined4 **)(iVar3 + 0x148);
      }
      else {
        do {
          puVar5 = (undefined4 *)*puVar7;
          puVar7 = puVar5;
          if ((uVar15 & 1) != 0) {
            puVar7 = puVar5 + 1;
          }
          iVar4 = iVar4 + -1;
          uVar15 = uVar15 >> 1;
        } while (iVar4 != 0);
      }
    }
    *(undefined4 **)(param_1 + 0x40) = puVar5;
    *puVar7 = piVar13;
    *(int *)(iVar3 + 0x14c) = *(int *)(iVar3 + 0x14c) + 1;
    piVar12 = *(int **)(param_1 + 0x40);
    while (piVar12 != (int *)0x0) {
      while( true ) {
        uVar15 = *(uint *)(param_1 + 0x4c);
        uVar16 = piVar12[5];
        if ((uVar16 < uVar15 ||
             uVar15 - uVar16 < (uint)((uint)piVar12[4] <= *(uint *)(param_1 + 0x48))) &&
           ((uVar16 <= uVar15 &&
             (uint)(*(uint *)(param_1 + 0x48) <= (uint)piVar12[4]) <= uVar16 - uVar15 ||
            ((uint)piVar12[9] < *(uint *)(param_1 + 0x5c) ||
             *(uint *)(param_1 + 0x5c) - piVar12[9] <
             (uint)((uint)piVar12[8] <= *(uint *)(param_1 + 0x58)))))) goto LAB_0c280d14;
        iVar4 = *piVar12;
        iVar14 = piVar12[1];
        iVar8 = piVar12[2];
        iVar6 = *(int *)(param_1 + 0x3c);
        iVar9 = *(int *)(param_1 + 0x40);
        *piVar12 = *piVar13;
        piVar12[1] = iVar6;
        piVar12[2] = iVar9;
        *piVar13 = iVar4;
        *(int *)(param_1 + 0x3c) = iVar14;
        *(int *)(param_1 + 0x40) = iVar8;
        piVar12[2] = (int)piVar13;
        piVar10 = *(int **)(param_1 + 0x38);
        bVar17 = piVar13 == piVar10;
        if (bVar17) {
          piVar10 = *(int **)(param_1 + 0x3c);
        }
        if (bVar17) {
          *(int **)(param_1 + 0x38) = piVar12;
        }
        if (!bVar17) {
          *(int **)(param_1 + 0x3c) = piVar12;
        }
        if (piVar10 != (int *)0x0) {
          piVar10[2] = (int)piVar13;
        }
        if (*piVar12 != 0) {
          *(int **)(*piVar12 + 8) = piVar12;
        }
        if (piVar12[1] != 0) {
          *(int **)(piVar12[1] + 8) = piVar12;
        }
        puVar7 = *(undefined4 **)(param_1 + 0x40);
        if (puVar7 != (undefined4 *)0x0) break;
        *(int **)(iVar3 + 0x148) = piVar13;
        piVar12 = *(int **)(param_1 + 0x40);
        if (piVar12 == (int *)0x0) goto LAB_0c280d14;
      }
      piVar10 = (int *)*puVar7;
      if (piVar10 == piVar12) {
        *puVar7 = piVar13;
      }
      if (piVar10 != piVar12) {
        puVar7[1] = piVar13;
      }
      piVar12 = *(int **)(param_1 + 0x40);
    }
LAB_0c280d14:
    uVar15 = *(uint *)(param_1 + 0x30);
    if ((-1 < (int)(uVar15 << 0x1d)) &&
       (*(uint *)(param_1 + 0x30) = uVar15 | 4, (int)(uVar15 << 0x1c) < 0)) {
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}


