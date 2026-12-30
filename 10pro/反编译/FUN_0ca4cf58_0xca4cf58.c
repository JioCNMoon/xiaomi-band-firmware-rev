// FUN_0ca4cf58 @ 0xca4cf58  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4cf58(ushort param_1,undefined4 **param_2,undefined4 **param_3,undefined4 *param_4)

{
  byte *pbVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  undefined1 uVar7;
  short sVar8;
  ushort uVar9;
  undefined2 uVar10;
  ushort uVar11;
  int iVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined4 **ppuVar15;
  undefined4 **ppuVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 **ppuVar21;
  undefined4 **ppuVar22;
  int *piVar23;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 **ppuVar24;
  int unaff_r7;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined4 unaff_r8;
  undefined4 **ppuVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  undefined4 **ppuVar33;
  undefined4 in_cr7;
  undefined8 in_d16;
  undefined8 in_d31;
  undefined4 *puStack_60;
  uint uStack_5c;
  undefined4 **ppuStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  uint uStack_4c;
  undefined4 **ppuStack_48;
  
  bVar3 = *(byte *)(unaff_r7 + 0x1f);
  *(ushort *)(param_2 + 8) = param_1;
  *(short *)(param_3 + 1) = (short)unaff_r7;
  cVar6 = *(char *)((int)param_4 + (uint)bVar3);
  bVar3 = *(byte *)(unaff_r7 + 0x1e);
  *(ushort *)param_2 = param_1;
  *(ushort *)(param_3 + 1) = (ushort)bVar3;
  cVar6 = *(char *)(cVar6 * 2);
  bVar3 = *(byte *)(bVar3 + 0x1e);
  *(ushort *)(param_2 + 8) = param_1;
  *(ushort *)(param_3 + 1) = (ushort)bVar3;
  bVar3 = *(byte *)(bVar3 + 0x1e);
  uVar11 = (ushort)*(char *)((int)unaff_r5 + (int)cVar6);
  *(ushort *)param_2 = uVar11;
  *(ushort *)(param_3 + 1) = (ushort)bVar3;
  bVar3 = *(byte *)(bVar3 + 0x1e);
  *(ushort *)(param_2 + 8) = uVar11;
  *(ushort *)(param_3 + 1) = (ushort)bVar3;
  *(ushort *)(param_3 + 1) = (ushort)*(byte *)(bVar3 + 0x1e);
  bVar3 = *(byte *)(unaff_r6 + (int)param_2);
  *(short *)(param_3 + 1) = (short)((int)unaff_r5 * 0x400);
  uVar11 = *(ushort *)((uint)bVar3 + (int)unaff_r5);
  iVar12 = (int)(short)uVar11;
  bVar3 = *(byte *)(*(byte *)((int)unaff_r5 * 0x400 + 0x1e) + 0x1e);
  *(ushort *)(param_3 + 1) = (ushort)bVar3;
  iVar18 = (int)*(short *)((uint)bVar3 * 2);
  bVar3 = *(byte *)(bVar3 + 0x1e);
  *(ushort *)(param_2 + 8) = uVar11;
  *(ushort *)(param_3 + 1) = (ushort)bVar3;
  *(int *)iVar18 = iVar18;
  bVar3 = *(byte *)(bVar3 + 0x1e);
  *(ushort *)(param_2 + 8) = (ushort)param_4;
  *(ushort *)(param_3 + 1) = (ushort)bVar3;
  *(int *)(unaff_r6 + 4) = iVar12;
  *(undefined2 *)(param_3 + 1) = 0;
  *(int *)(iVar12 + 0x20) = iVar12;
  uVar25 = (uint)*(byte *)((int)unaff_r5 * 0x40000 + 0x1e);
  *(int *)(*(byte *)(uVar25 + 0x1f) + 0x48) = iVar12;
  bVar3 = *(byte *)(uVar25 + 0x1e);
  *(ushort *)(param_2 + 8) = uVar11;
  *(ushort *)(param_3 + 1) = (ushort)bVar3;
  unaff_r5[0x12] = iVar12;
  uVar25 = (uint)*(byte *)(bVar3 + 0x1e);
  uStack_4c = (uint)*(byte *)(uVar25 + 0x1f);
  *(uint *)(uVar25 + 0x54) = uStack_4c;
  bVar3 = *(byte *)(uVar25 + 0x1e);
  *(ushort *)(param_2 + 8) = (ushort)param_4;
  *(ushort *)(param_3 + 1) = (ushort)bVar3;
  *(uint *)(unaff_r6 + 0x60) = uStack_4c;
  bVar3 = *(byte *)(bVar3 + 0x1e);
  *(ushort *)(param_2 + 8) = uVar11;
  *(ushort *)(param_3 + 1) = (ushort)bVar3;
  unaff_r5[0x19] = uStack_4c;
  uVar26 = (uint)*(byte *)(bVar3 + 0x1e);
  uVar25 = (uint)*(byte *)(uVar26 + 0x1f);
  unaff_r5[0x1f] = uVar25;
  bVar3 = *(byte *)(uVar26 + 0x1e);
  ppuVar24 = (undefined4 **)&stack0x00000270;
  *(ushort *)(param_3 + 1) = (ushort)bVar3;
  uStack_54 = *(undefined4 *)(uVar25 + 8);
  uVar25 = (uint)*(byte *)(bVar3 + 0x1e);
  uStack_5c = (uint)*(byte *)(uVar25 + 0x1f);
  uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
  bVar3 = *(byte *)(uVar25 + 0x1f);
  bVar4 = *(byte *)(uVar25 + 0x1e);
  *(ushort *)param_2 = (ushort)unaff_r5[4];
  *(ushort *)(param_3 + 1) = (ushort)bVar4;
  bVar4 = *(byte *)(bVar4 + 0x1e);
  *(ushort *)(param_2 + 8) = (ushort)*(undefined4 *)(bVar3 + 0x14);
  *(ushort *)(param_3 + 1) = (ushort)bVar4;
  uVar25 = (uint)*(byte *)(bVar4 + 0x1e);
  ppuVar16 = param_3;
  puVar17 = param_4;
  ppuVar22 = &puStack_60;
LAB_0ca4d430:
  ppuVar22[-1] = puVar17;
  ppuVar22[-2] = ppuVar16;
  bVar3 = *(byte *)(uVar25 + 0x1e);
  ppuVar22[-3] = (undefined4 *)(uint)*(byte *)(uVar25 + 0x1f);
  uVar25 = (uint)*(byte *)(bVar3 + 0x1e);
  ppuVar22[-4] = (undefined4 *)(uint)*(byte *)(bVar3 + 0x1f);
  ppuVar22[-5] = ppuVar16;
  uVar26 = (uint)*(byte *)(uVar25 + 0x1e);
  ppuVar22[-6] = (undefined4 *)(uint)*(byte *)(uVar25 + 0x1f);
  ppuVar22[-7] = puVar17;
  bVar3 = *(byte *)(uVar26 + 0x1e);
  ppuVar22[-8] = *(undefined4 **)(*(byte *)(uVar26 + 0x1f) + 0x5c);
  ppuVar22[-9] = puVar17;
  ppuVar22[-10] = ppuVar16;
  uVar25 = (uint)*(byte *)(bVar3 + 0x1e);
  ppuVar22[-0xb] = unaff_r5;
  puVar19 = *(undefined4 **)(uVar25 + 0x68);
  bVar3 = *(byte *)(uVar25 + 0x1e);
  uVar25 = (int)unaff_r5 >> 2;
  *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
  bVar3 = *(byte *)(bVar3 + 0x1e);
  *(ushort *)param_2 = (ushort)ppuVar24[0x1e];
  *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
  puVar13 = *(undefined4 **)(bVar3 + 0x78);
  uVar26 = (uint)*(byte *)(bVar3 + 0x1e);
  ppuVar22[-0xc] = puVar19;
  ppuVar22[-0xd] = ppuVar16;
  bVar3 = *(byte *)(uVar26 + 0x1f);
  *(byte *)(uVar25 + 1) = bVar3;
  uVar26 = (uint)*(byte *)(uVar26 + 0x1e);
  ppuVar22[-0xe] = (undefined4 *)(uint)bVar3;
  ppuVar22[-0xf] = puVar17;
  bVar3 = *(byte *)(uVar26 + 0x1f);
  *(byte *)((int)ppuVar16 + 6) = bVar3;
  bVar4 = *(byte *)(uVar26 + 0x1e);
  *(ushort *)param_2 = (ushort)puVar13;
  *(ushort *)(ppuVar16 + 1) = (ushort)bVar4;
  uVar7 = SUB41(puVar13,0);
  *(undefined1 *)((int)param_2 + 7) = uVar7;
  uVar26 = (uint)*(byte *)(bVar4 + 0x1e);
  ppuVar33 = ppuVar22 + -0x10;
  *ppuVar33 = (undefined4 *)(uint)bVar3;
  ppuVar28 = ppuVar22 + -0x11;
  *ppuVar28 = ppuVar16;
  uVar5 = *(undefined1 *)(uVar26 + 0x1f);
  *(undefined1 *)(uVar26 + 7) = uVar5;
  bVar3 = *(byte *)(uVar26 + 0x1e);
  *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
  *(undefined1 *)(bVar3 + 9) = uVar7;
  bVar3 = *(byte *)(bVar3 + 0x1e);
  *(ushort *)(param_2 + 8) = (ushort)puVar17;
  *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
  *(undefined1 *)((int)ppuVar16 + 10) = uVar7;
  bVar3 = *(byte *)(bVar3 + 0x1e);
  *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
  *(undefined1 *)(ppuVar16 + 3) = uVar5;
  bVar3 = *(byte *)(bVar3 + 0x1e);
  *(undefined1 *)((int)ppuVar22 + 0x289) = uVar7;
  bVar3 = *(byte *)(bVar3 + 0x1e);
  *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
  *(undefined1 *)((int)ppuVar22 + 0x28b) = uVar7;
  puVar19 = (undefined4 *)(uVar25 * 0x100000);
  *(ushort *)(ppuVar16 + 1) = (ushort)*(byte *)(bVar3 + 0x1e);
  *(undefined1 *)((int)param_2 + 0x15) = uVar7;
  *(undefined2 *)(ppuVar16 + 1) = 0;
  *(undefined1 *)(ppuVar22 + 0xa5) = 0;
  uVar26 = (uint)*(byte *)(uVar25 * 0x400000 + 0x1e);
  if ((uVar25 & 0xff) == 0) {
LAB_0ca4d546:
    uVar26 = (uint)*(byte *)(uVar26 + 0x1e);
    if (puVar13 == (undefined4 *)0x0) goto LAB_0ca4d5b6;
    bVar3 = *(byte *)(uVar26 + 0x1f);
    *(ushort *)((int)puVar17 + 0x22) = (ushort)bVar3;
    bVar4 = *(byte *)(uVar26 + 0x1e);
LAB_0ca4d550:
    uVar11 = (ushort)puVar13;
    *(ushort *)(param_2 + 8) = uVar11;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar4;
    *(ushort *)((int)ppuVar22 + 0x29e) = uVar11;
    bVar4 = *(byte *)(bVar4 + 0x1e);
    *(ushort *)param_2 = uVar11;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar4;
    *(ushort *)(puVar17 + 9) = (ushort)bVar3;
    uVar26 = (uint)*(byte *)(bVar4 + 0x1e);
    if (bVar3 == 0) goto LAB_0ca4d5ca;
    *(ushort *)((int)puVar13 + 0x26) = uVar11;
    bVar3 = *(byte *)(uVar26 + 0x1e);
    uVar26 = uVar25 << 0x1a;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    *(ushort *)(ppuVar16 + 0xc) = uVar11;
    bVar3 = *(byte *)(bVar3 + 0x1e);
    *(ushort *)(param_2 + 8) = (ushort)puVar17;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    *(undefined2 *)((int)ppuVar22 + 0x2ae) = 0;
    bVar3 = *(byte *)(bVar3 + 0x1e);
    uVar27 = (uint)bVar3;
    *(ushort *)(param_2 + 8) = uVar11;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
LAB_0ca4d57c:
    *(short *)(puVar13 + 0xd) = (short)puVar13;
    uVar27 = (uint)*(byte *)(uVar27 + 0x1e);
    if (puVar13 != (undefined4 *)0x0) {
      uVar26 = (uint)*(byte *)(uVar27 + 0x1f);
      *(short *)(uVar26 + 0x36) = (short)puVar13;
LAB_0ca4d586:
      bVar3 = *(byte *)(uVar27 + 0x1e);
      *(ushort *)param_2 = (ushort)puVar13;
      *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
      *(short *)(uVar26 + 0x36) = (short)uVar26;
      *(undefined2 *)(ppuVar16 + 1) = 0;
      *(ushort *)((int)puVar19 + 0x3e) = (ushort)puVar13;
      bVar3 = *(byte *)(uVar25 * 0x400000 + 0x1e);
      *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
      puVar13 = (undefined4 *)(uint)*(ushort *)(uVar26 + 6);
      uVar26 = (uint)*(byte *)(bVar3 + 0x1e);
      goto LAB_0ca4d5a0;
    }
LAB_0ca4d5e6:
    uVar25 = (uint)*(byte *)(uVar27 + 0x1e);
    if (uVar26 == 0) goto LAB_0ca4d63c;
    ppuVar22[0x83] = puVar13;
    puVar17 = (undefined4 *)(uint)*(byte *)(uVar25 + 0x1e);
    if (puVar13 == (undefined4 *)0x0) goto LAB_0ca4d646;
    cVar6 = *(char *)((int)puVar17 + 0x1f);
    ppuVar22[0x3b] = param_2;
    bVar3 = *(byte *)((int)puVar17 + 0x1e);
    puVar17 = (undefined4 *)((uint)puVar19 >> 10);
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    ppuVar22[0xa3] = ppuVar16;
    uVar27 = (uint)*(byte *)(bVar3 + 0x1e);
    if (cVar6 != '\0') {
      puVar20 = (undefined4 *)(uint)*(byte *)(uVar27 + 0x1f);
      ppuVar22[7] = puVar17;
      goto LAB_0ca4d606;
    }
LAB_0ca4d654:
    bVar3 = *(byte *)(uVar27 + 0x1e);
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    puVar19 = ppuVar22[0x9b];
    uVar25 = (uint)*(byte *)(*(byte *)(bVar3 + 0x1e) + 0x1e);
    ppuVar15 = param_2;
    puVar17 = (undefined4 *)0x0;
    if (puVar13 != (undefined4 *)0x0) {
      bVar3 = *(byte *)(uVar25 + 0x1e);
      *(ushort *)(param_2 + 8) = 0xda30;
      *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
      bVar3 = *(byte *)(bVar3 + 0x1e);
      puVar19 = (undefined4 *)((uint)puVar19 >> 10);
      *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
      uVar25 = (uint)*(byte *)(bVar3 + 0x1e);
      *(short *)(ppuVar22 + 0x23) = (short)puVar13;
      goto LAB_0ca4d682;
    }
  }
  else {
    bVar3 = *(byte *)(uVar26 + 0x1f);
    *(undefined1 *)(uVar26 + 0x1b) = uVar7;
    bVar4 = *(byte *)(uVar26 + 0x1e);
    if (puVar13 == (undefined4 *)0x0) goto LAB_0ca4d550;
    *(undefined2 *)(ppuVar16 + 1) = 0;
    bVar3 = *(byte *)(uVar25 * 0x400000 + 0x1e);
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    bVar3 = *(byte *)(bVar3 + 0x1e);
    *(ushort *)(param_2 + 8) = 0;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    bVar4 = *(byte *)(uVar25 * 0x40000000 + 0x14);
    puVar13 = (undefined4 *)(uint)bVar4;
    bVar3 = *(byte *)(bVar3 + 0x1e);
    *(ushort *)(param_2 + 8) = (ushort)bVar4;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    bVar3 = *(byte *)(bVar3 + 0x1e);
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    uVar26 = (uint)*(byte *)((int)puVar13 + 0x19);
    bVar3 = *(byte *)(bVar3 + 0x1e);
    puVar17 = (undefined4 *)((int)puVar19 >> 10);
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    *(ushort *)(ppuVar22 + 0x9f) = (ushort)bVar4;
    uVar27 = (uint)*(byte *)(bVar3 + 0x1e);
    if (uVar26 == 0) goto LAB_0ca4d57c;
    uVar26 = (uint)*(byte *)(uVar27 + 0x1f);
    uVar11 = (ushort)bVar4;
    *(ushort *)((int)puVar19 + 2) = uVar11;
    uVar27 = (uint)*(byte *)(uVar27 + 0x1e);
    if (puVar13 == (undefined4 *)0x0) goto LAB_0ca4d586;
    *(ushort *)(ppuVar16 + 1) = uVar11;
    bVar3 = *(byte *)(uVar27 + 0x1e);
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    *(ushort *)(bVar3 + 8) = uVar11;
    bVar3 = *(byte *)(bVar3 + 0x1e);
    *(ushort *)(param_2 + 8) = uVar11;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    *(undefined2 *)((int)puVar17 + 10) = 0;
    bVar3 = *(byte *)(bVar3 + 0x1e);
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    *(ushort *)(puVar17 + 5) = (ushort)bVar4;
    uVar26 = (uint)*(byte *)(bVar3 + 0x1e);
    if ((uVar25 & 0x3f) != 0) {
      *(ushort *)(uVar26 + 0x16) = (ushort)bVar4;
      bVar3 = *(byte *)(uVar26 + 0x1e);
      sVar8 = (short)ppuVar33 + 700;
      *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
      *(short *)(puVar17 + 7) = sVar8;
      bVar3 = *(byte *)(bVar3 + 0x1e);
      uVar26 = (uint)bVar3;
      *(ushort *)(param_2 + 8) = (ushort)puVar17;
      *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
      *(short *)((int)puVar17 + 0x1e) = sVar8;
      goto LAB_0ca4d546;
    }
LAB_0ca4d5a0:
    *(ushort *)(param_2 + 8) = (ushort)puVar13;
    *(short *)(ppuVar16 + 1) = (short)uVar26;
    puVar20 = (undefined4 *)(uint)*(ushort *)((int)puVar17 + 10);
    uVar27 = (uint)*(byte *)(uVar26 + 0x1e);
    if (puVar20 == (undefined4 *)0x0) {
LAB_0ca4d606:
      bVar3 = *(byte *)(uVar27 + 0x1e);
      *(ushort *)(param_2 + 8) = (ushort)puVar17;
      *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
      ppuVar22[0x77] = puVar17;
      bVar3 = *(byte *)(bVar3 + 0x1e);
      *(ushort *)(param_2 + 8) = (ushort)puVar13;
      *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
      ppuVar22[0x97] = puVar17;
      bVar3 = *(byte *)(bVar3 + 0x1e);
      uVar25 = (uint)bVar3;
      *(ushort *)param_2 = (ushort)puVar13;
      *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    }
    else {
      uVar26 = (uint)*(byte *)(uVar27 + 0x1e);
      puVar17 = (undefined4 *)(uVar25 << 0x16);
      *(ushort *)(ppuVar16 + 1) = (ushort)*(byte *)(uVar27 + 0x1e);
      puVar13 = (undefined4 *)(uint)*(ushort *)((int)puVar19 + 0x12);
LAB_0ca4d5b6:
      bVar3 = *(byte *)(uVar26 + 0x1e);
      *(ushort *)(param_2 + 8) = (ushort)puVar13;
      *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
      puVar20 = (undefined4 *)(uint)*(ushort *)(ppuVar16 + 5);
      uVar25 = (uint)*(byte *)(bVar3 + 0x1e);
      if (puVar13 != (undefined4 *)0x0) {
        puVar13 = (undefined4 *)(uint)*(ushort *)(puVar17 + 6);
        uVar26 = (uint)*(byte *)(uVar25 + 0x1e);
        *(ushort *)param_2 = *(ushort *)(puVar17 + 6);
LAB_0ca4d5ca:
        *(short *)(ppuVar16 + 1) = (short)uVar26;
        *(short *)(ppuVar16 + 1) = (short)((uint)puVar19 >> 10);
        uVar11 = *(ushort *)(puVar13 + 0xc);
        puVar13 = (undefined4 *)(uint)uVar11;
        bVar3 = *(byte *)(((uint)puVar19 >> 10) + 0x1e);
        *(ushort *)param_2 = uVar11;
        *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
        bVar3 = *(byte *)(bVar3 + 0x1e);
        uVar27 = (uint)bVar3;
        *(ushort *)(param_2 + 8) = uVar11;
        *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
        uVar26 = (uint)*(ushort *)((int)ppuVar16 + 0x32);
        goto LAB_0ca4d5e6;
      }
    }
    ppuVar22[0xa3] = puVar17;
    bVar3 = *(byte *)(uVar25 + 0x1e);
    uVar11 = (ushort)puVar13;
    *(ushort *)(param_2 + 8) = uVar11;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    ppuVar22[0xb3] = puVar17;
    bVar3 = *(byte *)(bVar3 + 0x1e);
    *(ushort *)param_2 = uVar11;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    ppuVar22[0x6b] = puVar20;
    bVar3 = *(byte *)(bVar3 + 0x1e);
    *(ushort *)(param_2 + 8) = uVar11;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    ppuVar22[0x6f] = puVar20;
    uVar25 = (uint)*(byte *)(bVar3 + 0x1e);
    if (puVar13 != (undefined4 *)0x0) {
LAB_0ca4d63c:
      ppuVar22[0x1b] = puVar19;
      puVar17 = (undefined4 *)(uint)*(byte *)(uVar25 + 0x1e);
      *(ushort *)(ppuVar16 + 1) = (ushort)*(byte *)(uVar25 + 0x1e);
      ppuVar22[0x17] = puVar17;
LAB_0ca4d646:
      bVar3 = *(byte *)((int)puVar17 + 0x1e);
      *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
      ppuVar16 = (undefined4 **)ppuVar22[0xa3];
      bVar3 = *(byte *)(bVar3 + 0x1e);
      uVar27 = (uint)bVar3;
      *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
      goto LAB_0ca4d654;
    }
LAB_0ca4d682:
    *(short *)(ppuVar16 + 1) = (short)uVar25;
    bVar3 = *(byte *)(*(byte *)(uVar25 + 0x1e) + 0x1e);
    *(short *)(ppuVar22 + 0x53) = (short)puVar13;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    bVar3 = *(byte *)(bVar3 + 0x1e);
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    ppuVar15 = ppuVar22 + 0xbf;
    uVar25 = (uint)*(byte *)(*(byte *)(bVar3 + 0x1e) + 0x1e);
    puVar17 = puVar19;
  }
  ppuVar24 = ppuVar22 + 0x9f;
  ppuVar16 = ppuVar22 + 0x93;
  bVar3 = *(byte *)(uVar25 + 0x1e);
  *(ushort *)(ppuVar15 + 8) = (ushort)((int)puVar17 << 10);
  *(ushort *)(ppuVar22 + 0x94) = (ushort)bVar3;
  bVar3 = *(byte *)(bVar3 + 0x1e);
  *(ushort *)(ppuVar22 + 0x94) = (ushort)bVar3;
  bVar3 = *(byte *)(bVar3 + 0x1e);
  *(ushort *)ppuVar15 = (ushort)((uint)puVar19 >> 0x1e);
  *(ushort *)(ppuVar22 + 0x94) = (ushort)bVar3;
  bVar3 = *(byte *)(bVar3 + 0x1e);
  *(ushort *)(ppuVar15 + 8) = (short)ppuVar33 + 0x19c;
  *(ushort *)(ppuVar22 + 0x94) = (ushort)bVar3;
  bVar4 = (byte)((uint)puVar19 >> 0x1e);
  puVar14 = (uint *)(uint)bVar4;
  bVar3 = *(byte *)(bVar3 + 0x1e);
  uVar25 = (uint)bVar3;
  puVar17 = (undefined4 *)((int)puVar19 << 2);
  *(ushort *)(ppuVar22 + 0x94) = (ushort)bVar3;
  if (puVar14 == (uint *)0x0) {
LAB_0ca4d72a:
    *puVar14 = (uint)puVar17;
    puVar14[1] = (uint)ppuVar24;
    puVar14[2] = uVar25;
    bVar3 = *(byte *)(uVar25 + 0x1e);
    *(ushort *)ppuVar15 = (ushort)(puVar14 + 3);
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    puVar14[3] = (uint)ppuVar16;
    puVar14[4] = (uint)puVar17;
    puVar14[5] = (uint)ppuVar24;
    puVar14[6] = (uint)bVar3;
    bVar3 = *(byte *)(bVar3 + 0x1e);
    puVar13 = (undefined4 *)(int)(char)bVar3;
    *puVar13 = ppuVar16;
    puVar13[1] = puVar19;
    puVar13[2] = ppuVar24;
    puVar13[3] = (uint)bVar3;
    puVar14 = puVar13 + 4;
    uVar25 = (uint)*(byte *)(bVar3 + 0x1e);
    *(ushort *)ppuVar15 = (ushort)puVar14;
  }
  else {
    bVar3 = *(byte *)(uVar25 + 0x1e);
    uVar25 = (uint)bVar3;
    *(ushort *)(ppuVar15 + 8) = (ushort)puVar17;
    *(ushort *)(ppuVar22 + 0x94) = (ushort)bVar3;
    puVar13 = puVar19;
    if ((short)puVar19 == 0) {
      bVar3 = *(byte *)(uVar25 + 0x1e);
      puVar13 = (undefined4 *)((uint)puVar19 >> 10);
      *(ushort *)(ppuVar22 + 0x94) = (ushort)bVar3;
      bVar3 = *(byte *)(bVar3 + 0x1e);
      ppuVar24 = (undefined4 **)((int)puVar13 << 6);
      *(ushort *)(ppuVar22 + 0x94) = (ushort)bVar3;
      software_hlt(0x18);
      uVar25 = (uint)*(byte *)(bVar3 + 0x1e);
    }
    ppuVar21 = ppuVar22 + 0x9f;
    *(short *)(ppuVar22 + 0x94) = (short)uVar25;
    puVar19 = puVar13;
    if (puVar14 == (uint *)0x0) {
      bVar3 = *(byte *)(uVar25 + 0x1e);
      puVar20 = (undefined4 *)(uint)bVar3;
      *(ushort *)ppuVar15 = (ushort)bVar4;
      *(ushort *)(ppuVar22 + 0x94) = (ushort)bVar3;
      uVar11 = 0;
      if (ppuVar21 != (undefined4 **)0x0) goto LAB_0ca4d758;
      *(ushort *)(ppuVar22 + 0x94) = (ushort)*(byte *)((int)puVar20 + 0x1e);
      ppuVar16 = (undefined4 **)*ppuVar28;
      puVar17 = *ppuVar33;
      ppuVar28 = ppuVar22 + -0xe;
      bVar3 = *(byte *)((int)ppuVar22[-0xf] + 0x1e);
      puVar19 = (undefined4 *)((int)puVar13 << 2);
      *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
      software_bkpt(0x80);
      bVar3 = *(byte *)(bVar3 + 0x1e);
      uVar25 = (uint)bVar3;
      ppuVar24 = (undefined4 **)((int)puVar13 << 0x10);
      *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
      if (((uint)puVar19 & 0x40000) == 0 || ppuVar24 == (undefined4 **)0x0) {
        uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
        iRam00000004 = 0;
      }
      else {
        iRam00000004 = (int)puVar19 >> 0xe;
      }
      *(short *)(ppuVar16 + 1) = (short)uVar25;
      bVar3 = *(byte *)(uVar25 + 0x1e);
      puRam00000000 = puVar17;
      puRam00000008 = puVar19;
      *(uint *)(int)(char)bVar3 = (uint)bVar3;
      puVar14 = (uint *)(int)(char)bVar3 + 1;
      uVar25 = (uint)*(byte *)(bVar3 + 0x1e);
      goto LAB_0ca4d72a;
    }
  }
  *(short *)(ppuVar16 + 1) = (short)uVar25;
  *puVar14 = (uint)puVar17;
  puVar14[1] = (uint)puVar19;
  puVar14[2] = (uint)ppuVar24;
  puVar14[3] = uVar25;
  uVar11 = (short)puVar14 + 0x10;
  puVar13 = (undefined4 *)(uint)*(byte *)(uVar25 + 0x1e);
  ppuVar21 = (undefined4 **)(uint)*(byte *)((int)puVar13 + 0x1f);
  *ppuVar15 = puVar17;
  ppuVar15[1] = puVar13;
  bVar3 = *(byte *)((int)puVar13 + 0x1e);
  *(ushort *)(ppuVar15 + 2) = uVar11;
  *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
  ppuVar15[2] = ppuVar16;
  ppuVar15[3] = puVar19;
  ppuVar15[4] = (undefined4 *)(uint)bVar3;
  ppuVar15 = ppuVar15 + 5;
  puVar20 = (undefined4 *)(uint)*(byte *)((int)(uint)bVar3 + 0x1e);
LAB_0ca4d758:
  *(ushort *)(ppuVar15 + 8) = uVar11;
  *(short *)(ppuVar16 + 1) = (short)puVar20;
  *ppuVar15 = ppuVar16;
  ppuVar15[1] = puVar17;
  ppuVar15[2] = puVar19;
  ppuVar15[3] = puVar20;
  bVar3 = *(byte *)((int)puVar20 + 0x1e);
  puVar17 = (undefined4 *)((int)puVar19 << 2);
  *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
  ppuVar15[4] = puVar19;
  ppuVar15[5] = ppuVar24;
  ppuVar15[6] = (undefined4 *)(uint)bVar3;
  param_2 = ppuVar15 + 7;
  bVar3 = *(byte *)((int)(uint)bVar3 + 0x1e);
  *(ushort *)(ppuVar15 + 0xf) = (ushort)puVar17;
  *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
  *ppuVar16 = puVar17;
  ppuVar16[1] = ppuVar21;
  ppuVar16[2] = (undefined4 *)(uint)bVar3;
  ppuVar16 = ppuVar16 + 3;
  uVar25 = (uint)*(byte *)((int)(uint)bVar3 + 0x1e);
  do {
    bVar3 = *(byte *)(uVar25 + 0x1f);
    *puVar17 = ppuVar16;
    puVar17[1] = puVar19;
    puVar20 = puVar17 + 2;
    bVar4 = *(byte *)(uVar25 + 0x1e);
    *(ushort *)(param_2 + 8) = (ushort)puVar20;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar4;
    *puVar20 = puVar20;
    puVar17[3] = (uint)bVar3;
    puVar17[4] = ppuVar24;
    bVar3 = *(byte *)(bVar4 + 0x1e);
    puVar13 = (undefined4 *)((uint)puVar19 >> 6);
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    *puVar20 = ppuVar16;
    puVar17[3] = puVar19;
    puVar17[4] = puVar13;
    puVar17[5] = (uint)bVar3;
    bVar3 = *(byte *)(bVar3 + 0x1e);
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    ppuVar28[0xb0] = ppuVar16;
    ppuVar28[0xb1] = puVar17 + 6;
    ppuVar28[0xb2] = puVar13;
    bVar3 = *(byte *)(bVar3 + 0x1e);
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    ppuVar28[0xb3] = ppuVar16;
    ppuVar28[0xb4] = puVar19;
    ppuVar28[0xb5] = puVar13;
    ppuVar28[0xb6] = (undefined4 *)(uint)bVar3;
    bVar3 = *(byte *)((int)(uint)bVar3 + 0x1e);
    bVar32 = SCARRY4((int)puVar13,0xad);
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    *puVar19 = puVar19;
    puVar19[1] = (uint *)((int)puVar13 + 0xadU);
    puVar19[2] = (uint)bVar3;
    uVar26 = (uint)*(byte *)(bVar3 + 0x1e);
    uVar25 = (uint)*(byte *)(uVar26 + 0x1f);
    *(uint *)((int)puVar13 + 0xadU) = uVar25;
    *(undefined4 **)((int)puVar13 + 0xb1) = puVar19;
    puVar20 = (undefined4 *)((int)puVar13 + 0xb5);
    bVar3 = *(byte *)(uVar26 + 0x1e);
    *(ushort *)(param_2 + 8) = (ushort)((int)puVar19 << 2);
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    *puVar20 = ppuVar16;
    *(undefined4 **)((int)puVar13 + 0xb9) = puVar19;
    *(undefined4 **)((int)puVar13 + 0xbd) = puVar20;
    *(uint *)((int)puVar13 + 0xc1) = (uint)bVar3;
    bVar3 = *(byte *)(bVar3 + 0x1e);
    puVar13 = (undefined4 *)(uint)bVar3;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    *puVar13 = ppuVar16;
    puVar13[1] = (int)puVar19 << 2;
    puVar13[2] = uVar25;
    puVar13[3] = puVar19;
    puVar13[4] = puVar20;
    bVar3 = *(byte *)((int)puVar13 + 0x32);
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    puVar19 = (undefined4 *)((char)puVar17 + 8);
    bVar3 = *(byte *)(bVar3 + 0x1e);
    *(ushort *)(param_2 + 8) = (ushort)puVar19;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    ppuVar16 = (undefined4 **)*puVar19;
    iVar12 = (char)puVar17 + 0x1c;
    uVar25 = (uint)*(byte *)(bVar3 + 0x1e);
LAB_0ca4d7c8:
    ppuVar33 = param_2;
    *(short *)(ppuVar16 + 1) = (short)uVar25;
    param_2 = ppuVar33 + 4;
    *(short *)(ppuVar16 + 1) = (short)((int)ppuVar33[2] << 10);
    puVar17 = *ppuVar16;
    *(ushort *)(ppuVar16 + 5) = (ushort)*(byte *)((int)ppuVar16[3] + 0x1e);
    ppuVar16 = (undefined4 **)*puVar17;
    uVar11 = (ushort)iVar12;
    iVar12 = (int)(short)uVar11;
    ppuVar22 = (undefined4 **)(uint)*(byte *)(*(byte *)(puVar17[3] + 0x1e) + 0x1f);
    uVar25 = (uint)*(byte *)(puVar17[7] + 0x1e);
LAB_0ca4d7e8:
    *(short *)(ppuVar16 + 1) = (short)uVar25;
    puVar19 = ppuVar22[2];
    piVar23 = (int *)((int)puVar19 * 0x40);
    *(ushort *)(*ppuVar22 + 1) = (ushort)*(byte *)(uVar25 + 0x1e);
    *(ushort *)(*piVar23 + 4) = (ushort)*(byte *)(piVar23[2] + 0x1e);
    ppuVar16 = (undefined4 **)piVar23[3];
    uVar25 = (uint)*(byte *)(piVar23[6] + 0x1e);
    do {
      uVar9 = (ushort)param_2;
      *(ushort *)param_2 = uVar9;
      *(short *)(ppuVar16 + 1) = (short)uVar25;
      ppuVar16 = (undefined4 **)*puVar19;
      puVar19 = puVar19 + 1;
      uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
LAB_0ca4d808:
      *(short *)(ppuVar16 + 1) = (short)uVar25;
      ppuVar16 = (undefined4 **)*puVar19;
      ppuVar24 = (undefined4 **)puVar19[1];
      uVar26 = (uint)*(byte *)(puVar19[2] + 0x1e);
LAB_0ca4d810:
      *(short *)(ppuVar16 + 1) = (short)uVar26;
      ppuVar16 = (undefined4 **)*ppuVar24;
      puVar17 = ppuVar24[1];
      ppuVar24 = ppuVar24 + 2;
      uVar25 = (uint)*(byte *)(uVar26 + 0x1e);
LAB_0ca4d818:
      *(ushort *)(ppuVar33 + 0xc) = uVar11;
      *(short *)(ppuVar16 + 1) = (short)uVar25;
      *(short *)(ppuVar16 + 1) = (short)((int)*ppuVar24 << 10);
      ppuVar16 = (undefined4 **)ppuVar24[1];
      ppuVar22 = (undefined4 **)ppuVar24[2];
      puVar19 = ppuVar24[3];
      ppuVar15 = ppuVar24 + 4;
      uVar25 = (uint)*(byte *)((int)*ppuVar15 + 0x1e);
      ppuVar24 = (undefined4 **)((int)puVar19 << 0x16);
      *(ushort *)(ppuVar16 + 1) = (ushort)*(byte *)((int)*ppuVar15 + 0x1e);
      puVar13 = puVar19;
      if (ppuVar24 != (undefined4 **)0x0) goto LAB_0ca4d8f0;
      pbVar1 = (byte *)(uVar25 + 0x1e);
      uVar25 = (uint)*pbVar1;
      bVar31 = ((uint)puVar19 & 0x400000) != 0;
      puVar17 = (undefined4 *)((int)puVar19 << 10);
      bVar29 = (int)puVar17 < 0;
      bVar30 = puVar17 == (undefined4 *)0x0;
      *(ushort *)(ppuVar16 + 1) = (ushort)*pbVar1;
      if (bVar31) goto LAB_0ca4d848;
      bVar3 = *(byte *)(uVar25 + 0x1e);
      uVar25 = (uint)bVar3;
      *(ushort *)param_2 = uVar9;
      *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
      if (bVar31) goto LAB_0ca4d8c8;
      uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
LAB_0ca4d840:
      uVar26 = (uint)puVar19 & 0x400000;
      puVar19 = (undefined4 *)((int)puVar19 << 10);
      *(short *)(ppuVar16 + 1) = (short)uVar25;
    } while (uVar26 != 0);
    uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
LAB_0ca4d848:
    bVar31 = ((uint)puVar19 & 0x400000) != 0;
    puVar17 = (undefined4 *)((int)puVar19 << 10);
    bVar29 = (int)puVar17 < 0;
    bVar30 = puVar17 == (undefined4 *)0x0;
    *(short *)(ppuVar16 + 1) = (short)uVar25;
    if (!bVar31) goto LAB_0ca4d8a0;
    uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
    if (ppuVar22 == (undefined4 **)0x0) goto LAB_0ca4d87a;
    ppuVar22 = (undefined4 **)(uint)*(byte *)(uVar25 + 0x1f);
    if (!bVar31) goto LAB_0ca4d908;
    bVar3 = *(byte *)(uVar25 + 0x1e);
    uVar25 = (uint)bVar3;
    *(ushort *)param_2 = uVar9;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
  } while (!bVar31);
  uVar26 = (uint)*(byte *)(uVar25 + 0x1e);
LAB_0ca4d860:
  *(ushort *)param_2 = uVar11;
  *(short *)(ppuVar16 + 1) = (short)uVar26;
  if (bVar31) {
    uVar25 = (uint)*(byte *)(uVar26 + 0x1e);
LAB_0ca4d868:
    ppuVar22 = ppuVar28 + 0xb0;
    *(short *)(ppuVar16 + 1) = (short)uVar25;
    if (bVar29 != false) goto LAB_0ca4d8b0;
    bVar3 = *(byte *)(uVar25 + 0x1e);
    *(ushort *)param_2 = uVar11;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    uVar25 = (uint)*(byte *)(bVar3 + 0x1e);
LAB_0ca4d878:
    *(ushort *)(ppuVar33 + 0xc) = (ushort)puVar17;
LAB_0ca4d87a:
    *(short *)(ppuVar16 + 1) = (short)uVar25;
    if (bVar29 == false) goto LAB_0ca4d8c8;
    uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
    if (iVar12 == 0) goto LAB_0ca4d8a2;
    ppuVar22 = (undefined4 **)(uint)*(byte *)(uVar25 + 0x1f);
    if (bVar29 == false) goto LAB_0ca4d908;
    bVar3 = *(byte *)(uVar25 + 0x1e);
    uVar25 = (uint)bVar3;
    *(ushort *)(ppuVar33 + 0xc) = uVar11;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    if (bVar29 == false) {
LAB_0ca4d930:
      *(short *)(ppuVar16 + 1) = (short)uVar25;
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(0x34,0xca4d934);
      puStack_60 = param_4;
      ppuStack_58 = param_3;
      puStack_50 = param_4;
      ppuStack_48 = param_3;
      (*pcVar2)();
    }
    bVar3 = *(byte *)(uVar25 + 0x1e);
    uVar25 = (uint)bVar3;
    *(ushort *)(ppuVar33 + 0xc) = (ushort)puVar17;
    *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
    if (bVar29 != false) {
      uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
LAB_0ca4d898:
      if (ppuVar22 != (undefined4 **)0x0) {
        ppuVar22 = (undefined4 **)(uint)*(byte *)(uVar25 + 0x1f);
        if (bVar32 != false) goto LAB_0ca4d7c8;
        uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
LAB_0ca4d8a0:
        bVar31 = (undefined4 **)0xffffff54 < ppuVar24;
        bVar32 = SCARRY4((int)ppuVar24,0xab);
        ppuVar24 = (undefined4 **)((int)ppuVar24 + 0xab);
        bVar29 = (int)ppuVar24 < 0;
        bVar30 = ppuVar24 == (undefined4 **)0x0;
LAB_0ca4d8a2:
        *(short *)(ppuVar16 + 1) = (short)uVar25;
        if (bVar32 == false) {
          unaff_r5 = (undefined4 *)((int)puVar19 - (int)ppuVar16);
          *(short *)(ppuVar16 + 1) = (short)uVar25;
          ppuVar22 = ppuVar28;
          goto LAB_0ca4d430;
        }
        uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
        if (iVar12 == 0) goto LAB_0ca4d8c6;
        ppuVar22 = (undefined4 **)(uint)*(byte *)(uVar25 + 0x1f);
        if (bVar32 == false) goto LAB_0ca4d808;
        uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
LAB_0ca4d8b0:
        bVar31 = ((uint)puVar19 & 0x40000000) != 0;
        puVar17 = (undefined4 *)((int)puVar19 << 2);
        bVar29 = (int)puVar17 < 0;
        bVar30 = puVar17 == (undefined4 *)0x0;
        *(short *)(ppuVar16 + 1) = (short)uVar25;
        if (bVar31 && !bVar30) goto LAB_0ca4d7e8;
      }
      uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
LAB_0ca4d8b8:
      *(ushort *)(ppuVar33 + 0xc) = uVar11;
      *(short *)(ppuVar16 + 1) = (short)uVar25;
      if (!bVar31 || bVar30) {
        bVar3 = *(byte *)(uVar25 + 0x1e);
        uVar25 = (uint)bVar3;
        *(ushort *)param_2 = uVar11;
        *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
        if (!bVar31 || bVar30) {
LAB_0ca4d8c6:
          uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
LAB_0ca4d8c8:
          puVar13 = puVar19;
          if (ppuVar22 == (undefined4 **)0x0) {
LAB_0ca4d8e0:
            if (ppuVar22 == (undefined4 **)0x0) {
LAB_0ca4d8f8:
              bVar31 = ((uint)puVar19 & 0x4000000) != 0;
              ppuVar22 = (undefined4 **)((int)puVar19 << 6);
              bVar29 = (int)ppuVar22 < 0;
              bVar30 = ppuVar22 == (undefined4 **)0x0;
              *(short *)(ppuVar16 + 1) = (short)uVar25;
              if (bVar29 != bVar32) goto LAB_0ca4d878;
              uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
              if (ppuVar22 != (undefined4 **)0x0) goto LAB_0ca4d902;
            }
            else {
              ppuVar22 = (undefined4 **)(uint)*(byte *)(uVar25 + 0x1f);
              if (!bVar31 || bVar30) goto LAB_0ca4d9c8;
              uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
              if (iVar12 != 0) {
                if (bVar31 && !bVar30) {
                  uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
                  goto LAB_0ca4d8f0;
                }
                goto LAB_0ca4d818;
              }
LAB_0ca4d902:
              ppuVar22 = (undefined4 **)(uint)*(byte *)(uVar25 + 0x1f);
              if (!bVar30 && bVar29 == bVar32) goto LAB_0ca4d928;
              uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
LAB_0ca4d908:
              *(ushort *)(ppuVar33 + 0xc) = (ushort)puVar17;
              *(short *)(ppuVar16 + 1) = (short)uVar25;
              if (!bVar30 && bVar29 == bVar32) {
                *(ushort *)param_2 = uVar11;
                *(short *)(ppuVar16 + 1) = (short)uVar25;
                goto LAB_0ca4d9b0;
              }
              pbVar1 = (byte *)(uVar25 + 0x1e);
              uVar25 = (uint)*pbVar1;
              bVar31 = ((uint)puVar19 & 0x40000000) != 0;
              puVar17 = (undefined4 *)((int)puVar19 << 2);
              bVar29 = (int)puVar17 < 0;
              bVar30 = puVar17 == (undefined4 *)0x0;
              *(ushort *)(ppuVar16 + 1) = (ushort)*pbVar1;
              if (!bVar30 && bVar29 == bVar32) goto LAB_0ca4d840;
            }
            uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
            if (iVar12 != 0) goto code_r0x0ca4d91a;
            goto LAB_0ca4d92c;
          }
          ppuVar22 = (undefined4 **)(uint)*(byte *)(uVar25 + 0x1f);
          if (!bVar31 || bVar30) {
            bVar3 = *(byte *)(uVar25 + 0x1e);
            uVar25 = (uint)bVar3;
            *(ushort *)param_2 = uVar11;
            *(ushort *)(ppuVar16 + 1) = (ushort)bVar3;
            if (bVar31 && !bVar30) {
              uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
              if (iVar12 != 0) {
                ppuVar22 = (undefined4 **)(uint)*(byte *)(uVar25 + 0x1f);
                if (!bVar31 || bVar30) {
                  *(undefined2 *)(ppuVar16 + 1) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
                goto LAB_0ca4d8e0;
              }
LAB_0ca4d8f0:
              bVar32 = SBORROW4((int)puVar13,(int)ppuVar16);
              puVar19 = (undefined4 *)((int)puVar13 - (int)ppuVar16);
              *(short *)(ppuVar16 + 1) = (short)uVar25;
              if ((int)puVar13 < (int)ppuVar16) {
                uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
                goto LAB_0ca4d8f8;
              }
LAB_0ca4d9b0:
              uVar10 = (undefined2)uVar25;
              *(undefined2 *)(ppuVar16 + 1) = uVar10;
              coprocessor_load(0xf,in_cr7,unaff_r8);
              *(ushort *)(ppuVar33 + 0xc) = (ushort)puVar17;
              *(undefined2 *)(ppuVar16 + 1) = uVar10;
              coprocessor_store(0xf,in_cr7,ppuVar28 + -0xf);
              puVar17 = (undefined4 *)((int)puVar19 << 10);
              *(undefined2 *)(ppuVar16 + 1) = uVar10;
              ppuVar22 = ppuVar28 + -0xf;
              coprocessor_load(0xf,in_cr7,ppuVar22);
LAB_0ca4d9c8:
              *(ushort *)(ppuVar33 + 0xc) = (ushort)puVar17;
              uVar10 = (undefined2)uVar25;
              *(undefined2 *)(ppuVar16 + 1) = uVar10;
              coprocessor_loadlong(0xf,in_cr7,ppuVar22 + -0xbf);
              coprocessor_storelong(0xf,in_cr7,iVar12 + -0x2fc);
              uVar11 = (ushort)(iVar12 + -0x2fc);
              *(ushort *)(ppuVar33 + 0xc) = uVar11;
              *(undefined2 *)(ppuVar16 + 1) = uVar10;
              coprocessor_store(0xf,in_cr7,iVar12);
              *(undefined2 *)(ppuVar16 + 1) = uVar10;
              coprocessor_storelong(0xf,in_cr7,((int)puVar19 >> 0x16) + 0x2fc);
              *(undefined2 *)(ppuVar16 + 1) = 0;
              VectorReciprocalSquareRootStep(in_d16,in_d31);
              uVar10 = (undefined2)((uint)puVar19 >> 2);
              *(undefined2 *)(ppuVar16 + 1) = uVar10;
              *(ushort *)param_2 = uVar11;
              *(undefined2 *)(ppuVar16 + 1) = uVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            goto LAB_0ca4d928;
          }
          goto LAB_0ca4d8b8;
        }
        goto LAB_0ca4d868;
      }
      goto LAB_0ca4d848;
    }
    goto LAB_0ca4d808;
  }
  goto LAB_0ca4d810;
code_r0x0ca4d91a:
  ppuVar22 = (undefined4 **)(uint)*(byte *)(uVar25 + 0x1f);
  if (bVar30 || bVar29 != bVar32) {
    uVar26 = (uint)*(byte *)(uVar25 + 0x1e);
    ppuVar22 = ppuVar28 + 0xb0;
    *(ushort *)(ppuVar16 + 1) = (ushort)*(byte *)(uVar25 + 0x1e);
    if (bVar30 || bVar29 != bVar32) goto LAB_0ca4d860;
    uVar25 = (uint)*(byte *)(uVar26 + 0x1e);
LAB_0ca4d928:
    *(ushort *)(ppuVar33 + 0xc) = uVar11;
    *(short *)(ppuVar16 + 1) = (short)uVar25;
LAB_0ca4d92c:
    if (bVar30 || bVar29 != bVar32) goto LAB_0ca4d898;
    uVar25 = (uint)*(byte *)(uVar25 + 0x1e);
    goto LAB_0ca4d930;
  }
  goto LAB_0ca4d8c8;
}


