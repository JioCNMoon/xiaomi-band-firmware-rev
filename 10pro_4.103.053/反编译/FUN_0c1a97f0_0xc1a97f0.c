// FUN_0c1a97f0 @ 0xc1a97f0  (thumb)

int FUN_0c1a97f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  bool bVar15;
  undefined4 uStack_2c;
  
  iVar13 = *(int *)(param_1 + 0x10);
  iVar10 = *(int *)(iVar13 + 0x68);
  *(undefined1 *)(iVar13 + 0x4d) = 2;
  *(undefined4 *)(iVar13 + 0x68) = 0;
  if ((*(byte *)(param_1 + 5) & 0x18) != 0) {
    FUN_0c1a8a44(iVar13,param_1);
  }
  if (((int)((uint)*(byte *)(iVar13 + 0x30) << 0x19) < 0) &&
     ((*(byte *)(*(int *)(iVar13 + 0x28) + 5) & 0x18) != 0)) {
    FUN_0c1a8a44(iVar13);
  }
  if ((*(int *)(iVar13 + 0x10c) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x10c) + 5) & 0x18) != 0)) {
    FUN_0c1a8a44(iVar13);
  }
  if ((*(int *)(iVar13 + 0x110) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x110) + 5) & 0x18) != 0)) {
    FUN_0c1a8a44(iVar13);
  }
  if ((*(int *)(iVar13 + 0x114) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x114) + 5) & 0x18) != 0)) {
    FUN_0c1a8a44(iVar13);
  }
  if ((*(int *)(iVar13 + 0x118) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x118) + 5) & 0x18) != 0)) {
    FUN_0c1a8a44(iVar13);
  }
  if ((*(int *)(iVar13 + 0x11c) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x11c) + 5) & 0x18) != 0)) {
    FUN_0c1a8a44(iVar13);
  }
  if ((*(int *)(iVar13 + 0x120) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x120) + 5) & 0x18) != 0)) {
    FUN_0c1a8a44(iVar13);
  }
  if ((*(int *)(iVar13 + 0x124) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x124) + 5) & 0x18) != 0)) {
    FUN_0c1a8a44(iVar13);
  }
  if ((*(int *)(iVar13 + 0x128) != 0) && ((*(byte *)(*(int *)(iVar13 + 0x128) + 5) & 0x18) != 0)) {
    FUN_0c1a8a44(iVar13);
  }
  if ((*(int *)(iVar13 + 300) == 0) || ((*(byte *)(*(int *)(iVar13 + 300) + 5) & 0x18) == 0)) {
    iVar2 = *(int *)(iVar13 + 100);
    if (iVar2 != 0) goto LAB_0c1a98c6;
LAB_0c1a9b14:
    iVar11 = *(int *)(iVar13 + 0x98);
    iVar4 = iVar11;
  }
  else {
    FUN_0c1a8a44(iVar13);
    iVar2 = *(int *)(iVar13 + 100);
    if (iVar2 == 0) goto LAB_0c1a9b14;
LAB_0c1a98c6:
    iVar11 = 0;
    do {
      iVar2 = FUN_0c1a9214(iVar13);
      iVar11 = iVar11 + iVar2;
    } while (*(int *)(iVar13 + 100) != 0);
    iVar4 = *(int *)(iVar13 + 0x98);
    iVar2 = iVar11;
  }
  if (iVar4 != 0) {
    piVar12 = (int *)(iVar13 + 0x98);
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      if (((*(byte *)(iVar4 + 5) & 0x38) == 0) && (*(int *)(iVar4 + 0x24) != 0)) {
        piVar12 = (int *)(iVar4 + 0x2c);
      }
      else {
        *piVar12 = *(int *)(iVar4 + 0x2c);
        iVar6 = *(int *)(iVar4 + 0x24);
        *(int *)(iVar4 + 0x2c) = iVar4;
        for (; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x10)) {
          iVar11 = iVar11 + 1;
          if ((((*(byte *)(iVar6 + 5) & 0x18) == 0) &&
              ((int)((uint)*(byte *)(*(int **)(iVar6 + 8) + 2) << 0x19) < 0)) &&
             ((*(byte *)(**(int **)(iVar6 + 8) + 5) & 0x18) != 0)) {
            FUN_0c1a8a44(iVar13);
          }
        }
      }
      iVar4 = *piVar12;
    } while (iVar4 != 0);
    iVar11 = iVar2 + iVar11;
    if (*(int *)(iVar13 + 100) != 0) {
      iVar2 = 0;
      do {
        iVar4 = FUN_0c1a9214(iVar13);
        iVar2 = iVar2 + iVar4;
      } while (*(int *)(iVar13 + 100) != 0);
      iVar11 = iVar11 + iVar2;
    }
  }
  *(int *)(iVar13 + 100) = iVar10;
  if (iVar10 != 0) {
    iVar10 = 0;
    do {
      iVar2 = FUN_0c1a9214(iVar13);
      iVar10 = iVar10 + iVar2;
    } while (*(int *)(iVar13 + 100) != 0);
    iVar11 = iVar11 + iVar10;
  }
  uVar8 = 0;
  do {
    iVar10 = *(int *)(iVar13 + 0x70);
    *(undefined4 *)(iVar13 + 0x70) = 0;
    if (iVar10 == 0) break;
    bVar15 = false;
    do {
      while( true ) {
        iVar4 = *(int *)(iVar10 + 0x1c);
        iVar2 = FUN_0c1a8f84(iVar13,iVar10,uVar8);
        iVar10 = iVar4;
        if (iVar2 != 0) break;
        if (iVar4 == 0) goto LAB_0c1a9998;
      }
      while (*(int *)(iVar13 + 100) != 0) {
        FUN_0c1a9214(iVar13);
      }
      bVar15 = true;
    } while (iVar4 != 0);
LAB_0c1a9998:
    uVar8 = uVar8 ^ 1;
  } while (bVar15);
  FUN_0c1a8e8c(iVar13,*(undefined4 *)(iVar13 + 0x6c),0);
  FUN_0c1a8e8c(iVar13,*(undefined4 *)(iVar13 + 0x74),0);
  piVar7 = *(int **)(iVar13 + 0x78);
  piVar12 = piVar7;
  if (piVar7 == (int *)0x0) {
    piVar12 = *(int **)(iVar13 + 0x60);
    piVar9 = *(int **)(iVar13 + 0x90);
    uStack_2c = *(undefined4 *)(iVar13 + 0x74);
    uVar14 = *(undefined4 *)(iVar13 + 0x6c);
    piVar3 = (int *)(iVar13 + 0x78);
    if (piVar12 == piVar9) goto LAB_0c1a9a38;
LAB_0c1a99e4:
    piVar7 = (int *)(iVar13 + 0x60);
    do {
      while (piVar5 = piVar12, (*(byte *)((int)piVar5 + 5) & 0x18) != 0) {
        piVar12 = *(int **)(iVar13 + 0x8c);
        bVar15 = piVar12 == piVar5;
        if (bVar15) {
          piVar12 = (int *)*piVar5;
        }
        if (bVar15) {
          *(int **)(iVar13 + 0x8c) = piVar12;
        }
        *piVar7 = *piVar5;
        *piVar5 = *piVar3;
        *piVar3 = (int)piVar5;
        piVar9 = *(int **)(iVar13 + 0x90);
        piVar3 = piVar5;
        piVar12 = (int *)*piVar7;
        if (piVar9 == (int *)*piVar7) goto LAB_0c1a9a1e;
      }
      piVar12 = (int *)*piVar5;
      piVar7 = piVar5;
    } while (piVar9 != (int *)*piVar5);
LAB_0c1a9a1e:
    piVar7 = *(int **)(iVar13 + 0x78);
    if (piVar7 == (int *)0x0) goto LAB_0c1a9a38;
  }
  else {
    do {
      piVar3 = piVar12;
      piVar12 = (int *)*piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
    piVar12 = *(int **)(iVar13 + 0x60);
    piVar9 = *(int **)(iVar13 + 0x90);
    uStack_2c = *(undefined4 *)(iVar13 + 0x74);
    uVar14 = *(undefined4 *)(iVar13 + 0x6c);
    if (piVar9 != piVar12) goto LAB_0c1a99e4;
  }
  iVar10 = 0;
  do {
    while (iVar10 = iVar10 + 1, (*(byte *)((int)piVar7 + 5) & 0x18) != 0) {
      FUN_0c1a8a44(iVar13,piVar7);
      piVar7 = (int *)*piVar7;
      if (piVar7 == (int *)0x0) goto LAB_0c1a9a36;
    }
    piVar7 = (int *)*piVar7;
  } while (piVar7 != (int *)0x0);
LAB_0c1a9a36:
  iVar11 = iVar11 + iVar10;
LAB_0c1a9a38:
  if (*(int *)(iVar13 + 100) != 0) {
    iVar10 = 0;
    do {
      iVar2 = FUN_0c1a9214(iVar13);
      iVar10 = iVar10 + iVar2;
    } while (*(int *)(iVar13 + 100) != 0);
    iVar11 = iVar11 + iVar10;
  }
  uVar8 = 0;
  do {
    iVar10 = *(int *)(iVar13 + 0x70);
    *(undefined4 *)(iVar13 + 0x70) = 0;
    if (iVar10 == 0) goto LAB_0c1a9a82;
    bVar15 = false;
    do {
      while( true ) {
        iVar4 = *(int *)(iVar10 + 0x1c);
        iVar2 = FUN_0c1a8f84(iVar13,iVar10,uVar8);
        iVar10 = iVar4;
        if (iVar2 != 0) break;
        if (iVar4 == 0) goto LAB_0c1a9a76;
      }
      while (*(int *)(iVar13 + 100) != 0) {
        FUN_0c1a9214(iVar13);
      }
      bVar15 = true;
    } while (iVar4 != 0);
LAB_0c1a9a76:
    uVar8 = uVar8 ^ 1;
  } while (bVar15);
  iVar10 = *(int *)(iVar13 + 0x70);
LAB_0c1a9a82:
  uVar1 = FUN_0c1a8dfc(iVar13,iVar10);
  uVar1 = FUN_0c1a8dfc(uVar1,*(undefined4 *)(iVar13 + 0x74));
  FUN_0c1a8e8c(uVar1,*(undefined4 *)(iVar13 + 0x6c),uVar14);
  FUN_0c1a8e8c(iVar13,*(undefined4 *)(iVar13 + 0x74),uStack_2c);
  FUN_0c1b15e4(iVar13);
  *(byte *)(iVar13 + 0x4c) = *(byte *)(iVar13 + 0x4c) ^ 0x18;
  return iVar11;
}


