// FUN_0ca5f418 @ 0xca5f418  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca5fc4e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fd18) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc56) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc5e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc66) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca5f418(undefined4 param_1,short *param_2,int param_3,short param_4)

{
  char *pcVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  short sVar7;
  ushort uVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  ushort *puVar15;
  undefined1 *puVar16;
  uint uVar17;
  int *piVar18;
  undefined4 *puVar19;
  uint unaff_r5;
  int *piVar20;
  ushort *puVar21;
  undefined1 *puVar22;
  int iVar23;
  int unaff_r7;
  undefined1 *puVar24;
  int iVar25;
  undefined4 unaff_r8;
  int in_r12;
  undefined4 in_lr;
  bool bVar26;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
  param_2[0x10] = param_4;
  uVar6 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar6;
  param_2[0x10] = param_4;
  *(undefined2 *)(param_3 + 4) = uVar6;
  param_2[0x10] = param_4;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = (short)(unaff_r7 << 7);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  param_2[0x10] = 0;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = 0;
  *(undefined2 *)(param_3 + 4) = uVar6;
  sVar7 = (short)(unaff_r5 << 10);
  param_2[0x10] = sVar7;
  *(undefined2 *)(param_3 + 4) = uVar6;
  uVar6 = (undefined2)(unaff_r5 >> 2);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = (short)((unaff_r5 << 10) >> 8);
  *(undefined2 *)(param_3 + 4) = uVar6;
  param_2[0x10] = sVar7;
  *(undefined2 *)(param_3 + 4) = uVar6;
  uVar6 = (undefined2)(unaff_r5 << 10);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  param_2[0x10] = sVar7;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  uVar6 = (undefined2)(unaff_r5 << 10);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(short *)(param_3 + 4) = (short)(unaff_r5 << 10);
  uVar6 = (undefined2)(unaff_r5 << 2);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  uVar6 = (undefined2)(unaff_r5 << 10);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = (short)((int)&stack0x000002c0 >> 0x1b);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = (short)param_2;
  *(undefined2 *)(param_3 + 4) = uVar6;
  sVar7 = (short)(unaff_r5 << 2);
  param_2[0x10] = sVar7;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = (short)param_2 + 0xb;
  *(undefined2 *)(param_3 + 4) = uVar6;
  param_2[0x10] = sVar7;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = (short)&stack0x000002c0;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(short *)(param_3 + 4) = (short)(unaff_r5 << 10);
  puVar15 = (ushort *)0x8c;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  iRam0093bb4c = (unaff_r5 * 4 + -0x18c) * -0x8c;
  *(undefined2 *)(param_3 + 4) = 0xa4;
  puVar16 = (undefined1 *)0x7ffc3b44;
  puVar22 = (undefined1 *)0x7ffc3b5c;
  piVar20 = (int *)0xb2c00000;
  iRam00000118 = bRam7ffc3b7b + 0xab;
  *(uint *)(bRam80978027 + 0x80978008) = (uint)bRam80978027;
  puVar24 = (undefined1 *)0x0;
  sRam0000008c = *(short *)(bRam0000001f + 0x7ffc3b5c);
  piVar9 = (int *)(int)sRam0000008c;
  uRam00000094 = (uint)bRam7ffc3b7b;
  piVar9[4] = (int)piVar9;
  uRamb2c00010 = (uint)bRam7ffc3b7b;
  uRam000000ac = 0xfcec;
  uRam7ffc3b48 = 0;
LAB_0ca5f728:
  uVar6 = SUB42(puVar24,0);
  *(undefined2 *)(puVar16 + 4) = uVar6;
  piVar20[6] = (int)piVar9;
  *(int **)(puVar22 + 0x4c) = piVar9;
  *(int **)(puVar16 + 0x50) = piVar9;
  *(undefined2 *)(puVar16 + 4) = uVar6;
  piVar9 = piVar20 + 0x2b;
  *(undefined2 *)(puVar16 + 4) = uVar6;
  bVar3 = puVar22[0x1f];
  *(undefined2 *)(puVar16 + 4) = uVar6;
  uVar10 = *(undefined4 *)(bVar3 + 0x74);
  uVar17 = (uint)piVar9 >> 10;
  *(undefined2 *)(puVar16 + 4) = uVar6;
  uVar5 = (undefined1)uVar10;
  *puVar22 = uVar5;
  uVar8 = (ushort)uVar10;
  puVar15[0x10] = uVar8;
  *(undefined2 *)(puVar16 + 4) = uVar6;
  *puVar24 = uVar5;
  *(undefined1 *)(uVar17 - 0x3f) = uVar5;
  *(undefined1 *)((int)piVar20 + 0xad) = uVar5;
  *(undefined1 *)((int)piVar20 + 0xae) = uVar5;
  puVar15[0x10] = uVar8;
  *(undefined2 *)(puVar16 + 4) = uVar6;
  puVar22[2] = uVar5;
  puVar24[3] = uVar5;
  puVar16[0xf] = puVar24[0x1f];
  iVar25 = (int)piVar9 - (int)puVar16;
  uVar6 = (undefined2)iVar25;
  *(undefined2 *)(puVar16 + 4) = uVar6;
  puVar15[0x10] = (short)uVar17 - 0x1e4;
  *(undefined2 *)(puVar16 + 4) = uVar6;
  *puVar15 = (ushort)*(byte *)(uVar17 - 0x1d8);
  *(undefined2 *)(puVar16 + 4) = uVar6;
  *puVar15 = (ushort)*(byte *)(iVar25 + 0xe);
  *(undefined2 *)(puVar16 + 4) = uVar6;
  puVar15[0x10] = (short)uVar17 - 0x260;
  *(undefined2 *)(puVar16 + 4) = uVar6;
  *(undefined2 *)(puVar16 + 4) = uVar6;
  bVar3 = *(byte *)((int)piVar9 * 0x400 + 0x14);
  iVar23 = (int)piVar9 * 0x10000;
  *(undefined2 *)(puVar16 + 4) = uVar6;
  puVar21 = (ushort *)((int)piVar9 * 0x100000);
  *(undefined2 *)(puVar16 + 4) = uVar6;
  *puVar15 = (ushort)*(byte *)(bVar3 + 0x1f);
  *(undefined2 *)(puVar16 + 4) = uVar6;
  bVar3 = *(byte *)(uVar17 - 0x265);
  uVar11 = (uint)bVar3;
  puVar15[0x10] = (ushort)(ushort *)(uVar17 - 0x284);
  *(undefined2 *)(puVar16 + 4) = uVar6;
  *(ushort *)(uVar17 - 0x284) = (ushort)bVar3;
  *puVar21 = (ushort)*(byte *)(iVar25 + 0x1f);
  bVar4 = *(byte *)(iVar23 + 0x1f);
  *(undefined2 *)(puVar16 + 4) = 0;
  *(ushort *)(uVar17 - 0x286) = (ushort)bVar4;
  bVar4 = *(byte *)(iVar23 + 0x1f);
  *puVar15 = (ushort)bVar3;
  *(undefined2 *)(puVar16 + 4) = 0;
  *(ushort *)(bVar4 + 0xe) = (ushort)bVar4;
  *(undefined2 *)(puVar16 + 4) = 0;
  *(undefined2 *)(uVar11 + 0x12) = 0;
  bVar4 = *(byte *)(iVar23 + 0x1f);
  *(undefined2 *)(puVar16 + 4) = 0;
  *(ushort *)(bVar4 + 0x22) = (ushort)bVar4;
  bVar4 = *(byte *)(iVar23 + 0x1f);
  uVar8 = (ushort)bVar3;
  *puVar15 = uVar8;
  *(undefined2 *)(puVar16 + 4) = 0;
  puVar21[0x11] = (ushort)bVar4;
  puVar15[0x10] = uVar8;
  *(undefined2 *)(puVar16 + 4) = 0;
  puVar15[0x12] = uVar8;
  bVar4 = *(byte *)(iVar23 + 0x1f);
  iVar23 = (int)piVar9 * 0x4000000;
  *(undefined2 *)(puVar16 + 4) = 0;
  *(ushort *)(uVar11 + 0x28) = (ushort)bVar4;
  bVar4 = *(byte *)(iVar23 + 0x1f);
  *puVar15 = uVar8;
  *(undefined2 *)(puVar16 + 4) = 0;
  *(ushort *)(uVar17 - 0x26c) = (ushort)bVar4;
  bVar4 = *(byte *)(iVar23 + 0x1f);
  *(undefined2 *)(puVar16 + 4) = 0;
  *(ushort *)(uVar11 + 0x38) = (ushort)bVar4;
  *(ushort *)(puVar16 + -0x94) = (ushort)*(byte *)((int)piVar20 * 0x40000000 + 0x1f);
  *(undefined2 *)(puVar16 + -200) = 0;
  *(short *)((int)register0x00000054 + 0x2fa) =
       (short)(undefined1 *)((int)register0x00000054 + 0x2c0);
  *(ushort *)(uVar11 + 0x3c) = (ushort)bVar3;
  *(undefined2 *)(puVar16 + -400) = 0;
  *(undefined2 *)(iVar23 + 0x3e) = 0;
  uVar8 = *puVar21;
  *(undefined2 *)(puVar16 + -0x31c) = 0;
  *puVar15 = *(ushort *)(uVar8 + 0x10);
  *(undefined2 *)(puVar16 + -0x31c) = 0;
  *(undefined2 *)(puVar16 + -0x31c) = 0;
  puVar15[0x10] = 0;
  *(undefined2 *)(puVar16 + -0x31c) = 0;
  uVar8 = *(ushort *)((int)piVar9 * 0x400000 + 0x22);
  puVar15[0x10] = 0;
  *(undefined2 *)(puVar16 + -0x3c8) = 0;
  *(undefined2 *)(puVar16 + -0x3c8) = 0;
  *(undefined2 *)(puVar16 + -0x468) = 0;
  *(undefined2 *)(puVar16 + -0x504) = 0;
  *(uint *)((int)register0x00000054 + 0x140) = (uint)uVar8;
  iVar25 = (int)puVar21 >> 0x12;
  sVar7 = (short)((int)puVar21 >> 0x12);
  *(short *)(puVar16 + -0x504) = sVar7;
  *(int *)((int)register0x00000054 + 0x240) = (int)piVar9 * 0x400000;
  *(uint *)((int)register0x00000054 + 0x90) = (uint)*(byte *)(iVar25 + 0x1f);
  *(uint *)((int)register0x00000054 + 0x1c0) = (uint)*(byte *)(iVar25 + 0x1f);
  bVar3 = *(byte *)(iVar23 + 0x1f);
  puVar15[0x10] = 0;
  *(short *)(puVar16 + -0x628) = sVar7;
  *(uint *)((int)register0x00000054 + 0x260) = (uint)bVar3;
  *(uint *)((int)register0x00000054 + 0x3a0) = (uint)*(byte *)(iVar25 + 0x1f);
  puVar15[0x10] = 0;
  *(short *)(puVar16 + -0x6b8) = sVar7;
  *(ushort **)((int)register0x00000054 + 0x40) = puVar21;
  *(int *)((int)register0x00000054 + 0xa0) = iVar23;
  *puVar15 = uVar8;
  *(short *)(puVar16 + -0x744) = sVar7;
  *(int *)((int)register0x00000054 + 0x250) = iVar23;
  puVar15[0x10] = uVar8;
  *(short *)(puVar16 + -0x744) = sVar7;
  *(int *)((int)register0x00000054 + 0x290) = iVar23;
  puVar15[0x10] = 0;
  *(short *)(puVar16 + -0x744) = sVar7;
  *(int *)((int)register0x00000054 + 0x3e0) = iVar23;
  *(short *)(puVar16 + -0x744) = sVar7;
  *(int *)((int)register0x00000054 + 0x2c0) = iVar25;
  iVar23 = *(int *)((int)register0x00000054 + 0xd0);
  uVar8 = (ushort)*(undefined4 *)((int)register0x00000054 + 0x1f0);
  *puVar15 = uVar8;
  *(short *)(iVar23 + 4) = sVar7;
  iVar23 = *(int *)((int)register0x00000054 + 0x100);
  puVar15[0x10] = 0xac;
  *(short *)(iVar23 + 4) = sVar7;
  iVar23 = *(int *)((int)register0x00000054 + 400);
  puVar15[0x10] = uVar8;
  *(short *)(iVar23 + 4) = sVar7;
  iVar23 = *(int *)((int)register0x00000054 + 0x1c0);
  *(short *)(iVar23 + 4) = sVar7;
  puVar15[0x10] = uVar8;
  *(short *)(iVar23 + 4) = sVar7;
  *puVar15 = uVar8;
  *(short *)(iVar23 + 4) = sVar7;
  *(undefined2 *)(iVar23 + -0xe0) = 0;
  *(undefined2 *)(iVar23 + -0xe0) = 0;
  *puVar15 = uVar8;
  *(undefined2 *)(iVar23 + -0xe0) = 0;
  puVar15[0x10] = uVar8;
  *(undefined2 *)(iVar23 + -0xe0) = 0;
  uVar10 = *(undefined4 *)((int)register0x00000054 + 0x170);
  *puVar15 = uVar8;
  *(short *)(iVar23 + -0x114) = (short)uVar10;
  uVar10 = *(undefined4 *)((int)register0x00000054 + 0x340);
  puVar15[0x10] = uVar8;
  *(short *)(iVar23 + -0x114) = (short)uVar10;
  uVar10 = *(undefined4 *)((int)register0x00000054 + 0x3a0);
  *puVar15 = 0xf9e8;
  uRam0ca5fa3c = (undefined2)uVar10;
  *(undefined2 *)(iVar23 + -0x13c) = uRam0ca5fa3c;
  puVar15[0x10] = 0xfa70;
  *(undefined2 *)(iVar23 + -0x13c) = uRam0ca5fa3c;
  *puVar15 = (ushort)puVar15;
  *(undefined2 *)(iVar23 + -0x13c) = uRam0ca5fa3c;
  puVar15[0x10] = 0xfc40;
  *(undefined2 *)(iVar23 + -0x13c) = uRam0ca5fa3c;
  *puVar15 = 0xfcb8;
  *(undefined2 *)(iVar23 + -0x13c) = uRam0ca5fa3c;
  puVar15[0x10] = 0xfd50;
  *(undefined2 *)(iVar23 + -0x13c) = uRam0ca5fa3c;
  *puVar15 = 0xfdd8;
  *(undefined2 *)(iVar23 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fac0) is written */
  uRam0ca5fac0 = 0xfac0;
  *(undefined2 *)(iVar23 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fbe8) is written */
  uRam0ca5fbe8 = 0xfdd8;
  *(undefined2 *)(iVar23 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fd10) is written */
  *(undefined2 *)(iVar23 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fd10) is written */
  _UNK_0ca5fd10 = 0xfdd8;
                    /* WARNING: Read-only address (ram,0x0ca5fa3c) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fb64) is written */
  uRam0ca5fb64 = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5f748) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f748) is written */
  uRam0ca5f748 = 0xfdd8;
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f594) is written */
  uRam0ca5f594 = 0xfe28;
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f4ac) is written */
  uRam0ca5f4ac = 0xf4ac;
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
  piVar12 = (int *)((int)register0x00000054 + 0x120);
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
  _UNK_0ca5fdf4 = 0xfe28;
  puVar16 = (undefined1 *)((int)register0x00000054 + 0x3e0);
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  uVar8 = (ushort)piVar12;
  *(ushort *)((int)register0x00000054 + 0x35c) = uVar8;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(ushort *)((int)register0x00000054 + 0x29c) = uVar8;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(short *)((int)register0x00000054 + 0x220) =
       (short)(undefined1 *)((int)register0x00000054 + 0x3f0);
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(ushort *)((int)register0x00000054 + 0x200) = uVar8;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  puVar15 = (ushort *)((int)register0x00000054 + 0x170);
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(ushort *)((int)register0x00000054 + 400) = uVar8;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  piVar20 = (int *)((int)register0x00000054 + 0x150);
  *(short *)((int)register0x00000054 + 400) = (short)(undefined1 *)((int)register0x00000054 + 0x3f0)
  ;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  puVar22 = (undefined1 *)((int)register0x00000054 + 0x130);
  iVar23 = (int)piVar20 * 4;
  uVar6 = (undefined2)iVar23;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar6;
  piVar18 = (int *)((int)piVar20 * 4);
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar6;
  puVar24 = (undefined1 *)((int)register0x00000054 + 0xf0);
  if (*(char *)((int)register0x00000054 + 0x14f) != '\0') {
    *puVar15 = uVar8;
    *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar6;
    if (*(char *)((int)register0x00000054 + 0x14f) == '\0') {
      uRam0ca5f4ac = 0xf4ac;
      uRam0ca5f594 = 0xfe28;
      uRam0ca5f748 = 0xfdd8;
      uRam0ca5fb64 = uRam0ca5fa3c;
      _UNK_0ca5fd10 = 0xfdd8;
      _UNK_0ca5fdf4 = 0xfe28;
      halt_baddata();
    }
    pcVar1 = (char *)((int)register0x00000054 + 0x14f);
    *(ushort *)((int)register0x00000054 + 400) = uVar8;
    *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar6;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xf0);
    if (*pcVar1 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_0ca5fb60:
    puVar15[0x10] = (ushort)piVar18;
    *(short *)(puVar16 + 4) = (short)iVar23;
    puVar24 = (undefined1 *)register0x00000054;
    if (piVar12 == (int *)0x0) {
LAB_0ca5fba8:
      do {
        puVar15[0x10] = (ushort)piVar18;
        *(short *)(puVar16 + 4) = (short)iVar23;
        software_bkpt(0x3c);
        *(short *)(puVar16 + 4) = (short)iVar23;
        *piVar12 = (int)piVar18;
        piVar12[1] = (int)((int)register0x00000054 + 0x2c0);
        piVar12[2] = (int)puVar22;
        piVar12[3] = iVar23;
        piVar12 = piVar12 + 4;
        do {
          puVar15[0x10] = (ushort)piVar12;
          uVar6 = (undefined2)iVar23;
          *(undefined2 *)(puVar16 + 4) = uVar6;
          *(int **)puVar15 = piVar20;
          *(undefined2 *)(puVar16 + 4) = uVar6;
          *(undefined1 **)(puVar15 + 2) = puVar16;
          *(int *)(puVar15 + 4) = (int)piVar20 << 2;
          *(undefined1 **)(puVar15 + 6) = puVar22;
          *(int *)(puVar15 + 8) = iVar23;
          puVar15[0x1a] = (ushort)piVar18;
          *(undefined2 *)(puVar16 + 4) = uVar6;
          *piVar18 = (int)puVar22;
          piVar18[1] = iVar23;
          piVar9 = (int *)((int)piVar20 << 0x14);
          *(undefined2 *)(puVar16 + 4) = 0;
          puVar21 = puVar15 + 10;
LAB_0ca5fbd4:
          *piVar9 = (int)puVar16;
          piVar9[1] = (int)piVar9;
          *(undefined2 *)(puVar16 + 4) = 0;
          iVar23 = *piVar12;
          *(short *)(iVar23 + 4) = (short)piVar12[4];
          puVar15 = puVar21 + 8;
          piVar14 = piVar12 + -0x36;
          *puVar15 = (ushort)piVar14;
          *(short *)(iVar23 + 0x10) = (short)*(undefined4 *)(puVar21 + 6);
          puVar16 = *(undefined1 **)(iVar23 + 0xc);
          piVar18 = *(int **)(iVar23 + 0x10);
          iVar23 = *(int *)(iVar23 + 0x18);
LAB_0ca5fbf8:
          piVar14 = piVar14 + -0x3a;
          puVar19 = (undefined4 *)*piVar18;
          puVar21[0x18] = (ushort)piVar14;
          *(short *)(puVar16 + 4) = (short)iVar23;
          piVar18 = puVar19 + 2;
          piVar9 = (int *)*puVar19;
          while( true ) {
            puVar21[0x18] = (ushort)piVar18;
            *(short *)(puVar16 + 4) = (short)iVar23;
            *(short *)(puVar16 + 4) = (short)piVar18[1];
            piVar13 = piVar14 + -0x35;
            puVar16 = (undefined1 *)*piVar9;
            piVar18 = (int *)piVar9[1];
            piVar20 = (int *)piVar9[3];
            puVar22 = (undefined1 *)piVar9[4];
            iVar23 = (int)piVar20 << 0x1a;
            *(undefined2 *)(puVar16 + 4) = 0;
            if (iVar23 != 0) break;
            puVar21[0x18] = (ushort)piVar13;
            *(undefined2 *)(puVar16 + 4) = 0;
            if (SBORROW4((int)piVar14,0xd4)) {
              *(undefined2 *)(puVar16 + 4) = 0;
              coprocessor_store(0xf,in_cr7,piVar14 + -0x3d);
              coprocessor_storelong(0xf,in_cr7,unaff_r8);
              piVar20 = (int *)((int)piVar20 << 2);
              *(undefined2 *)(puVar16 + 4) = 0;
              coprocessor_storelong(0xf,in_cr7,in_r12 + -0x3d0);
              piVar14 = piVar14 + 0xa6;
              in_r12 = in_r12 + -0x3d0;
              coprocessor_loadlong(0xf,in_cr7,in_r12);
LAB_0ca5fd58:
              *puVar15 = (ushort)piVar14;
              *(undefined2 *)(puVar16 + 4) = 0;
              coprocessor_store(0xf,in_cr7,in_r12 + 0x3d0);
              piVar18 = (int *)((int)piVar20 << 10);
              *(undefined2 *)(puVar16 + 4) = 0;
              coprocessor_moveto(0xf,4,7,iVar23,in_cr8,in_cr4);
LAB_0ca5fd68:
              puVar21[0x18] = (ushort)piVar18;
              *(undefined2 *)(puVar16 + 4) = 0;
              coprocessor_moveto(0xf,7,7,iVar23,in_cr12,in_cr4);
LAB_0ca5fd70:
              *(undefined2 *)(puVar16 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            piVar12 = piVar14 + -0x61;
            if (SBORROW4((int)piVar13,0xb0)) {
              puVar21[0x18] = (ushort)piVar18;
              *(undefined2 *)(puVar16 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            *(undefined2 *)(puVar16 + 4) = 0;
            if (!SBORROW4((int)piVar13,0xb0)) {
              *(undefined2 *)(puVar16 + 4) = 0;
              piVar9 = (int *)0x0;
              puVar21 = puVar15;
              if ((undefined1 *)register0x00000054 != (undefined1 *)0xfffffd40) goto LAB_0ca5fbd4;
              *(undefined2 *)(puVar16 + 4) = 0;
              software_hlt(0x3c);
              puVar22 = (undefined1 *)((int)piVar20 << 0x1e);
              *(undefined2 *)(puVar16 + 4) = 0;
              register0x00000054 = (BADSPACEBASE *)0xfffffd48;
              piVar18 = piRamfffffd40;
              goto LAB_0ca5fba8;
            }
            bVar26 = SBORROW4((int)piVar12,0xac);
            piVar9 = piVar14 + -0x8c;
            if ((int *)0xab < piVar12 && piVar9 != (int *)0x0) {
LAB_0ca5fce0:
              *(short *)(puVar16 + 4) = (short)((int)piVar20 << 10);
                    /* WARNING: Does not return */
              pcVar2 = (code *)software_udf(0x34,0xca5fce4);
              (*pcVar2)();
            }
            do {
              *(undefined2 *)(puVar16 + 4) = 0;
              puVar22 = (undefined1 *)((uint)piVar20 >> 0xe);
              *(undefined2 *)(puVar16 + 4) = 0;
            } while (!bVar26);
            while( true ) {
              *puVar15 = (ushort)piVar9;
              *(undefined2 *)(puVar16 + 4) = 0;
              if (bVar26 != false) {
                *(undefined2 *)(puVar16 + 4) = 0;
                software_interrupt(0xec);
                puVar24 = (undefined1 *)((uint)piVar20 >> 0x12);
                *(ushort *)(puVar16 + 4) = (ushort)((uint)piVar20 >> 0x12);
                goto LAB_0ca5f728;
              }
              puVar21[0x18] = (ushort)piVar9;
              *(undefined2 *)(puVar16 + 4) = 0;
              bVar26 = SBORROW4((int)piVar9,0x90);
              piVar14 = piVar9 + -0x24;
              if ((int)piVar9 < 0x90) goto LAB_0ca5fd70;
              *puVar15 = (ushort)piVar14;
              *(undefined2 *)(puVar16 + 4) = 0;
              if ((int)piVar9 < 0x90) goto LAB_0ca5fbf8;
LAB_0ca5fcc0:
              puVar21[0x18] = (ushort)piVar14;
              *(undefined2 *)(puVar16 + 4) = 0;
              piVar9 = piVar20;
              if ((int)piVar14 < 0 != bVar26) break;
              piVar18 = (int *)((int)piVar20 << 2);
              *(undefined2 *)(puVar16 + 4) = 0;
              if (piVar18 != (int *)0x0 && (int)piVar18 < 0 == bVar26) goto LAB_0ca5fd58;
              piVar20 = (int *)((uint)piVar20 >> 10);
              *(undefined2 *)(puVar16 + 4) = 0;
              piVar9 = piVar14;
              if (piVar20 == (int *)0x0 || bVar26 != false) {
                if (0x74 < (int)piVar14) goto LAB_0ca5fce0;
                goto LAB_0ca5fd68;
              }
            }
          }
          if (piVar14 == (int *)0x1a4) {
            puVar21[0x18] = (ushort)piVar18;
            *(undefined2 *)(puVar16 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          piVar12 = piVar14 + -0x9e;
          if (piVar12 != (int *)0x0) goto LAB_0ca5fb60;
          piVar12 = piVar14 + -0xd4;
        } while (piVar12 != (int *)0x0);
        piVar18 = (int *)((int)piVar20 << 2);
        *(undefined2 *)(puVar16 + 4) = 0;
        piVar12 = (int *)0x0;
        if (((uint)piVar20 & 0x40000000) == 0) {
          bVar26 = false;
          piVar14 = piVar14 + -0x109;
          puVar21[0x18] = (ushort)piVar14;
          *(undefined2 *)(puVar16 + 4) = 0;
          goto LAB_0ca5fcc0;
        }
      } while( true );
    }
  }
  bVar3 = puVar22[0x1f];
  iVar23 = (int)piVar20 << 10;
  *(short *)(puVar16 + 4) = (short)iVar23;
  *(int *)(puVar24 + -4) = iVar23;
  *(undefined1 **)(puVar24 + -8) = puVar22;
  *(uint *)(puVar24 + -0xc) = (uint)bVar3;
  *(int **)(puVar24 + -0x10) = piVar18;
  bVar3 = puVar22[0x1f];
  puVar15[0x10] = (ushort)piVar18;
  *(short *)(puVar16 + 4) = (short)iVar23;
  *(undefined4 *)(puVar24 + -0x14) = in_lr;
  *(int *)(puVar24 + -0x18) = iVar23;
  *(uint *)(puVar24 + -0x1c) = (uint)bVar3;
  *(int **)(puVar24 + -0x20) = piVar18;
                    /* WARNING: Read-only address (ram,0x0ca5f4ac) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f594) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f748) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fa3c) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fac0) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fb64) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fbe8) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fd10) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


