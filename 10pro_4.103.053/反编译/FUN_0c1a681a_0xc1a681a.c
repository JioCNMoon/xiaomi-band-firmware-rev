// FUN_0c1a681a @ 0xc1a681a  (thumb)

void FUN_0c1a681a(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  uint uVar14;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar15;
  code *pcVar16;
  int iVar17;
  int iVar18;
  code *pcVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  ushort uVar23;
  undefined4 uVar24;
  undefined8 *puVar25;
  bool bVar26;
  undefined8 uVar27;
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
  uint auStack_94 [6];
  undefined4 uStack_7c;
  undefined4 *puStack_2c;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  iVar4 = (param_4 - *(int *)(param_1 + 0x20) >> 4) + 6;
  if (iVar4 < param_2) {
    iVar4 = param_2;
  }
  uVar8 = 1;
  if (iVar4 <= param_3) {
    FUN_0c1a65f4();
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 0x10;
    return;
  }
  FUN_0c1a65f4(param_1,0xf4308);
  uVar9 = (undefined2)param_4;
  uVar27 = FUN_0c1a6134();
  auStack_94[0] = (uint)((ulonglong)uVar27 >> 0x20);
  uVar3 = -(int)uVar27 | auStack_94[0];
  uStack_24 = *unaff_r5;
  puStack_20 = unaff_r5 + 2;
  pcVar16 = *(code **)(uVar3 + 0x58);
  if (pcVar16 == (code *)0x0) {
    return;
  }
  if (*(char *)(uVar3 + 7) == '\0') {
    return;
  }
  puVar15 = *(undefined4 **)(uVar3 + 0x14);
  iVar4 = *(int *)(uVar3 + 0xc);
  iVar20 = puVar15[1] - *(int *)(uVar3 + 0x20);
  iVar18 = iVar4 - *(int *)(uVar3 + 0x20);
  if (param_5 == 0) {
    uVar22 = 0xfffb;
    iVar11 = *(int *)(uVar3 + 0x1c) - iVar4;
    uVar24 = 4;
  }
  else {
    *(undefined2 *)(puVar15 + 7) = uVar9;
    *(short *)((int)puVar15 + 0x1e) = (short)param_5;
    iVar4 = *(int *)(uVar3 + 0xc);
    uVar22 = 0xff7b;
    iVar11 = *(int *)(uVar3 + 0x1c) - iVar4;
    uVar24 = 0x84;
  }
  uStack_7c = uVar8;
  puStack_2c = puVar15;
  if (0x140 < iVar11) {
LAB_0c1a68a4:
    if ((uint)puVar15[1] < iVar4 + 0x140U) {
      puVar15[1] = iVar4 + 0x140U;
    }
    *(undefined1 *)(uVar3 + 7) = 0;
    *(ushort *)((int)puVar15 + 0x22) = (ushort)uVar24 | *(ushort *)((int)puVar15 + 0x22);
    (*pcVar16)(uVar3,auStack_94);
    *(undefined1 *)(uVar3 + 7) = 1;
    puVar15[1] = *(int *)(uVar3 + 0x20) + iVar20;
    *(int *)(uVar3 + 0xc) = *(int *)(uVar3 + 0x20) + iVar18;
    *(ushort *)((int)puVar15 + 0x22) = (ushort)uVar22 & *(ushort *)((int)puVar15 + 0x22);
    return;
  }
  iVar11 = *(int *)(uVar3 + 100) * 2;
  if (*(int *)(uVar3 + 100) < 0xf4241) {
    if (999999 < iVar11) {
      iVar11 = 1000000;
    }
    iVar4 = (iVar4 - *(int *)(uVar3 + 0x20) >> 4) + 0x19;
    if (iVar4 < iVar11) {
      iVar4 = iVar11;
    }
    uVar14 = uVar3;
    if (iVar4 < 0xf4241) {
      FUN_0c1a65f4(uVar3,iVar4,1);
      iVar4 = *(int *)(uVar3 + 0xc);
      goto LAB_0c1a68a4;
    }
  }
  else {
    uVar14 = FUN_0c1a6450(uVar3,5);
  }
  FUN_0c1a65f4(uVar14,0xf4308);
  uVar8 = 0xc1a6949;
  uVar27 = FUN_0c1a6134(uVar3,0x2cbbcd90);
  puVar5 = (undefined4 *)((ulonglong)uVar27 >> 0x20);
  uVar3 = -(int)uVar27 | (uint)puVar5;
  uStack_bc = *puVar15;
  uStack_b0 = puVar15[1];
  puStack_b8 = puVar15 + 2;
  uVar10 = *(ushort *)((int)puVar5 + 0x22);
  if (-1 < *(int *)(uVar3 + 0x70) << 0x1f) {
    return;
  }
  iVar4 = *(int *)(*(int *)*puVar5 + 0xc);
  *(undefined4 *)(uVar3 + 0xc) = puVar5[1];
  iVar11 = puVar5[4];
  puVar5[4] = iVar11 + 4;
  pcVar19 = *(code **)(uVar3 + 0x58);
  bVar2 = *(byte *)(iVar4 + 6);
  if ((pcVar19 == (code *)0x0) || (*(char *)(uVar3 + 7) == '\0')) goto LAB_0c1a6a02;
  iVar17 = *(int *)(uVar3 + 0x14);
  auStack_12c[0] = (int)(uint)uVar10 >> 2 & 4;
  iVar4 = *(int *)(iVar17 + 4);
  uStack_114 = 0xffffffff;
  iVar12 = *(int *)(uVar3 + 0x20);
  iVar11 = *(int *)(uVar3 + 0xc);
  iVar21 = iVar11 - iVar12;
  if (bVar2 == 0) {
    uVar23 = 0xfffb;
    uVar10 = 4;
  }
  else {
    uVar23 = 0xff7b;
    *(undefined2 *)(iVar17 + 0x1c) = 1;
    uVar10 = 0x84;
    *(ushort *)(iVar17 + 0x1e) = (ushort)bVar2;
    iVar11 = *(int *)(uVar3 + 0xc);
  }
  iStack_c4 = iVar17;
  pcStack_b4 = pcVar16;
  iStack_ac = iVar18;
  iStack_a8 = iVar20;
  uStack_a4 = uVar22;
  uStack_a0 = uVar24;
  uStack_9c = uVar8;
  if (0x140 < *(int *)(uVar3 + 0x1c) - iVar11) {
LAB_0c1a69c6:
    if (*(uint *)(iVar17 + 4) < iVar11 + 0x140U) {
      *(uint *)(iVar17 + 4) = iVar11 + 0x140U;
    }
    *(undefined1 *)(uVar3 + 7) = 0;
    *(ushort *)(iVar17 + 0x22) = uVar10 | *(ushort *)(iVar17 + 0x22);
    (*pcVar19)(uVar3,auStack_12c);
    *(undefined1 *)(uVar3 + 7) = 1;
    *(int *)(iVar17 + 4) = *(int *)(uVar3 + 0x20) + (iVar4 - iVar12);
    *(int *)(uVar3 + 0xc) = *(int *)(uVar3 + 0x20) + iVar21;
    *(ushort *)(iVar17 + 0x22) = uVar23 & *(ushort *)(iVar17 + 0x22);
    iVar11 = puVar5[4] + -4;
LAB_0c1a6a02:
    puVar5[4] = iVar11;
    return;
  }
  iVar18 = *(int *)(uVar3 + 100) * 2;
  if (*(int *)(uVar3 + 100) < 0xf4241) {
    if (999999 < iVar18) {
      iVar18 = 1000000;
    }
    iVar20 = (iVar11 - *(int *)(uVar3 + 0x20) >> 4) + 0x19;
    if (iVar20 < iVar18) {
      iVar20 = iVar18;
    }
    if (iVar20 < 0xf4241) {
      FUN_0c1a65f4(uVar3,iVar20,1);
      iVar11 = *(int *)(uVar3 + 0xc);
      goto LAB_0c1a69c6;
    }
    FUN_0c1a65f4(uVar3,0xf4308,1);
    FUN_0c1a6134(uVar3,0x2cbbcd90);
  }
  uVar27 = FUN_0c1a6450(uVar3,5);
  puVar7 = (undefined8 *)((ulonglong)uVar27 >> 0x20);
  uVar3 = -(int)uVar27 | (uint)puVar7;
  puVar15 = (undefined4 *)FUN_0c1b2a2c(uVar3,puVar7,0x17);
  if ((*(byte *)(puVar15 + 2) & 0xf) != 0) {
    puVar13 = *(undefined8 **)(uVar3 + 0xc);
    if (puVar7 < puVar13) {
      do {
        *puVar13 = puVar13[-2];
        *(undefined1 *)(puVar13 + 1) = *(undefined1 *)(puVar13 + -1);
        puVar13 = puVar13 + -2;
      } while (puVar7 < puVar13);
      puVar13 = *(undefined8 **)(uVar3 + 0xc);
    }
    *(undefined8 **)(uVar3 + 0xc) = puVar13 + 2;
    uVar8 = puVar15[1];
    *(undefined4 *)puVar7 = *puVar15;
    *(undefined4 *)((int)puVar7 + 4) = uVar8;
    *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(puVar15 + 2);
    return;
  }
  iVar18 = 0x2cbf72d0;
  uVar27 = FUN_0c1a618c(uVar3,puVar7);
  piVar6 = (int *)((ulonglong)uVar27 >> 0x20);
  iVar4 = (int)uVar27;
  *(char *)(iVar18 + 0xb) = (char)uVar27;
  if (*(int *)(iVar4 + 0x70) != 0) {
    uVar3 = *(uint *)(iVar4 + 0xc);
    iVar20 = *(int *)(iVar4 + 0x20);
    if ((*(ushort *)((int)piVar6 + 0x22) & 6) == 0) {
      uVar14 = (uint)*(byte *)(*(int *)(*(int *)*piVar6 + 0xc) + 7);
      if (uVar14 != 0) {
        uVar14 = (uint)*(byte *)(*(int *)(*(int *)*piVar6 + 0xc) + 6) + piVar6[6] + 1;
      }
      if (uVar3 < (uint)piVar6[1]) {
        *(int *)(iVar4 + 0xc) = piVar6[1];
      }
    }
    else {
      uVar14 = 0;
    }
    if (*(int *)(iVar4 + 0x70) << 0x1e < 0) {
      iVar11 = *piVar6 + uVar14 * 0x10;
      *piVar6 = iVar11;
      FUN_0c1a6860(iVar4,1,0xffffffff,((uVar3 + iVar18 * -0x10) - iVar11) * 0x1000 >> 0x10,iVar18);
      *piVar6 = *piVar6 + uVar14 * -0x10;
      uVar3 = *(int *)(iVar4 + 0x20) + (uVar3 - iVar20);
    }
    iVar20 = piVar6[2];
    bVar26 = -1 < (int)((uint)*(ushort *)(iVar20 + 0x22) << 0x1e);
    if (bVar26) {
      iVar20 = *(int *)(iVar20 + 0x10);
    }
    *(uint *)(iVar4 + 0xc) = uVar3;
    if (bVar26) {
      *(int *)(iVar4 + 0x18) = iVar20;
    }
  }
  *(int *)(iVar4 + 0x14) = piVar6[2];
  iVar20 = (int)(short)piVar6[8];
  puVar7 = (undefined8 *)*piVar6;
  if (iVar20 == 0) goto LAB_0c1a6b40;
  if (iVar20 == 1) {
    if (iVar18 == 0) {
      *(undefined1 *)(puVar7 + 1) = 0;
    }
    else {
      puVar15 = (undefined4 *)(*(int *)(iVar4 + 0xc) + iVar18 * -0x10);
      uVar8 = puVar15[1];
      *(undefined4 *)puVar7 = *puVar15;
      *(undefined4 *)((int)puVar7 + 4) = uVar8;
      *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(puVar15 + 2);
    }
    *(undefined8 **)(iVar4 + 0xc) = puVar7 + 2;
    return;
  }
  iVar11 = iVar18;
  if ((iVar20 == -1) || (iVar11 = iVar20, iVar20 + 1 < 0 == SCARRY4(iVar20,1))) {
    iVar12 = *(int *)(iVar4 + 0xc);
    iVar20 = iVar11;
    if (iVar18 < 1) {
LAB_0c1a6c2c:
      iVar17 = 0;
      iVar20 = iVar11;
LAB_0c1a6b26:
      if (iVar17 < iVar11) {
        puVar13 = puVar7 + iVar17 * 2;
        do {
          *(undefined1 *)(puVar13 + 1) = 0;
          puVar13 = puVar13 + 2;
        } while (puVar13 != puVar7 + iVar11 * 2);
      }
    }
    else {
LAB_0c1a6af6:
      iVar17 = 0;
      puVar25 = (undefined8 *)(iVar12 + iVar18 * -0x10);
      puVar13 = puVar7;
      do {
        *puVar13 = *puVar25;
        iVar17 = iVar17 + 1;
        puVar1 = puVar25 + 1;
        puVar25 = puVar25 + 2;
        *(undefined1 *)(puVar13 + 1) = *(undefined1 *)puVar1;
        if (iVar18 <= iVar17) goto LAB_0c1a6b26;
        puVar13 = puVar13 + 2;
      } while (iVar11 != iVar17);
    }
  }
  else {
    iVar12 = *(int *)(iVar4 + 0x20);
    FUN_0c1a87b4(iVar4,puVar7,0);
    iVar11 = -3 - iVar20;
    puVar7 = (undefined8 *)((int)puVar7 + (*(int *)(iVar4 + 0x20) - iVar12));
    if (iVar11 == -1) {
      if (0 < iVar18) {
        iVar11 = iVar18;
      }
      iVar12 = *(int *)(iVar4 + 0xc);
      iVar20 = iVar18;
      if (0 < iVar18) goto LAB_0c1a6af6;
    }
    else {
      iVar12 = *(int *)(iVar4 + 0xc);
      if (iVar18 < 1) goto LAB_0c1a6c2c;
      iVar20 = iVar11;
      if (iVar11 != 0) goto LAB_0c1a6af6;
    }
  }
  puVar7 = puVar7 + iVar20 * 2;
LAB_0c1a6b40:
  *(undefined8 **)(iVar4 + 0xc) = puVar7;
  return;
}


