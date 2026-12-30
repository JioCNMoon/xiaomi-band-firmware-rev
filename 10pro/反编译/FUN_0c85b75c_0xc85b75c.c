// FUN_0c85b75c @ 0xc85b75c  (thumb)

void FUN_0c85b75c(int param_1,uint param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int unaff_r4;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint unaff_r6;
  int unaff_r8;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  
  if ((uint)(param_1 - (int)param_4 >> 2) < param_2) {
    if ((uint)(param_1 - param_3) < 0x7ffffff9) {
      uVar5 = (param_1 - param_3 >> 2) << 1;
      if (uVar5 < unaff_r6) {
        uVar5 = unaff_r6;
      }
      iVar8 = uVar5 << 2;
    }
    else {
      iVar8 = -4;
    }
    iVar17 = FUN_0c689664(iVar8);
    puVar19 = (undefined4 *)(iVar17 + unaff_r8);
    puVar7 = puVar19 + param_2;
    puVar9 = puVar19;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = 0;
      }
      puVar9 = puVar9 + 1;
    } while (puVar7 != puVar9);
    puVar16 = *(undefined4 **)(unaff_r4 + 0xc);
    puVar3 = *(undefined4 **)(unaff_r4 + 0x10);
    puVar9 = puVar3;
    puVar13 = puVar19;
    if (puVar3 != puVar16) {
      do {
        puVar10 = puVar9;
        puVar9 = puVar10 + -1;
        puVar13[-1] = *puVar9;
        puVar13 = puVar13 + -1;
      } while (puVar16 != puVar9);
      puVar19 = (undefined4 *)((int)puVar19 + ~((int)puVar3 - (int)puVar10 & 0xfffffffcU ^ 3));
    }
    iVar2 = *(int *)(unaff_r4 + 0x14);
    *(undefined4 **)(unaff_r4 + 0xc) = puVar19;
    *(undefined4 **)(unaff_r4 + 0x10) = puVar7;
    *(int *)(unaff_r4 + 0x14) = iVar17 + iVar8;
    if (puVar16 != (undefined4 *)0x0) {
      FUN_0c688864(puVar16,iVar2 - (int)puVar16);
    }
    iVar8 = *(int *)(unaff_r4 + 0x18);
    piVar11 = *(int **)(unaff_r4 + 0x1c);
    iVar17 = (int)piVar11 - iVar8;
  }
  else {
    puVar9 = param_4 + param_2;
    if (param_4 == (undefined4 *)0x0) {
      if (puVar9 != (undefined4 *)0x4) {
        param_4 = (undefined4 *)0x4;
        goto LAB_0c85b778;
      }
    }
    else {
LAB_0c85b778:
      do {
        puVar7 = param_4 + 1;
        *param_4 = 0;
        param_4 = puVar7;
      } while (puVar7 != puVar9);
    }
    iVar8 = *(int *)(unaff_r4 + 0x18);
    piVar11 = *(int **)(unaff_r4 + 0x1c);
    iVar17 = (int)piVar11 - iVar8;
    *(undefined4 **)(unaff_r4 + 0x10) = puVar9;
  }
  uVar5 = iVar17 >> 2;
  if (unaff_r6 <= uVar5) {
    if (unaff_r6 < uVar5) {
      piVar14 = (int *)(iVar8 + unaff_r6 * 4);
      while (piVar14 != piVar11) {
        while( true ) {
          piVar11 = piVar11 + -1;
          iVar8 = *piVar11;
          *piVar11 = 0;
          if (iVar8 != 0) break;
          if (piVar14 == piVar11) {
            *(int **)(unaff_r4 + 0x1c) = piVar14;
            goto LAB_0c85b7b8;
          }
        }
        FUN_0c688864(iVar8,0xc);
      }
      *(int **)(unaff_r4 + 0x1c) = piVar14;
    }
LAB_0c85b7b8:
    *(uint *)(unaff_r4 + 0x24) = unaff_r6;
    return;
  }
  uVar5 = unaff_r6 - uVar5;
  if ((uint)(*(int *)(unaff_r4 + 0x20) - (int)piVar11 >> 2) < uVar5) {
    uVar4 = *(int *)(unaff_r4 + 0x20) - iVar8;
    if (uVar4 < 0x7ffffff9) {
      uVar4 = ((int)uVar4 >> 2) << 1;
      if (uVar4 < unaff_r6) {
        uVar4 = unaff_r6;
      }
      iVar8 = uVar4 << 2;
    }
    else {
      iVar8 = -4;
    }
    iVar2 = FUN_0c689664(iVar8);
    piVar18 = (int *)(iVar2 + iVar17);
    piVar14 = piVar18 + uVar5;
    piVar11 = piVar18;
    do {
      if (piVar11 != (int *)0x0) {
        *piVar11 = 0;
      }
      piVar11 = piVar11 + 1;
    } while (piVar14 != piVar11);
    piVar15 = *(int **)(unaff_r4 + 0x18);
    piVar11 = *(int **)(unaff_r4 + 0x1c);
    if (piVar11 == piVar15) {
      iVar17 = *(int *)(unaff_r4 + 0x20);
      *(int **)(unaff_r4 + 0x1c) = piVar14;
      *(int *)(unaff_r4 + 0x20) = iVar2 + iVar8;
      *(int **)(unaff_r4 + 0x18) = piVar18;
    }
    else {
      piVar6 = piVar18;
      piVar12 = piVar11;
      do {
        piVar12 = piVar12 + -1;
        iVar17 = *piVar12;
        *piVar12 = 0;
        piVar6 = piVar6 + -1;
        *piVar6 = iVar17;
      } while ((int *)(((int)piVar15 - (int)piVar11) + (int)piVar18) != piVar6);
      iVar1 = -4 - (int)piVar15;
      piVar15 = *(int **)(unaff_r4 + 0x18);
      piVar12 = *(int **)(unaff_r4 + 0x1c);
      iVar17 = *(int *)(unaff_r4 + 0x20);
      *(int **)(unaff_r4 + 0x1c) = piVar14;
      *(int *)(unaff_r4 + 0x20) = iVar2 + iVar8;
      *(uint *)(unaff_r4 + 0x18) = ~((int)piVar11 + iVar1 & 0xfffffffcU ^ 3) + (int)piVar18;
      if (piVar15 != piVar12) {
        do {
          while( true ) {
            piVar12 = piVar12 + -1;
            iVar8 = *piVar12;
            *piVar12 = 0;
            if (iVar8 == 0) break;
            FUN_0c688864(iVar8,0xc);
            if (piVar12 == piVar15) goto LAB_0c85b8b6;
          }
        } while (piVar12 != piVar15);
        FUN_0c688864(piVar15,iVar17 - (int)piVar15);
        goto LAB_0c85b8c0;
      }
    }
    if (piVar15 != (int *)0x0) {
LAB_0c85b8b6:
      FUN_0c688864(piVar15,iVar17 - (int)piVar15);
LAB_0c85b8c0:
      *(uint *)(unaff_r4 + 0x24) = unaff_r6;
      return;
    }
    goto LAB_0c85b7b8;
  }
  piVar14 = piVar11 + uVar5;
  if (piVar11 == (int *)0x0) {
    if (piVar14 == (int *)0x4) goto LAB_0c85b806;
    piVar11 = (int *)0x4;
  }
  do {
    piVar18 = piVar11 + 1;
    *piVar11 = 0;
    piVar11 = piVar18;
  } while (piVar14 != piVar18);
LAB_0c85b806:
  *(int **)(unaff_r4 + 0x1c) = piVar14;
  *(uint *)(unaff_r4 + 0x24) = unaff_r6;
  return;
}


