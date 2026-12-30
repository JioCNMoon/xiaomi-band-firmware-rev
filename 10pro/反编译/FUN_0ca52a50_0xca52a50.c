// FUN_0ca52a50 @ 0xca52a50  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca52e6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca52a50(undefined2 param_1,uint *param_2,int param_3,ushort param_4)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  ushort uVar8;
  short sVar11;
  uint *puVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  undefined2 unaff_r4;
  ushort uVar19;
  undefined1 *puVar20;
  uint *puVar21;
  int unaff_r5;
  uint *puVar22;
  int iVar23;
  uint *puVar24;
  uint uVar25;
  int unaff_r6;
  int iVar26;
  undefined1 *puVar27;
  uint *unaff_r7;
  int iVar28;
  byte *pbVar29;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *puVar30;
  undefined4 in_lr;
  bool bVar31;
  char in_OV;
  bool bVar32;
  bool bVar33;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  ushort uVar9;
  ushort uVar10;
  
  *(undefined2 *)((int)unaff_r7 + 0x1e) = unaff_r4;
  bVar2 = *(byte *)((int)unaff_r7 + 0x1f);
  *(byte *)(bVar2 + 0x12) = bVar2;
  uVar14 = (uint)*(byte *)(param_3 + 0x1f);
  *(ushort *)(param_2 + 8) = param_4;
  uVar6 = SUB42(unaff_r7,0);
  *(undefined2 *)(uVar14 + 4) = uVar6;
  *(byte *)(uVar14 + 0x13) = bVar2;
  bVar2 = *(byte *)(uVar14 + 0x1f);
  *(undefined2 *)((int)unaff_r7 + 0x1e) = param_1;
  bVar3 = *(byte *)((int)unaff_r7 + 0x1f);
  *(byte *)(bVar2 + 0x14) = bVar3;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(ushort *)((int)unaff_r7 + 0x1e) = (ushort)bVar3;
  uVar4 = *(undefined1 *)((int)unaff_r7 + 0x1f);
  *(undefined1 *)(unaff_r7 + 5) = uVar4;
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  puVar22 = (uint *)(unaff_r5 * 4);
  *(undefined2 *)(uVar14 + 4) = uVar6;
  *(undefined1 *)(unaff_r6 + 0x1b) = uVar4;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar6;
  *(char *)((int)puVar22 + 0x1e) = (char)param_1;
  bVar2 = *(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(unaff_r6 + 0x1e) = param_1;
  bVar3 = *(byte *)((int)unaff_r7 + 0x1f);
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  *(ushort *)(param_2 + 8) = (ushort)(unaff_r5 << 4);
  *(undefined2 *)(uVar14 + 4) = uVar6;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar6;
  bVar2 = *(byte *)(bVar3 + 6);
  puVar12 = (uint *)(uint)bVar2;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  puVar18 = (uint *)0x0;
  *(undefined2 *)(uVar14 + 4) = uVar6;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  iVar26 = unaff_r5 << 8;
  *(undefined2 *)(uVar14 + 4) = uVar6;
  *(ushort *)((int)param_2 + 0x16) = (ushort)bVar2;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  puVar30 = (undefined1 *)register0x00000054;
LAB_0ca52aa8:
  uVar7 = SUB42(unaff_r7,0);
  *(undefined2 *)(uVar14 + 4) = uVar7;
  *(short *)(puVar22 + 0xc) = (short)((int)puVar22 << 6);
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar7;
  uVar6 = SUB42(puVar30 + 0x2c0,0);
  *(undefined2 *)(uVar14 + 0x34) = uVar6;
  bVar2 = *(byte *)(uVar14 + 0x1f);
  *(ushort *)(param_2 + 8) = (ushort)puVar18;
  *(undefined2 *)(bVar2 + 4) = uVar7;
  *(undefined2 *)((int)puVar12 + 0x36) = uVar6;
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar7;
  *(short *)((int)puVar22 * 4 + 0x3a) = (short)puVar12;
  bVar2 = *(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(iVar26 + 0x1c) = uVar6;
  *(short *)(puVar22 + 0xf) = (short)puVar12;
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar7;
  uVar15 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar15 + 4) = uVar7;
  uVar14 = puVar22[3];
  uVar15 = (uint)*(byte *)(uVar15 + 0x1f);
  *(ushort *)(param_2 + 8) = 0;
  *(undefined2 *)(uVar15 + 4) = uVar7;
  uVar15 = (uint)*(byte *)(uVar15 + 0x1f);
  *(undefined2 *)((ushort)uVar14 + 0x1c) = *(undefined2 *)((ushort)uVar14 + 0x14);
  uVar6 = *(undefined2 *)(uVar15 + 0x18);
  bVar2 = *(byte *)(uVar15 + 0x1f);
  *(ushort *)(*(byte *)((int)unaff_r7 + 0x1f) + 0x1c) = (ushort)*(byte *)((int)unaff_r7 + 0x1f);
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(puVar22 + 7) = uVar6;
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar7;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(ushort *)(param_2 + 8) = 0;
  *(undefined2 *)(uVar14 + 4) = uVar7;
  bVar2 = *(byte *)(uVar14 + 0x1f);
  *(undefined2 *)((int)puVar22 * 0x40000 + 0x1c) = *(undefined2 *)(puVar30 + 0x2de);
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar7;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(ushort *)(param_2 + 8) = *(ushort *)(puVar30 + 0x2f4);
  *(undefined2 *)(uVar14 + 4) = uVar7;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar14 + 0x1c) = *(undefined2 *)((int)puVar22 + 0x36);
  uVar19 = *(ushort *)(uVar14 + 0x3e);
  bVar2 = *(byte *)(uVar14 + 0x1f);
  *(ushort *)(bVar2 + 0x1c) = (ushort)*(byte *)((int)unaff_r7 + 0x1f);
  *(uint *)(puVar30 + 0x390) = (uint)uVar19;
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  *(ushort *)param_2 = uVar19;
  *(undefined2 *)(uVar14 + 4) = uVar7;
  *(uint **)(puVar30 + 0x60) = param_2;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  iVar17 = (int)puVar22 * 4;
  *(undefined2 *)(uVar14 + 4) = uVar7;
  *(uint **)(puVar30 + 0x1b0) = param_2;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  iVar23 = (int)puVar22 << 2;
  *(undefined2 *)(uVar14 + 4) = uVar7;
  *(uint **)(puVar30 + 0x3f0) = param_2;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar7;
  *(uint *)(puVar30 + 0x2b0) = uVar14;
  bVar2 = *(byte *)(uVar14 + 0x1f);
  iVar28 = (int)puVar22 * 0x100000;
  *(undefined2 *)(bVar2 + 4) = 0;
  *(int *)(puVar30 + 0x100) = iVar23;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(ushort *)(iVar26 + 0x1a) = uVar19;
  bVar3 = *(byte *)(iVar28 + 0x1f);
  *(int *)(puVar30 + 0x280) = iVar23;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(ushort *)(iVar26 + 0x1a) = (ushort)bVar3;
  *(int *)(puVar30 + 0x3f0) = iVar23;
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  *(ushort *)(param_2 + 8) = uVar19;
  *(undefined2 *)(uVar14 + 4) = 0;
  *(int *)(puVar30 + 0x100) = iVar26;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(ushort *)(param_2 + 8) = (ushort)iVar17;
  *(undefined2 *)(uVar14 + 4) = 0;
  *(int *)(puVar30 + 0x250) = iVar26;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = 0;
  *(int *)(puVar30 + 0x150) = iVar28;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = 0;
  *(int *)(puVar30 + 0x360) = iVar28;
  bVar2 = *(byte *)(uVar14 + 0x1f);
  *(ushort *)(iVar17 + 0x1a) = uVar19;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(ushort *)(iVar17 + 0x1a) = (ushort)*(byte *)(iVar28 + 0x1f);
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(short *)(*(byte *)(iVar28 + 0x1f) + 0x1a) = (short)*(undefined4 *)(puVar30 + 0xd0);
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  *(ushort *)param_2 = (ushort)*(undefined4 *)(puVar30 + 0x130);
  *(undefined2 *)(uVar14 + 4) = 0;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(ushort *)(param_2 + 8) = (ushort)*(undefined4 *)(puVar30 + 0x150);
  *(undefined2 *)(uVar14 + 4) = 0;
  uVar13 = *(undefined4 *)(puVar30 + 0x360);
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = 0;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  uVar6 = (undefined2)uVar13;
  *(undefined2 *)(*(int *)(puVar30 + 0xf0) + 0x20) = uVar6;
  *(undefined2 *)(uVar14 + 4) = 0;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  **(undefined2 **)(puVar30 + 0x2d0) = uVar6;
  *(undefined2 *)(uVar14 + 4) = 0;
  iVar17 = *(int *)(puVar30 + 0x2f0);
  uVar7 = (undefined2)((int)puVar22 * 0x4000);
  *(undefined2 *)(*(byte *)(uVar14 + 0x1f) + 4) = uVar7;
  bVar2 = *(byte *)(*(int *)(puVar30 + 0x390) + 0x1f);
  *(short *)(iVar26 + 0x18) = (short)(puVar30 + 0x2c0);
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(iVar17 + 0x20) = uVar6;
  *(undefined2 *)(bVar2 + 4) = uVar7;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(iVar26 + 0x18) = uVar6;
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar7;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar7;
  uVar13 = *(undefined4 *)(puVar30 + 0x390);
  bVar2 = *(byte *)(uVar14 + 0x1f);
  *(short *)((int)puVar22 * 0x400 + 0x18) = (short)((int)puVar22 * 0x400);
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(undefined2 *)((int)puVar22 * 0x10 + 0x18) = uVar6;
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  *(short *)(iVar17 + 0x20) = (short)uVar13;
  *(undefined2 *)(uVar14 + 4) = uVar7;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar7;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar7;
  uVar13 = *(undefined4 *)(puVar30 + 0x330);
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(short *)(iVar17 + 0x20) = (short)((int)puVar22 << 6);
  *(undefined2 *)(uVar14 + 4) = uVar7;
  bVar2 = *(byte *)(uVar14 + 0x1f);
  *(short *)(iVar17 + 0x18) = (short)uVar13;
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar14 + 0x18) = uVar6;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(ushort *)(uVar14 + 0x18) = (ushort)*(byte *)((int)puVar22 * 0x4000 + 0x1f);
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar7;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar7;
  uVar13 = *(undefined4 *)(puVar30 + 0x90);
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(iVar17 + 0x20) = uVar6;
  *(short *)(uVar14 + 4) = (short)uVar13;
  iVar26 = *(int *)(puVar30 + 0x130);
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  uVar6 = (undefined2)iVar26;
  *(undefined2 *)(uVar14 + 4) = uVar6;
  bVar2 = *(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(iVar26 + 0x16) = 0x2f78;
  param_2 = (uint *)&UNK_0ca52d40;
  *(undefined2 *)(*(byte *)(bVar2 + 0x1f) + 4) = uVar6;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca52e9e) is written */
                    /* WARNING: Read-only address (ram,0x0ca52e9e) is written */
  uRam0ca52e9e = 0x2e88;
  bVar2 = *(byte *)(bRam0000009e + 0x1f);
  uRam00000083 = uVar6;
  *(undefined2 *)(bVar2 + 4) = uVar6;
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar6;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = 0x2d50;
  puVar12 = (uint *)(puVar30 + 0x110);
  puVar27 = puVar30 + 0x2c0;
  *(undefined2 *)(*(byte *)(uVar14 + 0x1f) + 4) = 0x2d50;
  bVar2 = puVar30[0xef];
  puVar22 = (uint *)0x94b34000;
  *(undefined2 *)(bVar2 + 4) = 0x2d50;
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = 0;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  puVar18 = (uint *)0xcd000000;
  *(short *)(uVar14 + 4) = (short)(puVar30 + 0x100);
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  *(short *)(uVar14 + 4) = (short)(puVar30 + 0x100);
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  unaff_r7 = (uint *)0x52cd0000;
  bVar31 = false;
  *(undefined2 *)(uVar14 + 4) = 0;
  uVar6 = SUB42(puVar12,0);
  if (puVar12 == (uint *)0x0) {
LAB_0ca52ce6:
    bVar2 = *(byte *)(uVar14 + 0x1f);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca52d40) is written */
                    /* WARNING: Read-only address (ram,0x0ca52d40) is written */
    _UNK_0ca52d40 = uVar6;
    *(undefined2 *)(bVar2 + 4) = 0;
    uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
    *(undefined2 *)(uVar14 + 0x14) = 0;
    puVar20 = (undefined1 *)(uint)bRam52cd001f;
    if (puVar20 == (undefined1 *)0x0) goto LAB_0ca52d62;
    uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca52d60) is written */
                    /* WARNING: Read-only address (ram,0x0ca52d60) is written */
    uRam0ca52d60 = 0;
    *(undefined2 *)(uVar14 + 4) = 0;
    puVar21 = param_2;
    if (puVar20 == (undefined1 *)0x0) {
      do {
        uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
        uVar6 = SUB42(unaff_r7,0);
        *(undefined2 *)(uVar14 + 4) = uVar6;
        *puVar21 = uVar14;
        puVar21[1] = (uint)puVar27;
        bVar2 = *(byte *)(uVar14 + 0x1f);
        *(short *)(bVar2 + 0x12) = (short)puVar12;
        puVar21[2] = (uint)*(byte *)((int)unaff_r7 + 0x1f);
        puVar21[3] = (uint)puVar22;
        puVar21[4] = (uint)unaff_r7;
        param_2 = puVar21 + 5;
        uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
        *(undefined2 *)(uVar14 + 4) = uVar6;
        *(uint *)uVar14 = uVar14;
        *(uint **)(uVar14 + 4) = puVar18;
        *(undefined1 **)(uVar14 + 8) = puVar30 + 400;
        *(undefined1 **)(uVar14 + 0xc) = puVar27;
        puVar16 = (uint *)(uint)*(byte *)(uVar14 + 0x1f);
        *(ushort *)(puVar21 + 0xd) = (ushort)puVar18;
        *(undefined2 *)(puVar16 + 1) = uVar6;
        *puVar16 = (uint)puVar18;
        puVar16[1] = (uint)unaff_r7;
        bVar2 = *(byte *)((int)puVar16 + 0x27);
        *(short *)((int)puVar12 + 0x12) = (short)(puVar30 + 400);
        bVar3 = *(byte *)((int)unaff_r7 + 0x1f);
        *puVar18 = (uint)puVar18;
        puVar18[1] = (uint)bVar3;
        puVar18[2] = (uint)puVar27;
        uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
        *(undefined2 *)(uVar14 + 4) = uVar6;
        *puVar18 = uVar14;
        puVar18[1] = (uint)puVar18;
        puVar18[2] = (uint)puVar22;
        puVar18[3] = (uint)puVar27;
        puVar18[4] = (uint)unaff_r7;
        uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
LAB_0ca52db0:
        *(short *)((int)puVar12 + 0x12) = (short)puVar12;
        puVar16 = (uint *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
        *puVar16 = uVar14;
        puVar16[1] = (uint)puVar18;
        puVar16[2] = (uint)unaff_r7;
        uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
        puVar20 = puVar30 + 400;
        *(short *)(uVar14 + 4) = (short)unaff_r7;
        *puVar22 = uVar14;
        puVar22[1] = (uint)puVar18;
        puVar22[2] = (uint)puVar20;
        puVar22[3] = (uint)unaff_r7;
        puVar22 = puVar22 + 4;
        bVar2 = *(byte *)(uVar14 + 0x1f);
        puVar16 = (uint *)((int)puVar22 * 4);
        *(short *)(bVar2 + 4) = (short)puVar16;
        *puVar16 = (uint)bVar2;
        puVar16[1] = (uint)puVar22;
        unaff_r7 = puVar16 + 2;
LAB_0ca52dc8:
        *(short *)(puVar27 + 0x10) = (short)puVar20;
        *unaff_r7 = (uint)puVar18;
        unaff_r7[1] = (uint)puVar22;
        unaff_r7[2] = (uint)puVar27;
        unaff_r7 = unaff_r7 + 3;
LAB_0ca52dd0:
        *(short *)(unaff_r7 + 4) = (short)puVar12;
        *unaff_r7 = (uint)puVar27;
        unaff_r7[1] = (uint)unaff_r7;
        *(ushort *)(unaff_r7 + 4) = (ushort)*(byte *)((int)unaff_r7 + 0x1f);
        puVar12 = puVar12 + 1;
LAB_0ca52de0:
        *(short *)((int)puVar12 + 0x12) = (short)puVar12;
        uVar19 = (ushort)*(byte *)((int)unaff_r7 + 0x1f);
        puVar22 = (uint *)puVar12[1];
        bVar2 = *(byte *)(*puVar12 + 0x1f);
        *(ushort *)(puVar21 + 0xd) = (ushort)puVar18;
        *(short *)(bVar2 + 4) = (short)unaff_r7;
        unaff_r7 = (uint *)puVar12[4];
        puVar12 = puVar12 + 5;
LAB_0ca52df0:
        puVar16 = puVar12;
        *(ushort *)(unaff_r7 + 4) = uVar19;
        puVar18 = (uint *)puVar16[1];
        puVar27 = (undefined1 *)puVar16[3];
        puVar12 = puVar16 + 5;
        uVar14 = (uint)*(byte *)(*puVar16 + 0x1f);
        bVar31 = ((uint)puVar22 & 0x40) != 0;
        unaff_r7 = (uint *)((int)puVar22 * 0x4000000);
        bVar32 = (int)unaff_r7 < 0;
        bVar33 = unaff_r7 == (uint *)0x0;
        *(undefined2 *)(uVar14 + 4) = 0;
        uVar8 = (ushort)puVar12;
        uVar9 = (ushort)param_2;
        uVar10 = (ushort)puVar18;
        if (bVar31) {
LAB_0ca52e70:
          uVar19 = (ushort)(puVar30 + 400);
          *(short *)(uVar14 + 4) = (short)unaff_r7;
          if (in_OV != '\0') {
            uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
LAB_0ca52e78:
            bVar31 = ((uint)puVar22 & 0x400000) != 0;
            unaff_r7 = (uint *)((int)puVar22 << 10);
            bVar32 = (int)unaff_r7 < 0;
            bVar33 = unaff_r7 == (uint *)0x0;
            *(short *)(uVar14 + 4) = (short)unaff_r7;
            if (!bVar31 || bVar33) goto LAB_0ca52ec8;
            uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
            goto LAB_0ca52e80;
          }
          goto LAB_0ca52db0;
        }
        uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
        *(ushort *)(unaff_r7 + 4) = uVar8;
        puVar20 = (undefined1 *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
        if (bVar31) goto LAB_0ca52ec8;
        uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
        do {
          *(ushort *)param_2 = uVar9;
          *(short *)(uVar14 + 4) = (short)unaff_r7;
          if (bVar31) goto LAB_0ca52f08;
          uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
          puVar24 = puVar22;
LAB_0ca52e10:
          bVar31 = ((uint)puVar24 & 0x40000000) != 0;
          puVar22 = (uint *)((int)puVar24 * 4);
          bVar32 = (int)puVar22 < 0;
          bVar33 = puVar22 == (uint *)0x0;
          uVar6 = SUB42(unaff_r7,0);
          *(undefined2 *)(uVar14 + 4) = uVar6;
          if (bVar31) goto LAB_0ca52dc8;
          uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
          *(short *)(puVar22 + 4) = (short)puVar20;
          puVar20 = (undefined1 *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
        } while (bVar31);
        uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
        *(ushort *)param_2 = uVar8;
        *(undefined2 *)(uVar14 + 4) = uVar6;
        if (bVar31) {
          uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
          do {
            uVar19 = (ushort)(puVar30 + 400);
            *(short *)(uVar14 + 4) = (short)unaff_r7;
            if (bVar32 == false) {
              bVar2 = *(byte *)(uVar14 + 0x1f);
              *(ushort *)(puVar30 + 0x1a0) = uVar8;
              uVar19 = (ushort)*(byte *)((int)unaff_r7 + 0x1f);
              uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
            }
            *(ushort *)(puVar21 + 0xd) = uVar10;
            *(short *)(uVar14 + 4) = (short)unaff_r7;
            if (bVar32 != false) goto LAB_0ca52ed8;
            bVar2 = *(byte *)(uVar14 + 0x1f);
            *(ushort *)(puVar18 + 4) = uVar19;
            puVar20 = (undefined1 *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
            uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
LAB_0ca52e48:
            *(ushort *)(puVar20 + 0x10) = uVar8;
            if (bVar32 != false) goto LAB_0ca52dd0;
            bVar2 = *(byte *)(uVar14 + 0x1f);
            *(ushort *)(*(byte *)((int)unaff_r7 + 0x1f) + 0x10) =
                 (ushort)*(byte *)((int)unaff_r7 + 0x1f);
            bVar3 = *(byte *)((int)unaff_r7 + 0x1f);
            uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
            bVar31 = ((uint)puVar22 & 0x400000) != 0;
            unaff_r7 = (uint *)((int)puVar22 << 10);
            bVar32 = (int)unaff_r7 < 0;
            bVar33 = unaff_r7 == (uint *)0x0;
            *(short *)(uVar14 + 4) = (short)unaff_r7;
            if (!bVar32) goto LAB_0ca52dd0;
            uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
LAB_0ca52e60:
            puVar27 = puVar30 + 400;
            *(short *)(uVar14 + 4) = (short)unaff_r7;
            if (in_OV != '\0') goto LAB_0ca52f38;
            bVar2 = *(byte *)(uVar14 + 0x1f);
            *(ushort *)(puVar18 + 4) = uVar8;
            while( true ) {
              uVar14 = (uint)bVar2;
              *(ushort *)(puVar16 + 9) = uVar8;
              if (!bVar33 && bVar32 == (bool)in_OV) break;
              uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
              *(ushort *)(puVar16 + 9) = (ushort)*(byte *)((int)unaff_r7 + 0x1f);
              uVar19 = (ushort)*(byte *)((int)unaff_r7 + 0x1f);
              if (!bVar33 && bVar32 == (bool)in_OV) goto LAB_0ca52e78;
              uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
              *(ushort *)(puVar21 + 9) = uVar8;
              puVar20 = (undefined1 *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
              if (!bVar33 && bVar32 == (bool)in_OV) goto LAB_0ca52ec8;
              uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
              *(ushort *)(puVar21 + 0xd) = uVar10;
              *(short *)(uVar14 + 4) = (short)unaff_r7;
              if (!bVar33 && bVar32 == (bool)in_OV) {
                uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
                goto LAB_0ca52f00;
              }
LAB_0ca52f08:
              *(ushort *)(puVar21 + 0xd) = uVar8;
              uVar6 = SUB42(unaff_r7,0);
              *(undefined2 *)(uVar14 + 4) = uVar6;
              if (bVar33 || bVar32 != (bool)in_OV) {
                *(ushort *)((int)puVar18 + 0xe) = uVar8;
                software_interrupt(0x3c);
                bVar2 = *(byte *)(uVar14 + 0x1f);
                *(ushort *)((int)puVar18 + 0xe) = (ushort)*(byte *)((int)unaff_r7 + 0x1f);
                software_interrupt(0x6c);
                uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
                *(ushort *)(puVar21 + 0xd) = uVar10;
                *(undefined2 *)(uVar14 + 4) = uVar6;
                software_interrupt(0x98);
                bVar2 = *(byte *)(uVar14 + 0x1f);
                *(ushort *)((int)puVar18 + 0xe) = uVar8;
                software_interrupt(0xb4);
                uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
                *(undefined2 *)(uVar14 + 4) = uVar6;
                *(ushort *)(puVar21 + 0xd) = uVar8;
                *(undefined2 *)(uVar14 + 4) = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              bVar2 = *(byte *)(uVar14 + 0x1f);
              *(ushort *)param_2 = uVar8;
              *(undefined2 *)(bVar2 + 4) = uVar6;
              if (bVar33 || bVar32 != (bool)in_OV) {
                *(ushort *)((int)puVar18 + 0xe) = uVar8;
                *(ushort *)(puVar16 + 8) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
              *(ushort *)(puVar21 + 0xd) = uVar8;
              *(undefined2 *)(uVar14 + 4) = uVar6;
              if (bVar33 || bVar32 != (bool)in_OV) {
                uVar15 = (int)puVar22 << 2;
                *(undefined2 *)(uVar14 + 4) = uVar6;
                *(ushort *)(puVar21 + 0xd) = uVar10;
                *(undefined2 *)(uVar14 + 4) = uVar6;
                *(undefined2 *)(uVar14 + 4) = 0;
                *(ushort *)param_2 = uVar9 * 0x200;
                *(undefined2 *)(uVar14 + 4) = 0;
                bVar2 = *(byte *)((int)puVar22 * 0x100000 + 0x1f);
                *(ushort *)param_2 = uVar9;
                *(undefined2 *)(uVar14 + 4) = 0;
                *(ushort *)param_2 = (ushort)bVar2 << 9;
                *(undefined2 *)(uVar14 + 4) = 0;
                *(undefined2 *)(uVar14 + 4) = 0;
                *(undefined2 *)(uVar14 + 4) = 0;
                *(undefined2 *)(uVar14 + 4) = 0;
                iVar26 = (int)puVar22 << 4;
                *(short *)(uVar14 + 4) = (short)iVar26;
                puVar12 = (uint *)((int)(uint)*(byte *)(uVar14 + 0x1f) >> 1);
                goto LAB_0ca53740;
              }
              uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
              *(ushort *)(puVar21 + 0xd) = uVar10;
              *(undefined2 *)(uVar14 + 4) = uVar6;
              if (bVar33 || bVar32 != (bool)in_OV) {
                *(undefined2 *)(uVar14 + 4) = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
LAB_0ca52f28:
              *(ushort *)(puVar21 + 0xd) = uVar8;
              *(short *)(uVar14 + 4) = (short)unaff_r7;
              if (bVar33 || bVar32 != (bool)in_OV) goto LAB_0ca52e48;
              uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
              *(ushort *)(puVar20 + 0xe) = uVar8;
              bVar3 = *(byte *)((int)unaff_r7 + 0x1f);
              if (bVar33 || bVar32 != (bool)in_OV) goto LAB_0ca52e70;
              uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
LAB_0ca52f38:
              uVar19 = (ushort)bVar3;
              *(ushort *)(puVar21 + 0xd) = uVar10;
              *(short *)(uVar14 + 4) = (short)unaff_r7;
              if (!bVar33 && bVar32 == (bool)in_OV) {
                *(ushort *)((int)puVar18 + 0xe) = uVar19;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0x2c,0xca52f44);
                (*pcVar1)();
              }
              while( true ) {
                *(ushort *)((int)unaff_r7 + 0xe) = uVar19;
                if (bVar32 != (bool)in_OV) {
                  *(undefined2 *)(uVar14 + 4) = 0;
                  *(undefined2 *)(uVar14 + 4) = 0;
                  sVar11 = (short)((int)puVar22 >> 0x1a);
                  *(short *)(uVar14 + 4) = sVar11;
                  *(ushort *)(puVar21 + 0xd) = (ushort)*(byte *)(uVar14 + 0x1f);
                  *(short *)(uVar14 + 4) = sVar11;
                  sVar5 = *(short *)((uint)*(byte *)(uVar14 + 0x1f) + (int)puVar22);
                  bVar2 = *(byte *)(uVar14 + 0x1f);
                  *(ushort *)(puVar21 + 0xd) = (ushort)bVar2;
                  *(short *)(uVar14 + 4) = sVar11;
                  *(int *)(bVar2 + 8) = (int)sVar5;
                  bVar2 = *(byte *)(*(byte *)(uVar14 + 0x1f) + 0x1e);
                  uVar15 = (uint)bVar2;
                  bVar3 = *(byte *)(((int)puVar22 >> 0x1a) + 0x1f);
                  *(uint *)(uVar15 + 0xc) = uVar15;
                  *(short *)(uVar14 + 4) = sVar11;
                  *(uint *)((int)puVar22 + (0x24 - (int)puVar27)) = (uint)bVar3;
                  *(uint *)((int)puVar22 + (0x28 - (int)puVar27)) = uVar15;
                  *(ushort *)(puVar21 + 0xd) = (ushort)bVar2;
                  *(short *)(uVar14 + 4) = sVar11;
                  puVar21[0x11] = uVar15;
                  bVar2 = *(byte *)(uVar14 + 0x1e);
                  uVar15 = (uint)bVar2;
                  uVar25 = (uint)*(byte *)(((int)puVar22 >> 0x1a) + 0x1f);
                  puVar22[0xc] = uVar15;
                  *(ushort *)(puVar21 + 0xd) = (ushort)bVar2;
                  *(short *)(uVar14 + 4) = sVar11;
                  puVar22[0xc] = uVar25;
                  iVar26 = (int)puVar22 * 4;
                  *(short *)(uVar14 + 4) = sVar11;
                  *(uint *)(uVar14 + 0x3c) = uVar25;
                  *(ushort *)(puVar21 + 0xd) = (ushort)bVar2;
                  *(short *)(uVar14 + 4) = sVar11;
                  *(uint *)(uVar25 + 0x3c) = uVar25;
                  *(short *)(uVar14 + 4) = sVar11;
                  *(uint *)(*(byte *)(uVar14 + 0x1f) + 0x40) = uVar15;
                  *(ushort *)(puVar21 + 0xd) = (ushort)bVar2;
                  *(short *)(uVar14 + 4) = sVar11;
                  *(uint *)(puVar30 + 0x1d0) = uVar15;
                  pbVar29 = (byte *)((int)puVar22 * 0x10000000);
                  *(undefined2 *)(uVar14 + 4) = 0;
                  *(uint *)(*(byte *)(uVar14 + 0x1f) + 0x5c) = uVar15;
                  *(ushort *)(puVar21 + 0xd) = (ushort)bVar2;
                  *(undefined2 *)(uVar14 + 4) = 0;
                  *(uint *)(iVar26 + 0x5c) = uVar15;
                  bVar2 = pbVar29[0x1f];
                  *(uint *)(bVar2 + 100) = uVar15;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  uVar15 = (uint)bVar2;
                  bVar3 = pbVar29[0x1f];
                  *(uint *)(pbVar29 + 0x68) = uVar15;
                  *(ushort *)(puVar21 + 0xd) = (ushort)bVar2;
                  *(undefined2 *)(uVar14 + 4) = 0;
                  *(uint *)(bVar3 + 0x6c) = uVar15;
                  uVar25 = (uint)pbVar29[0x1f];
                  *(uint *)(pbVar29 + 0x70) = uVar25;
                  *(ushort *)param_2 = (ushort)bVar2;
                  *(undefined2 *)(uVar14 + 4) = 0;
                  puVar21[0x22] = uVar15;
                  *(ushort *)(puVar21 + 0xd) = (ushort)*(byte *)(uVar14 + 0x1f);
                  *(undefined2 *)(uVar14 + 4) = 0;
                  *(uint *)(iVar26 + 0x74) = uVar25;
                  *(ushort *)(puVar21 + 0xd) = (ushort)bVar2;
                  *(undefined2 *)(uVar14 + 4) = 0;
                  *(uint *)((int)puVar22 + (0x74 - (int)puVar27)) = uVar25;
                  *(undefined2 *)(uVar14 + 4) = 0;
                  *(undefined2 *)(uVar14 + 4) = 0;
                  *(undefined2 *)(uVar14 + 4) = 0;
                  bVar2 = *(byte *)(puVar21[0x24] + 0x1d);
                  *pbVar29 = bVar2;
                  *(undefined2 *)(uVar14 + 4) = 0;
                  *(byte *)(bVar2 + 3) = bVar2;
                  *(ushort *)param_2 = (ushort)bVar2;
                  *(undefined2 *)(uVar14 + 4) = 0;
                  *(char *)((int)puVar22 + (3 - (int)puVar27)) = (char)(puVar30 + 400);
                  *(byte *)(pbVar29[0x1f] + 4) = bVar2;
                  *(short *)(uVar14 + 4) = (short)((int)puVar22 * 0x1000);
                  *(byte *)((int)puVar22 + (7 - (int)puVar27)) = bVar2;
                  bVar2 = *(byte *)((int)puVar22 + (0x1c - (int)puVar27));
                  uVar4 = *(undefined1 *)((int)puVar22 * 0x1000 + 0x1f);
                  *(byte *)(iVar26 + 0xc) = bVar2;
                  uVar6 = (undefined2)((int)puVar22 << 0xc);
                  *(undefined2 *)(uVar14 + 4) = uVar6;
                  *(undefined1 *)((int)puVar22 + (0x12 - (int)puVar27)) = uVar4;
                  *(ushort *)(puVar21 + 0xd) = (ushort)*(byte *)(uVar14 + 0x1f);
                  *(undefined2 *)(uVar14 + 4) = uVar6;
                  *(undefined1 *)(bVar2 + 0x14) = uVar4;
                  *(byte *)((int)puVar22 + (0x15 - (int)puVar27)) = bVar2;
                  uVar4 = *(undefined1 *)(iVar26 + 0x1c);
                  *(undefined1 *)((int)puVar21 + 0x2a) = uVar4;
                  iVar17 = (int)puVar22 * 0x1000;
                  uVar6 = (undefined2)iVar17;
                  *(undefined2 *)(uVar14 + 4) = uVar6;
                  *(undefined1 *)(iVar17 + 0x19) = uVar4;
                  *(undefined1 *)(iVar26 + 0x1b) = uVar4;
                  bVar2 = *(byte *)(iVar26 + 0x1c);
                  uVar4 = *(undefined1 *)(iVar17 + 0x1f);
                  *(undefined1 *)(*(byte *)(uVar14 + 0x1f) + 0x1d) = uVar4;
                  *(undefined2 *)(uVar14 + 4) = uVar6;
                  *(undefined1 *)((int)puVar22 + (0x1f - (int)puVar27)) = uVar4;
                  *(ushort *)(puVar21 + 0xd) = (ushort)bVar2;
                  *(undefined2 *)(uVar14 + 4) = uVar6;
                  sVar5 = (short)(iVar26 >> 0x12);
                  *(short *)(uVar14 + 4) = sVar5;
                  *(ushort *)param_2 = (ushort)*(byte *)(uVar14 + 5);
                  *(short *)(uVar14 + 4) = sVar5;
                  uVar15 = (int)puVar22 * 0x10;
                  *(short *)(uVar14 + 4) = sVar5;
                  bVar2 = *(byte *)(uVar15 + 0x11);
                  puVar12 = (uint *)(uint)bVar2;
                  uVar6 = (undefined2)((int)puVar22 << 0xe);
                  *(undefined2 *)(uVar14 + 4) = uVar6;
                  *(ushort *)param_2 = (ushort)bVar2;
                  *(undefined2 *)(uVar14 + 4) = uVar6;
                  bVar3 = *(byte *)(uVar14 + 0x1f);
                  *(ushort *)(puVar21 + 0xd) = (ushort)bVar3;
                  *(undefined2 *)(uVar14 + 4) = uVar6;
                  *(ushort *)(bVar3 + 6) = (ushort)bVar2;
                  uVar6 = (undefined2)((int)puVar22 << 0xe);
                  *(undefined2 *)(uVar14 + 4) = uVar6;
                  uVar19 = (ushort)bVar2;
                  *(ushort *)((int)puVar12 + 10) = uVar19;
                  *(undefined2 *)(uVar14 + 4) = uVar6;
                  *(ushort *)(puVar21 + 10) = uVar19;
                  iVar26 = (int)puVar22 << 6;
                  *(short *)(uVar14 + 4) = (short)iVar26;
                  *(ushort *)(uVar14 + 0x20) = uVar19;
                  *(ushort *)(puVar21 + 0xd) = (ushort)*(byte *)(uVar14 + 0x1f);
                  *(short *)(uVar14 + 4) = (short)iVar26;
                  *(ushort *)(uVar15 + 0x24) = uVar19;
                  goto LAB_0ca53598;
                }
                uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
LAB_0ca52ec8:
                *(ushort *)(puVar16 + 9) = uVar8;
                uVar19 = (ushort)*(byte *)((int)unaff_r7 + 0x1f);
                if (bVar32 != (bool)in_OV) goto LAB_0ca52df0;
                uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
                *(ushort *)(puVar16 + 9) = uVar19;
                uVar19 = (ushort)*(byte *)((int)unaff_r7 + 0x1f);
                if (bVar32 == (bool)in_OV) break;
LAB_0ca52e80:
                *(ushort *)(puVar21 + 9) = uVar19;
                bVar3 = *(byte *)((int)unaff_r7 + 0x1f);
                if (!bVar31 || bVar33) goto LAB_0ca52de0;
                uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
                *(ushort *)(puVar21 + 0xd) = uVar10;
                uVar6 = SUB42(unaff_r7,0);
                *(undefined2 *)(uVar14 + 4) = uVar6;
                if (!bVar31 || bVar33) goto LAB_0ca52e60;
                uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
                *(ushort *)(puVar21 + 9) = uVar8;
                puVar20 = (undefined1 *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
                if (bVar32 == (bool)in_OV) goto LAB_0ca52f28;
                bVar2 = *(byte *)(uVar14 + 0x1f);
                *(ushort *)(puVar21 + 0xd) = uVar8;
                *(undefined2 *)(bVar2 + 4) = uVar6;
                if (bVar32 == (bool)in_OV) {
LAB_0ca52f50:
                  *(ushort *)((int)puVar18 + 0xe) = uVar8;
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(0x54,0xca52f54);
                  (*pcVar1)();
                }
                uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
                puVar20 = puVar30 + 400;
                *(undefined2 *)(uVar14 + 4) = uVar6;
                puVar24 = puVar22;
                if (bVar32 == (bool)in_OV) goto LAB_0ca52e10;
                uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
                *(short *)((int)unaff_r7 + 0xe) = (short)puVar20;
                puVar20 = (undefined1 *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
                if (bVar32 != (bool)in_OV) goto LAB_0ca52ed8;
                uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
                *(ushort *)(puVar21 + 0xd) = uVar8;
                *(undefined2 *)(uVar14 + 4) = uVar6;
                if (bVar32 != (bool)in_OV) goto LAB_0ca52f00;
                bVar2 = *(byte *)(uVar14 + 0x1f);
                *(ushort *)((int)unaff_r7 + 0xe) = uVar8;
                uVar19 = (ushort)*(byte *)((int)unaff_r7 + 0x1f);
                if (bVar32 != (bool)in_OV) goto LAB_0ca52f50;
                uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
              }
              uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
LAB_0ca52ed8:
              *(ushort *)(puVar21 + 0xd) = uVar10;
              *(short *)(uVar14 + 4) = (short)unaff_r7;
              if (!bVar33 && bVar32 == (bool)in_OV) {
                iVar26 = (int)puVar22 << 0xe;
                *(short *)(uVar14 + 4) = (short)unaff_r7;
                puVar30 = puVar30 + -0x130;
                goto LAB_0ca52aa8;
              }
              bVar2 = *(byte *)(uVar14 + 0x1f);
            }
          } while( true );
        }
        puVar22 = (uint *)((int)puVar24 << 4);
        bVar31 = (int)puVar22 < 0;
        *(undefined2 *)(uVar14 + 4) = uVar6;
        software_bkpt(0xf4);
        uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
LAB_0ca52d62:
        uVar6 = SUB42(unaff_r7,0);
        *(undefined2 *)(uVar14 + 4) = uVar6;
        if (bVar31 == false) {
          uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
        }
        *(ushort *)(param_2 + 8) = (ushort)puVar18;
        *(undefined2 *)(uVar14 + 4) = uVar6;
        if (in_OV == '\0') {
          uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
        }
        if (in_OV != '\0') {
          *(short *)((int)puVar18 + 0x12) = (short)puVar20;
        }
        bVar2 = *(byte *)((int)unaff_r7 + 0x1f);
        if (bVar31 != (bool)in_OV) {
          uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
        }
        puVar27 = puVar30 + 400;
        *(undefined2 *)(uVar14 + 4) = uVar6;
        *puVar12 = uVar14;
        puVar12[1] = (uint)bVar2;
        puVar12[2] = (uint)unaff_r7;
        puVar12 = puVar12 + 3;
        puVar21 = param_2;
      } while( true );
    }
    uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
    *(undefined2 *)(uVar14 + 0x14) = uVar6;
  }
  else {
    uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
    *(undefined2 *)(puVar30 + 0x304) = uVar6;
    if (bRam52cd001f != 0) {
      uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
      *(undefined2 *)(uVar14 + 4) = 0;
      if (puVar30 == (undefined1 *)0xfffffe70) goto LAB_0ca52d22;
      goto LAB_0ca52ce6;
    }
  }
  *(undefined1 **)(puVar30 + -0x134) = puVar27;
  *(undefined4 *)(puVar30 + -0x138) = 0x94b34000;
  *(undefined4 *)(puVar30 + -0x13c) = 0xcd000000;
  *(uint *)(puVar30 + -0x140) = uVar14;
  bVar2 = *(byte *)(uVar14 + 0x1f);
  *(ushort *)(bVar2 + 0x14) = (ushort)bRam52cd001f;
  *(undefined4 *)(puVar30 + -0x144) = 0x52cd0000;
  *(undefined1 **)(puVar30 + -0x148) = puVar27;
  *(uint *)(puVar30 + -0x14c) = (uint)bRam52cd001f;
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined4 *)(puVar30 + -0x150) = 0x52cd0000;
  *(undefined1 **)(puVar30 + -0x154) = puVar27;
  *(undefined4 *)(puVar30 + -0x158) = 0x94b34000;
  *(undefined4 *)(puVar30 + -0x15c) = 0xcd000000;
  *(uint *)(puVar30 + -0x160) = uVar14;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca52d60) is written */
                    /* WARNING: Read-only address (ram,0x0ca52d60) is written */
  uRam0ca52d60 = 0;
  uRamcd000014 = uVar6;
  *(undefined2 *)(uVar14 + 4) = 0;
  *(undefined4 *)(puVar30 + -0x164) = in_lr;
  *(undefined4 *)(puVar30 + -0x168) = 0x52cd0000;
  *(undefined1 **)(puVar30 + -0x16c) = puVar27;
  *(undefined4 *)(puVar30 + -0x170) = 0x94b34000;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
LAB_0ca52d22:
  *(undefined2 *)(uVar14 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
LAB_0ca53598:
  uVar6 = (undefined2)iVar26;
  *(undefined2 *)(uVar14 + 4) = uVar6;
  *(short *)(puVar12 + 10) = (short)puVar12;
  *(ushort *)(param_2 + 8) = (ushort)*(byte *)(uVar14 + 0x1f);
  *(undefined2 *)(uVar14 + 4) = uVar6;
  *(short *)((int)puVar12 + 0x2a) = (short)(puVar30 + 400);
  *(undefined2 *)(uVar14 + 4) = uVar6;
  *(short *)(iVar26 + 0x30) = (short)(puVar30 + 400);
  do {
    puVar22 = param_2;
    *(ushort *)((int)puVar12 + 0x36) = (ushort)*(byte *)(iVar26 + 0x1f);
    bVar2 = *(byte *)(uVar14 + 0x1b);
    bVar3 = *(byte *)(iVar26 + 0x1f);
    *(ushort *)(*(byte *)(uVar14 + 0x1f) + 0x38) = (ushort)bVar3;
    *(ushort *)(puVar22 + 8) = (ushort)bVar2;
    uVar6 = (undefined2)iVar26;
    *(undefined2 *)(uVar14 + 4) = uVar6;
    *(ushort *)(bVar3 + 0x38) = (ushort)bVar3;
    *(ushort *)(uVar15 + 0x3a) = (ushort)bVar2;
    bVar2 = *(byte *)(uVar14 + 0x1b);
    bVar3 = *(byte *)(iVar26 + 0x1f);
    *(ushort *)(puVar22 + 0xf) = (ushort)bVar3;
    *(ushort *)(puVar22 + 8) = (ushort)bVar2;
    *(undefined2 *)(uVar14 + 4) = uVar6;
    *(ushort *)(uVar15 + 0x3c) = (ushort)bVar3;
    *(ushort *)(bVar2 + 0x3e) = (ushort)bVar2;
    *(ushort *)(puVar22 + 8) = (ushort)bVar2;
    *(undefined2 *)(uVar14 + 4) = uVar6;
    bVar2 = *(byte *)((int)puVar22 + 0x1b);
    *(ushort *)(puVar22 + 8) = (ushort)bVar2;
    *(undefined2 *)(uVar14 + 4) = uVar6;
    *(ushort *)puVar22 = (ushort)bVar2;
    *(undefined2 *)(uVar14 + 4) = uVar6;
    *(ushort *)(puVar22 + 8) = *(ushort *)(uVar14 + 0x10);
    *(undefined2 *)(uVar14 + 4) = uVar6;
    *(ushort *)(puVar22 + 8) = (ushort)*(byte *)(uVar14 + 0x1f);
    *(undefined2 *)(uVar14 + 4) = uVar6;
    *(ushort *)puVar22 = *(ushort *)(iVar26 + 0x12);
    *(undefined2 *)(uVar14 + 4) = uVar6;
    *(undefined2 *)(uVar14 + 4) = uVar6;
    bVar2 = *(byte *)(uVar14 + 0x1f);
    bVar3 = puVar30[0x1aa];
    puVar18 = (uint *)(uint)bVar3;
    puVar21 = (uint *)(uint)*(byte *)(iVar26 + 0x1f);
    *puVar18 = uVar14;
    puVar18[1] = (uint)bVar2;
    puVar18[2] = (uint)puVar21;
    puVar18[3] = (uint)(puVar30 + 400);
    puVar12 = (uint *)(uint)*(byte *)(uVar14 + 0x1f);
    *(short *)(uVar14 + 4) = (short)(uVar15 << 10);
    *puVar12 = uVar14;
    puVar12[1] = (uint)puVar12;
    puVar12[2] = (uint)puVar21;
    uVar6 = (undefined2)(uVar15 >> 2);
    *(undefined2 *)(uVar14 + 4) = uVar6;
    *puVar21 = (uint)*(byte *)(uVar14 + 0x1f);
    puVar21[1] = (uint)puVar21;
    puVar21[2] = uVar15;
    *(undefined2 *)(uVar14 + 4) = uVar6;
    uVar14 = puVar18[4];
    uVar15 = puVar18[8];
    *(ushort *)puVar22 = bVar3 + 0x24;
    *(short *)(uVar14 + 4) = (short)uVar15;
    uVar15 = puVar18[0xb];
    puVar12 = puVar18 + 0xe;
    *(short *)(uVar14 + 4) = (short)puVar18[0xd];
    uVar25 = puVar22[1];
    param_2 = puVar22 + 3;
    *(short *)(*puVar22 + 4) = (short)((int)uVar25 >> 10);
    uVar14 = *(uint *)(uVar15 >> 0x1e);
    bVar31 = (uVar25 & 0x40000000) == 0;
    iVar17 = uVar25 * 4;
    *(short *)(uVar14 + 4) = (short)((uint *)(uVar15 >> 0x1e))[2];
    iVar26 = *(int *)(iVar17 + 4);
    uVar15 = iVar17 + 8;
    while( true ) {
      uVar6 = (undefined2)iVar26;
      *(undefined2 *)(uVar14 + 4) = uVar6;
      if (iVar17 == 0) break;
      *(undefined2 *)(uVar14 + 4) = uVar6;
      if (bVar31) goto LAB_0ca53598;
      *(ushort *)(puVar22 + 0xb) = (ushort)*(byte *)(uVar14 + 0x1f);
      *(undefined2 *)(uVar14 + 4) = uVar6;
      if (!bVar31) {
        if (-1 < iVar17) {
          bVar2 = *(byte *)(*(byte *)(uVar14 + 0x1f) + 0x19);
          *(undefined2 *)(uVar14 + 4) = uVar6;
          coprocessor_moveto(0xf,2,6,iVar26,in_cr4,in_cr2);
          *(ushort *)(puVar22 + 0xb) = (ushort)bVar2;
          *(undefined2 *)(uVar14 + 4) = uVar6;
          coprocessor_moveto(0xf,6,6,iVar26,in_cr0,in_cr2);
          *(ushort *)(bVar2 + 0xe) = (ushort)bVar2;
          coprocessor_movefromRt(0xf,6,6,in_cr0,in_cr2);
          *(ushort *)(bVar2 + 0xe) = (ushort)*(byte *)(iVar26 + 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
LAB_0ca53740:
        uVar25 = uVar15 << 0x12;
        *(short *)(uVar14 + 4) = (short)iVar26;
        *(short *)(uVar14 + 4) = (short)(uVar25 >> 10);
        *(undefined2 *)(uVar14 + 4) = 0;
        *(ushort *)(uVar14 + 4) = (ushort)uVar15 & 0x3fff;
        *(undefined2 *)(uVar14 + 4) = 0;
        *(undefined2 *)(uVar14 + 4) = 0;
        sRamffffff50 = (short)puVar12 + 0x24;
        uVar6 = (undefined2)(uVar25 >> 10);
        *(undefined2 *)(uVar14 + 4) = uVar6;
        *(undefined2 *)(uVar14 + 4) = uVar6;
        uVar19 = (ushort)(uVar25 >> 0x1a);
        *(ushort *)(uVar14 + 4) = uVar19;
        *(ushort *)(uVar14 + 4) = uVar19;
                    /* WARNING: Could not recover jumptable at 0x0ca5378c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
    }
  } while( true );
LAB_0ca52f00:
  *(short *)(puVar16 + 9) = (short)puVar20;
  puVar20 = (undefined1 *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
  if (bVar33 || bVar32 != (bool)in_OV) {
    *(short *)(uVar14 + 4) = (short)unaff_r7;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xec,0xca52f5c);
    (*pcVar1)();
  }
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
  goto LAB_0ca52f08;
}


