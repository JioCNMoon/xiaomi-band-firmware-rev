// FUN_0c85b76c @ 0xc85b76c  (thumb)

void FUN_0c85b76c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *in_r3;
  undefined4 *puVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint unaff_r6;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  
  puVar4 = (undefined4 *)((int)in_r3 + unaff_r5);
  if (in_r3 == (undefined4 *)0x0) {
    if (puVar4 != (undefined4 *)0x4) {
      in_r3 = (undefined4 *)0x4;
      goto LAB_0c85b778;
    }
  }
  else {
LAB_0c85b778:
    do {
      puVar7 = in_r3 + 1;
      *in_r3 = 0;
      in_r3 = puVar7;
    } while (puVar7 != puVar4);
  }
  iVar8 = *(int *)(unaff_r4 + 0x18);
  piVar9 = *(int **)(unaff_r4 + 0x1c);
  *(undefined4 **)(unaff_r4 + 0x10) = puVar4;
  uVar5 = (int)piVar9 - iVar8 >> 2;
  if (unaff_r6 <= uVar5) {
    if (unaff_r6 < uVar5) {
      piVar12 = (int *)(iVar8 + unaff_r6 * 4);
      while (piVar12 != piVar9) {
        while( true ) {
          piVar9 = piVar9 + -1;
          iVar8 = *piVar9;
          *piVar9 = 0;
          if (iVar8 != 0) break;
          if (piVar12 == piVar9) {
            *(int **)(unaff_r4 + 0x1c) = piVar12;
            goto LAB_0c85b7b8;
          }
        }
        FUN_0c688864(iVar8,0xc);
      }
      *(int **)(unaff_r4 + 0x1c) = piVar12;
    }
LAB_0c85b7b8:
    *(uint *)(unaff_r4 + 0x24) = unaff_r6;
    return;
  }
  uVar5 = unaff_r6 - uVar5;
  if ((uint)(*(int *)(unaff_r4 + 0x20) - (int)piVar9 >> 2) < uVar5) {
    uVar3 = *(int *)(unaff_r4 + 0x20) - iVar8;
    if (uVar3 < 0x7ffffff9) {
      uVar3 = ((int)uVar3 >> 2) << 1;
      if (uVar3 < unaff_r6) {
        uVar3 = unaff_r6;
      }
      iVar10 = uVar3 << 2;
    }
    else {
      iVar10 = -4;
    }
    iVar2 = FUN_0c689664(iVar10);
    piVar14 = (int *)(iVar2 + ((int)piVar9 - iVar8));
    piVar12 = piVar14 + uVar5;
    piVar9 = piVar14;
    do {
      if (piVar9 != (int *)0x0) {
        *piVar9 = 0;
      }
      piVar9 = piVar9 + 1;
    } while (piVar12 != piVar9);
    piVar13 = *(int **)(unaff_r4 + 0x18);
    piVar9 = *(int **)(unaff_r4 + 0x1c);
    if (piVar9 == piVar13) {
      iVar8 = *(int *)(unaff_r4 + 0x20);
      *(int **)(unaff_r4 + 0x1c) = piVar12;
      *(int *)(unaff_r4 + 0x20) = iVar2 + iVar10;
      *(int **)(unaff_r4 + 0x18) = piVar14;
    }
    else {
      piVar6 = piVar14;
      piVar11 = piVar9;
      do {
        piVar11 = piVar11 + -1;
        iVar8 = *piVar11;
        *piVar11 = 0;
        piVar6 = piVar6 + -1;
        *piVar6 = iVar8;
      } while ((int *)(((int)piVar13 - (int)piVar9) + (int)piVar14) != piVar6);
      iVar1 = -4 - (int)piVar13;
      piVar13 = *(int **)(unaff_r4 + 0x18);
      piVar11 = *(int **)(unaff_r4 + 0x1c);
      iVar8 = *(int *)(unaff_r4 + 0x20);
      *(int **)(unaff_r4 + 0x1c) = piVar12;
      *(int *)(unaff_r4 + 0x20) = iVar2 + iVar10;
      *(uint *)(unaff_r4 + 0x18) = ~((int)piVar9 + iVar1 & 0xfffffffcU ^ 3) + (int)piVar14;
      if (piVar13 != piVar11) {
        do {
          while( true ) {
            piVar11 = piVar11 + -1;
            iVar10 = *piVar11;
            *piVar11 = 0;
            if (iVar10 == 0) break;
            FUN_0c688864(iVar10,0xc);
            if (piVar11 == piVar13) goto LAB_0c85b8b6;
          }
        } while (piVar11 != piVar13);
        FUN_0c688864(piVar13,iVar8 - (int)piVar13);
        goto LAB_0c85b8c0;
      }
    }
    if (piVar13 != (int *)0x0) {
LAB_0c85b8b6:
      FUN_0c688864(piVar13,iVar8 - (int)piVar13);
LAB_0c85b8c0:
      *(uint *)(unaff_r4 + 0x24) = unaff_r6;
      return;
    }
    goto LAB_0c85b7b8;
  }
  piVar12 = piVar9 + uVar5;
  if (piVar9 == (int *)0x0) {
    if (piVar12 == (int *)0x4) goto LAB_0c85b806;
    piVar9 = (int *)0x4;
  }
  do {
    piVar14 = piVar9 + 1;
    *piVar9 = 0;
    piVar9 = piVar14;
  } while (piVar12 != piVar14);
LAB_0c85b806:
  *(int **)(unaff_r4 + 0x1c) = piVar12;
  *(uint *)(unaff_r4 + 0x24) = unaff_r6;
  return;
}


