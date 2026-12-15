// FUN_0c280bc0 @ 0xc280bc0  (thumb)

undefined4
FUN_0c280bc0(int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,undefined4 param_6
            )

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  bool bVar16;
  
  if (((*(uint *)(param_1 + 0x30) & 3) == 0) && (param_2 != 0)) {
    if ((int)(*(uint *)(param_1 + 0x30) << 0x1d) < 0) {
      FUN_0c280a18();
    }
    iVar15 = *(int *)(param_1 + 4);
    uVar1 = *(uint *)(iVar15 + 0x158);
    uVar12 = *(uint *)(iVar15 + 0x15c);
    iVar3 = uVar12 + param_4 + CARRY4(uVar1,param_3);
    iVar4 = uVar1 + param_3;
    if (CARRY4(uVar12,param_4) || CARRY4(uVar12 + param_4,(uint)CARRY4(uVar1,param_3))) {
      iVar3 = -1;
      iVar4 = iVar3;
    }
    *(int *)(param_1 + 0x34) = param_2;
    *(int *)(param_1 + 0x48) = iVar4;
    *(int *)(param_1 + 0x4c) = iVar3;
    *(undefined4 *)(param_1 + 0x50) = param_5;
    *(undefined4 *)(param_1 + 0x54) = param_6;
    uVar1 = *(uint *)(iVar15 + 0x150);
    iVar4 = *(int *)(iVar15 + 0x154);
    *(uint *)(iVar15 + 0x150) = uVar1 + 1;
    *(uint *)(iVar15 + 0x154) = iVar4 + (uint)(0xfffffffe < uVar1);
    *(int *)(param_1 + 0x5c) = iVar4;
    iVar4 = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    iVar3 = *(int *)(param_1 + 4);
    *(uint *)(param_1 + 0x58) = uVar1;
    *(undefined4 *)(param_1 + 0x40) = 0;
    piVar14 = (int *)(param_1 + 0x38);
    uVar12 = *(int *)(iVar3 + 0x14c) + 1;
    uVar1 = 0;
    if (uVar12 < 2) {
      puVar6 = *(undefined4 **)(iVar3 + 0x148);
      puVar8 = (undefined4 *)(iVar3 + 0x148);
    }
    else {
      do {
        uVar5 = uVar12 & 1;
        uVar12 = uVar12 >> 1;
        uVar1 = uVar5 | uVar1 << 1;
        iVar4 = iVar4 + 1;
      } while (uVar12 != 1);
      puVar8 = (undefined4 *)(iVar3 + 0x148);
      if (iVar4 == 0) {
        puVar6 = *(undefined4 **)(iVar3 + 0x148);
      }
      else {
        do {
          puVar6 = (undefined4 *)*puVar8;
          puVar8 = puVar6;
          if ((uVar1 & 1) != 0) {
            puVar8 = puVar6 + 1;
          }
          iVar4 = iVar4 + -1;
          uVar1 = uVar1 >> 1;
        } while (iVar4 != 0);
      }
    }
    *(undefined4 **)(param_1 + 0x40) = puVar6;
    *puVar8 = piVar14;
    *(int *)(iVar3 + 0x14c) = *(int *)(iVar3 + 0x14c) + 1;
    piVar13 = *(int **)(param_1 + 0x40);
    while (piVar13 != (int *)0x0) {
      while( true ) {
        uVar1 = *(uint *)(param_1 + 0x4c);
        uVar12 = piVar13[5];
        if ((uVar12 < uVar1 ||
             uVar1 - uVar12 < (uint)((uint)piVar13[4] <= *(uint *)(param_1 + 0x48))) &&
           ((uVar12 <= uVar1 &&
             (uint)(*(uint *)(param_1 + 0x48) <= (uint)piVar13[4]) <= uVar12 - uVar1 ||
            ((uint)piVar13[9] < *(uint *)(param_1 + 0x5c) ||
             *(uint *)(param_1 + 0x5c) - piVar13[9] <
             (uint)((uint)piVar13[8] <= *(uint *)(param_1 + 0x58)))))) goto LAB_0c280d14;
        iVar4 = *piVar13;
        iVar15 = piVar13[1];
        iVar9 = piVar13[2];
        iVar7 = *(int *)(param_1 + 0x3c);
        iVar10 = *(int *)(param_1 + 0x40);
        *piVar13 = *piVar14;
        piVar13[1] = iVar7;
        piVar13[2] = iVar10;
        *piVar14 = iVar4;
        *(int *)(param_1 + 0x3c) = iVar15;
        *(int *)(param_1 + 0x40) = iVar9;
        piVar13[2] = (int)piVar14;
        piVar11 = *(int **)(param_1 + 0x38);
        bVar16 = piVar14 == piVar11;
        if (bVar16) {
          piVar11 = *(int **)(param_1 + 0x3c);
        }
        if (bVar16) {
          *(int **)(param_1 + 0x38) = piVar13;
        }
        if (!bVar16) {
          *(int **)(param_1 + 0x3c) = piVar13;
        }
        if (piVar11 != (int *)0x0) {
          piVar11[2] = (int)piVar14;
        }
        if (*piVar13 != 0) {
          *(int **)(*piVar13 + 8) = piVar13;
        }
        if (piVar13[1] != 0) {
          *(int **)(piVar13[1] + 8) = piVar13;
        }
        puVar8 = *(undefined4 **)(param_1 + 0x40);
        if (puVar8 != (undefined4 *)0x0) break;
        *(int **)(iVar3 + 0x148) = piVar14;
        piVar13 = *(int **)(param_1 + 0x40);
        if (piVar13 == (int *)0x0) goto LAB_0c280d14;
      }
      piVar11 = (int *)*puVar8;
      if (piVar11 == piVar13) {
        *puVar8 = piVar14;
      }
      if (piVar11 != piVar13) {
        puVar8[1] = piVar14;
      }
      piVar13 = *(int **)(param_1 + 0x40);
    }
LAB_0c280d14:
    uVar1 = *(uint *)(param_1 + 0x30);
    if ((-1 < (int)(uVar1 << 0x1d)) &&
       (*(uint *)(param_1 + 0x30) = uVar1 | 4, (int)(uVar1 << 0x1c) < 0)) {
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}


