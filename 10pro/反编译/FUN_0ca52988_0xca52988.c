// FUN_0ca52988 @ 0xca52988  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca52e6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca52988(undefined4 param_1,uint *param_2,int param_3,int *param_4)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  undefined1 uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  short sVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  ushort uVar20;
  uint unaff_r4;
  int iVar21;
  undefined4 uVar22;
  undefined1 *puVar23;
  uint unaff_r5;
  uint *puVar24;
  int iVar25;
  uint *puVar26;
  uint uVar27;
  int unaff_r6;
  undefined1 *puVar28;
  undefined2 unaff_r7;
  uint *puVar29;
  int iVar30;
  byte *pbVar31;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *puVar32;
  undefined4 in_lr;
  bool bVar33;
  char in_OV;
  bool bVar34;
  bool bVar35;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  
  uVar20 = (ushort)param_4;
  *(ushort *)(param_2 + 8) = uVar20;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(uint *)(unaff_r6 + 0x38) = unaff_r4;
  bVar2 = *(byte *)(param_3 + 0x1f);
  *(ushort *)(param_2 + 8) = (ushort)param_1;
  *(undefined2 *)(bVar2 + 4) = unaff_r7;
  param_2[0xf] = unaff_r4;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = unaff_r7;
  param_2[0x11] = (uint)&stack0x000002c0;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = unaff_r7;
  *(uint *)(unaff_r5 + 0x60) = unaff_r5 << 6;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(short *)(uVar16 + 0x20) = (short)(unaff_r5 << 6);
  *(undefined4 *)(unaff_r5 + 0x74) = param_1;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = unaff_r7;
  iVar13 = *param_4;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  uVar7 = (ushort)iVar13;
  *(ushort *)(uVar16 + 0x20) = uVar7;
  iVar21 = *(int *)(iVar13 + 4);
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(short *)(uVar16 + 4) = (short)(unaff_r5 << 10);
  uVar22 = *(undefined4 *)(iVar21 + 0x1c);
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  puVar29 = (uint *)(unaff_r5 >> 0x1a);
  uVar9 = (ushort)(unaff_r5 >> 0x10);
  *(ushort *)(uVar16 + 4) = uVar9 >> 10;
  *(char *)(uVar16 + 3) = (char)uVar22;
  bVar2 = *(byte *)(uVar16 + 0x1f);
  *(ushort *)(param_2 + 8) = uVar7;
  *(ushort *)(bVar2 + 4) = uVar9 >> 10;
  uVar6 = (undefined1)iVar13;
  *(undefined1 *)((int)param_4 + 3) = uVar6;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(short *)((int)puVar29 + 0x1e) = (short)uVar22;
  *(undefined1 *)((int)puVar29 + 3) = uVar6;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(ushort *)(iVar13 + 0x20) = uVar7;
  bVar3 = *(byte *)((int)puVar29 + 0x1f);
  *(undefined1 *)(param_4 + 1) = uVar6;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(ushort *)(iVar13 + 0x20) = (ushort)bVar3;
  *(undefined1 *)(puVar29 + 1) = uVar6;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(ushort *)(param_2 + 8) = uVar7;
  *(undefined1 *)((int)param_4 + 5) = uVar6;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  uVar8 = uVar9 >> 10;
  *(ushort *)(uVar16 + 4) = uVar8;
  *(undefined1 *)(param_4 + 2) = uVar6;
  bVar2 = *(byte *)(uVar16 + 0x1f);
  *(short *)(iVar13 + 0x20) = (short)&stack0x000002c0;
  *(undefined1 *)(puVar29 + 2) = uVar6;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(ushort *)(param_2 + 8) = uVar7;
  bVar3 = *(byte *)((int)puVar29 + 0x1f);
  *(undefined1 *)((int)param_4 + 9) = uVar6;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(ushort *)(param_2 + 8) = (ushort)bVar3;
  *(undefined1 *)((int)puVar29 + 9) = uVar6;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(ushort *)(uVar16 + 0x20) = uVar7;
  *(undefined1 *)((int)param_4 + 10) = uVar6;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(ushort *)(param_2 + 8) = uVar20;
  *(ushort *)(uVar16 + 4) = uVar8;
  *(undefined1 *)((int)param_2 + 0xb) = uVar6;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(ushort *)(uVar16 + 4) = uVar8;
  *(undefined1 *)(unaff_r5 * 0x4000 + 0xc) = 0;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(ushort *)(uVar16 + 4) = uVar8;
  *(undefined1 *)(unaff_r6 + 0xe) = uVar6;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(ushort *)(param_2 + 8) = (ushort)param_2;
  uVar9 = uVar9 >> 10;
  *(ushort *)(uVar16 + 4) = uVar9;
  *(undefined1 *)(unaff_r6 + 0x10) = uVar6;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(short *)(unaff_r6 + 0x1e) = (short)(unaff_r5 * 0x4000);
  *(undefined1 *)(uVar16 + 0x11) = *(undefined1 *)((int)puVar29 + 0x1f);
  bVar2 = *(byte *)(uVar16 + 0x1f);
  *(ushort *)((int)puVar29 + 0x1e) = uVar7;
  bVar3 = *(byte *)((int)puVar29 + 0x1f);
  *(byte *)(iVar13 + 0x12) = bVar3;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(ushort *)((int)puVar29 + 0x1e) = (ushort)bVar3;
  bVar3 = *(byte *)((int)puVar29 + 0x1f);
  *(byte *)(bVar3 + 0x12) = bVar3;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(ushort *)(param_2 + 8) = uVar20;
  *(ushort *)(uVar16 + 4) = uVar9;
  *(byte *)(uVar16 + 0x13) = bVar3;
  bVar2 = *(byte *)(uVar16 + 0x1f);
  *(ushort *)((int)puVar29 + 0x1e) = uVar7;
  bVar3 = *(byte *)((int)puVar29 + 0x1f);
  *(byte *)(bVar2 + 0x14) = bVar3;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(ushort *)((int)puVar29 + 0x1e) = (ushort)bVar3;
  uVar4 = *(undefined1 *)((int)puVar29 + 0x1f);
  *(undefined1 *)(puVar29 + 5) = uVar4;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  puVar24 = (uint *)(unaff_r5 * 0x1000);
  *(ushort *)(uVar16 + 4) = uVar9;
  *(undefined1 *)(unaff_r6 + 0x1b) = uVar4;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(ushort *)(uVar16 + 4) = uVar9;
  *(undefined1 *)((int)puVar24 + 0x1e) = uVar6;
  bVar2 = *(byte *)(uVar16 + 0x1f);
  *(ushort *)(unaff_r6 + 0x1e) = uVar7;
  bVar3 = *(byte *)((int)puVar29 + 0x1f);
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(ushort *)(param_2 + 8) = (ushort)(unaff_r5 << 0xe);
  *(ushort *)(uVar16 + 4) = uVar9;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(ushort *)(uVar16 + 4) = uVar9;
  bVar2 = *(byte *)(bVar3 + 6);
  puVar14 = (uint *)(uint)bVar2;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  puVar19 = (uint *)0x0;
  *(ushort *)(uVar16 + 4) = uVar9;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  iVar13 = unaff_r5 << 0x12;
  *(ushort *)(uVar16 + 4) = uVar9;
  *(ushort *)((int)param_2 + 0x16) = (ushort)bVar2;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  puVar32 = (undefined1 *)register0x00000054;
LAB_0ca52aa8:
  uVar10 = SUB42(puVar29,0);
  *(undefined2 *)(uVar16 + 4) = uVar10;
  *(short *)(puVar24 + 0xc) = (short)((int)puVar24 << 6);
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = uVar10;
  uVar11 = SUB42(puVar32 + 0x2c0,0);
  *(undefined2 *)(uVar16 + 0x34) = uVar11;
  bVar2 = *(byte *)(uVar16 + 0x1f);
  *(ushort *)(param_2 + 8) = (ushort)puVar19;
  *(undefined2 *)(bVar2 + 4) = uVar10;
  *(undefined2 *)((int)puVar14 + 0x36) = uVar11;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = uVar10;
  *(short *)((int)puVar24 * 4 + 0x3a) = (short)puVar14;
  bVar2 = *(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(iVar13 + 0x1c) = uVar11;
  *(short *)(puVar24 + 0xf) = (short)puVar14;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = uVar10;
  uVar17 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar17 + 4) = uVar10;
  uVar16 = puVar24[3];
  uVar17 = (uint)*(byte *)(uVar17 + 0x1f);
  *(ushort *)(param_2 + 8) = 0;
  *(undefined2 *)(uVar17 + 4) = uVar10;
  uVar17 = (uint)*(byte *)(uVar17 + 0x1f);
  *(undefined2 *)((ushort)uVar16 + 0x1c) = *(undefined2 *)((ushort)uVar16 + 0x14);
  uVar11 = *(undefined2 *)(uVar17 + 0x18);
  bVar2 = *(byte *)(uVar17 + 0x1f);
  *(ushort *)(*(byte *)((int)puVar29 + 0x1f) + 0x1c) = (ushort)*(byte *)((int)puVar29 + 0x1f);
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(puVar24 + 7) = uVar11;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = uVar10;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(ushort *)(param_2 + 8) = 0;
  *(undefined2 *)(uVar16 + 4) = uVar10;
  bVar2 = *(byte *)(uVar16 + 0x1f);
  *(undefined2 *)((int)puVar24 * 0x40000 + 0x1c) = *(undefined2 *)(puVar32 + 0x2de);
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = uVar10;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(ushort *)(param_2 + 8) = *(ushort *)(puVar32 + 0x2f4);
  *(undefined2 *)(uVar16 + 4) = uVar10;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar16 + 0x1c) = *(undefined2 *)((int)puVar24 + 0x36);
  uVar20 = *(ushort *)(uVar16 + 0x3e);
  bVar2 = *(byte *)(uVar16 + 0x1f);
  *(ushort *)(bVar2 + 0x1c) = (ushort)*(byte *)((int)puVar29 + 0x1f);
  *(uint *)(puVar32 + 0x390) = (uint)uVar20;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(ushort *)param_2 = uVar20;
  *(undefined2 *)(uVar16 + 4) = uVar10;
  *(uint **)(puVar32 + 0x60) = param_2;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  iVar21 = (int)puVar24 * 4;
  *(undefined2 *)(uVar16 + 4) = uVar10;
  *(uint **)(puVar32 + 0x1b0) = param_2;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  iVar25 = (int)puVar24 << 2;
  *(undefined2 *)(uVar16 + 4) = uVar10;
  *(uint **)(puVar32 + 0x3f0) = param_2;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = uVar10;
  *(uint *)(puVar32 + 0x2b0) = uVar16;
  bVar2 = *(byte *)(uVar16 + 0x1f);
  iVar30 = (int)puVar24 * 0x100000;
  *(undefined2 *)(bVar2 + 4) = 0;
  *(int *)(puVar32 + 0x100) = iVar25;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(ushort *)(iVar13 + 0x1a) = uVar20;
  bVar3 = *(byte *)(iVar30 + 0x1f);
  *(int *)(puVar32 + 0x280) = iVar25;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(ushort *)(iVar13 + 0x1a) = (ushort)bVar3;
  *(int *)(puVar32 + 0x3f0) = iVar25;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(ushort *)(param_2 + 8) = uVar20;
  *(undefined2 *)(uVar16 + 4) = 0;
  *(int *)(puVar32 + 0x100) = iVar13;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(ushort *)(param_2 + 8) = (ushort)iVar21;
  *(undefined2 *)(uVar16 + 4) = 0;
  *(int *)(puVar32 + 0x250) = iVar13;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = 0;
  *(int *)(puVar32 + 0x150) = iVar30;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = 0;
  *(int *)(puVar32 + 0x360) = iVar30;
  bVar2 = *(byte *)(uVar16 + 0x1f);
  *(ushort *)(iVar21 + 0x1a) = uVar20;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(ushort *)(iVar21 + 0x1a) = (ushort)*(byte *)(iVar30 + 0x1f);
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(short *)(*(byte *)(iVar30 + 0x1f) + 0x1a) = (short)*(undefined4 *)(puVar32 + 0xd0);
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(ushort *)param_2 = (ushort)*(undefined4 *)(puVar32 + 0x130);
  *(undefined2 *)(uVar16 + 4) = 0;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(ushort *)(param_2 + 8) = (ushort)*(undefined4 *)(puVar32 + 0x150);
  *(undefined2 *)(uVar16 + 4) = 0;
  uVar22 = *(undefined4 *)(puVar32 + 0x360);
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = 0;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  uVar11 = (undefined2)uVar22;
  *(undefined2 *)(*(int *)(puVar32 + 0xf0) + 0x20) = uVar11;
  *(undefined2 *)(uVar16 + 4) = 0;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  **(undefined2 **)(puVar32 + 0x2d0) = uVar11;
  *(undefined2 *)(uVar16 + 4) = 0;
  iVar21 = *(int *)(puVar32 + 0x2f0);
  uVar10 = (undefined2)((int)puVar24 * 0x4000);
  *(undefined2 *)(*(byte *)(uVar16 + 0x1f) + 4) = uVar10;
  bVar2 = *(byte *)(*(int *)(puVar32 + 0x390) + 0x1f);
  *(short *)(iVar13 + 0x18) = (short)(puVar32 + 0x2c0);
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(iVar21 + 0x20) = uVar11;
  *(undefined2 *)(bVar2 + 4) = uVar10;
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(iVar13 + 0x18) = uVar11;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = uVar10;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = uVar10;
  uVar22 = *(undefined4 *)(puVar32 + 0x390);
  bVar2 = *(byte *)(uVar16 + 0x1f);
  *(short *)((int)puVar24 * 0x400 + 0x18) = (short)((int)puVar24 * 0x400);
  bVar2 = *(byte *)(bVar2 + 0x1f);
  *(undefined2 *)((int)puVar24 * 0x10 + 0x18) = uVar11;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(short *)(iVar21 + 0x20) = (short)uVar22;
  *(undefined2 *)(uVar16 + 4) = uVar10;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = uVar10;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = uVar10;
  uVar22 = *(undefined4 *)(puVar32 + 0x330);
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(short *)(iVar21 + 0x20) = (short)((int)puVar24 << 6);
  *(undefined2 *)(uVar16 + 4) = uVar10;
  bVar2 = *(byte *)(uVar16 + 0x1f);
  *(short *)(iVar21 + 0x18) = (short)uVar22;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar16 + 0x18) = uVar11;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(ushort *)(uVar16 + 0x18) = (ushort)*(byte *)((int)puVar24 * 0x4000 + 0x1f);
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = uVar10;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = uVar10;
  uVar22 = *(undefined4 *)(puVar32 + 0x90);
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(iVar21 + 0x20) = uVar11;
  *(short *)(uVar16 + 4) = (short)uVar22;
  iVar13 = *(int *)(puVar32 + 0x130);
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  uVar11 = (undefined2)iVar13;
  *(undefined2 *)(uVar16 + 4) = uVar11;
  bVar2 = *(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(iVar13 + 0x16) = 0x2f78;
  param_2 = (uint *)&UNK_0ca52d40;
  *(undefined2 *)(*(byte *)(bVar2 + 0x1f) + 4) = uVar11;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca52e9e) is written */
                    /* WARNING: Read-only address (ram,0x0ca52e9e) is written */
  uRam0ca52e9e = 0x2e88;
  bVar2 = *(byte *)(bRam0000009e + 0x1f);
  uRam00000083 = uVar11;
  *(undefined2 *)(bVar2 + 4) = uVar11;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = uVar11;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = 0x2d50;
  puVar14 = (uint *)(puVar32 + 0x110);
  puVar28 = puVar32 + 0x2c0;
  *(undefined2 *)(*(byte *)(uVar16 + 0x1f) + 4) = 0x2d50;
  bVar2 = puVar32[0xef];
  puVar24 = (uint *)0x94b34000;
  *(undefined2 *)(bVar2 + 4) = 0x2d50;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = 0;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  puVar19 = (uint *)0xcd000000;
  *(short *)(uVar16 + 4) = (short)(puVar32 + 0x100);
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  *(short *)(uVar16 + 4) = (short)(puVar32 + 0x100);
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  puVar29 = (uint *)0x52cd0000;
  bVar33 = false;
  *(undefined2 *)(uVar16 + 4) = 0;
  uVar11 = SUB42(puVar14,0);
  if (puVar14 == (uint *)0x0) {
LAB_0ca52ce6:
    bVar2 = *(byte *)(uVar16 + 0x1f);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca52d40) is written */
                    /* WARNING: Read-only address (ram,0x0ca52d40) is written */
    _UNK_0ca52d40 = uVar11;
    *(undefined2 *)(bVar2 + 4) = 0;
    uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
    *(undefined2 *)(uVar16 + 0x14) = 0;
    puVar23 = (undefined1 *)(uint)bRam52cd001f;
    if (puVar23 == (undefined1 *)0x0) goto LAB_0ca52d62;
    uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca52d60) is written */
                    /* WARNING: Read-only address (ram,0x0ca52d60) is written */
    uRam0ca52d60 = 0;
    *(undefined2 *)(uVar16 + 4) = 0;
    puVar15 = param_2;
    if (puVar23 == (undefined1 *)0x0) {
      do {
        uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
        uVar11 = SUB42(puVar29,0);
        *(undefined2 *)(uVar16 + 4) = uVar11;
        *puVar15 = uVar16;
        puVar15[1] = (uint)puVar28;
        bVar2 = *(byte *)(uVar16 + 0x1f);
        *(short *)(bVar2 + 0x12) = (short)puVar14;
        puVar15[2] = (uint)*(byte *)((int)puVar29 + 0x1f);
        puVar15[3] = (uint)puVar24;
        puVar15[4] = (uint)puVar29;
        param_2 = puVar15 + 5;
        uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
        *(undefined2 *)(uVar16 + 4) = uVar11;
        *(uint *)uVar16 = uVar16;
        *(uint **)(uVar16 + 4) = puVar19;
        *(undefined1 **)(uVar16 + 8) = puVar32 + 400;
        *(undefined1 **)(uVar16 + 0xc) = puVar28;
        puVar18 = (uint *)(uint)*(byte *)(uVar16 + 0x1f);
        *(ushort *)(puVar15 + 0xd) = (ushort)puVar19;
        *(undefined2 *)(puVar18 + 1) = uVar11;
        *puVar18 = (uint)puVar19;
        puVar18[1] = (uint)puVar29;
        bVar2 = *(byte *)((int)puVar18 + 0x27);
        *(short *)((int)puVar14 + 0x12) = (short)(puVar32 + 400);
        bVar3 = *(byte *)((int)puVar29 + 0x1f);
        *puVar19 = (uint)puVar19;
        puVar19[1] = (uint)bVar3;
        puVar19[2] = (uint)puVar28;
        uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
        *(undefined2 *)(uVar16 + 4) = uVar11;
        *puVar19 = uVar16;
        puVar19[1] = (uint)puVar19;
        puVar19[2] = (uint)puVar24;
        puVar19[3] = (uint)puVar28;
        puVar19[4] = (uint)puVar29;
        uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
LAB_0ca52db0:
        *(short *)((int)puVar14 + 0x12) = (short)puVar14;
        puVar18 = (uint *)(uint)*(byte *)((int)puVar29 + 0x1f);
        *puVar18 = uVar16;
        puVar18[1] = (uint)puVar19;
        puVar18[2] = (uint)puVar29;
        uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
        puVar23 = puVar32 + 400;
        *(short *)(uVar16 + 4) = (short)puVar29;
        *puVar24 = uVar16;
        puVar24[1] = (uint)puVar19;
        puVar24[2] = (uint)puVar23;
        puVar24[3] = (uint)puVar29;
        puVar24 = puVar24 + 4;
        bVar2 = *(byte *)(uVar16 + 0x1f);
        puVar29 = (uint *)((int)puVar24 * 4);
        *(short *)(bVar2 + 4) = (short)puVar29;
        *puVar29 = (uint)bVar2;
        puVar29[1] = (uint)puVar24;
        puVar29 = puVar29 + 2;
LAB_0ca52dc8:
        *(short *)(puVar28 + 0x10) = (short)puVar23;
        *puVar29 = (uint)puVar19;
        puVar29[1] = (uint)puVar24;
        puVar29[2] = (uint)puVar28;
        puVar29 = puVar29 + 3;
LAB_0ca52dd0:
        *(short *)(puVar29 + 4) = (short)puVar14;
        *puVar29 = (uint)puVar28;
        puVar29[1] = (uint)puVar29;
        *(ushort *)(puVar29 + 4) = (ushort)*(byte *)((int)puVar29 + 0x1f);
        puVar14 = puVar14 + 1;
LAB_0ca52de0:
        *(short *)((int)puVar14 + 0x12) = (short)puVar14;
        uVar20 = (ushort)*(byte *)((int)puVar29 + 0x1f);
        puVar24 = (uint *)puVar14[1];
        bVar2 = *(byte *)(*puVar14 + 0x1f);
        *(ushort *)(puVar15 + 0xd) = (ushort)puVar19;
        *(short *)(bVar2 + 4) = (short)puVar29;
        puVar29 = (uint *)puVar14[4];
        puVar14 = puVar14 + 5;
LAB_0ca52df0:
        puVar18 = puVar14;
        *(ushort *)(puVar29 + 4) = uVar20;
        puVar19 = (uint *)puVar18[1];
        puVar28 = (undefined1 *)puVar18[3];
        puVar14 = puVar18 + 5;
        uVar16 = (uint)*(byte *)(*puVar18 + 0x1f);
        bVar33 = ((uint)puVar24 & 0x40) != 0;
        puVar29 = (uint *)((int)puVar24 * 0x4000000);
        bVar34 = (int)puVar29 < 0;
        bVar35 = puVar29 == (uint *)0x0;
        *(undefined2 *)(uVar16 + 4) = 0;
        uVar7 = (ushort)puVar14;
        uVar8 = (ushort)param_2;
        uVar9 = (ushort)puVar19;
        if (bVar33) {
LAB_0ca52e70:
          uVar20 = (ushort)(puVar32 + 400);
          *(short *)(uVar16 + 4) = (short)puVar29;
          if (in_OV != '\0') {
            uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
LAB_0ca52e78:
            bVar33 = ((uint)puVar24 & 0x400000) != 0;
            puVar29 = (uint *)((int)puVar24 << 10);
            bVar34 = (int)puVar29 < 0;
            bVar35 = puVar29 == (uint *)0x0;
            *(short *)(uVar16 + 4) = (short)puVar29;
            if (!bVar33 || bVar35) goto LAB_0ca52ec8;
            uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
            goto LAB_0ca52e80;
          }
          goto LAB_0ca52db0;
        }
        uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
        *(ushort *)(puVar29 + 4) = uVar7;
        puVar23 = (undefined1 *)(uint)*(byte *)((int)puVar29 + 0x1f);
        if (bVar33) goto LAB_0ca52ec8;
        uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
        do {
          *(ushort *)param_2 = uVar8;
          *(short *)(uVar16 + 4) = (short)puVar29;
          if (bVar33) goto LAB_0ca52f08;
          uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
          puVar26 = puVar24;
LAB_0ca52e10:
          bVar33 = ((uint)puVar26 & 0x40000000) != 0;
          puVar24 = (uint *)((int)puVar26 * 4);
          bVar34 = (int)puVar24 < 0;
          bVar35 = puVar24 == (uint *)0x0;
          uVar11 = SUB42(puVar29,0);
          *(undefined2 *)(uVar16 + 4) = uVar11;
          if (bVar33) goto LAB_0ca52dc8;
          uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
          *(short *)(puVar24 + 4) = (short)puVar23;
          puVar23 = (undefined1 *)(uint)*(byte *)((int)puVar29 + 0x1f);
        } while (bVar33);
        uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
        *(ushort *)param_2 = uVar7;
        *(undefined2 *)(uVar16 + 4) = uVar11;
        if (bVar33) {
          uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
          do {
            uVar20 = (ushort)(puVar32 + 400);
            *(short *)(uVar16 + 4) = (short)puVar29;
            if (bVar34 == false) {
              bVar2 = *(byte *)(uVar16 + 0x1f);
              *(ushort *)(puVar32 + 0x1a0) = uVar7;
              uVar20 = (ushort)*(byte *)((int)puVar29 + 0x1f);
              uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
            }
            *(ushort *)(puVar15 + 0xd) = uVar9;
            *(short *)(uVar16 + 4) = (short)puVar29;
            if (bVar34 != false) goto LAB_0ca52ed8;
            bVar2 = *(byte *)(uVar16 + 0x1f);
            *(ushort *)(puVar19 + 4) = uVar20;
            puVar23 = (undefined1 *)(uint)*(byte *)((int)puVar29 + 0x1f);
            uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
LAB_0ca52e48:
            *(ushort *)(puVar23 + 0x10) = uVar7;
            if (bVar34 != false) goto LAB_0ca52dd0;
            bVar2 = *(byte *)(uVar16 + 0x1f);
            *(ushort *)(*(byte *)((int)puVar29 + 0x1f) + 0x10) =
                 (ushort)*(byte *)((int)puVar29 + 0x1f);
            bVar3 = *(byte *)((int)puVar29 + 0x1f);
            uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
            bVar33 = ((uint)puVar24 & 0x400000) != 0;
            puVar29 = (uint *)((int)puVar24 << 10);
            bVar34 = (int)puVar29 < 0;
            bVar35 = puVar29 == (uint *)0x0;
            *(short *)(uVar16 + 4) = (short)puVar29;
            if (!bVar34) goto LAB_0ca52dd0;
            uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
LAB_0ca52e60:
            puVar28 = puVar32 + 400;
            *(short *)(uVar16 + 4) = (short)puVar29;
            if (in_OV != '\0') goto LAB_0ca52f38;
            bVar2 = *(byte *)(uVar16 + 0x1f);
            *(ushort *)(puVar19 + 4) = uVar7;
            while( true ) {
              uVar16 = (uint)bVar2;
              *(ushort *)(puVar18 + 9) = uVar7;
              if (!bVar35 && bVar34 == (bool)in_OV) break;
              uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
              *(ushort *)(puVar18 + 9) = (ushort)*(byte *)((int)puVar29 + 0x1f);
              uVar20 = (ushort)*(byte *)((int)puVar29 + 0x1f);
              if (!bVar35 && bVar34 == (bool)in_OV) goto LAB_0ca52e78;
              uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
              *(ushort *)(puVar15 + 9) = uVar7;
              puVar23 = (undefined1 *)(uint)*(byte *)((int)puVar29 + 0x1f);
              if (!bVar35 && bVar34 == (bool)in_OV) goto LAB_0ca52ec8;
              uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
              *(ushort *)(puVar15 + 0xd) = uVar9;
              *(short *)(uVar16 + 4) = (short)puVar29;
              if (!bVar35 && bVar34 == (bool)in_OV) {
                uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
                goto LAB_0ca52f00;
              }
LAB_0ca52f08:
              *(ushort *)(puVar15 + 0xd) = uVar7;
              uVar11 = SUB42(puVar29,0);
              *(undefined2 *)(uVar16 + 4) = uVar11;
              if (bVar35 || bVar34 != (bool)in_OV) {
                *(ushort *)((int)puVar19 + 0xe) = uVar7;
                software_interrupt(0x3c);
                bVar2 = *(byte *)(uVar16 + 0x1f);
                *(ushort *)((int)puVar19 + 0xe) = (ushort)*(byte *)((int)puVar29 + 0x1f);
                software_interrupt(0x6c);
                uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
                *(ushort *)(puVar15 + 0xd) = uVar9;
                *(undefined2 *)(uVar16 + 4) = uVar11;
                software_interrupt(0x98);
                bVar2 = *(byte *)(uVar16 + 0x1f);
                *(ushort *)((int)puVar19 + 0xe) = uVar7;
                software_interrupt(0xb4);
                uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
                *(undefined2 *)(uVar16 + 4) = uVar11;
                *(ushort *)(puVar15 + 0xd) = uVar7;
                *(undefined2 *)(uVar16 + 4) = uVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              bVar2 = *(byte *)(uVar16 + 0x1f);
              *(ushort *)param_2 = uVar7;
              *(undefined2 *)(bVar2 + 4) = uVar11;
              if (bVar35 || bVar34 != (bool)in_OV) {
                *(ushort *)((int)puVar19 + 0xe) = uVar7;
                *(ushort *)(puVar18 + 8) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
              *(ushort *)(puVar15 + 0xd) = uVar7;
              *(undefined2 *)(uVar16 + 4) = uVar11;
              if (bVar35 || bVar34 != (bool)in_OV) {
                uVar17 = (int)puVar24 << 2;
                *(undefined2 *)(uVar16 + 4) = uVar11;
                *(ushort *)(puVar15 + 0xd) = uVar9;
                *(undefined2 *)(uVar16 + 4) = uVar11;
                *(undefined2 *)(uVar16 + 4) = 0;
                *(ushort *)param_2 = uVar8 * 0x200;
                *(undefined2 *)(uVar16 + 4) = 0;
                bVar2 = *(byte *)((int)puVar24 * 0x100000 + 0x1f);
                *(ushort *)param_2 = uVar8;
                *(undefined2 *)(uVar16 + 4) = 0;
                *(ushort *)param_2 = (ushort)bVar2 << 9;
                *(undefined2 *)(uVar16 + 4) = 0;
                *(undefined2 *)(uVar16 + 4) = 0;
                *(undefined2 *)(uVar16 + 4) = 0;
                *(undefined2 *)(uVar16 + 4) = 0;
                iVar13 = (int)puVar24 << 4;
                *(short *)(uVar16 + 4) = (short)iVar13;
                puVar14 = (uint *)((int)(uint)*(byte *)(uVar16 + 0x1f) >> 1);
                goto LAB_0ca53740;
              }
              uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
              *(ushort *)(puVar15 + 0xd) = uVar9;
              *(undefined2 *)(uVar16 + 4) = uVar11;
              if (bVar35 || bVar34 != (bool)in_OV) {
                *(undefined2 *)(uVar16 + 4) = uVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
LAB_0ca52f28:
              *(ushort *)(puVar15 + 0xd) = uVar7;
              *(short *)(uVar16 + 4) = (short)puVar29;
              if (bVar35 || bVar34 != (bool)in_OV) goto LAB_0ca52e48;
              uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
              *(ushort *)(puVar23 + 0xe) = uVar7;
              bVar3 = *(byte *)((int)puVar29 + 0x1f);
              if (bVar35 || bVar34 != (bool)in_OV) goto LAB_0ca52e70;
              uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
LAB_0ca52f38:
              uVar20 = (ushort)bVar3;
              *(ushort *)(puVar15 + 0xd) = uVar9;
              *(short *)(uVar16 + 4) = (short)puVar29;
              if (!bVar35 && bVar34 == (bool)in_OV) {
                *(ushort *)((int)puVar19 + 0xe) = uVar20;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0x2c,0xca52f44);
                (*pcVar1)();
              }
              while( true ) {
                *(ushort *)((int)puVar29 + 0xe) = uVar20;
                if (bVar34 != (bool)in_OV) {
                  *(undefined2 *)(uVar16 + 4) = 0;
                  *(undefined2 *)(uVar16 + 4) = 0;
                  sVar12 = (short)((int)puVar24 >> 0x1a);
                  *(short *)(uVar16 + 4) = sVar12;
                  *(ushort *)(puVar15 + 0xd) = (ushort)*(byte *)(uVar16 + 0x1f);
                  *(short *)(uVar16 + 4) = sVar12;
                  sVar5 = *(short *)((uint)*(byte *)(uVar16 + 0x1f) + (int)puVar24);
                  bVar2 = *(byte *)(uVar16 + 0x1f);
                  *(ushort *)(puVar15 + 0xd) = (ushort)bVar2;
                  *(short *)(uVar16 + 4) = sVar12;
                  *(int *)(bVar2 + 8) = (int)sVar5;
                  bVar2 = *(byte *)(*(byte *)(uVar16 + 0x1f) + 0x1e);
                  uVar17 = (uint)bVar2;
                  bVar3 = *(byte *)(((int)puVar24 >> 0x1a) + 0x1f);
                  *(uint *)(uVar17 + 0xc) = uVar17;
                  *(short *)(uVar16 + 4) = sVar12;
                  *(uint *)((int)puVar24 + (0x24 - (int)puVar28)) = (uint)bVar3;
                  *(uint *)((int)puVar24 + (0x28 - (int)puVar28)) = uVar17;
                  *(ushort *)(puVar15 + 0xd) = (ushort)bVar2;
                  *(short *)(uVar16 + 4) = sVar12;
                  puVar15[0x11] = uVar17;
                  bVar2 = *(byte *)(uVar16 + 0x1e);
                  uVar17 = (uint)bVar2;
                  uVar27 = (uint)*(byte *)(((int)puVar24 >> 0x1a) + 0x1f);
                  puVar24[0xc] = uVar17;
                  *(ushort *)(puVar15 + 0xd) = (ushort)bVar2;
                  *(short *)(uVar16 + 4) = sVar12;
                  puVar24[0xc] = uVar27;
                  iVar13 = (int)puVar24 * 4;
                  *(short *)(uVar16 + 4) = sVar12;
                  *(uint *)(uVar16 + 0x3c) = uVar27;
                  *(ushort *)(puVar15 + 0xd) = (ushort)bVar2;
                  *(short *)(uVar16 + 4) = sVar12;
                  *(uint *)(uVar27 + 0x3c) = uVar27;
                  *(short *)(uVar16 + 4) = sVar12;
                  *(uint *)(*(byte *)(uVar16 + 0x1f) + 0x40) = uVar17;
                  *(ushort *)(puVar15 + 0xd) = (ushort)bVar2;
                  *(short *)(uVar16 + 4) = sVar12;
                  *(uint *)(puVar32 + 0x1d0) = uVar17;
                  pbVar31 = (byte *)((int)puVar24 * 0x10000000);
                  *(undefined2 *)(uVar16 + 4) = 0;
                  *(uint *)(*(byte *)(uVar16 + 0x1f) + 0x5c) = uVar17;
                  *(ushort *)(puVar15 + 0xd) = (ushort)bVar2;
                  *(undefined2 *)(uVar16 + 4) = 0;
                  *(uint *)(iVar13 + 0x5c) = uVar17;
                  bVar2 = pbVar31[0x1f];
                  *(uint *)(bVar2 + 100) = uVar17;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  uVar17 = (uint)bVar2;
                  bVar3 = pbVar31[0x1f];
                  *(uint *)(pbVar31 + 0x68) = uVar17;
                  *(ushort *)(puVar15 + 0xd) = (ushort)bVar2;
                  *(undefined2 *)(uVar16 + 4) = 0;
                  *(uint *)(bVar3 + 0x6c) = uVar17;
                  uVar27 = (uint)pbVar31[0x1f];
                  *(uint *)(pbVar31 + 0x70) = uVar27;
                  *(ushort *)param_2 = (ushort)bVar2;
                  *(undefined2 *)(uVar16 + 4) = 0;
                  puVar15[0x22] = uVar17;
                  *(ushort *)(puVar15 + 0xd) = (ushort)*(byte *)(uVar16 + 0x1f);
                  *(undefined2 *)(uVar16 + 4) = 0;
                  *(uint *)(iVar13 + 0x74) = uVar27;
                  *(ushort *)(puVar15 + 0xd) = (ushort)bVar2;
                  *(undefined2 *)(uVar16 + 4) = 0;
                  *(uint *)((int)puVar24 + (0x74 - (int)puVar28)) = uVar27;
                  *(undefined2 *)(uVar16 + 4) = 0;
                  *(undefined2 *)(uVar16 + 4) = 0;
                  *(undefined2 *)(uVar16 + 4) = 0;
                  bVar2 = *(byte *)(puVar15[0x24] + 0x1d);
                  *pbVar31 = bVar2;
                  *(undefined2 *)(uVar16 + 4) = 0;
                  *(byte *)(bVar2 + 3) = bVar2;
                  *(ushort *)param_2 = (ushort)bVar2;
                  *(undefined2 *)(uVar16 + 4) = 0;
                  *(char *)((int)puVar24 + (3 - (int)puVar28)) = (char)(puVar32 + 400);
                  *(byte *)(pbVar31[0x1f] + 4) = bVar2;
                  *(short *)(uVar16 + 4) = (short)((int)puVar24 * 0x1000);
                  *(byte *)((int)puVar24 + (7 - (int)puVar28)) = bVar2;
                  bVar2 = *(byte *)((int)puVar24 + (0x1c - (int)puVar28));
                  uVar4 = *(undefined1 *)((int)puVar24 * 0x1000 + 0x1f);
                  *(byte *)(iVar13 + 0xc) = bVar2;
                  uVar11 = (undefined2)((int)puVar24 << 0xc);
                  *(undefined2 *)(uVar16 + 4) = uVar11;
                  *(undefined1 *)((int)puVar24 + (0x12 - (int)puVar28)) = uVar4;
                  *(ushort *)(puVar15 + 0xd) = (ushort)*(byte *)(uVar16 + 0x1f);
                  *(undefined2 *)(uVar16 + 4) = uVar11;
                  *(undefined1 *)(bVar2 + 0x14) = uVar4;
                  *(byte *)((int)puVar24 + (0x15 - (int)puVar28)) = bVar2;
                  uVar4 = *(undefined1 *)(iVar13 + 0x1c);
                  *(undefined1 *)((int)puVar15 + 0x2a) = uVar4;
                  iVar21 = (int)puVar24 * 0x1000;
                  uVar11 = (undefined2)iVar21;
                  *(undefined2 *)(uVar16 + 4) = uVar11;
                  *(undefined1 *)(iVar21 + 0x19) = uVar4;
                  *(undefined1 *)(iVar13 + 0x1b) = uVar4;
                  bVar2 = *(byte *)(iVar13 + 0x1c);
                  uVar4 = *(undefined1 *)(iVar21 + 0x1f);
                  *(undefined1 *)(*(byte *)(uVar16 + 0x1f) + 0x1d) = uVar4;
                  *(undefined2 *)(uVar16 + 4) = uVar11;
                  *(undefined1 *)((int)puVar24 + (0x1f - (int)puVar28)) = uVar4;
                  *(ushort *)(puVar15 + 0xd) = (ushort)bVar2;
                  *(undefined2 *)(uVar16 + 4) = uVar11;
                  sVar5 = (short)(iVar13 >> 0x12);
                  *(short *)(uVar16 + 4) = sVar5;
                  *(ushort *)param_2 = (ushort)*(byte *)(uVar16 + 5);
                  *(short *)(uVar16 + 4) = sVar5;
                  uVar17 = (int)puVar24 * 0x10;
                  *(short *)(uVar16 + 4) = sVar5;
                  bVar2 = *(byte *)(uVar17 + 0x11);
                  puVar14 = (uint *)(uint)bVar2;
                  uVar11 = (undefined2)((int)puVar24 << 0xe);
                  *(undefined2 *)(uVar16 + 4) = uVar11;
                  *(ushort *)param_2 = (ushort)bVar2;
                  *(undefined2 *)(uVar16 + 4) = uVar11;
                  bVar3 = *(byte *)(uVar16 + 0x1f);
                  *(ushort *)(puVar15 + 0xd) = (ushort)bVar3;
                  *(undefined2 *)(uVar16 + 4) = uVar11;
                  *(ushort *)(bVar3 + 6) = (ushort)bVar2;
                  uVar11 = (undefined2)((int)puVar24 << 0xe);
                  *(undefined2 *)(uVar16 + 4) = uVar11;
                  uVar20 = (ushort)bVar2;
                  *(ushort *)((int)puVar14 + 10) = uVar20;
                  *(undefined2 *)(uVar16 + 4) = uVar11;
                  *(ushort *)(puVar15 + 10) = uVar20;
                  iVar13 = (int)puVar24 << 6;
                  *(short *)(uVar16 + 4) = (short)iVar13;
                  *(ushort *)(uVar16 + 0x20) = uVar20;
                  *(ushort *)(puVar15 + 0xd) = (ushort)*(byte *)(uVar16 + 0x1f);
                  *(short *)(uVar16 + 4) = (short)iVar13;
                  *(ushort *)(uVar17 + 0x24) = uVar20;
                  goto LAB_0ca53598;
                }
                uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
LAB_0ca52ec8:
                *(ushort *)(puVar18 + 9) = uVar7;
                uVar20 = (ushort)*(byte *)((int)puVar29 + 0x1f);
                if (bVar34 != (bool)in_OV) goto LAB_0ca52df0;
                uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
                *(ushort *)(puVar18 + 9) = uVar20;
                uVar20 = (ushort)*(byte *)((int)puVar29 + 0x1f);
                if (bVar34 == (bool)in_OV) break;
LAB_0ca52e80:
                *(ushort *)(puVar15 + 9) = uVar20;
                bVar3 = *(byte *)((int)puVar29 + 0x1f);
                if (!bVar33 || bVar35) goto LAB_0ca52de0;
                uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
                *(ushort *)(puVar15 + 0xd) = uVar9;
                uVar11 = SUB42(puVar29,0);
                *(undefined2 *)(uVar16 + 4) = uVar11;
                if (!bVar33 || bVar35) goto LAB_0ca52e60;
                uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
                *(ushort *)(puVar15 + 9) = uVar7;
                puVar23 = (undefined1 *)(uint)*(byte *)((int)puVar29 + 0x1f);
                if (bVar34 == (bool)in_OV) goto LAB_0ca52f28;
                bVar2 = *(byte *)(uVar16 + 0x1f);
                *(ushort *)(puVar15 + 0xd) = uVar7;
                *(undefined2 *)(bVar2 + 4) = uVar11;
                if (bVar34 == (bool)in_OV) {
LAB_0ca52f50:
                  *(ushort *)((int)puVar19 + 0xe) = uVar7;
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(0x54,0xca52f54);
                  (*pcVar1)();
                }
                uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
                puVar23 = puVar32 + 400;
                *(undefined2 *)(uVar16 + 4) = uVar11;
                puVar26 = puVar24;
                if (bVar34 == (bool)in_OV) goto LAB_0ca52e10;
                uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
                *(short *)((int)puVar29 + 0xe) = (short)puVar23;
                puVar23 = (undefined1 *)(uint)*(byte *)((int)puVar29 + 0x1f);
                if (bVar34 != (bool)in_OV) goto LAB_0ca52ed8;
                uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
                *(ushort *)(puVar15 + 0xd) = uVar7;
                *(undefined2 *)(uVar16 + 4) = uVar11;
                if (bVar34 != (bool)in_OV) goto LAB_0ca52f00;
                bVar2 = *(byte *)(uVar16 + 0x1f);
                *(ushort *)((int)puVar29 + 0xe) = uVar7;
                uVar20 = (ushort)*(byte *)((int)puVar29 + 0x1f);
                if (bVar34 != (bool)in_OV) goto LAB_0ca52f50;
                uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
              }
              uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
LAB_0ca52ed8:
              *(ushort *)(puVar15 + 0xd) = uVar9;
              *(short *)(uVar16 + 4) = (short)puVar29;
              if (!bVar35 && bVar34 == (bool)in_OV) {
                iVar13 = (int)puVar24 << 0xe;
                *(short *)(uVar16 + 4) = (short)puVar29;
                puVar32 = puVar32 + -0x130;
                goto LAB_0ca52aa8;
              }
              bVar2 = *(byte *)(uVar16 + 0x1f);
            }
          } while( true );
        }
        puVar24 = (uint *)((int)puVar26 << 4);
        bVar33 = (int)puVar24 < 0;
        *(undefined2 *)(uVar16 + 4) = uVar11;
        software_bkpt(0xf4);
        uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
LAB_0ca52d62:
        uVar11 = SUB42(puVar29,0);
        *(undefined2 *)(uVar16 + 4) = uVar11;
        if (bVar33 == false) {
          uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
        }
        *(ushort *)(param_2 + 8) = (ushort)puVar19;
        *(undefined2 *)(uVar16 + 4) = uVar11;
        if (in_OV == '\0') {
          uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
        }
        if (in_OV != '\0') {
          *(short *)((int)puVar19 + 0x12) = (short)puVar23;
        }
        bVar2 = *(byte *)((int)puVar29 + 0x1f);
        if (bVar33 != (bool)in_OV) {
          uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
        }
        puVar28 = puVar32 + 400;
        *(undefined2 *)(uVar16 + 4) = uVar11;
        *puVar14 = uVar16;
        puVar14[1] = (uint)bVar2;
        puVar14[2] = (uint)puVar29;
        puVar14 = puVar14 + 3;
        puVar15 = param_2;
      } while( true );
    }
    uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
    *(undefined2 *)(uVar16 + 0x14) = uVar11;
  }
  else {
    uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
    *(undefined2 *)(puVar32 + 0x304) = uVar11;
    if (bRam52cd001f != 0) {
      uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
      *(undefined2 *)(uVar16 + 4) = 0;
      if (puVar32 == (undefined1 *)0xfffffe70) goto LAB_0ca52d22;
      goto LAB_0ca52ce6;
    }
  }
  *(undefined1 **)(puVar32 + -0x134) = puVar28;
  *(undefined4 *)(puVar32 + -0x138) = 0x94b34000;
  *(undefined4 *)(puVar32 + -0x13c) = 0xcd000000;
  *(uint *)(puVar32 + -0x140) = uVar16;
  bVar2 = *(byte *)(uVar16 + 0x1f);
  *(ushort *)(bVar2 + 0x14) = (ushort)bRam52cd001f;
  *(undefined4 *)(puVar32 + -0x144) = 0x52cd0000;
  *(undefined1 **)(puVar32 + -0x148) = puVar28;
  *(uint *)(puVar32 + -0x14c) = (uint)bRam52cd001f;
  uVar16 = (uint)*(byte *)(bVar2 + 0x1f);
  *(undefined4 *)(puVar32 + -0x150) = 0x52cd0000;
  *(undefined1 **)(puVar32 + -0x154) = puVar28;
  *(undefined4 *)(puVar32 + -0x158) = 0x94b34000;
  *(undefined4 *)(puVar32 + -0x15c) = 0xcd000000;
  *(uint *)(puVar32 + -0x160) = uVar16;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca52d60) is written */
                    /* WARNING: Read-only address (ram,0x0ca52d60) is written */
  uRam0ca52d60 = 0;
  uRamcd000014 = uVar11;
  *(undefined2 *)(uVar16 + 4) = 0;
  *(undefined4 *)(puVar32 + -0x164) = in_lr;
  *(undefined4 *)(puVar32 + -0x168) = 0x52cd0000;
  *(undefined1 **)(puVar32 + -0x16c) = puVar28;
  *(undefined4 *)(puVar32 + -0x170) = 0x94b34000;
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
LAB_0ca52d22:
  *(undefined2 *)(uVar16 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
LAB_0ca53598:
  uVar11 = (undefined2)iVar13;
  *(undefined2 *)(uVar16 + 4) = uVar11;
  *(short *)(puVar14 + 10) = (short)puVar14;
  *(ushort *)(param_2 + 8) = (ushort)*(byte *)(uVar16 + 0x1f);
  *(undefined2 *)(uVar16 + 4) = uVar11;
  *(short *)((int)puVar14 + 0x2a) = (short)(puVar32 + 400);
  *(undefined2 *)(uVar16 + 4) = uVar11;
  *(short *)(iVar13 + 0x30) = (short)(puVar32 + 400);
  do {
    puVar24 = param_2;
    *(ushort *)((int)puVar14 + 0x36) = (ushort)*(byte *)(iVar13 + 0x1f);
    bVar2 = *(byte *)(uVar16 + 0x1b);
    bVar3 = *(byte *)(iVar13 + 0x1f);
    *(ushort *)(*(byte *)(uVar16 + 0x1f) + 0x38) = (ushort)bVar3;
    *(ushort *)(puVar24 + 8) = (ushort)bVar2;
    uVar11 = (undefined2)iVar13;
    *(undefined2 *)(uVar16 + 4) = uVar11;
    *(ushort *)(bVar3 + 0x38) = (ushort)bVar3;
    *(ushort *)(uVar17 + 0x3a) = (ushort)bVar2;
    bVar2 = *(byte *)(uVar16 + 0x1b);
    bVar3 = *(byte *)(iVar13 + 0x1f);
    *(ushort *)(puVar24 + 0xf) = (ushort)bVar3;
    *(ushort *)(puVar24 + 8) = (ushort)bVar2;
    *(undefined2 *)(uVar16 + 4) = uVar11;
    *(ushort *)(uVar17 + 0x3c) = (ushort)bVar3;
    *(ushort *)(bVar2 + 0x3e) = (ushort)bVar2;
    *(ushort *)(puVar24 + 8) = (ushort)bVar2;
    *(undefined2 *)(uVar16 + 4) = uVar11;
    bVar2 = *(byte *)((int)puVar24 + 0x1b);
    *(ushort *)(puVar24 + 8) = (ushort)bVar2;
    *(undefined2 *)(uVar16 + 4) = uVar11;
    *(ushort *)puVar24 = (ushort)bVar2;
    *(undefined2 *)(uVar16 + 4) = uVar11;
    *(ushort *)(puVar24 + 8) = *(ushort *)(uVar16 + 0x10);
    *(undefined2 *)(uVar16 + 4) = uVar11;
    *(ushort *)(puVar24 + 8) = (ushort)*(byte *)(uVar16 + 0x1f);
    *(undefined2 *)(uVar16 + 4) = uVar11;
    *(ushort *)puVar24 = *(ushort *)(iVar13 + 0x12);
    *(undefined2 *)(uVar16 + 4) = uVar11;
    *(undefined2 *)(uVar16 + 4) = uVar11;
    bVar2 = *(byte *)(uVar16 + 0x1f);
    bVar3 = puVar32[0x1aa];
    puVar19 = (uint *)(uint)bVar3;
    puVar29 = (uint *)(uint)*(byte *)(iVar13 + 0x1f);
    *puVar19 = uVar16;
    puVar19[1] = (uint)bVar2;
    puVar19[2] = (uint)puVar29;
    puVar19[3] = (uint)(puVar32 + 400);
    puVar14 = (uint *)(uint)*(byte *)(uVar16 + 0x1f);
    *(short *)(uVar16 + 4) = (short)(uVar17 << 10);
    *puVar14 = uVar16;
    puVar14[1] = (uint)puVar14;
    puVar14[2] = (uint)puVar29;
    uVar11 = (undefined2)(uVar17 >> 2);
    *(undefined2 *)(uVar16 + 4) = uVar11;
    *puVar29 = (uint)*(byte *)(uVar16 + 0x1f);
    puVar29[1] = (uint)puVar29;
    puVar29[2] = uVar17;
    *(undefined2 *)(uVar16 + 4) = uVar11;
    uVar16 = puVar19[4];
    uVar17 = puVar19[8];
    *(ushort *)puVar24 = bVar3 + 0x24;
    *(short *)(uVar16 + 4) = (short)uVar17;
    uVar17 = puVar19[0xb];
    puVar14 = puVar19 + 0xe;
    *(short *)(uVar16 + 4) = (short)puVar19[0xd];
    uVar27 = puVar24[1];
    param_2 = puVar24 + 3;
    *(short *)(*puVar24 + 4) = (short)((int)uVar27 >> 10);
    uVar16 = *(uint *)(uVar17 >> 0x1e);
    bVar33 = (uVar27 & 0x40000000) == 0;
    iVar21 = uVar27 * 4;
    *(short *)(uVar16 + 4) = (short)((uint *)(uVar17 >> 0x1e))[2];
    iVar13 = *(int *)(iVar21 + 4);
    uVar17 = iVar21 + 8;
    while( true ) {
      uVar11 = (undefined2)iVar13;
      *(undefined2 *)(uVar16 + 4) = uVar11;
      if (iVar21 == 0) break;
      *(undefined2 *)(uVar16 + 4) = uVar11;
      if (bVar33) goto LAB_0ca53598;
      *(ushort *)(puVar24 + 0xb) = (ushort)*(byte *)(uVar16 + 0x1f);
      *(undefined2 *)(uVar16 + 4) = uVar11;
      if (!bVar33) {
        if (-1 < iVar21) {
          bVar2 = *(byte *)(*(byte *)(uVar16 + 0x1f) + 0x19);
          *(undefined2 *)(uVar16 + 4) = uVar11;
          coprocessor_moveto(0xf,2,6,iVar13,in_cr4,in_cr2);
          *(ushort *)(puVar24 + 0xb) = (ushort)bVar2;
          *(undefined2 *)(uVar16 + 4) = uVar11;
          coprocessor_moveto(0xf,6,6,iVar13,in_cr0,in_cr2);
          *(ushort *)(bVar2 + 0xe) = (ushort)bVar2;
          coprocessor_movefromRt(0xf,6,6,in_cr0,in_cr2);
          *(ushort *)(bVar2 + 0xe) = (ushort)*(byte *)(iVar13 + 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
LAB_0ca53740:
        uVar27 = uVar17 << 0x12;
        *(short *)(uVar16 + 4) = (short)iVar13;
        *(short *)(uVar16 + 4) = (short)(uVar27 >> 10);
        *(undefined2 *)(uVar16 + 4) = 0;
        *(ushort *)(uVar16 + 4) = (ushort)uVar17 & 0x3fff;
        *(undefined2 *)(uVar16 + 4) = 0;
        *(undefined2 *)(uVar16 + 4) = 0;
        sRamffffff50 = (short)puVar14 + 0x24;
        uVar11 = (undefined2)(uVar27 >> 10);
        *(undefined2 *)(uVar16 + 4) = uVar11;
        *(undefined2 *)(uVar16 + 4) = uVar11;
        uVar20 = (ushort)(uVar27 >> 0x1a);
        *(ushort *)(uVar16 + 4) = uVar20;
        *(ushort *)(uVar16 + 4) = uVar20;
                    /* WARNING: Could not recover jumptable at 0x0ca5378c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
    }
  } while( true );
LAB_0ca52f00:
  *(short *)(puVar18 + 9) = (short)puVar23;
  puVar23 = (undefined1 *)(uint)*(byte *)((int)puVar29 + 0x1f);
  if (bVar35 || bVar34 != (bool)in_OV) {
    *(short *)(uVar16 + 4) = (short)puVar29;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xec,0xca52f5c);
    (*pcVar1)();
  }
  uVar16 = (uint)*(byte *)(uVar16 + 0x1f);
  goto LAB_0ca52f08;
}


