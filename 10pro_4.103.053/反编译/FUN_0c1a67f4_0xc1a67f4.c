// FUN_0c1a67f4 @ 0xc1a67f4  (thumb)

void FUN_0c1a67f4(int param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 *puVar15;
  uint uVar16;
  int unaff_r4;
  undefined4 *puVar17;
  code *pcVar18;
  int iVar19;
  code *pcVar20;
  int iVar21;
  undefined4 uVar22;
  ushort uVar23;
  undefined4 uVar24;
  undefined8 *puVar25;
  bool bVar26;
  undefined8 uVar27;
  uint auStack_13c [6];
  undefined4 uStack_124;
  int iStack_d4;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  code *pcStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint auStack_a4 [6];
  undefined4 uStack_8c;
  undefined4 *puStack_3c;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  iVar12 = *(int *)(param_1 + 0xc);
  if (0x10 < *(int *)(param_1 + 0x1c) - iVar12) {
    *(int *)(param_1 + 0xc) = iVar12 + 0x10;
    return;
  }
  puVar17 = *(undefined4 **)(param_1 + 100);
  uVar9 = 1000000;
  iVar4 = (int)puVar17 * 2;
  if ((int)puVar17 < 0xf4241) {
    if (999999 < iVar4) {
      iVar4 = 1000000;
    }
    iVar5 = (iVar12 - *(int *)(param_1 + 0x20) >> 4) + 6;
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    uVar9 = 1;
    iVar4 = param_1;
    if (iVar5 < 0xf4241) {
      FUN_0c1a65f4();
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
      return;
    }
  }
  else {
    iVar4 = FUN_0c1a6450(param_1,5);
  }
  uVar10 = (undefined2)iVar12;
  FUN_0c1a65f4(iVar4,0xf4308);
  uVar27 = FUN_0c1a6134(param_1,0x2cbbcd90);
  auStack_a4[0] = (uint)((ulonglong)uVar27 >> 0x20);
  uVar3 = -(int)uVar27 | auStack_a4[0];
  uStack_34 = *puVar17;
  puStack_30 = puVar17 + 2;
  pcVar18 = *(code **)(uVar3 + 0x58);
  if (pcVar18 == (code *)0x0) {
    return;
  }
  if (*(char *)(uVar3 + 7) == '\0') {
    return;
  }
  puVar17 = *(undefined4 **)(uVar3 + 0x14);
  iVar12 = *(int *)(uVar3 + 0xc);
  iVar5 = puVar17[1] - *(int *)(uVar3 + 0x20);
  iVar4 = iVar12 - *(int *)(uVar3 + 0x20);
  if (unaff_r4 == 0) {
    uVar22 = 0xfffb;
    iVar13 = *(int *)(uVar3 + 0x1c) - iVar12;
    uVar24 = 4;
  }
  else {
    *(undefined2 *)(puVar17 + 7) = uVar10;
    *(short *)((int)puVar17 + 0x1e) = (short)unaff_r4;
    iVar12 = *(int *)(uVar3 + 0xc);
    uVar22 = 0xff7b;
    iVar13 = *(int *)(uVar3 + 0x1c) - iVar12;
    uVar24 = 0x84;
  }
  uStack_8c = uVar9;
  puStack_3c = puVar17;
  if (0x140 < iVar13) {
LAB_0c1a68a4:
    if ((uint)puVar17[1] < iVar12 + 0x140U) {
      puVar17[1] = iVar12 + 0x140U;
    }
    *(undefined1 *)(uVar3 + 7) = 0;
    *(ushort *)((int)puVar17 + 0x22) = (ushort)uVar24 | *(ushort *)((int)puVar17 + 0x22);
    (*pcVar18)(uVar3,auStack_a4);
    *(undefined1 *)(uVar3 + 7) = 1;
    puVar17[1] = *(int *)(uVar3 + 0x20) + iVar5;
    *(int *)(uVar3 + 0xc) = *(int *)(uVar3 + 0x20) + iVar4;
    *(ushort *)((int)puVar17 + 0x22) = (ushort)uVar22 & *(ushort *)((int)puVar17 + 0x22);
    return;
  }
  iVar13 = *(int *)(uVar3 + 100) * 2;
  if (*(int *)(uVar3 + 100) < 0xf4241) {
    if (999999 < iVar13) {
      iVar13 = 1000000;
    }
    iVar12 = (iVar12 - *(int *)(uVar3 + 0x20) >> 4) + 0x19;
    if (iVar12 < iVar13) {
      iVar12 = iVar13;
    }
    uVar16 = uVar3;
    if (iVar12 < 0xf4241) {
      FUN_0c1a65f4(uVar3,iVar12,1);
      iVar12 = *(int *)(uVar3 + 0xc);
      goto LAB_0c1a68a4;
    }
  }
  else {
    uVar16 = FUN_0c1a6450(uVar3,5);
  }
  FUN_0c1a65f4(uVar16,0xf4308);
  uVar9 = 0xc1a6949;
  uVar27 = FUN_0c1a6134(uVar3,0x2cbbcd90);
  puVar6 = (undefined4 *)((ulonglong)uVar27 >> 0x20);
  uVar3 = -(int)uVar27 | (uint)puVar6;
  uStack_cc = *puVar17;
  uStack_c0 = puVar17[1];
  puStack_c8 = puVar17 + 2;
  uVar11 = *(ushort *)((int)puVar6 + 0x22);
  if (-1 < *(int *)(uVar3 + 0x70) << 0x1f) {
    return;
  }
  iVar12 = *(int *)(*(int *)*puVar6 + 0xc);
  *(undefined4 *)(uVar3 + 0xc) = puVar6[1];
  iVar13 = puVar6[4];
  puVar6[4] = iVar13 + 4;
  pcVar20 = *(code **)(uVar3 + 0x58);
  bVar2 = *(byte *)(iVar12 + 6);
  if ((pcVar20 == (code *)0x0) || (*(char *)(uVar3 + 7) == '\0')) goto LAB_0c1a6a02;
  iVar19 = *(int *)(uVar3 + 0x14);
  auStack_13c[0] = (int)(uint)uVar11 >> 2 & 4;
  iVar12 = *(int *)(iVar19 + 4);
  uStack_124 = 0xffffffff;
  iVar14 = *(int *)(uVar3 + 0x20);
  iVar13 = *(int *)(uVar3 + 0xc);
  iVar21 = iVar13 - iVar14;
  if (bVar2 == 0) {
    uVar23 = 0xfffb;
    uVar11 = 4;
  }
  else {
    uVar23 = 0xff7b;
    *(undefined2 *)(iVar19 + 0x1c) = 1;
    uVar11 = 0x84;
    *(ushort *)(iVar19 + 0x1e) = (ushort)bVar2;
    iVar13 = *(int *)(uVar3 + 0xc);
  }
  iStack_d4 = iVar19;
  pcStack_c4 = pcVar18;
  iStack_bc = iVar4;
  iStack_b8 = iVar5;
  uStack_b4 = uVar22;
  uStack_b0 = uVar24;
  uStack_ac = uVar9;
  if (0x140 < *(int *)(uVar3 + 0x1c) - iVar13) {
LAB_0c1a69c6:
    if (*(uint *)(iVar19 + 4) < iVar13 + 0x140U) {
      *(uint *)(iVar19 + 4) = iVar13 + 0x140U;
    }
    *(undefined1 *)(uVar3 + 7) = 0;
    *(ushort *)(iVar19 + 0x22) = uVar11 | *(ushort *)(iVar19 + 0x22);
    (*pcVar20)(uVar3,auStack_13c);
    *(undefined1 *)(uVar3 + 7) = 1;
    *(int *)(iVar19 + 4) = *(int *)(uVar3 + 0x20) + (iVar12 - iVar14);
    *(int *)(uVar3 + 0xc) = *(int *)(uVar3 + 0x20) + iVar21;
    *(ushort *)(iVar19 + 0x22) = uVar23 & *(ushort *)(iVar19 + 0x22);
    iVar13 = puVar6[4] + -4;
LAB_0c1a6a02:
    puVar6[4] = iVar13;
    return;
  }
  iVar4 = *(int *)(uVar3 + 100) * 2;
  if (*(int *)(uVar3 + 100) < 0xf4241) {
    if (999999 < iVar4) {
      iVar4 = 1000000;
    }
    iVar5 = (iVar13 - *(int *)(uVar3 + 0x20) >> 4) + 0x19;
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    if (iVar5 < 0xf4241) {
      FUN_0c1a65f4(uVar3,iVar5,1);
      iVar13 = *(int *)(uVar3 + 0xc);
      goto LAB_0c1a69c6;
    }
    FUN_0c1a65f4(uVar3,0xf4308,1);
    FUN_0c1a6134(uVar3,0x2cbbcd90);
  }
  uVar27 = FUN_0c1a6450(uVar3,5);
  puVar8 = (undefined8 *)((ulonglong)uVar27 >> 0x20);
  uVar3 = -(int)uVar27 | (uint)puVar8;
  puVar17 = (undefined4 *)FUN_0c1b2a2c(uVar3,puVar8,0x17);
  if ((*(byte *)(puVar17 + 2) & 0xf) != 0) {
    puVar15 = *(undefined8 **)(uVar3 + 0xc);
    if (puVar8 < puVar15) {
      do {
        *puVar15 = puVar15[-2];
        *(undefined1 *)(puVar15 + 1) = *(undefined1 *)(puVar15 + -1);
        puVar15 = puVar15 + -2;
      } while (puVar8 < puVar15);
      puVar15 = *(undefined8 **)(uVar3 + 0xc);
    }
    *(undefined8 **)(uVar3 + 0xc) = puVar15 + 2;
    uVar9 = puVar17[1];
    *(undefined4 *)puVar8 = *puVar17;
    *(undefined4 *)((int)puVar8 + 4) = uVar9;
    *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(puVar17 + 2);
    return;
  }
  iVar4 = 0x2cbf72d0;
  uVar27 = FUN_0c1a618c(uVar3,puVar8);
  piVar7 = (int *)((ulonglong)uVar27 >> 0x20);
  iVar12 = (int)uVar27;
  *(char *)(iVar4 + 0xb) = (char)uVar27;
  if (*(int *)(iVar12 + 0x70) != 0) {
    uVar3 = *(uint *)(iVar12 + 0xc);
    iVar5 = *(int *)(iVar12 + 0x20);
    if ((*(ushort *)((int)piVar7 + 0x22) & 6) == 0) {
      uVar16 = (uint)*(byte *)(*(int *)(*(int *)*piVar7 + 0xc) + 7);
      if (uVar16 != 0) {
        uVar16 = (uint)*(byte *)(*(int *)(*(int *)*piVar7 + 0xc) + 6) + piVar7[6] + 1;
      }
      if (uVar3 < (uint)piVar7[1]) {
        *(int *)(iVar12 + 0xc) = piVar7[1];
      }
    }
    else {
      uVar16 = 0;
    }
    if (*(int *)(iVar12 + 0x70) << 0x1e < 0) {
      iVar13 = *piVar7 + uVar16 * 0x10;
      *piVar7 = iVar13;
      FUN_0c1a6860(iVar12,1,0xffffffff,((uVar3 + iVar4 * -0x10) - iVar13) * 0x1000 >> 0x10,iVar4);
      *piVar7 = *piVar7 + uVar16 * -0x10;
      uVar3 = *(int *)(iVar12 + 0x20) + (uVar3 - iVar5);
    }
    iVar5 = piVar7[2];
    bVar26 = -1 < (int)((uint)*(ushort *)(iVar5 + 0x22) << 0x1e);
    if (bVar26) {
      iVar5 = *(int *)(iVar5 + 0x10);
    }
    *(uint *)(iVar12 + 0xc) = uVar3;
    if (bVar26) {
      *(int *)(iVar12 + 0x18) = iVar5;
    }
  }
  *(int *)(iVar12 + 0x14) = piVar7[2];
  iVar5 = (int)(short)piVar7[8];
  puVar8 = (undefined8 *)*piVar7;
  if (iVar5 == 0) goto LAB_0c1a6b40;
  if (iVar5 == 1) {
    if (iVar4 == 0) {
      *(undefined1 *)(puVar8 + 1) = 0;
    }
    else {
      puVar17 = (undefined4 *)(*(int *)(iVar12 + 0xc) + iVar4 * -0x10);
      uVar9 = puVar17[1];
      *(undefined4 *)puVar8 = *puVar17;
      *(undefined4 *)((int)puVar8 + 4) = uVar9;
      *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(puVar17 + 2);
    }
    *(undefined8 **)(iVar12 + 0xc) = puVar8 + 2;
    return;
  }
  iVar13 = iVar4;
  if ((iVar5 == -1) || (iVar13 = iVar5, iVar5 + 1 < 0 == SCARRY4(iVar5,1))) {
    iVar14 = *(int *)(iVar12 + 0xc);
    iVar5 = iVar13;
    if (iVar4 < 1) {
LAB_0c1a6c2c:
      iVar19 = 0;
      iVar5 = iVar13;
LAB_0c1a6b26:
      if (iVar19 < iVar13) {
        puVar15 = puVar8 + iVar19 * 2;
        do {
          *(undefined1 *)(puVar15 + 1) = 0;
          puVar15 = puVar15 + 2;
        } while (puVar15 != puVar8 + iVar13 * 2);
      }
    }
    else {
LAB_0c1a6af6:
      iVar19 = 0;
      puVar25 = (undefined8 *)(iVar14 + iVar4 * -0x10);
      puVar15 = puVar8;
      do {
        *puVar15 = *puVar25;
        iVar19 = iVar19 + 1;
        puVar1 = puVar25 + 1;
        puVar25 = puVar25 + 2;
        *(undefined1 *)(puVar15 + 1) = *(undefined1 *)puVar1;
        if (iVar4 <= iVar19) goto LAB_0c1a6b26;
        puVar15 = puVar15 + 2;
      } while (iVar13 != iVar19);
    }
  }
  else {
    iVar14 = *(int *)(iVar12 + 0x20);
    FUN_0c1a87b4(iVar12,puVar8,0);
    iVar13 = -3 - iVar5;
    puVar8 = (undefined8 *)((int)puVar8 + (*(int *)(iVar12 + 0x20) - iVar14));
    if (iVar13 == -1) {
      if (0 < iVar4) {
        iVar13 = iVar4;
      }
      iVar14 = *(int *)(iVar12 + 0xc);
      iVar5 = iVar4;
      if (0 < iVar4) goto LAB_0c1a6af6;
    }
    else {
      iVar14 = *(int *)(iVar12 + 0xc);
      if (iVar4 < 1) goto LAB_0c1a6c2c;
      iVar5 = iVar13;
      if (iVar13 != 0) goto LAB_0c1a6af6;
    }
  }
  puVar8 = puVar8 + iVar5 * 2;
LAB_0c1a6b40:
  *(undefined8 **)(iVar12 + 0xc) = puVar8;
  return;
}


