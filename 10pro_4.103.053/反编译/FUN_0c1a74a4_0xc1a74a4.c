// FUN_0c1a74a4 @ 0xc1a74a4  (thumb)

uint FUN_0c1a74a4(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 unaff_r4;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char cVar14;
  char cVar15;
  
  cVar15 = 0xffff < *(uint *)(param_1 + 0x60);
  iVar9 = *(int *)(param_1 + 0x14);
  uVar6 = param_1;
  if ((bool)cVar15) {
    param_4 = *(uint *)(*(int *)(param_1 + 0x10) + 0xa0);
    cVar15 = param_1 <= param_4;
    if (param_4 != param_1) {
      param_1 = FUN_0c1a6134(param_1,0x2cbbd1d4);
    }
    FUN_0c1a6134(param_1,0x2cbbd200);
  }
  else {
    *(undefined1 *)(param_1 + 6) = 1;
    uVar3 = *(ushort *)(iVar9 + 0x22) & 2;
    if ((*(ushort *)(iVar9 + 0x22) & 2) == 0) {
      *(uint *)(iVar9 + 0x1c) = uVar3;
      return uVar3;
    }
  }
  *(uint *)(iVar9 + 0x10) = param_4;
  if (param_4 != 0) {
    *(undefined4 *)(iVar9 + 0x18) = param_3;
  }
  cVar14 = '\0';
  *(undefined4 *)(iVar9 + 0x1c) = param_2;
  iVar4 = FUN_0c1a6450(uVar6);
  if (cVar14 == '\0') {
    return (uint)(cVar15 == '\0');
  }
  uVar12 = *(undefined4 *)(iVar4 + 0x5c);
  *(undefined4 *)(iVar4 + 0x5c) = unaff_r4;
  uVar13 = *(undefined4 *)(iVar4 + 0x14);
  uVar2 = *(undefined1 *)(iVar4 + 7);
  iVar5 = FUN_0c1a657c();
  if (iVar5 == 0) {
    *(undefined4 *)(iVar4 + 0x5c) = uVar12;
    return 0;
  }
  *(undefined4 *)(iVar4 + 0x14) = uVar13;
  *(undefined1 *)(iVar4 + 7) = uVar2;
  uVar6 = FUN_0c1a87b4(iVar4,*(int *)(iVar4 + 0x20) + param_4,iVar5);
  iVar5 = *(int *)(iVar4 + 0x20);
  puVar10 = (undefined4 *)(iVar5 + param_4);
  if (uVar6 == 4) {
    iVar11 = *(int *)(*(int *)(iVar4 + 0x10) + 0xa4);
    *(int *)(iVar5 + param_4) = iVar11;
    *(byte *)(puVar10 + 2) = *(byte *)(iVar11 + 4) | 0x40;
  }
  else if (uVar6 == 5) {
    iVar11 = FUN_0c1b1860(iVar4,0x2cbbd12c,0x17);
    *(int *)(iVar5 + param_4) = iVar11;
    *(byte *)(puVar10 + 2) = *(byte *)(iVar11 + 4) | 0x40;
  }
  else if (uVar6 == 0xfffffffe) {
    *(undefined1 *)(puVar10 + 2) = 0;
  }
  else {
    iVar5 = *(int *)(iVar4 + 0xc);
    uVar13 = *(undefined4 *)(iVar5 + -0xc);
    *puVar10 = *(undefined4 *)(iVar5 + -0x10);
    puVar10[1] = uVar13;
    *(undefined1 *)(puVar10 + 2) = *(undefined1 *)(iVar5 + -8);
  }
  iVar5 = *(int *)(iVar4 + 0x14);
  *(undefined4 **)(iVar4 + 0xc) = puVar10 + 4;
  puVar10 = puVar10 + 4;
  while (iVar5 != 0) {
    puVar1 = (undefined4 *)(iVar5 + 4);
    iVar5 = *(int *)(iVar5 + 8);
    if (puVar10 < (undefined4 *)*puVar1) {
      puVar10 = (undefined4 *)*puVar1;
    }
  }
  iVar5 = (int)puVar10 - *(int *)(iVar4 + 0x20) >> 4;
  iVar11 = iVar5 + 1;
  if (iVar11 < 0xf423c) {
    iVar8 = iVar11;
    if (iVar11 < 0) {
      iVar8 = iVar5 + 8;
    }
    iVar5 = iVar11 + (iVar8 >> 3) + 10;
    if (999999 < iVar5) {
      iVar5 = 1000000;
    }
    if (iVar5 < *(int *)(iVar4 + 100)) {
      iVar9 = FUN_0c1aca6c(iVar4,*(int *)(iVar4 + 0x20),*(int *)(iVar4 + 100) << 4,iVar5 * 0x10,
                           iVar9,param_2);
      if (iVar9 != 0) {
        iVar11 = *(int *)(iVar4 + 0x20);
        if (iVar9 != iVar11) {
          iVar8 = *(int *)(iVar4 + 0x24);
          *(int *)(iVar4 + 0xc) = (*(int *)(iVar4 + 0xc) - iVar11) + iVar9;
          for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x10)) {
            *(int *)(iVar8 + 8) = (*(int *)(iVar8 + 8) - iVar11) + iVar9;
          }
          for (piVar7 = *(int **)(iVar4 + 0x14); piVar7 != (int *)0x0; piVar7 = (int *)piVar7[2]) {
            while( true ) {
              *piVar7 = (*piVar7 - iVar11) + iVar9;
              piVar7[1] = (piVar7[1] - iVar11) + iVar9;
              if ((int)((uint)*(ushort *)((int)piVar7 + 0x22) << 0x1e) < 0) break;
              piVar7[5] = 1;
              piVar7 = (int *)piVar7[2];
              if (piVar7 == (int *)0x0) goto LAB_0c1a7640;
            }
          }
        }
LAB_0c1a7640:
        *(int *)(iVar4 + 0x20) = iVar9;
        *(int *)(iVar4 + 100) = iVar5;
        *(int *)(iVar4 + 0x1c) = iVar9 + iVar5 * 0x10 + -0x50;
      }
    }
  }
  FUN_0c1b1120(iVar4);
  *(undefined4 *)(iVar4 + 0x5c) = uVar12;
  return uVar6;
}


