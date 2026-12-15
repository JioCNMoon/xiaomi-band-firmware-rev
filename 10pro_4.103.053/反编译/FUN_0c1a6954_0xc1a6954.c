// FUN_0c1a6954 @ 0xc1a6954  (thumb)

void FUN_0c1a6954(int param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  code *pcVar15;
  int iVar16;
  ushort uVar17;
  int iVar18;
  undefined8 *puVar19;
  bool bVar20;
  undefined8 uVar21;
  uint auStack_94 [6];
  undefined4 uStack_7c;
  int iStack_2c;
  
  uVar8 = *(ushort *)((int)param_2 + 0x22);
  if (-1 < *(int *)(param_1 + 0x70) << 0x1f) {
    return;
  }
  iVar5 = *(int *)(*(int *)*param_2 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = param_2[1];
  iVar9 = param_2[4];
  param_2[4] = iVar9 + 4;
  pcVar15 = *(code **)(param_1 + 0x58);
  bVar2 = *(byte *)(iVar5 + 6);
  if ((pcVar15 == (code *)0x0) || (*(char *)(param_1 + 7) == '\0')) goto LAB_0c1a6a02;
  iVar14 = *(int *)(param_1 + 0x14);
  auStack_94[0] = (int)(uint)uVar8 >> 2 & 4;
  iVar5 = *(int *)(iVar14 + 4);
  uStack_7c = 0xffffffff;
  iVar10 = *(int *)(param_1 + 0x20);
  iVar9 = *(int *)(param_1 + 0xc);
  iVar16 = iVar9 - iVar10;
  if (bVar2 == 0) {
    uVar17 = 0xfffb;
    uVar8 = 4;
  }
  else {
    uVar17 = 0xff7b;
    *(undefined2 *)(iVar14 + 0x1c) = 1;
    uVar8 = 0x84;
    *(ushort *)(iVar14 + 0x1e) = (ushort)bVar2;
    iVar9 = *(int *)(param_1 + 0xc);
  }
  iStack_2c = iVar14;
  if (0x140 < *(int *)(param_1 + 0x1c) - iVar9) {
LAB_0c1a69c6:
    if (*(uint *)(iVar14 + 4) < iVar9 + 0x140U) {
      *(uint *)(iVar14 + 4) = iVar9 + 0x140U;
    }
    *(undefined1 *)(param_1 + 7) = 0;
    *(ushort *)(iVar14 + 0x22) = uVar8 | *(ushort *)(iVar14 + 0x22);
    (*pcVar15)(param_1,auStack_94);
    *(undefined1 *)(param_1 + 7) = 1;
    *(int *)(iVar14 + 4) = *(int *)(param_1 + 0x20) + (iVar5 - iVar10);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x20) + iVar16;
    *(ushort *)(iVar14 + 0x22) = uVar17 & *(ushort *)(iVar14 + 0x22);
    iVar9 = param_2[4] + -4;
LAB_0c1a6a02:
    param_2[4] = iVar9;
    return;
  }
  iVar18 = *(int *)(param_1 + 100) * 2;
  if (*(int *)(param_1 + 100) < 0xf4241) {
    if (999999 < iVar18) {
      iVar18 = 1000000;
    }
    iVar9 = (iVar9 - *(int *)(param_1 + 0x20) >> 4) + 0x19;
    if (iVar9 < iVar18) {
      iVar9 = iVar18;
    }
    if (iVar9 < 0xf4241) {
      FUN_0c1a65f4(param_1,iVar9,1);
      iVar9 = *(int *)(param_1 + 0xc);
      goto LAB_0c1a69c6;
    }
    FUN_0c1a65f4(param_1,0xf4308,1);
    FUN_0c1a6134(param_1,0x2cbbcd90);
  }
  uVar21 = FUN_0c1a6450(param_1,5);
  puVar7 = (undefined8 *)((ulonglong)uVar21 >> 0x20);
  uVar3 = -(int)uVar21 | (uint)puVar7;
  puVar4 = (undefined4 *)FUN_0c1b2a2c(uVar3,puVar7,0x17);
  if ((*(byte *)(puVar4 + 2) & 0xf) != 0) {
    puVar11 = *(undefined8 **)(uVar3 + 0xc);
    if (puVar7 < puVar11) {
      do {
        *puVar11 = puVar11[-2];
        *(undefined1 *)(puVar11 + 1) = *(undefined1 *)(puVar11 + -1);
        puVar11 = puVar11 + -2;
      } while (puVar7 < puVar11);
      puVar11 = *(undefined8 **)(uVar3 + 0xc);
    }
    *(undefined8 **)(uVar3 + 0xc) = puVar11 + 2;
    uVar12 = puVar4[1];
    *(undefined4 *)puVar7 = *puVar4;
    *(undefined4 *)((int)puVar7 + 4) = uVar12;
    *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(puVar4 + 2);
    return;
  }
  iVar9 = 0x2cbf72d0;
  uVar21 = FUN_0c1a618c(uVar3,puVar7);
  piVar6 = (int *)((ulonglong)uVar21 >> 0x20);
  iVar5 = (int)uVar21;
  *(char *)(iVar9 + 0xb) = (char)uVar21;
  if (*(int *)(iVar5 + 0x70) != 0) {
    uVar3 = *(uint *)(iVar5 + 0xc);
    iVar10 = *(int *)(iVar5 + 0x20);
    if ((*(ushort *)((int)piVar6 + 0x22) & 6) == 0) {
      uVar13 = (uint)*(byte *)(*(int *)(*(int *)*piVar6 + 0xc) + 7);
      if (uVar13 != 0) {
        uVar13 = (uint)*(byte *)(*(int *)(*(int *)*piVar6 + 0xc) + 6) + piVar6[6] + 1;
      }
      if (uVar3 < (uint)piVar6[1]) {
        *(int *)(iVar5 + 0xc) = piVar6[1];
      }
    }
    else {
      uVar13 = 0;
    }
    if (*(int *)(iVar5 + 0x70) << 0x1e < 0) {
      iVar14 = *piVar6 + uVar13 * 0x10;
      *piVar6 = iVar14;
      FUN_0c1a6860(iVar5,1,0xffffffff,((uVar3 + iVar9 * -0x10) - iVar14) * 0x1000 >> 0x10,iVar9);
      *piVar6 = *piVar6 + uVar13 * -0x10;
      uVar3 = *(int *)(iVar5 + 0x20) + (uVar3 - iVar10);
    }
    iVar10 = piVar6[2];
    bVar20 = -1 < (int)((uint)*(ushort *)(iVar10 + 0x22) << 0x1e);
    if (bVar20) {
      iVar10 = *(int *)(iVar10 + 0x10);
    }
    *(uint *)(iVar5 + 0xc) = uVar3;
    if (bVar20) {
      *(int *)(iVar5 + 0x18) = iVar10;
    }
  }
  *(int *)(iVar5 + 0x14) = piVar6[2];
  iVar10 = (int)(short)piVar6[8];
  puVar7 = (undefined8 *)*piVar6;
  if (iVar10 == 0) goto LAB_0c1a6b40;
  if (iVar10 == 1) {
    if (iVar9 == 0) {
      *(undefined1 *)(puVar7 + 1) = 0;
    }
    else {
      puVar4 = (undefined4 *)(*(int *)(iVar5 + 0xc) + iVar9 * -0x10);
      uVar12 = puVar4[1];
      *(undefined4 *)puVar7 = *puVar4;
      *(undefined4 *)((int)puVar7 + 4) = uVar12;
      *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(puVar4 + 2);
    }
    *(undefined8 **)(iVar5 + 0xc) = puVar7 + 2;
    return;
  }
  iVar14 = iVar9;
  if ((iVar10 == -1) || (iVar14 = iVar10, iVar10 + 1 < 0 == SCARRY4(iVar10,1))) {
    iVar16 = *(int *)(iVar5 + 0xc);
    iVar10 = iVar14;
    if (iVar9 < 1) {
LAB_0c1a6c2c:
      iVar18 = 0;
      iVar10 = iVar14;
LAB_0c1a6b26:
      if (iVar18 < iVar14) {
        puVar11 = puVar7 + iVar18 * 2;
        do {
          *(undefined1 *)(puVar11 + 1) = 0;
          puVar11 = puVar11 + 2;
        } while (puVar11 != puVar7 + iVar14 * 2);
      }
    }
    else {
LAB_0c1a6af6:
      iVar18 = 0;
      puVar19 = (undefined8 *)(iVar16 + iVar9 * -0x10);
      puVar11 = puVar7;
      do {
        *puVar11 = *puVar19;
        iVar18 = iVar18 + 1;
        puVar1 = puVar19 + 1;
        puVar19 = puVar19 + 2;
        *(undefined1 *)(puVar11 + 1) = *(undefined1 *)puVar1;
        if (iVar9 <= iVar18) goto LAB_0c1a6b26;
        puVar11 = puVar11 + 2;
      } while (iVar14 != iVar18);
    }
  }
  else {
    iVar16 = *(int *)(iVar5 + 0x20);
    FUN_0c1a87b4(iVar5,puVar7,0);
    iVar14 = -3 - iVar10;
    puVar7 = (undefined8 *)((int)puVar7 + (*(int *)(iVar5 + 0x20) - iVar16));
    if (iVar14 == -1) {
      if (0 < iVar9) {
        iVar14 = iVar9;
      }
      iVar16 = *(int *)(iVar5 + 0xc);
      iVar10 = iVar9;
      if (0 < iVar9) goto LAB_0c1a6af6;
    }
    else {
      iVar16 = *(int *)(iVar5 + 0xc);
      if (iVar9 < 1) goto LAB_0c1a6c2c;
      iVar10 = iVar14;
      if (iVar14 != 0) goto LAB_0c1a6af6;
    }
  }
  puVar7 = puVar7 + iVar10 * 2;
LAB_0c1a6b40:
  *(undefined8 **)(iVar5 + 0xc) = puVar7;
  return;
}


