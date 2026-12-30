// FUN_0c223b84 @ 0xc223b84  (thumb)

undefined4
FUN_0c223b84(int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,undefined4 param_6
            )

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  bool bVar16;
  
  if (((*(uint *)(param_1 + 0x5c) & 3) == 0) && (param_2 != 0)) {
    if ((int)(*(uint *)(param_1 + 0x5c) << 0x1d) < 0) {
      FUN_0c2239dc();
    }
    iVar15 = *(int *)(param_1 + 4);
    uVar1 = *(uint *)(iVar15 + 0x180);
    uVar11 = *(uint *)(iVar15 + 0x184);
    iVar3 = uVar11 + param_4 + CARRY4(uVar1,param_3);
    iVar4 = uVar1 + param_3;
    if (CARRY4(uVar11,param_4) || CARRY4(uVar11 + param_4,(uint)CARRY4(uVar1,param_3))) {
      iVar3 = -1;
      iVar4 = iVar3;
    }
    *(int *)(param_1 + 0x60) = param_2;
    *(undefined4 *)(param_1 + 0x78) = param_5;
    *(undefined4 *)(param_1 + 0x7c) = param_6;
    iVar12 = 0;
    *(int *)(param_1 + 0x70) = iVar4;
    *(int *)(param_1 + 0x74) = iVar3;
    uVar1 = *(uint *)(iVar15 + 0x178);
    iVar4 = *(int *)(iVar15 + 0x17c);
    *(uint *)(iVar15 + 0x178) = uVar1 + 1;
    *(uint *)(iVar15 + 0x17c) = iVar4 + (uint)(0xfffffffe < uVar1);
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    iVar3 = *(int *)(param_1 + 4);
    *(uint *)(param_1 + 0x80) = uVar1;
    *(int *)(param_1 + 0x84) = iVar4;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    piVar14 = (int *)(param_1 + 100);
    uVar11 = *(int *)(iVar3 + 0x174) + 1;
    uVar1 = 0;
    if (uVar11 < 2) {
      puVar6 = *(undefined4 **)(iVar3 + 0x170);
      puVar7 = (undefined4 *)(iVar3 + 0x170);
    }
    else {
      do {
        uVar5 = uVar11 & 1;
        uVar11 = uVar11 >> 1;
        uVar1 = uVar5 | uVar1 << 1;
        iVar12 = iVar12 + 1;
      } while (uVar11 != 1);
      puVar7 = (undefined4 *)(iVar3 + 0x170);
      if (iVar12 == 0) {
        puVar6 = *(undefined4 **)(iVar3 + 0x170);
      }
      else {
        do {
          puVar6 = (undefined4 *)*puVar7;
          puVar7 = puVar6;
          if ((uVar1 & 1) != 0) {
            puVar7 = puVar6 + 1;
          }
          iVar12 = iVar12 + -1;
          uVar1 = uVar1 >> 1;
        } while (iVar12 != 0);
      }
    }
    *(undefined4 **)(param_1 + 0x6c) = puVar6;
    *puVar7 = piVar14;
    *(int *)(iVar3 + 0x174) = *(int *)(iVar3 + 0x174) + 1;
    piVar13 = *(int **)(param_1 + 0x6c);
    while (piVar13 != (int *)0x0) {
      while( true ) {
        uVar1 = *(uint *)(param_1 + 0x74);
        uVar11 = piVar13[4];
        if ((uVar11 < uVar1 ||
             uVar1 - uVar11 < (uint)((uint)piVar13[3] <= *(uint *)(param_1 + 0x70))) &&
           ((uVar11 <= uVar1 &&
             (uint)(*(uint *)(param_1 + 0x70) <= (uint)piVar13[3]) <= uVar11 - uVar1 ||
            ((uint)piVar13[8] < *(uint *)(param_1 + 0x84) ||
             *(uint *)(param_1 + 0x84) - piVar13[8] <
             (uint)((uint)piVar13[7] <= *(uint *)(param_1 + 0x80)))))) goto LAB_0c223cdc;
        iVar4 = *piVar13;
        iVar15 = piVar13[1];
        iVar8 = piVar13[2];
        iVar12 = *(int *)(param_1 + 0x68);
        iVar9 = *(int *)(param_1 + 0x6c);
        *piVar13 = *piVar14;
        piVar13[1] = iVar12;
        piVar13[2] = iVar9;
        *piVar14 = iVar4;
        *(int *)(param_1 + 0x68) = iVar15;
        *(int *)(param_1 + 0x6c) = iVar8;
        piVar13[2] = (int)piVar14;
        piVar10 = *(int **)(param_1 + 100);
        bVar16 = piVar14 == piVar10;
        if (bVar16) {
          piVar10 = *(int **)(param_1 + 0x68);
        }
        if (bVar16) {
          *(int **)(param_1 + 100) = piVar13;
        }
        if (!bVar16) {
          *(int **)(param_1 + 0x68) = piVar13;
        }
        if (piVar10 != (int *)0x0) {
          piVar10[2] = (int)piVar14;
        }
        if (*piVar13 != 0) {
          *(int **)(*piVar13 + 8) = piVar13;
        }
        if (piVar13[1] != 0) {
          *(int **)(piVar13[1] + 8) = piVar13;
        }
        puVar7 = *(undefined4 **)(param_1 + 0x6c);
        if (puVar7 != (undefined4 *)0x0) break;
        *(int **)(iVar3 + 0x170) = piVar14;
        piVar13 = *(int **)(param_1 + 0x6c);
        if (piVar13 == (int *)0x0) goto LAB_0c223cdc;
      }
      piVar10 = (int *)*puVar7;
      if (piVar10 == piVar13) {
        *puVar7 = piVar14;
      }
      if (piVar10 != piVar13) {
        puVar7[1] = piVar14;
      }
      piVar13 = *(int **)(param_1 + 0x6c);
    }
LAB_0c223cdc:
    uVar1 = *(uint *)(param_1 + 0x5c);
    if ((-1 < (int)(uVar1 << 0x1d)) &&
       (*(uint *)(param_1 + 0x5c) = uVar1 | 4, (int)(uVar1 << 0x1c) < 0)) {
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}


