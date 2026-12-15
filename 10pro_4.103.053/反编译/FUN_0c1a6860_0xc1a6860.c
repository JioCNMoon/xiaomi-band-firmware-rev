// FUN_0c1a6860 @ 0xc1a6860  (thumb)

void FUN_0c1a6860(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,int param_5)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined8 *puVar8;
  ushort uVar9;
  int iVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  code *pcVar14;
  int iVar15;
  int iVar16;
  code *pcVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  ushort uVar21;
  undefined4 uVar22;
  undefined8 *puVar23;
  undefined4 uVar24;
  bool bVar25;
  undefined8 uVar26;
  uint auStack_12c [6];
  undefined4 uStack_114;
  int iStack_c4;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  code *pcStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 auStack_94 [6];
  undefined4 uStack_7c;
  undefined4 *puStack_2c;
  
  pcVar14 = *(code **)(param_1 + 0x58);
  if (pcVar14 == (code *)0x0) {
    return;
  }
  if (*(char *)(param_1 + 7) == '\0') {
    return;
  }
  puVar13 = *(undefined4 **)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0xc);
  iVar18 = puVar13[1] - *(int *)(param_1 + 0x20);
  iVar16 = iVar3 - *(int *)(param_1 + 0x20);
  if (param_5 == 0) {
    uVar20 = 0xfffb;
    iVar10 = *(int *)(param_1 + 0x1c) - iVar3;
    uVar22 = 4;
  }
  else {
    *(undefined2 *)(puVar13 + 7) = param_4;
    *(short *)((int)puVar13 + 0x1e) = (short)param_5;
    iVar3 = *(int *)(param_1 + 0xc);
    uVar20 = 0xff7b;
    iVar10 = *(int *)(param_1 + 0x1c) - iVar3;
    uVar22 = 0x84;
  }
  auStack_94[0] = param_2;
  uStack_7c = param_3;
  puStack_2c = puVar13;
  if (0x140 < iVar10) {
LAB_0c1a68a4:
    if ((uint)puVar13[1] < iVar3 + 0x140U) {
      puVar13[1] = iVar3 + 0x140U;
    }
    *(undefined1 *)(param_1 + 7) = 0;
    *(ushort *)((int)puVar13 + 0x22) = (ushort)uVar22 | *(ushort *)((int)puVar13 + 0x22);
    (*pcVar14)(param_1,auStack_94);
    *(undefined1 *)(param_1 + 7) = 1;
    puVar13[1] = *(int *)(param_1 + 0x20) + iVar18;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x20) + iVar16;
    *(ushort *)((int)puVar13 + 0x22) = (ushort)uVar20 & *(ushort *)((int)puVar13 + 0x22);
    return;
  }
  iVar10 = *(int *)(param_1 + 100) * 2;
  if (*(int *)(param_1 + 100) < 0xf4241) {
    if (999999 < iVar10) {
      iVar10 = 1000000;
    }
    iVar5 = (iVar3 - *(int *)(param_1 + 0x20) >> 4) + 0x19;
    if (iVar5 < iVar10) {
      iVar5 = iVar10;
    }
    iVar3 = param_1;
    if (iVar5 < 0xf4241) {
      FUN_0c1a65f4(param_1,iVar5,1);
      iVar3 = *(int *)(param_1 + 0xc);
      goto LAB_0c1a68a4;
    }
  }
  else {
    iVar3 = FUN_0c1a6450(param_1,5);
  }
  FUN_0c1a65f4(iVar3,0xf4308);
  uVar24 = 0xc1a6949;
  uVar26 = FUN_0c1a6134(param_1,0x2cbbcd90);
  puVar6 = (undefined4 *)((ulonglong)uVar26 >> 0x20);
  uVar4 = -(int)uVar26 | (uint)puVar6;
  uStack_bc = *puVar13;
  uStack_b0 = puVar13[1];
  puStack_b8 = puVar13 + 2;
  uVar9 = *(ushort *)((int)puVar6 + 0x22);
  if (-1 < *(int *)(uVar4 + 0x70) << 0x1f) {
    return;
  }
  iVar3 = *(int *)(*(int *)*puVar6 + 0xc);
  *(undefined4 *)(uVar4 + 0xc) = puVar6[1];
  iVar10 = puVar6[4];
  puVar6[4] = iVar10 + 4;
  pcVar17 = *(code **)(uVar4 + 0x58);
  bVar2 = *(byte *)(iVar3 + 6);
  if ((pcVar17 == (code *)0x0) || (*(char *)(uVar4 + 7) == '\0')) goto LAB_0c1a6a02;
  iVar15 = *(int *)(uVar4 + 0x14);
  auStack_12c[0] = (int)(uint)uVar9 >> 2 & 4;
  iVar3 = *(int *)(iVar15 + 4);
  uStack_114 = 0xffffffff;
  iVar5 = *(int *)(uVar4 + 0x20);
  iVar10 = *(int *)(uVar4 + 0xc);
  iVar19 = iVar10 - iVar5;
  if (bVar2 == 0) {
    uVar21 = 0xfffb;
    uVar9 = 4;
  }
  else {
    uVar21 = 0xff7b;
    *(undefined2 *)(iVar15 + 0x1c) = 1;
    uVar9 = 0x84;
    *(ushort *)(iVar15 + 0x1e) = (ushort)bVar2;
    iVar10 = *(int *)(uVar4 + 0xc);
  }
  iStack_c4 = iVar15;
  pcStack_b4 = pcVar14;
  iStack_ac = iVar16;
  iStack_a8 = iVar18;
  uStack_a4 = uVar20;
  uStack_a0 = uVar22;
  uStack_9c = uVar24;
  if (0x140 < *(int *)(uVar4 + 0x1c) - iVar10) {
LAB_0c1a69c6:
    if (*(uint *)(iVar15 + 4) < iVar10 + 0x140U) {
      *(uint *)(iVar15 + 4) = iVar10 + 0x140U;
    }
    *(undefined1 *)(uVar4 + 7) = 0;
    *(ushort *)(iVar15 + 0x22) = uVar9 | *(ushort *)(iVar15 + 0x22);
    (*pcVar17)(uVar4,auStack_12c);
    *(undefined1 *)(uVar4 + 7) = 1;
    *(int *)(iVar15 + 4) = *(int *)(uVar4 + 0x20) + (iVar3 - iVar5);
    *(int *)(uVar4 + 0xc) = *(int *)(uVar4 + 0x20) + iVar19;
    *(ushort *)(iVar15 + 0x22) = uVar21 & *(ushort *)(iVar15 + 0x22);
    iVar10 = puVar6[4] + -4;
LAB_0c1a6a02:
    puVar6[4] = iVar10;
    return;
  }
  iVar16 = *(int *)(uVar4 + 100) * 2;
  if (*(int *)(uVar4 + 100) < 0xf4241) {
    if (999999 < iVar16) {
      iVar16 = 1000000;
    }
    iVar18 = (iVar10 - *(int *)(uVar4 + 0x20) >> 4) + 0x19;
    if (iVar18 < iVar16) {
      iVar18 = iVar16;
    }
    if (iVar18 < 0xf4241) {
      FUN_0c1a65f4(uVar4,iVar18,1);
      iVar10 = *(int *)(uVar4 + 0xc);
      goto LAB_0c1a69c6;
    }
    FUN_0c1a65f4(uVar4,0xf4308,1);
    FUN_0c1a6134(uVar4,0x2cbbcd90);
  }
  uVar26 = FUN_0c1a6450(uVar4,5);
  puVar8 = (undefined8 *)((ulonglong)uVar26 >> 0x20);
  uVar4 = -(int)uVar26 | (uint)puVar8;
  puVar13 = (undefined4 *)FUN_0c1b2a2c(uVar4,puVar8,0x17);
  if ((*(byte *)(puVar13 + 2) & 0xf) != 0) {
    puVar11 = *(undefined8 **)(uVar4 + 0xc);
    if (puVar8 < puVar11) {
      do {
        *puVar11 = puVar11[-2];
        *(undefined1 *)(puVar11 + 1) = *(undefined1 *)(puVar11 + -1);
        puVar11 = puVar11 + -2;
      } while (puVar8 < puVar11);
      puVar11 = *(undefined8 **)(uVar4 + 0xc);
    }
    *(undefined8 **)(uVar4 + 0xc) = puVar11 + 2;
    uVar22 = puVar13[1];
    *(undefined4 *)puVar8 = *puVar13;
    *(undefined4 *)((int)puVar8 + 4) = uVar22;
    *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(puVar13 + 2);
    return;
  }
  iVar16 = 0x2cbf72d0;
  uVar26 = FUN_0c1a618c(uVar4,puVar8);
  piVar7 = (int *)((ulonglong)uVar26 >> 0x20);
  iVar3 = (int)uVar26;
  *(char *)(iVar16 + 0xb) = (char)uVar26;
  if (*(int *)(iVar3 + 0x70) != 0) {
    uVar4 = *(uint *)(iVar3 + 0xc);
    iVar18 = *(int *)(iVar3 + 0x20);
    if ((*(ushort *)((int)piVar7 + 0x22) & 6) == 0) {
      uVar12 = (uint)*(byte *)(*(int *)(*(int *)*piVar7 + 0xc) + 7);
      if (uVar12 != 0) {
        uVar12 = (uint)*(byte *)(*(int *)(*(int *)*piVar7 + 0xc) + 6) + piVar7[6] + 1;
      }
      if (uVar4 < (uint)piVar7[1]) {
        *(int *)(iVar3 + 0xc) = piVar7[1];
      }
    }
    else {
      uVar12 = 0;
    }
    if (*(int *)(iVar3 + 0x70) << 0x1e < 0) {
      iVar10 = *piVar7 + uVar12 * 0x10;
      *piVar7 = iVar10;
      FUN_0c1a6860(iVar3,1,0xffffffff,((uVar4 + iVar16 * -0x10) - iVar10) * 0x1000 >> 0x10,iVar16);
      *piVar7 = *piVar7 + uVar12 * -0x10;
      uVar4 = *(int *)(iVar3 + 0x20) + (uVar4 - iVar18);
    }
    iVar18 = piVar7[2];
    bVar25 = -1 < (int)((uint)*(ushort *)(iVar18 + 0x22) << 0x1e);
    if (bVar25) {
      iVar18 = *(int *)(iVar18 + 0x10);
    }
    *(uint *)(iVar3 + 0xc) = uVar4;
    if (bVar25) {
      *(int *)(iVar3 + 0x18) = iVar18;
    }
  }
  *(int *)(iVar3 + 0x14) = piVar7[2];
  iVar18 = (int)(short)piVar7[8];
  puVar8 = (undefined8 *)*piVar7;
  if (iVar18 == 0) goto LAB_0c1a6b40;
  if (iVar18 == 1) {
    if (iVar16 == 0) {
      *(undefined1 *)(puVar8 + 1) = 0;
    }
    else {
      puVar13 = (undefined4 *)(*(int *)(iVar3 + 0xc) + iVar16 * -0x10);
      uVar22 = puVar13[1];
      *(undefined4 *)puVar8 = *puVar13;
      *(undefined4 *)((int)puVar8 + 4) = uVar22;
      *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(puVar13 + 2);
    }
    *(undefined8 **)(iVar3 + 0xc) = puVar8 + 2;
    return;
  }
  iVar10 = iVar16;
  if ((iVar18 == -1) || (iVar10 = iVar18, iVar18 + 1 < 0 == SCARRY4(iVar18,1))) {
    iVar5 = *(int *)(iVar3 + 0xc);
    iVar18 = iVar10;
    if (iVar16 < 1) {
LAB_0c1a6c2c:
      iVar15 = 0;
      iVar18 = iVar10;
LAB_0c1a6b26:
      if (iVar15 < iVar10) {
        puVar11 = puVar8 + iVar15 * 2;
        do {
          *(undefined1 *)(puVar11 + 1) = 0;
          puVar11 = puVar11 + 2;
        } while (puVar11 != puVar8 + iVar10 * 2);
      }
    }
    else {
LAB_0c1a6af6:
      iVar15 = 0;
      puVar23 = (undefined8 *)(iVar5 + iVar16 * -0x10);
      puVar11 = puVar8;
      do {
        *puVar11 = *puVar23;
        iVar15 = iVar15 + 1;
        puVar1 = puVar23 + 1;
        puVar23 = puVar23 + 2;
        *(undefined1 *)(puVar11 + 1) = *(undefined1 *)puVar1;
        if (iVar16 <= iVar15) goto LAB_0c1a6b26;
        puVar11 = puVar11 + 2;
      } while (iVar10 != iVar15);
    }
  }
  else {
    iVar5 = *(int *)(iVar3 + 0x20);
    FUN_0c1a87b4(iVar3,puVar8,0);
    iVar10 = -3 - iVar18;
    puVar8 = (undefined8 *)((int)puVar8 + (*(int *)(iVar3 + 0x20) - iVar5));
    if (iVar10 == -1) {
      if (0 < iVar16) {
        iVar10 = iVar16;
      }
      iVar5 = *(int *)(iVar3 + 0xc);
      iVar18 = iVar16;
      if (0 < iVar16) goto LAB_0c1a6af6;
    }
    else {
      iVar5 = *(int *)(iVar3 + 0xc);
      if (iVar16 < 1) goto LAB_0c1a6c2c;
      iVar18 = iVar10;
      if (iVar10 != 0) goto LAB_0c1a6af6;
    }
  }
  puVar8 = puVar8 + iVar18 * 2;
LAB_0c1a6b40:
  *(undefined8 **)(iVar3 + 0xc) = puVar8;
  return;
}


