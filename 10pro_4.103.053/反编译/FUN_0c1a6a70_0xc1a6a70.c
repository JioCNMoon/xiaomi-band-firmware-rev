// FUN_0c1a6a70 @ 0xc1a6a70  (thumb)

void FUN_0c1a6a70(int param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined8 *puVar15;
  bool bVar16;
  undefined8 uVar17;
  
  puVar2 = (undefined4 *)FUN_0c1b2a2c(param_1,param_2,0x17);
  if ((*(byte *)(puVar2 + 2) & 0xf) != 0) {
    puVar6 = *(undefined8 **)(param_1 + 0xc);
    if (param_2 < puVar6) {
      do {
        *puVar6 = puVar6[-2];
        *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(puVar6 + -1);
        puVar6 = puVar6 + -2;
      } while (param_2 < puVar6);
      puVar6 = *(undefined8 **)(param_1 + 0xc);
    }
    *(undefined8 **)(param_1 + 0xc) = puVar6 + 2;
    uVar7 = puVar2[1];
    *(undefined4 *)param_2 = *puVar2;
    *(undefined4 *)((int)param_2 + 4) = uVar7;
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)(puVar2 + 2);
    return;
  }
  iVar5 = 0x2cbf72d0;
  uVar17 = FUN_0c1a618c(param_1,param_2);
  piVar4 = (int *)((ulonglong)uVar17 >> 0x20);
  iVar3 = (int)uVar17;
  *(char *)(iVar5 + 0xb) = (char)uVar17;
  if (*(int *)(iVar3 + 0x70) != 0) {
    uVar13 = *(uint *)(iVar3 + 0xc);
    iVar12 = *(int *)(iVar3 + 0x20);
    if ((*(ushort *)((int)piVar4 + 0x22) & 6) == 0) {
      uVar10 = (uint)*(byte *)(*(int *)(*(int *)*piVar4 + 0xc) + 7);
      if (uVar10 != 0) {
        uVar10 = (uint)*(byte *)(*(int *)(*(int *)*piVar4 + 0xc) + 6) + piVar4[6] + 1;
      }
      if (uVar13 < (uint)piVar4[1]) {
        *(int *)(iVar3 + 0xc) = piVar4[1];
      }
    }
    else {
      uVar10 = 0;
    }
    if (*(int *)(iVar3 + 0x70) << 0x1e < 0) {
      iVar14 = *piVar4 + uVar10 * 0x10;
      *piVar4 = iVar14;
      FUN_0c1a6860(iVar3,1,0xffffffff,((uVar13 + iVar5 * -0x10) - iVar14) * 0x1000 >> 0x10,iVar5);
      *piVar4 = *piVar4 + uVar10 * -0x10;
      uVar13 = *(int *)(iVar3 + 0x20) + (uVar13 - iVar12);
    }
    iVar12 = piVar4[2];
    bVar16 = -1 < (int)((uint)*(ushort *)(iVar12 + 0x22) << 0x1e);
    if (bVar16) {
      iVar12 = *(int *)(iVar12 + 0x10);
    }
    *(uint *)(iVar3 + 0xc) = uVar13;
    if (bVar16) {
      *(int *)(iVar3 + 0x18) = iVar12;
    }
  }
  *(int *)(iVar3 + 0x14) = piVar4[2];
  iVar12 = (int)(short)piVar4[8];
  puVar6 = (undefined8 *)*piVar4;
  if (iVar12 == 0) goto LAB_0c1a6b40;
  if (iVar12 == 1) {
    if (iVar5 == 0) {
      *(undefined1 *)(puVar6 + 1) = 0;
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(iVar3 + 0xc) + iVar5 * -0x10);
      uVar7 = puVar2[1];
      *(undefined4 *)puVar6 = *puVar2;
      *(undefined4 *)((int)puVar6 + 4) = uVar7;
      *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(puVar2 + 2);
    }
    *(undefined8 **)(iVar3 + 0xc) = puVar6 + 2;
    return;
  }
  iVar14 = iVar5;
  if ((iVar12 == -1) || (iVar14 = iVar12, iVar12 + 1 < 0 == SCARRY4(iVar12,1))) {
    iVar11 = *(int *)(iVar3 + 0xc);
    iVar12 = iVar14;
    if (iVar5 < 1) {
LAB_0c1a6c2c:
      iVar8 = 0;
      iVar12 = iVar14;
LAB_0c1a6b26:
      if (iVar8 < iVar14) {
        puVar9 = puVar6 + iVar8 * 2;
        do {
          *(undefined1 *)(puVar9 + 1) = 0;
          puVar9 = puVar9 + 2;
        } while (puVar9 != puVar6 + iVar14 * 2);
      }
    }
    else {
LAB_0c1a6af6:
      iVar8 = 0;
      puVar15 = (undefined8 *)(iVar11 + iVar5 * -0x10);
      puVar9 = puVar6;
      do {
        *puVar9 = *puVar15;
        iVar8 = iVar8 + 1;
        puVar1 = puVar15 + 1;
        puVar15 = puVar15 + 2;
        *(undefined1 *)(puVar9 + 1) = *(undefined1 *)puVar1;
        if (iVar5 <= iVar8) goto LAB_0c1a6b26;
        puVar9 = puVar9 + 2;
      } while (iVar14 != iVar8);
    }
  }
  else {
    iVar11 = *(int *)(iVar3 + 0x20);
    FUN_0c1a87b4(iVar3,puVar6,0);
    iVar14 = -3 - iVar12;
    puVar6 = (undefined8 *)((int)puVar6 + (*(int *)(iVar3 + 0x20) - iVar11));
    if (iVar14 == -1) {
      if (0 < iVar5) {
        iVar14 = iVar5;
      }
      iVar11 = *(int *)(iVar3 + 0xc);
      iVar12 = iVar5;
      if (0 < iVar5) goto LAB_0c1a6af6;
    }
    else {
      iVar11 = *(int *)(iVar3 + 0xc);
      if (iVar5 < 1) goto LAB_0c1a6c2c;
      iVar12 = iVar14;
      if (iVar14 != 0) goto LAB_0c1a6af6;
    }
  }
  puVar6 = puVar6 + iVar12 * 2;
LAB_0c1a6b40:
  *(undefined8 **)(iVar3 + 0xc) = puVar6;
  return;
}


