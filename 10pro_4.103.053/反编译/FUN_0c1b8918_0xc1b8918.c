// FUN_0c1b8918 @ 0xc1b8918  (thumb)

uint FUN_0c1b8918(uint param_1)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 unaff_r4;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  
  uVar7 = FUN_0c19d3ac();
  uVar11 = 0;
  cVar18 = 0xffff < *(uint *)(param_1 + 0x60);
  iVar12 = *(int *)(param_1 + 0x14);
  uVar6 = param_1;
  if ((bool)cVar18) {
    uVar9 = *(uint *)(*(int *)(param_1 + 0x10) + 0xa0);
    cVar18 = param_1 <= uVar9;
    if (uVar9 != param_1) {
      param_1 = FUN_0c1a6134(param_1,0x2cbbd1d4);
    }
    FUN_0c1a6134(param_1,0x2cbbd200);
  }
  else {
    *(undefined1 *)(param_1 + 6) = 1;
    uVar3 = *(ushort *)(iVar12 + 0x22) & 2;
    uVar9 = uVar11;
    if ((*(ushort *)(iVar12 + 0x22) & 2) == 0) {
      *(uint *)(iVar12 + 0x1c) = uVar3;
      return uVar3;
    }
  }
  *(uint *)(iVar12 + 0x10) = uVar9;
  if (uVar9 != 0) {
    *(uint *)(iVar12 + 0x18) = uVar11;
  }
  cVar17 = '\0';
  *(undefined4 *)(iVar12 + 0x1c) = uVar7;
  iVar4 = FUN_0c1a6450(uVar6);
  if (cVar17 == '\0') {
    return (uint)(cVar18 == '\0');
  }
  uVar15 = *(undefined4 *)(iVar4 + 0x5c);
  *(undefined4 *)(iVar4 + 0x5c) = unaff_r4;
  uVar16 = *(undefined4 *)(iVar4 + 0x14);
  uVar2 = *(undefined1 *)(iVar4 + 7);
  iVar5 = FUN_0c1a657c();
  if (iVar5 == 0) {
    *(undefined4 *)(iVar4 + 0x5c) = uVar15;
    return 0;
  }
  *(undefined4 *)(iVar4 + 0x14) = uVar16;
  *(undefined1 *)(iVar4 + 7) = uVar2;
  uVar6 = FUN_0c1a87b4(iVar4,*(int *)(iVar4 + 0x20) + uVar9,iVar5);
  iVar5 = *(int *)(iVar4 + 0x20);
  puVar13 = (undefined4 *)(iVar5 + uVar9);
  if (uVar6 == 4) {
    iVar14 = *(int *)(*(int *)(iVar4 + 0x10) + 0xa4);
    *(int *)(iVar5 + uVar9) = iVar14;
    *(byte *)(puVar13 + 2) = *(byte *)(iVar14 + 4) | 0x40;
  }
  else if (uVar6 == 5) {
    iVar14 = FUN_0c1b1860(iVar4,0x2cbbd12c,0x17);
    *(int *)(iVar5 + uVar9) = iVar14;
    *(byte *)(puVar13 + 2) = *(byte *)(iVar14 + 4) | 0x40;
  }
  else if (uVar6 == 0xfffffffe) {
    *(undefined1 *)(puVar13 + 2) = 0;
  }
  else {
    iVar5 = *(int *)(iVar4 + 0xc);
    uVar16 = *(undefined4 *)(iVar5 + -0xc);
    *puVar13 = *(undefined4 *)(iVar5 + -0x10);
    puVar13[1] = uVar16;
    *(undefined1 *)(puVar13 + 2) = *(undefined1 *)(iVar5 + -8);
  }
  iVar5 = *(int *)(iVar4 + 0x14);
  *(undefined4 **)(iVar4 + 0xc) = puVar13 + 4;
  puVar13 = puVar13 + 4;
  while (iVar5 != 0) {
    puVar1 = (undefined4 *)(iVar5 + 4);
    iVar5 = *(int *)(iVar5 + 8);
    if (puVar13 < (undefined4 *)*puVar1) {
      puVar13 = (undefined4 *)*puVar1;
    }
  }
  iVar5 = (int)puVar13 - *(int *)(iVar4 + 0x20) >> 4;
  iVar14 = iVar5 + 1;
  if (iVar14 < 0xf423c) {
    iVar10 = iVar14;
    if (iVar14 < 0) {
      iVar10 = iVar5 + 8;
    }
    iVar5 = iVar14 + (iVar10 >> 3) + 10;
    if (999999 < iVar5) {
      iVar5 = 1000000;
    }
    if (iVar5 < *(int *)(iVar4 + 100)) {
      iVar12 = FUN_0c1aca6c(iVar4,*(int *)(iVar4 + 0x20),*(int *)(iVar4 + 100) << 4,iVar5 * 0x10,
                            iVar12,uVar7);
      if (iVar12 != 0) {
        iVar14 = *(int *)(iVar4 + 0x20);
        if (iVar12 != iVar14) {
          iVar10 = *(int *)(iVar4 + 0x24);
          *(int *)(iVar4 + 0xc) = (*(int *)(iVar4 + 0xc) - iVar14) + iVar12;
          for (; iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x10)) {
            *(int *)(iVar10 + 8) = (*(int *)(iVar10 + 8) - iVar14) + iVar12;
          }
          for (piVar8 = *(int **)(iVar4 + 0x14); piVar8 != (int *)0x0; piVar8 = (int *)piVar8[2]) {
            while( true ) {
              *piVar8 = (*piVar8 - iVar14) + iVar12;
              piVar8[1] = (piVar8[1] - iVar14) + iVar12;
              if ((int)((uint)*(ushort *)((int)piVar8 + 0x22) << 0x1e) < 0) break;
              piVar8[5] = 1;
              piVar8 = (int *)piVar8[2];
              if (piVar8 == (int *)0x0) goto LAB_0c1a7640;
            }
          }
        }
LAB_0c1a7640:
        *(int *)(iVar4 + 0x20) = iVar12;
        *(int *)(iVar4 + 100) = iVar5;
        *(int *)(iVar4 + 0x1c) = iVar12 + iVar5 * 0x10 + -0x50;
      }
    }
  }
  FUN_0c1b1120(iVar4);
  *(undefined4 *)(iVar4 + 0x5c) = uVar15;
  return uVar6;
}


