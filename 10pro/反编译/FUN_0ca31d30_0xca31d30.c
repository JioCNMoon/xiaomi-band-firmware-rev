// FUN_0ca31d30 @ 0xca31d30  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca32b06) */
/* WARNING: Removing unreachable block (ram,0x0ca32b0e) */
/* WARNING: Removing unreachable block (ram,0x0ca326a8) */
/* WARNING: Removing unreachable block (ram,0x0ca32b16) */
/* WARNING: Removing unreachable block (ram,0x0ca32b1e) */
/* WARNING: Removing unreachable block (ram,0x0ca3257e) */
/* WARNING: Removing unreachable block (ram,0x0ca32586) */
/* WARNING: Removing unreachable block (ram,0x0ca32576) */
/* WARNING: Removing unreachable block (ram,0x0ca32b26) */
/* WARNING: Removing unreachable block (ram,0x0ca32b2a) */
/* WARNING: Removing unreachable block (ram,0x0ca32b2e) */
/* WARNING: Removing unreachable block (ram,0x0ca32b36) */
/* WARNING: Removing unreachable block (ram,0x0ca32b38) */
/* WARNING: Removing unreachable block (ram,0x0ca32b3e) */
/* WARNING: Removing unreachable block (ram,0x0ca32b40) */
/* WARNING: Removing unreachable block (ram,0x0ca32b46) */
/* WARNING: Removing unreachable block (ram,0x0ca32b48) */
/* WARNING: Removing unreachable block (ram,0x0ca32ab0) */
/* WARNING: Removing unreachable block (ram,0x0ca32abe) */
/* WARNING: Removing unreachable block (ram,0x0ca32650) */
/* WARNING: Removing unreachable block (ram,0x0ca32afe) */
/* WARNING: Removing unreachable block (ram,0x0ca32556) */
/* WARNING: Removing unreachable block (ram,0x0ca3255e) */
/* WARNING: Removing unreachable block (ram,0x0ca325ce) */
/* WARNING: Removing unreachable block (ram,0x0ca325d6) */
/* WARNING: Removing unreachable block (ram,0x0ca325de) */
/* WARNING: Removing unreachable block (ram,0x0ca32568) */
/* WARNING: Removing unreachable block (ram,0x0ca32590) */
/* WARNING: Removing unreachable block (ram,0x0ca32596) */
/* WARNING: Removing unreachable block (ram,0x0ca32588) */
/* WARNING: Removing unreachable block (ram,0x0ca32598) */
/* WARNING: Removing unreachable block (ram,0x0ca32608) */
/* WARNING: Removing unreachable block (ram,0x0ca3259e) */
/* WARNING: Removing unreachable block (ram,0x0ca325a6) */
/* WARNING: Removing unreachable block (ram,0x0ca325a8) */
/* WARNING: Removing unreachable block (ram,0x0ca32578) */
/* WARNING: Removing unreachable block (ram,0x0ca325ae) */
/* WARNING: Removing unreachable block (ram,0x0ca325b0) */
/* WARNING: Removing unreachable block (ram,0x0ca325b6) */
/* WARNING: Removing unreachable block (ram,0x0ca325be) */
/* WARNING: Removing unreachable block (ram,0x0ca325c6) */
/* WARNING: Removing unreachable block (ram,0x0ca325c8) */
/* WARNING: Removing unreachable block (ram,0x0ca32640) */
/* WARNING: Removing unreachable block (ram,0x0ca3258e) */
/* WARNING: Removing unreachable block (ram,0x0ca33338) */
/* WARNING: Removing unreachable block (ram,0x0ca32dee) */
/* WARNING: Removing unreachable block (ram,0x0ca32ada) */
/* WARNING: Removing unreachable block (ram,0x0ca32aee) */
/* WARNING: Removing unreachable block (ram,0x0ca32ac2) */
/* WARNING: Heritage AFTER dead removal. Example location: r0x000000c9 : 0x0ca32d9e */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0ca31d30(undefined4 *param_1,uint *param_2,int *param_3,uint param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  ushort uVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  short sVar11;
  bool bVar12;
  int iVar13;
  uint *puVar14;
  ushort *puVar15;
  undefined *puVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  int *piVar22;
  uint uVar23;
  undefined4 *unaff_r6;
  undefined2 uVar24;
  ushort uVar25;
  int unaff_r7;
  int iVar26;
  int **ppiVar27;
  undefined4 *puVar28;
  int iVar29;
  uint *unaff_r8;
  int unaff_r10;
  int in_r12;
  undefined4 *puVar30;
  undefined1 *puVar31;
  undefined4 in_lr;
  uint in_pc;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  uint *puVar35;
  undefined4 in_cr7;
  undefined8 in_d7;
  undefined8 in_d24;
  
code_r0x0ca31d30:
  unaff_r6[0x15] = param_1;
  iVar13 = unaff_r6[0x17];
  unaff_r6[0x15] = (uint)*(byte *)(iVar13 + 0x1e);
  bVar3 = *(byte *)(unaff_r7 + 0x1f);
  *(short *)param_2 = (short)iVar13;
  *(short *)(param_3 + 1) = (short)unaff_r7;
  iVar26 = (uint)bVar3 * 0x40000;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  *(byte *)(iVar26 + 1) = bVar3 << 6;
  *(int *)(*(byte *)(iVar13 + 0x1e) + 0x54) = iVar13;
  uVar9 = (undefined1)iVar13;
  *(undefined1 *)((int)param_3 + 5) = uVar9;
  *(short *)(param_2 + 8) = (short)param_4;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(iVar13 + 6) = uVar9;
  *(uint *)(param_4 + 0x54) = (uint)*(byte *)(iVar13 + 0x1e);
  *(undefined1 *)(param_2 + 2) = uVar9;
  *(int *)(*(byte *)(iVar13 + 0x1e) + 0x54) = iVar13;
  bVar3 = *(byte *)(iVar26 + 0x1f);
  uVar19 = (uint)bVar3;
  *(undefined1 *)(uVar19 + 10) = uVar9;
  uVar4 = *(undefined1 *)(iVar13 + 0x1e);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)((int)unaff_r6 + 0xb) = uVar4;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(uVar19 * 0x400 + 0xd) = uVar9;
  uVar4 = *(undefined1 *)(iVar13 + 0x1e);
  iVar26 = uVar19 * 0x400;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(uVar19 + 0xe) = uVar4;
  *(undefined2 *)(param_3 + 1) = 0;
  *(byte *)(param_2 + 4) = bVar3 << 6;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)((int)unaff_r6 + 0x12) = uVar9;
  uVar4 = *(undefined1 *)(iVar13 + 0x1e);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(uVar19 * 0x400 + 0x1c) = uVar4;
  uRam0000001c = *(undefined1 *)(iVar13 + 0x1e);
  *(short *)(param_2 + 8) = (short)iVar13;
  *(undefined2 *)(param_3 + 1) = 0;
  bVar3 = *(byte *)(iVar13 + 0x1e);
  *(uint *)(uVar19 * 0x400 + 0x50) = (uint)bVar3;
  *(byte *)(iVar13 + 0x1e) = bVar3;
  unaff_r6[0x14] = iVar13;
  uVar19 = (uint)bRam0000001f;
  *(undefined1 *)(iVar26 + 0x1e) = uVar9;
  uVar10 = (undefined2)iVar26;
  *(undefined2 *)(param_2 + 8) = uVar10;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(uVar19 + 0x50) = (uint)*(byte *)(*(byte *)(uVar19 + 1) + 0x1e);
  uVar19 = (uint)bRam0000001f;
  bVar3 = *(byte *)((int)unaff_r6 + 5);
  *(undefined2 *)(param_2 + 8) = uVar10;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(uVar19 + 0x50) = (uint)bVar3;
  uVar20 = (uint)bRam0000001f;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  bVar3 = *(byte *)((int)param_2 + 0x1e);
  uVar19 = (uint)bVar3;
  bVar5 = *(byte *)(uVar19 + 0x1e);
  uVar24 = (undefined2)(uVar20 * 0x10);
  *(undefined2 *)(param_3 + 1) = uVar24;
  *(ushort *)(unaff_r6 + 2) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar19 + 0x1e);
  param_3[0x14] = (uint)bVar5;
  *(ushort *)((int)unaff_r6 + 10) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar19 + 0x1e);
  *(uint *)(iVar26 + 0x50) = uVar19;
  uVar20 = (uint)*(byte *)(uVar20 * 0x10 + 0x1f);
  *(ushort *)(param_3 + 0xd) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar19 + 0x1e);
  *(undefined2 *)param_2 = uVar10;
  *(undefined2 *)(param_3 + 1) = uVar24;
  *(ushort *)(bVar5 + 0x38) = (ushort)bVar3;
  iVar13 = uVar20 * 0x4000000;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  uVar25 = *(ushort *)(uVar20 + 0x1e);
  uVar19 = (uint)uVar25;
  *(undefined2 *)(param_2 + 8) = uVar10;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(uVar20 * 0x40 + 0x4c) = (uint)*(byte *)(uVar19 + 0x1e);
  *(undefined2 *)(param_3 + 1) = 0;
  bVar3 = *(byte *)(iVar13 + 0x1f);
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(bVar3 + 0x4c) = (uint)*(byte *)(uVar19 + 0x1e);
  *(uint *)((int)register0x00000054 + 0xd0) = uVar19;
  *(uint *)((int)register0x00000054 + 0x1c0) = uVar19;
  *(ushort *)(param_2 + 8) = uVar25;
  uRam0000004c = uVar19;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)((int)register0x00000054 + 0x1f0) = uVar19;
  *(ushort *)(param_2 + 8) = (ushort)bVar3 << 10;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)((int)register0x00000054 + 0x370) = uVar19;
  *(uint *)(*(byte *)(uVar19 + 0x1e) + 0x4c) = (uint)*(byte *)(uVar19 + 0x1e);
  bVar3 = *(byte *)(iVar13 + 0x1f);
  *(uint **)((int)register0x00000054 + 400) = param_2;
  *(uint *)(bVar3 + 0x4c) = uVar19;
  bVar3 = *(byte *)(iVar13 + 0x1f);
  *(ushort *)(*(int *)((int)register0x00000054 + 0x380) + 0x20) = uVar25;
  *(undefined2 *)(param_3 + 1) = 0;
  iVar13 = *(int *)((int)register0x00000054 + 0x3a0);
  sVar11 = (ushort)bVar3 << 2;
  *(short *)(param_3 + 1) = sVar11;
  iVar26 = *(int *)((int)register0x00000054 + 0x210);
  *(short *)(param_3 + 1) = sVar11;
  param_3[0x13] = (uint)*(byte *)(uVar19 + 0x1e);
  *(uint *)(iVar26 + 0x4c) = uVar19;
  *(ushort *)(iVar13 + 0x20) = uVar25;
  *(short *)(param_3 + 1) = sVar11;
  *(short *)(param_3 + 1) = sVar11;
  uVar20 = *(uint *)((int)register0x00000054 + 0x3d0);
  *(short *)(param_3 + 1) = sVar11;
  uVar10 = (undefined2)(uVar20 >> 10);
  *(undefined2 *)(param_3 + 1) = uVar10;
  puVar14 = (uint *)&UNK_0ca32238;
  *(uint *)((uVar20 >> 10) + 0x48) = (uint)*(byte *)(uVar19 + 0x1e);
  puVar21 = (undefined4 *)&UNK_0ca32210;
  *(undefined2 *)(param_3 + 1) = uVar10;
  *(undefined2 *)(param_3 + 1) = 0x2158;
  unaff_r6 = (undefined4 *)0xc8840000;
  *(undefined2 *)(param_3 + 1) = 0x2158;
  param_1 = (undefined4 *)((int)register0x00000054 + 0x300);
  *(undefined2 *)(param_3 + 1) = 0xc884;
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
  *(undefined2 *)(param_3 + 1) = 0xc884;
  puVar17 = (undefined1 *)((int)register0x00000054 + 0xd0);
  bVar34 = SBORROW4((uint)*(byte *)((int)register0x00000054 + 0x31e),0xaf);
  *(undefined2 *)(param_3 + 1) = 0xc884;
  ppiVar27 = (int **)0x0;
  *(undefined2 *)(param_3 + 1) = 0;
  cVar6 = *(char *)((int)register0x00000054 + 0x31e);
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
  _UNK_0ca32258 = (short)param_1;
  *(undefined2 *)(param_3 + 1) = 0;
  if (cVar6 == '\0') {
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
    *(undefined2 *)(param_3 + 1) = 0;
    if (param_1 == (undefined4 *)0x0) {
      _UNK_0ca32238 = (short)param_1;
                    /* WARNING: Read-only address (ram,0x0ca32238) is written */
      *(undefined2 *)(param_3 + 1) = 0;
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
      *(undefined2 *)(param_3 + 1) = 0;
      *(short *)(param_3 + 1) = (short)(undefined1 *)((int)register0x00000054 + 0x2c0);
    }
    *(undefined2 *)(param_3 + 1) = 0;
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
    *(short *)(param_3 + 1) = (short)*(undefined4 *)((int)register0x00000054 + 8);
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
    _UNK_0ca32258 = (undefined2)*(undefined4 *)((int)register0x00000054 + 0xc);
                    /* WARNING: Read-only address (ram,0x0ca31c88) is written */
                    /* WARNING: Read-only address (ram,0x0ca31cfc) is written */
                    /* WARNING: Read-only address (ram,0x0ca32238) is written */
                    /* WARNING: Read-only address (ram,0x0ca32254) is written */
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca330dc) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca33538) is written */
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
    *(short *)(param_3 + 1) = (short)*(undefined4 *)((int)register0x00000054 + 0x1c);
    return;
  }
  *(undefined2 *)(param_3 + 1) = 0;
  puVar30 = (undefined4 *)register0x00000054;
  if ((undefined1 *)register0x00000054 != (undefined1 *)0xfffffd40) {
    bVar3 = *(byte *)((int)register0x00000054 + 0x31e);
    *(undefined2 *)(param_3 + 1) = 0x4000;
    *(undefined4 *)((int)register0x00000054 + -4) = 0xc8840000;
    *(uint *)((int)register0x00000054 + -8) = (uint)bVar3;
    *(undefined1 **)((int)register0x00000054 + -0xc) = puVar17;
    *(int **)((int)register0x00000054 + -0x10) = param_3;
    *(undefined2 *)(param_3 + 1) = 0x4000;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + 0x2b0);
    *(int **)((int)register0x00000054 + -0x1c) = param_3;
                    /* WARNING: Read-only address (ram,0x0ca32254) is written */
    *(undefined4 *)((int)register0x00000054 + -0x20) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0xc8840000;
    *(uint *)((int)register0x00000054 + -0x28) = (uint)bRam8c88401f;
    *(uint *)((int)register0x00000054 + -0x2c) = (uint)*(byte *)((int)register0x00000054 + 0x31e);
    *(undefined1 **)((int)register0x00000054 + -0x30) =
         (undefined1 *)((int)register0x00000054 + 0x2b0);
    *(int **)((int)register0x00000054 + -0x34) = param_3;
    _UNK_0ca32254 = param_1;
    *(undefined2 *)(param_3 + 1) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0ca31f88:
  *(short *)(param_3 + 1) = (short)ppiVar27;
  software_bkpt(4);
  ppiVar27 = (int **)((int)puVar21 * 0x400);
  uVar10 = SUB42(ppiVar27,0);
  *(undefined2 *)(param_3 + 1) = uVar10;
  WaitForEvent();
  param_3[0x10] = (int)param_1;
  puVar21 = (undefined4 *)((uint)*(byte *)((int)ppiVar27 + 0x1f) << 10);
  *(undefined2 *)(param_3 + 1) = uVar10;
  *param_1 = param_3;
  param_1[1] = puVar17;
  param_1[2] = unaff_r6;
  *(short *)puVar14 = (short)(param_1 + 3);
  *(undefined2 *)(param_3 + 1) = uVar10;
  param_1[3] = param_3;
  param_1[4] = puVar21;
  param_1[5] = ppiVar27;
  bVar3 = *(byte *)((int)param_1 + 0x36);
  param_1 = param_1 + 6;
LAB_0ca31fb0:
  *(short *)(puVar14 + 8) = (short)param_1;
  *(short *)(param_3 + 1) = (short)ppiVar27;
  *puVar14 = (uint)param_3;
  puVar14[1] = (uint)bVar3;
  puVar14[2] = (uint)puVar21;
  puVar14 = puVar14 + 3;
LAB_0ca31fb8:
  uVar10 = SUB42(ppiVar27,0);
  *(undefined2 *)(param_3 + 1) = uVar10;
  *puVar14 = (uint)param_3;
  puVar14[1] = (int)puVar21 << 6;
  puVar14[2] = (uint)ppiVar27;
  bVar3 = *(byte *)((int)param_1 + 0x1e);
  *(short *)(puVar14 + 0xb) = (short)puVar17;
                    /* WARNING: Read-only address (ram,0x0ca31c88) is written */
                    /* WARNING: Read-only address (ram,0x0ca31cfc) is written */
                    /* WARNING: Read-only address (ram,0x0ca32238) is written */
                    /* WARNING: Read-only address (ram,0x0ca32254) is written */
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca330dc) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca33538) is written */
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
  *(undefined2 *)(param_3 + 1) = uVar10;
  puVar14[3] = (uint)puVar17;
  puVar14[4] = (uint)bVar3;
  puVar14[5] = (uint)puVar21;
  puVar14[6] = (uint)ppiVar27;
  puVar35 = puVar14 + 7;
  *(short *)puVar35 = (short)puVar35;
  *(undefined2 *)(param_3 + 1) = uVar10;
  *puVar35 = (uint)puVar17;
  puVar14[8] = (uint)unaff_r6;
  puVar14[9] = (uint)ppiVar27;
  param_2 = puVar14 + 10;
  uVar19 = (uint)*(byte *)((int)param_1 + 0x1e);
LAB_0ca31fd0:
  uVar10 = SUB42(param_1,0);
  *(undefined2 *)(param_2 + 8) = uVar10;
  *(short *)(param_3 + 1) = (short)ppiVar27;
  *param_2 = uVar19;
  param_2[1] = (uint)unaff_r6;
  param_2[2] = (uint)ppiVar27;
  puVar14 = param_2 + 3;
  bVar3 = *(byte *)((int)param_1 + 0x1e);
  *(uint *)(puVar17 + 0x3c) = (uint)bVar3;
  bVar5 = *(byte *)((int)ppiVar27 + 0x1f);
  *param_3 = (int)param_3;
  param_3[1] = (uint)bVar3;
  param_3[2] = (uint)bVar5;
  param_3[3] = (int)unaff_r6;
  *(undefined4 **)(*(byte *)((int)param_1 + 0x1e) + 0x3c) = param_1;
  puVar21 = (undefined4 *)(uint)*(byte *)((int)ppiVar27 + 0x1f);
  *param_3 = (int)param_3;
  param_3[1] = (int)puVar17;
  param_3[2] = (int)ppiVar27;
  uVar19 = (uint)*(byte *)((int)param_1 + 0x1e);
LAB_0ca31fe8:
  *(undefined2 *)(param_3 + 1) = 0;
  *puVar21 = puVar17;
  puVar21[1] = uVar19;
  puVar21[2] = puVar21;
  puVar21[3] = unaff_r6;
  *(short *)(param_2 + 0xb) = (short)puVar17;
  *(undefined2 *)(param_3 + 1) = 0;
  *puVar21 = param_3;
  puVar21[1] = puVar21;
  puVar21[2] = (int)puVar21 * 0x4000000;
  param_3[0xf] = (uint)*(byte *)((int)param_1 + 0x1e);
  puVar21 = (undefined4 *)(uint)*(byte *)((int)puVar21 * 0x4000000 + 0x1f);
  *unaff_r6 = param_3;
  unaff_r6 = unaff_r6 + 1;
  bVar3 = *(byte *)((int)param_1 + 0x1e);
LAB_0ca32000:
  puVar21 = (undefined4 *)((int)puVar21 * 0x400);
  *(short *)(param_3 + 1) = (short)puVar21;
  *puVar21 = puVar17;
  puVar21[1] = (uint)bVar3;
  puVar28 = puVar21 + 2;
  *(short *)(param_3 + 1) = (short)puVar28;
  *puVar28 = &UNK_0ca322cc;
  puVar21[3] = puVar28;
  param_2[0x12] = (uint)param_1;
  *puVar28 = &UNK_0ca322cc;
  puVar21[3] = (uint)*(byte *)((int)puVar21 + 0x27);
  puVar21[4] = unaff_r6;
  puVar21[5] = puVar28;
  *(undefined2 *)(param_3 + 1) = 0;
  param_1[0xf] = (uint)*(byte *)((int)param_1 + 0x1e);
  param_3 = (int *)0x80978008;
  uVar24 = 0x2e24;
  uVar19 = (uint)*(byte *)((int)param_1 + 0x1e);
  while( true ) {
    *(undefined2 *)(param_3 + 1) = uVar24;
    iVar13 = *(int *)(uVar19 + 0xc);
    param_1[0xf] = param_1;
    piVar22 = (int *)(uint)*(byte *)(iVar13 + 0x1f);
    puVar21 = (undefined4 *)(piVar22[2] * 0x400);
    *(short *)(*piVar22 + 4) = (short)puVar21;
    param_3 = (int *)*puVar21;
    puVar21[0x11] = (uint)*(byte *)((int)param_1 + 0x1e);
    puVar28 = (undefined4 *)puVar21[5];
    param_1[0xf] = param_1;
    puVar21 = (undefined4 *)*puVar28;
    unaff_r6 = (undefined4 *)puVar28[1];
    ppiVar27 = (int **)puVar28[2];
    uVar19 = (uint)*(byte *)((int)param_1 + 0x1e);
    puVar17 = (undefined1 *)((int)puVar21 << 10);
    bVar33 = puVar17 == (undefined1 *)0x0;
    uVar24 = SUB42(ppiVar27,0);
    *(undefined2 *)(param_3 + 1) = uVar24;
    if (bVar33) break;
    *(short *)puVar14 = (short)puVar14;
    *(undefined2 *)(param_3 + 1) = uVar24;
    if (bVar33) goto LAB_0ca31f88;
    *(undefined2 *)(param_3 + 1) = uVar24;
    if (!bVar33) {
      *(undefined2 *)(param_3 + 1) = uVar24;
      bVar3 = *(byte *)(puVar30 + 0xb0);
      puVar30[0xbc] = param_1;
      *unaff_r8 = (uint)bVar3;
      unaff_r8[1] = in_pc;
      *(ushort *)(param_3 + 1) = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r6 = puVar30 + 0xb0;
    *(undefined2 *)(param_3 + 1) = uVar24;
    if (((uint)puVar21 & 0x400000) != 0) goto LAB_0ca31fb8;
    bVar3 = *(byte *)((int)param_1 + 0x1e);
    while( true ) {
      ppiVar27 = (int **)((int)puVar21 * 0x400);
      *(short *)(param_3 + 1) = (short)ppiVar27;
      if ((int)ppiVar27 < 0) goto LAB_0ca31fb0;
      bVar3 = *(byte *)((int)param_1 + 0x1e);
      puVar17 = (undefined1 *)((int)puVar21 << 2);
      *(short *)(param_3 + 1) = (short)ppiVar27;
      if ((int)puVar17 < 0) goto LAB_0ca32000;
      uVar19 = (uint)*(byte *)((int)param_1 + 0x1e);
      param_3[0xe] = uVar19;
      bVar5 = *(byte *)((int)ppiVar27 + 0x1f);
      puVar21 = (undefined4 *)(uint)bVar5;
      if ((int)puVar17 < 0) {
        uVar19 = (uint)*(byte *)((int)param_1 + 0x1e);
      }
      uVar24 = 0;
      *(undefined2 *)(param_3 + 1) = 0;
      if (bVar34) break;
      bVar3 = *(byte *)((int)param_1 + 0x1e);
      bVar33 = ((int)puVar21 >> 1 & 1U) == 0;
      iVar13 = (int)puVar21 >> 2;
      *(short *)(param_3 + 1) = (short)iVar13;
      if (bVar33 || iVar13 == 0) {
        uVar19 = (uint)*(byte *)((int)param_1 + 0x1e);
        *(short *)(param_2 + 0xb) = (short)puVar17;
        *(short *)(param_3 + 1) = (short)iVar13;
        if (bVar33 || iVar13 == 0) goto LAB_0ca31fe8;
        uVar19 = (uint)*(byte *)((int)param_1 + 0x1e);
        sVar11 = (ushort)bVar5 << 10;
        *(short *)(param_3 + 1) = sVar11;
        if (!bVar34) goto LAB_0ca31fe8;
        uVar19 = (uint)*(byte *)((int)param_1 + 0x1e);
        *(short *)(param_3 + 1) = sVar11;
        if (!bVar34) goto LAB_0ca320b0;
        goto LAB_0ca31990;
      }
    }
    *(uint *)(uVar19 + 0x30) = uVar19;
  }
  *(undefined4 **)(uVar19 + 0x30) = param_1;
  puVar21 = (undefined4 *)(uint)*(byte *)((int)ppiVar27 + 0x1f);
LAB_0ca31990:
  iVar13 = (int)puVar21 * 0x400;
  uVar24 = (undefined2)iVar13;
  *(undefined2 *)(param_3 + 1) = uVar24;
  unaff_r6[0x1b] = uVar19;
  *(undefined4 **)(iVar13 + 0x6c) = param_1;
  *(uint *)(iVar13 + 0x6c) = (uint)*(ushort *)((int)param_1 + 0x1e);
  uVar25 = *(ushort *)((int)param_3 + 0x1e);
  param_1[0x1c] = param_1;
  uVar19 = (uint)*(ushort *)(iVar13 + 0x22);
  param_1 = (undefined4 *)(uVar19 + 0xaf);
  *(undefined2 *)(param_3 + 1) = uVar24;
  iVar13 = puVar30[4];
  uVar10 = SUB42(param_1,0);
  *(undefined2 *)(param_2 + 0xb) = uVar10;
  *(undefined2 *)(iVar13 + 4) = uVar24;
  unaff_r6[0x1b] = (uint)uVar25;
  iVar13 = puVar30[0x18];
  *(undefined2 *)(param_2 + 0xb) = uVar10;
  *(undefined2 *)(iVar13 + 4) = uVar24;
  iVar13 = puVar30[0x28];
  *(ushort *)(param_2 + 0xb) = (ushort)*(byte *)(uVar19 + 0xcd);
  *(undefined2 *)(iVar13 + 4) = uVar24;
  iVar13 = puVar30[0x50];
  *(undefined2 *)(param_2 + 0xb) = uVar10;
  *(undefined2 *)(iVar13 + 4) = uVar24;
  *(undefined4 **)(uVar25 + 0x6c) = param_1;
  iVar13 = puVar30[0x94];
  *(ushort *)(param_2 + 0xb) = (ushort)*(byte *)(uVar19 + 0xcd);
  *(undefined2 *)(iVar13 + 4) = uVar24;
  iVar13 = puVar30[0xc4];
  *(undefined2 *)(param_2 + 0xb) = uVar10;
  *(undefined2 *)(iVar13 + 4) = uVar24;
  *(undefined2 *)puVar14 = uVar10;
  *(undefined2 *)(iVar13 + 4) = uVar24;
  *(undefined2 *)(iVar13 + 4) = uVar24;
  *(undefined4 *)(uVar19 + 0x11b) = puVar30[4];
  *(undefined2 *)(iVar13 + 4) = uVar24;
  iVar26 = puVar30[0xb0];
  bVar34 = SCARRY4(iVar26,0xaf);
  iVar29 = iVar26 + 0xaf;
  *(undefined2 *)(iVar13 + 4) = uVar24;
  *(undefined2 *)(iVar13 + 4) = uVar24;
  *(undefined4 **)(puVar30[0x40] + 0x68) = param_1;
  *(int *)(puVar30[0x7c] + 0x68) = iVar29;
  *(undefined2 *)puVar14 = uVar10;
  *(undefined2 *)(iVar13 + 4) = uVar24;
  *(ushort *)(param_2 + 0xb) = (ushort)*(byte *)(uVar19 + 0xcd);
  *(undefined2 *)(iVar13 + 4) = uVar24;
  uVar18 = *puVar30;
  *(undefined2 *)puVar14 = uVar10;
  *(short *)(iVar13 + 4) = (short)uVar18;
  *(undefined4 **)(iVar26 + 0x117) = param_1;
  *(undefined2 *)(iVar13 + 4) = 0;
  *(int *)(*(byte *)(uVar19 + 0xcd) + 0x68) = iVar29;
  *(undefined4 **)(iVar26 + 0x117) = param_1;
  *(int *)(iVar26 + 0x117) = iVar29;
  *(undefined4 **)(bRam0000001f + 0x68) = param_1;
                    /* WARNING: Read-only address (ram,0x0ca31cfc) is written */
                    /* WARNING: Read-only address (ram,0x0ca31c88) is written */
  uRam0ca31c88 = 0xca31c20;
                    /* WARNING: Read-only address (ram,0x0ca31cfc) is written */
  uRam0ca31cfc = 0x1e70;
  puVar30[0xca] = param_1;
  puVar30[0xca] = puVar30 + 0xb0;
  *(undefined2 *)(puVar30 + 0xd4) = uVar10;
  *(undefined2 *)(puVar30 + 0xc5) = 0x1e70;
  puVar30[0xca] = param_1;
  puVar21 = puVar30 + 0xf8;
  *(undefined2 *)(puVar30 + 0xd4) = uVar10;
  *(undefined2 *)(puVar30 + 0xf9) = 0x1e70;
  *(undefined2 *)(puVar30 + 0xf9) = 0;
  puVar30[0x112] = puVar30 + 0x5c;
  *(undefined4 **)(*(byte *)(uVar19 + 0xcd) + 0x68) = param_1;
  *(undefined2 *)(puVar30 + 0xf9) = 0;
  *(undefined2 *)(puVar30 + 0xd4) = uVar10;
  *(undefined2 *)(puVar30 + 0xf9) = 0;
  *(ushort *)(puVar30 + 0xf9) = (ushort)bRam01fc001f << 10;
  *(ushort *)(puVar30 + 0xd4) = (ushort)*(byte *)(uVar19 + 0xcd);
  *(short *)(puVar30 + 0xf9) = (short)(puVar30 + 0x58);
  *(undefined2 *)(puVar30 + 0xd4) = uVar10;
  *(short *)(puVar30 + 0xf9) = (short)(puVar30 + 0x7c);
  *(ushort *)(puVar30 + 0xd4) = (ushort)*(byte *)(uVar19 + 0xcd);
  *(short *)(puVar30 + 0xf9) = (short)(puVar30 + 0xb0);
  *(undefined2 *)(puVar30 + 0xd4) = uVar10;
  *(short *)(puVar30 + 0xf9) = (short)(puVar30 + 0xe0);
  puVar30[0xf9] = puVar30 + 0xe0;
  uVar19 = (uint)*(byte *)((int)puVar30 + 0x3cf);
  *(undefined2 *)(puVar30 + 0xd4) = uVar10;
  *(undefined2 *)(puVar30 + 0xf9) = (short)(puVar30 + 0xec);
  *(short *)(puVar30 + 0xf9) = (short)(puVar30 + 0xec);
  register0x00000054 = (BADSPACEBASE *)(puVar30 + 100);
  bVar3 = *(byte *)((int)puVar30 + 0x3cf) >> 2;
  *(ushort *)(puVar30 + 0xf9) = (ushort)bVar3;
  puVar14 = puVar30 + 0xcc;
  if (param_1 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar30 + 0xd4) = uVar10;
    *(ushort *)(puVar30 + 0xf9) = (ushort)bVar3;
    *(ushort *)(puVar30 + 0xf9) = (ushort)bVar3;
    puVar30[99] = (uint)bVar3;
    puVar30[0x62] = uVar19;
    puVar30[0x61] = puVar30 + 0x11c;
    *(ushort *)(puVar30 + 0xf9) = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    bVar33 = (uVar19 & 0x40000000) != 0;
    uVar19 = uVar19 << 2;
    *(short *)(puVar21 + 1) = (short)uVar19;
    param_3 = (int *)*puVar14;
    param_2 = puVar14 + 3;
LAB_0ca31bb0:
    bVar12 = (int)uVar19 < 0;
    bVar32 = uVar19 == 0;
    param_1[0x18] = param_1;
    param_1[0x18] = *param_3;
    uVar19 = *(uint *)(*(byte *)((int)param_1 + 0x1e) + 4);
    puVar21 = (undefined4 *)(uint)*(byte *)((int)param_1 + 0x1e);
    puVar14[0x1b] = (uint)param_1;
    param_3 = (int *)*puVar21;
    unaff_r6 = (undefined4 *)puVar21[2];
    ppiVar27 = (int **)puVar21[3];
    puVar14[0x1b] = uVar19;
    uVar20 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
    if (!bVar32) {
      param_4 = (uint)*(byte *)((int)param_1 + 0x1e);
      bVar33 = false;
      ppiVar27 = (int **)(uVar20 << 10);
      bVar32 = uVar20 == 0;
      bVar12 = false;
      *(short *)(param_3 + 1) = (short)ppiVar27;
      if (bVar32) goto LAB_0ca31bd8;
      goto LAB_0ca31cd0;
    }
LAB_0ca31bd8:
    puVar14[0x1b] = (uint)param_1;
    sVar11 = (short)ppiVar27;
    if (bVar32) {
      param_4 = (uint)*(byte *)((int)param_1 + 0x1e);
      puVar14[0x1b] = uVar19;
      if (bVar33) goto LAB_0ca31cc8;
      do {
        puVar21 = puVar30 + 0x114;
        *(short *)(param_3 + 1) = sVar11;
        if (bVar33) goto LAB_0ca31ba0;
        puVar14[0x1b] = (uint)param_1;
        bVar3 = *(byte *)((int)ppiVar27 + 0x1f);
      } while (!bVar33);
      param_4 = (uint)*(byte *)((int)param_1 + 0x1e);
      *(short *)(param_3 + 1) = sVar11;
      if (bVar12) goto LAB_0ca31ce0;
      ppiVar27 = (int **)((uint)bVar3 * 0x400);
      *(short *)(param_3 + 1) = (short)ppiVar27;
      if (bVar34) {
        *(ushort *)(param_3 + 1) = (ushort)bVar3 + (short)param_3;
        param_3 = (int *)0xac;
        *(uint *)((uint)bVar3 * 0x4000000 + 0x58) = (uint)*(byte *)((int)param_1 + 0x1e);
        unaff_r6 = (undefined4 *)0x94;
        ppiVar27 = &piRam000000ec;
        *(short *)param_2 = (short)param_1;
        param_4 = (uint)bRam000000af << 0x1a;
        uRam000000b0 = 0xec;
        uVar19 = (uint)*(byte *)((int)param_1 + 0x1e);
        piRam000000ec = param_1;
        goto LAB_0ca31cc8;
      }
      param_4 = (uint)*(byte *)((int)param_1 + 0x1e);
      ppiVar27[0x17] = puVar30 + 0x114;
      bVar3 = *(byte *)((int)ppiVar27 + 0x1f);
      uVar20 = (uint)bVar3;
      if (!bVar34) break;
      goto LAB_0ca31d00;
    }
    param_3[0x18] = (int)param_1;
    bVar3 = *(byte *)((int)ppiVar27 + 0x1f);
    *unaff_r6 = param_3;
    unaff_r6[1] = uVar19;
    unaff_r6[2] = ppiVar27;
    bVar5 = *(byte *)((int)param_1 + 0x1e);
    *(short *)(param_3 + 1) = sVar11;
    *ppiVar27 = param_3;
    ppiVar27[1] = (int *)(uint)bVar5;
    ppiVar27[2] = (int *)((int)(uint)bVar3 << 6);
    ppiVar27[3] = (int *)(uint)bVar3;
    *(short *)(param_3 + 1) = sVar11 + 0x10;
    puVar21 = (undefined4 *)param_1[2];
    param_1 = param_1 + 5;
LAB_0ca31ba0:
    param_1[0x18] = puVar21;
    puVar21 = (undefined4 *)*param_1;
    uVar19 = param_1[1];
    param_1 = param_1 + 3;
    puVar14 = param_2;
  } while( true );
  bVar33 = (bVar3 & 4) != 0;
  uVar19 = uVar20 * 0x40000000;
  *(short *)(param_3 + 1) = (short)ppiVar27;
  if (bVar34) goto LAB_0ca31bb0;
  param_4 = (uint)*(byte *)((int)param_1 + 0x1e);
  bVar33 = (bVar3 & 0x40) != 0;
  ppiVar27 = (int **)(uVar20 * 0x4000000);
  *(undefined2 *)(param_3 + 1) = 0;
  if (!bVar33 || ppiVar27 == (int **)0x0) {
    unaff_r6[0x17] = param_1;
    uVar20 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
    if (bVar33 && ppiVar27 != (int **)0x0) {
      unaff_r6[0x17] = uVar19;
      uVar20 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
      if ((int)ppiVar27 < 0 != bVar34) {
        param_4 = uVar20 << 10;
        *(undefined2 *)(param_3 + 1) = 0;
        if (bVar34) {
          puVar17 = (undefined1 *)(uint)*(byte *)((int)param_1 + 0x1e);
          unaff_r6[0x17] = param_1;
          *(undefined4 **)(uVar19 + 0x30) = param_1;
          puVar30 = puVar30 + 100;
          goto LAB_0ca31fd0;
        }
        goto LAB_0ca31d20;
      }
    }
    *(short *)(param_3 + 1) = (short)(uVar20 << 2);
    param_3[0x17] = uVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0ca31cc8:
  *(uint *)(param_4 + 0x58) = uVar19;
  uVar20 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
LAB_0ca31cd0:
  *(short *)(puVar14 + 0xb) = (short)param_4;
  *(short *)(param_3 + 1) = (short)ppiVar27;
  ppiVar27 = (int **)(uVar20 << 0x12);
  *(undefined2 *)(param_3 + 1) = 0;
LAB_0ca31ce0:
  param_3[0x16] = (int)param_1;
  param_3[0x16] = (uint)*(byte *)((int)param_1 + 0x1e);
  *(undefined4 **)(param_4 + 0x58) = param_1;
  *(uint *)(param_4 + 0x58) = (uint)*(byte *)((int)param_1 + 0x1e);
  uVar20 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
LAB_0ca31d00:
  uVar20 = uVar20 - 2;
  *(short *)(param_3 + 1) = (short)ppiVar27;
  uVar25 = (ushort)(uVar20 >> 0x1a);
  *(ushort *)(param_3 + 1) = uVar25;
  unaff_r6 = (undefined4 *)((int)unaff_r6 + 0xaf);
  *(ushort *)(param_3 + 1) = uVar25;
  param_3[0xf] = (int)param_1;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined4 **)(param_4 + 0x54) = param_1;
  uVar19 = (uint)*(byte *)((int)param_1 + 0x1e);
LAB_0ca31d20:
  *(short *)(puVar14 + 0xb) = (short)param_4;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined4 **)(uVar19 + 0x58) = param_1;
  unaff_r7 = uVar20 + (int)param_3;
  *(short *)(param_3 + 1) = (short)unaff_r7;
  goto code_r0x0ca31d30;
LAB_0ca320b0:
  do {
    *(short *)puVar14 = (short)(puVar30 + 0xb0);
    *(short *)(param_3 + 1) = sVar11;
    if (bVar34) {
      *(undefined2 *)puVar14 = uVar10;
      *(short *)(param_3 + 1) = sVar11;
      *(short *)(param_3 + 1) = sVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(short *)(param_3 + 1) = sVar11;
  } while (bVar34);
  *(undefined2 *)(param_3 + 1) = 0;
  *(short *)(param_2 + 0xb) = (short)(puVar30 + 0xb0);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_2 + 0xb) = uVar10;
  *(undefined2 *)(param_3 + 1) = 0;
  *(short *)(param_2 + 0xb) = (short)puVar14;
  *(undefined2 *)(param_3 + 1) = 0;
  bVar3 = *(byte *)((int)param_1 + 0x1e);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 0x22) = 0;
  *(undefined2 *)(param_2 + 0x2c) = uVar10;
  *(undefined2 *)(param_3 + 0x22) = 0;
  *(undefined4 **)(*(byte *)((int)param_1 + 0x1e) + 0x1c) = param_1;
  *(undefined4 **)(*(byte *)((int)param_1 + 0x1e) + 0x1c) = puVar30 + 0x119;
  puVar30[0xb7] = param_1;
  puVar30[0xb7] = puVar30 + 0x157;
  *(undefined2 *)(param_3 + 0x22) = 0;
  *(undefined2 *)(param_3 + 0x22) = 0;
  iVar26 = (uint)*(byte *)((int)param_1 + 0x1e) * 0x400;
  *(undefined2 *)(param_3 + 0x22) = 0;
  puVar30[0x15e] = param_1;
  puVar30[0x15e] = puVar30 + 0x157;
  iVar13 = (uint)*(byte *)((int)param_1 + 0x1e) * 0x40;
  *(undefined2 *)(param_3 + 0x22) = 0x70;
  uVar19 = (uint)bVar3 * 0x40000 + 0x160;
  sVar11 = (short)uVar19;
  *(short *)(param_3 + 0x22) = sVar11;
  *(undefined4 **)(iVar26 + 0x1c) = param_1;
  *(int *)(iVar26 + 0x1c) = iVar13;
  *(undefined4 **)(iVar13 + 0x1c) = param_1;
  *(short *)(param_3 + 0x22) = sVar11;
  *(undefined4 **)(iVar26 + 0x1c) = puVar30 + 0xb0;
  iVar13 = (int)param_1 * 2 + (uint)(0xb < uVar19);
  *(short *)(param_3 + 0x22) = sVar11 + -0xc;
  uVar19 = (uint)(puVar30 + 0xb0) >> ((uint)(puVar30 + 0xab) & 0x1f) |
           (int)(puVar30 + 0xb0) << 0x20 - ((uint)(puVar30 + 0xab) & 0x1f);
  *(int *)(iVar26 + 0x1c) = iVar13;
  *(uint *)(iVar26 + 0x1c) = uVar19;
  bVar3 = *(byte *)(iVar13 + 0x1e);
  *(undefined2 *)(param_3 + 0x22) = 0;
  uVar19 = uVar19 & ~(uint)bVar3;
  bVar3 = *(byte *)(iVar13 + 0x1e) >> 2;
  *(ushort *)(param_3 + 0x22) = (ushort)bVar3;
  param_3[0x28] = iVar13;
  param_3[0x28] = uVar19;
  uRam809714cf = (short)iVar13;
  *(ushort *)(param_3 + 0x22) = (ushort)bVar3;
  param_3[0x28] = iVar13;
  puVar15 = &uRam7ffd6020;
  uRam809712b3 = (ushort)bVar3;
  *(ushort *)(param_3 + 0x22) = uRam809712b3;
  puVar16 = (undefined *)0x80978408;
  uVar20 = (uint)*(byte *)(iVar13 + 0x1e);
  iVar29 = uVar20 + 2;
  *(short *)(iVar13 + uVar20) = (short)iVar13;
  uVar4 = (undefined1)iVar13;
  *(undefined1 *)(puVar30 + 0x1fff58b3) = uVar4;
  puVar30[0xb1] = uVar19;
  *(undefined1 *)(puVar30 + -0x1fda1e53) = uVar4;
  *(int *)(uVar20 + 0x1a) = iVar13;
  *(char *)(iVar13 + uVar19) = (char)uVar19;
  *(undefined1 *)(iVar29 + (uint)*(byte *)(iVar13 + 0x1e)) = uVar4;
  puVar30[0xb1] = uVar19;
  *(char *)(iVar26 + iVar29) = (char)uVar19;
  *(int *)(*(byte *)(iVar13 + 0x1e) + 0x18) = iVar13;
  uVar19 = (uint)*(ushort *)(iVar26 + iVar29);
  uRam7ffd6024 = (uint)*(byte *)(puVar30 + -0x1fda1e4e);
                    /* WARNING: Read-only address (ram,0x0ca31c88) is written */
                    /* WARNING: Read-only address (ram,0x0ca31cfc) is written */
                    /* WARNING: Read-only address (ram,0x0ca32238) is written */
                    /* WARNING: Read-only address (ram,0x0ca32254) is written */
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca330dc) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca33538) is written */
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
  iRam7ffd6030 = (uint)*(byte *)(uVar19 + 0x1e) << 6;
  puVar30[0xb7] = uVar19;
  iVar13 = (uint)*(byte *)(uVar19 + 0x1e) * 0x400;
  *(uint *)(iVar13 + 0x30) = uVar19;
  puRam7ffd6078 = puVar30 + 0xb0;
  *(undefined4 **)(iVar13 + 0x3c) = puRam7ffd6078;
  puVar30[0xb5] = puRam7ffd6078;
  puRam7ffd6084 = puVar30 + 0xb0;
  puVar30[0xcd] = uVar19;
  *(uint *)(*(byte *)(uVar19 + 0x1e) + 0x14) = uVar19;
                    /* WARNING: Read-only address (ram,0x0ca31c88) is written */
                    /* WARNING: Read-only address (ram,0x0ca31cfc) is written */
                    /* WARNING: Read-only address (ram,0x0ca32238) is written */
                    /* WARNING: Read-only address (ram,0x0ca32254) is written */
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca330dc) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca33538) is written */
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca31c88) is written */
                    /* WARNING: Read-only address (ram,0x0ca31cfc) is written */
                    /* WARNING: Read-only address (ram,0x0ca32238) is written */
                    /* WARNING: Read-only address (ram,0x0ca32254) is written */
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca330dc) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca33538) is written */
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
  iVar13 = *(int *)(iVar13 + 0x4c);
                    /* WARNING: Read-only address (ram,0x0ca31c88) is written */
                    /* WARNING: Read-only address (ram,0x0ca31cfc) is written */
                    /* WARNING: Read-only address (ram,0x0ca32238) is written */
                    /* WARNING: Read-only address (ram,0x0ca32254) is written */
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca330dc) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca33538) is written */
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
  iVar26 = (uint)*(byte *)(iVar13 + 0x1e) * 0x400;
  iVar29 = *(int *)(*(byte *)(iVar13 + 0x1e) + 0x68);
  bVar3 = *(byte *)(iVar13 + 0x1e);
  uVar4 = (undefined1)iVar13;
  *(undefined1 *)(iVar13 + 2) = uVar4;
  *(undefined1 *)(iVar26 + 0x19) = uVar4;
  *(int *)(iVar29 + 0x10) = iVar29;
  *(undefined1 *)((uint)bVar3 * 0x40 + 0x1c) = uVar4;
                    /* WARNING: Read-only address (ram,0x0ca31c88) is written */
                    /* WARNING: Read-only address (ram,0x0ca31cfc) is written */
                    /* WARNING: Read-only address (ram,0x0ca32238) is written */
                    /* WARNING: Read-only address (ram,0x0ca32254) is written */
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca330dc) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca33538) is written */
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
  bVar3 = *(byte *)(*(byte *)(iVar26 + 10) + 0xd);
  bVar5 = *(byte *)(bRam7ffd6034 + 0x1d);
  *(ushort *)(bVar5 + 6) = (ushort)bVar3;
  uVar20 = (uint)*(byte *)(bVar5 + 0x1e);
  uRam7ffd6040 = *(ushort *)(uVar20 + 0x12);
  uVar19 = (uint)uRam7ffd6040;
  *(uint *)(uVar20 + 0xe) = uVar19;
  *(int *)(uVar20 + 2) = iVar26;
  *(uint *)(uVar20 + 6) = (uint)bVar3;
  *(uint *)(uVar20 + 10) = (uint)*(byte *)(uVar20 + 0x21);
  *(undefined4 **)(uVar20 + 0xe) = puVar30 + 0xb0;
  *(int **)(uVar20 + 0x12) = (int *)(uVar20 + 2);
  iVar13 = 0;
  bVar34 = true;
  uRam7ffd6020 = (undefined2)iVar26;
  bVar3 = *(byte *)(uVar19 + 0x1e);
  puVar21 = puVar30 + 0xb0;
  uRam8097840c = 0;
  while( true ) {
    uVar20 = (uint)bVar3;
    *(undefined2 *)(puVar16 + 4) = 0;
    uVar25 = (ushort)puVar21;
    if (uVar19 != 0) {
      uVar19 = (uint)*(byte *)((int)puVar21 + (uint)*(byte *)(uVar19 + 0x1e));
      puVar30[-1] = puVar30 + 0xb0;
      puVar30[-2] = puVar21;
      bVar3 = *(byte *)(uVar19 + 0x1e);
      puVar15[0x10] = uVar25;
      *(undefined2 *)(puVar16 + 4) = 0;
      puVar30[-3] = iVar13;
      puVar30[-4] = (uint)bVar3;
      puVar30[-5] = puVar16;
      uVar19 = (uint)*(byte *)(uVar19 + 0x1e);
      bVar5 = puVar16[uVar19];
      bVar3 = *(byte *)(iVar13 + 0x1f);
      puVar30[-6] = in_lr;
      puVar30[-7] = iVar13;
      puVar30[-8] = uVar19;
      puVar30[-9] = (uint)bVar5;
      puVar30[-10] = puVar16;
      *(ushort *)(puVar16 + 4) = (ushort)bVar3 << 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (bVar34) break;
    *(undefined2 *)(puVar16 + 4) = 0;
    puVar15[0x10] = (ushort)puVar30[0x34];
    *(undefined2 *)(puVar16 + 4) = 0;
    *(undefined2 *)(puVar16 + 4) = 0;
    puVar15 = (ushort *)puVar30[0x8c];
    uVar10 = (undefined2)((int)uVar20 >> 2);
    *(undefined2 *)(puVar16 + 4) = uVar10;
    *(undefined2 *)(puVar16 + 4) = uVar10;
    *(undefined2 *)(puVar16 + 4) = 0;
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
    puVar15[0x10] = uVar25;
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
    *puVar15 = uVar25;
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
    iVar13 = uVar20 * 0x4000000;
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
    _UNK_0ca32b74 = 0;
    puVar21 = (undefined4 *)0xca32d24;
    puVar16 = &UNK_0ca32b70;
    uVar19 = 0xaf;
    bVar34 = iVar13 == 0;
    bVar3 = *(byte *)(iVar13 + 0x1f);
  }
  *(undefined2 *)(puVar16 + 4) = 0;
  bVar7 = *(byte *)(puVar21 + uVar20 * 0x10 + 0x23);
  uVar19 = (uint)bVar7;
  bVar3 = *(byte *)(bRam0000001e + 0x1f);
  *(ushort *)(puVar16 + 4) = (ushort)*(byte *)(uVar19 + 0x1e);
  bVar5 = *(byte *)(uVar19 + 0x1e);
  puVar15[0x10] = (ushort)bVar7;
  *(ushort *)(puVar16 + 4) = (ushort)bVar5;
  iVar13 = (uint)bVar3 * 4;
  *(ushort *)(puVar16 + 4) = (ushort)*(byte *)(uVar19 + 0x1e);
  bVar5 = *(byte *)(uVar19 + 0x1e);
  puVar15[0x10] = (ushort)iVar13;
  *(ushort *)(puVar16 + 4) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar19 + 0x1e);
  puVar15[0x10] = (ushort)bVar7;
  *(ushort *)(puVar16 + 4) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar19 + 0x1e);
  *puVar15 = (ushort)bVar7;
  *(ushort *)(puVar16 + 4) = (ushort)bVar5;
  bVar5 = (byte)puVar15[(uint)bVar3 * 2];
  uVar19 = (uint)bVar5;
  bVar3 = *(byte *)(uVar19 - 10);
  puVar15[0x10] = bVar5 - 0x28;
  *(ushort *)(puVar16 + 4) = (ushort)bVar3;
  bVar3 = *(byte *)(uVar19 - 0x152);
  puVar15[0x10] = bVar5 - 0x170;
  *(ushort *)(puVar16 + 4) = (ushort)bVar3;
  uVar19 = (uint)*(byte *)((uVar19 - 0x26c) + iVar13);
  *(ushort *)(puVar16 + -0xb8) = (ushort)*(byte *)(uVar19 + 0x1e);
  bVar3 = *(byte *)(uVar19 + iVar13 + -0x130);
  *(ushort *)(puVar16 + -0xb8) = (ushort)*(byte *)(bVar3 + 0x1e);
  *(undefined2 *)(puVar16 + -0xb8) = 0;
  *(ushort *)(puVar16 + -0xb8) =
       (ushort)*(byte *)((bVar3 >> *(sbyte *)((int)puVar30 + (int)(puVar16 + 0x204))) + 0x1e);
  *(undefined2 *)(puVar16 + -0xb8) = 0;
  *(undefined2 *)(puVar16 + -0xb8) = 0;
                    /* WARNING: Read-only address (ram,0x0ca31c88) is written */
                    /* WARNING: Read-only address (ram,0x0ca31cfc) is written */
                    /* WARNING: Read-only address (ram,0x0ca32238) is written */
                    /* WARNING: Read-only address (ram,0x0ca32254) is written */
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca330dc) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca33538) is written */
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
  *(undefined2 *)(puVar16 + -0xb8) = 0;
  *(undefined2 *)(puVar16 + -0xb8) = 0;
  puVar15 = &uRam809700ab;
  *(ushort *)(puVar16 + -0xb8) = (ushort)bRam80970ecd;
  bVar5 = bRam012e075a;
  uRam8097800c = (ushort)bRam80970ecd;
  uVar19 = (uint)bRam012e075a;
  bVar3 = *(byte *)(bRam80970ecd + 0x1f);
  uRam809702b3 = (ushort)*(byte *)(uVar19 + 0x1e);
  uRam8097aeb4 = (ushort)*(byte *)(uVar19 + 0x1e);
  iVar13 = 0x7ffd5aa4;
  uVar18 = 0x8097aeb0;
  *(undefined4 **)(bVar3 + 0x8097aeb0) = puVar30 + 0xb0;
  *(ushort *)((int)(puVar30 + 0xb0) + (uint)bVar3) = (ushort)bVar5;
  uVar20 = (uint)bRam012eaf5b;
  uVar23 = (uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(uVar19 + 0x1e) + 4) + 9) + 0x1e)
                          + 0x1f);
  bVar3 = *(byte *)(uVar23 + 0xb);
  uVar19 = (uint)bVar3;
  *(ushort *)(puVar30 + 0xb0) = (ushort)bVar3;
  uRam8097aed0 = (ushort)bRam012eaf5b;
  *(ushort *)(uVar23 * 0x400 + 4) = uRam8097aed0;
  *(ushort *)((int)puVar30 + 0x2ce) = (ushort)bVar3;
  puVar21 = puVar30 + 0xb0;
  uRam809700e9 = (ushort)bVar3;
  *(ushort *)(uVar20 + 0x36) = uRam809700e9;
  puVar30[0xe0] = uVar19;
  puVar30[0xe4] = uVar19;
  *puVar30 = &uRam809700ab;
  bVar5 = *(byte *)(uVar19 * 2);
  bVar3 = *(byte *)(*(byte *)(uVar19 + 0x1e) + 0x1f);
  puVar30[0xcc] = 0x8097aeb0;
  puVar30[0x80] = (uint)bVar3 << 0x1a;
  bVar3 = *(byte *)(bVar5 + 0x1e);
  uRam7ffd5aa8 = (ushort)bVar3;
  puVar30[0xd8] = (uint)bVar3;
  uVar19 = (uint)*(ushort *)((uint)*(byte *)(puVar30[0x7c] + 0x1e) * 2);
  uVar20 = puVar30[0x94];
  puVar28 = puVar30;
LAB_0ca32d58:
  *(short *)(iVar13 + 4) = (short)(uVar20 << 10);
  iVar13 = 0xca330d8;
  bVar34 = false;
  bVar33 = true;
                    /* WARNING: Read-only address (ram,0x0ca330dc) is written */
  uRam0ca330dc = 0;
  uVar19 = (uint)*(ushort *)((int)puVar21 + (uint)*(byte *)(uVar19 + 0x1e));
  uVar25 = (ushort)*(byte *)(uVar19 + 0x1e);
  puVar17 = (undefined1 *)puVar28;
LAB_0ca32d78:
  uRam809700ab = (ushort)uVar19;
  *(ushort *)(iVar13 + 4) = uVar25;
  *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(uVar19 + 0x1e);
  uVar20 = (uint)*(byte *)(uVar19 + 0x1e);
  puVar1 = puVar17;
LAB_0ca32d88:
  puVar31 = puVar1;
  puVar28 = (undefined4 *)(puVar31 + 0xf0);
  puVar17 = puVar31 + 0xf0;
  bVar3 = *(byte *)(*(byte *)(uVar19 + 0x1e) + 0x1f);
  bVar5 = *(byte *)(*(ushort *)((uint)*(byte *)(uVar20 + 0x1f) + (uint)*(byte *)(uVar19 + 0x1e)) +
                   0x1e);
LAB_0ca32d98:
  piVar22 = (int *)(uint)*(ushort *)((uint)bVar3 + (uint)bVar5);
  uVar20 = (uint)*(byte *)(bVar5 + 0x1f);
  uVar19 = 0xab;
  bVar3 = uRam000000c8._1_1_;
LAB_0ca32da0:
  uVar23 = (uint)bVar3;
  puVar21 = (undefined4 *)(puVar31 + 0x3b0);
  *(ushort *)(iVar13 + 4) = (ushort)bVar3;
  if (piVar22 != (int *)0x0) {
    *(undefined2 *)(iVar13 + 4) = 0;
    *(undefined4 *)(puVar31 + 0xec) = in_lr;
    *(uint *)(puVar31 + 0xe8) = uVar20 << 0x12;
    *(uint *)(puVar31 + 0xe4) = uVar20;
    *(undefined4 *)(puVar31 + 0xe0) = uVar18;
    *(int *)(puVar31 + 0xdc) = iVar13;
    bVar3 = *(byte *)(uVar19 + 0x1e);
    uRam809700cb = (ushort)uVar18;
    *(ushort *)(iVar13 + 4) = (ushort)bVar3;
    *(undefined4 *)(puVar31 + 0xd8) = in_lr;
    *(uint *)(puVar31 + 0xd4) = (uint)bVar3;
    *(undefined4 **)(puVar31 + 0xd0) = puVar21;
    *(int *)(puVar31 + 0xcc) = iVar13;
    *(undefined2 *)(iVar13 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    uRam809700ab = (ushort)uVar19;
    *(short *)(iVar13 + 4) = (short)uVar23;
    if (bVar34 && !bVar33) {
      uVar23 = (uint)*(byte *)(uVar19 + 0x1e);
    }
    uVar19 = (uint)*(ushort *)((int)puVar21 * 2);
    bVar3 = *(byte *)(uVar23 + 0x1f);
    *(int *)iVar13 = iVar13;
    *(undefined4 *)(iVar13 + 4) = uVar18;
    *(int **)(iVar13 + 8) = piVar22;
    *(uint *)(iVar13 + 0xc) = (uint)bVar3;
    *(undefined2 *)(iVar13 + 4) = 0;
    *(ushort *)(*piVar22 + 4) = (ushort)*(byte *)(uVar19 + 0x1e);
    piVar22 = *(int **)(puVar31 + 0x3b8);
    *(undefined2 *)(*(int *)(puVar31 + 0x3b0) + 4) = 0;
    iVar13 = *piVar22;
    uVar20 = piVar22[2];
    bVar34 = (uVar20 & 0x400000) != 0;
    puVar21 = (undefined4 *)(uVar20 * 0x400);
    bVar33 = puVar21 == (undefined4 *)0x0;
    *(short *)(iVar13 + 4) = (short)puVar21;
    uVar18 = *puVar21;
    puVar21 = (undefined4 *)puVar21[1];
    uVar20 = (uint)*(byte *)(*(byte *)(uVar19 + 0x1e) + 0x1f);
    if (bVar33) goto LAB_0ca32d58;
    *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(uVar19 + 0x1e);
    uRam809700cb = (ushort)uVar18;
    if (!bVar33) {
      *(undefined2 *)(iVar13 + 4) = 0;
      *(undefined2 *)(iVar13 + 4) = 0;
      SignedSaturate(0,7);
      SignedDoesSaturate(0,7);
      *(undefined2 *)(iVar13 + 4) = 0;
      UnsignedSaturate(0,7);
      UnsignedDoesSaturate(0,7);
      uVar19 = (uint)bRam0000001f;
      iVar26 = uVar19 * 0x40000;
      *(undefined2 *)(iVar13 + 4) = 0;
      *(int *)(in_r12 + unaff_r10 + 0x87) = iVar26;
      bVar3 = *(byte *)(iVar26 + 0x1f);
      uVar20 = (uint)bVar3;
      coprocessor_store(0xf,in_cr7,(uint)*(ushort *)((int)&uRam809700ab + uVar19));
      *(undefined2 *)(iVar13 + 4) = 0;
      coprocessor_loadlong(0xf,in_cr7,puVar30 + 0x29);
      *(ushort *)(iVar13 + 4) = (ushort)(bVar3 >> 2);
      FloatVectorPairwiseMin(in_d24,in_d7,2);
      uVar10 = (undefined2)((int)uVar20 >> 2);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
LAB_0ca32ee0:
      uVar10 = (undefined2)(uVar20 << 10);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      uVar10 = (undefined2)(uVar20 << 0xc);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(short *)(iVar13 + 4) = (short)(uVar20 << 0xc);
      *(undefined2 *)(iVar13 + 4) = 0;
      uVar10 = (undefined2)(uVar20 << 0xc);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      uVar10 = (undefined2)(uVar20 * 0x4000);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      uRam809700ab = (ushort)bRam809700c9;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      uRam809700cb = (ushort)bRam809700c9;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      bVar3 = *(byte *)(uVar20 * 0x4000 + 0x1f);
      *(undefined2 *)(iVar13 + -0xab) = uVar10;
      *(undefined2 *)(iVar13 + -0xab) = uVar10;
      *(ushort *)(iVar13 + -0xab) = (ushort)bVar3 + (short)iVar13 + -0xaf;
      puVar15 = &uRam000000c8;
      *(undefined2 *)(iVar13 + -0xab) = 0;
      bVar3 = *(byte *)((uint)bVar3 * 0x40000 + 0x3f);
      *(undefined2 *)(iVar13 + -0x97) = 0x20;
      *(undefined2 *)(iVar13 + -0x97) = 0;
      uRam000000c8 = 200;
      uRam7ffd59a0 = 0;
      iVar13 = -0x7f687ff8;
LAB_0ca33000:
      *(undefined2 *)(iVar13 + 4) = 0;
      uVar25 = *(ushort *)((uint)*(ushort *)((int)&uRam7ffd5944 + iVar13) + iVar13);
      uVar19 = (uint)*(byte *)((uint)bVar3 * 0x40000 + 0x1f);
      uVar8 = puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = 0x59ac;
      *(uint *)((uint)uVar25 * 2) = (uint)(byte)uVar8;
      uVar25 = puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      *(char *)(uVar19 * 0x40001) = (char)uVar25;
      bVar3 = *(byte *)(uVar19 * 0x40000 + 0x1f);
      puVar15[0x10] = (ushort)(byte)puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      *puVar15 = (ushort)(byte)puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      puVar15[0x10] = (ushort)(byte)puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      *puVar15 = (ushort)(byte)puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      *(undefined2 *)(iVar13 + 4) = 0;
      *(ushort *)(iVar13 + 4) = (ushort)bVar3 << 10;
      *(short *)(iVar13 + 4) = (short)(puVar31 + 0x3b0);
      *(undefined2 *)(iVar13 + 4) = 0;
      *puVar15 = (ushort)(byte)puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      puVar15[0x10] = (ushort)(byte)puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      *(undefined2 *)(iVar13 + 4) = 0;
      *(undefined2 *)(iVar13 + 4) = 0;
      uVar25 = puVar15[0xf];
      *(ushort *)(iVar13 + 4) = (ushort)(bVar3 >> 2);
      *(uint *)(puVar15 + 8) = (uint)(byte)uVar25;
      uVar25 = puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      *(uint *)((byte)uVar25 + 0x48) = (uint)(byte)uVar25;
      *(undefined2 *)(iVar13 + 4) = 0;
      *(undefined1 **)(bVar3 + 0x4c) = puVar31 + 0x3b0;
      iVar29 = (uint)bVar3 * 0x4000000;
      *(undefined2 *)(iVar13 + 4) = 0;
      iVar26 = *(int *)(puVar15 + 10);
      bVar3 = *(byte *)(iVar29 + 0x1f);
      *(char *)(iVar29 + 4) = (char)*(undefined2 *)(iVar26 + (uint)(byte)puVar15[0xf]);
      *(undefined2 *)(iVar13 + 4) = 0;
      *(char *)(iVar26 + 7) = (char)iVar26;
      uVar25 = puVar15[0xf];
      sVar11 = bVar3 - 2;
      *(short *)(iVar13 + 4) = sVar11;
      puVar31[0x3c0] = (char)uVar25;
      uVar19 = (uint)*(byte *)(bVar3 + 0x1d);
      uVar4 = (undefined1)*(undefined2 *)(iVar13 + (uint)(byte)puVar15[0xf]);
      *(undefined1 *)(uVar19 + 0x15) = uVar4;
      uVar25 = puVar15[0xf];
      *puVar15 = (ushort)(byte)uVar25;
      *(short *)(iVar13 + 4) = sVar11;
      *(undefined1 *)((byte)uVar25 + 0x16) = uVar4;
      *(short *)(iVar13 + 4) = sVar11;
      uRam7ffd595d = SUB41(puVar31 + 0x3b0,0);
      iVar29 = (int)uVar19 >> 2;
      uVar10 = (undefined2)iVar29;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *puVar15 = (ushort)(byte)puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      puVar15[0x10] = (ushort)(byte)puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *puVar15 = (ushort)puVar15;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      puVar15[0x10] = (ushort)(byte)puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      bVar3 = *(byte *)(*(byte *)(uVar19 + 0x18) + 0x1e);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      puVar15[0xd] = (ushort)bVar3;
      iVar26 = *(int *)((uint)(byte)puVar15[0xf] + iVar29);
      *(short *)(iVar26 + 0x1e) = (short)iVar26;
      *(short *)(iVar13 + 0x26) = (short)*(undefined4 *)((int)puVar15 + iVar29);
      iVar26 = *(int *)((int)puVar15 + iVar29);
      *(ushort *)(iVar13 + 0x28) = (ushort)(byte)puVar15[0xf];
      *(short *)(iVar26 + 0x28) = (short)*(undefined4 *)(iVar13 + iVar29);
      bVar3 = *(byte *)(iVar29 + 0x1f);
      uVar25 = (ushort)*(undefined4 *)(iVar13 + iVar29);
      puVar15[0x15] = uVar25;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(ushort *)(bVar3 + 0x2e) = uVar25;
      *(ushort *)(iVar29 + 0x34) = uVar25;
      uRam7ffd597a = (ushort)(byte)puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = uVar10;
      uRam7ffd597c = SUB42(puVar31 + 0x3b0,0);
      *(undefined2 *)(iVar13 + 0x38) = uRam7ffd597c;
      *(short *)((byte)puVar15[0xf] + 0x3c) = (short)*(undefined4 *)(iVar13 + iVar29);
      *puVar15 = (ushort)(byte)puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      bVar3 = *(byte *)(iVar29 + 0x1f);
      sVar11 = (ushort)bVar3 << 2;
      *(short *)(iVar13 + 4) = sVar11;
      *(short *)(iVar13 + 4) = sVar11;
      *(short *)(iVar13 + 4) = sVar11;
      iVar26 = (uint)bVar3 << 0xc;
      uVar10 = (undefined2)iVar26;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(uint *)(puVar31 + 0x480) = (uint)(byte)puVar15[0xf];
      *(int *)(puVar31 + 0x4b0) = iVar13;
      *(undefined4 *)(puVar31 + 0x430) = *(undefined4 *)((int)(puVar31 + 0x3b0) * 2);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(int *)(puVar31 + 0x480) = iVar26;
      puVar15[0x10] = (ushort)(puVar31 + 0x3b0);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = 0;
      sVar11 = (short)*(undefined4 *)(puVar31 + 0x160) + 2;
      *(short *)(iVar13 + 4) = sVar11;
                    /* WARNING: Read-only address (ram,0x0ca33538) is written */
      _UNK_0ca33538 = 0x89;
      *(short *)(iVar13 + 4) = sVar11;
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
      *(short *)(iVar13 + 4) = sVar11;
      puVar17 = puVar31 + 0x450;
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      puVar1 = puVar31 + 0x3b0;
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      puVar2 = puVar31 + 0x490;
      puVar21 = (undefined4 *)(puVar31 + 0x50);
      if (*(int *)(puVar17 + (int)puVar1) != 0) {
        uVar18 = *(undefined4 *)(puVar17 + (int)puVar1);
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
        _UNK_0ca335c0 = 0x89;
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
        bVar3 = puVar31[0x4af];
        if (*(int *)(puVar17 + (int)puVar1) == 0) goto car_view_stack_push;
        if (*(int *)(puVar1 + *(int *)(puVar17 + (int)puVar1)) == 0) {
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
          _UNK_0ca335a0 = 0x89;
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
          _UNK_0ca333ec = (short)puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      *(undefined1 **)(puVar31 + 0x4c) = puVar17;
      uVar18 = *(undefined4 *)(puVar17 + (int)puVar1);
      *(undefined1 **)(puVar31 + 0x48) = puVar1;
      *(undefined **)(puVar31 + 0x44) = &UNK_0ca333e8;
      *(undefined1 **)(puVar31 + 0x40) = puVar2;
      *(undefined1 **)(puVar31 + 0x3c) = puVar17;
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      *(undefined1 **)(puVar31 + 0x38) = puVar2;
      *(undefined4 *)(puVar31 + 0x34) = uVar18;
      *(undefined1 **)(puVar31 + 0x30) = puVar17;
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      *(undefined1 **)(puVar31 + 0x2c) = puVar2;
      *(undefined1 **)(puVar31 + 0x28) = puVar1;
      *(uint *)(puVar31 + 0x24) = (uint)(byte)puVar31[0x4af];
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      *(undefined4 *)(puVar31 + 0x20) = in_lr;
      *(uint *)(puVar31 + 0x1c) = (uint)(byte)puVar31[0x4af];
      puVar21 = (undefined4 *)(puVar31 + 0x18);
      *puVar21 = puVar17;
      uVar18 = *(undefined4 *)(puVar31 + 0xca33950);
      bVar3 = puVar31[0x4af];
car_view_stack_push:
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
      puVar21[-1] = in_lr;
      puVar21[-2] = puVar2;
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
      _UNK_0ca335a0 = 0x89;
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      puVar21[-3] = in_lr;
      puVar21[-4] = puVar2;
      puVar21[-5] = (uint)bVar3;
      puVar21[-6] = uVar18;
      bVar3 = puVar31[0x4af];
      puVar21[-7] = in_lr;
      puVar21[-8] = puVar2;
      puVar21[-9] = puVar1;
      puVar21[-10] = (uint)bVar3;
      puVar21[-0xb] = uVar18;
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
      _UNK_0ca335c0 = (short)puVar17;
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      _UNK_0ca333ec = (short)puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar20 = (uint)*(byte *)(uVar19 + 0x1e);
    uVar8 = *(ushort *)(iVar13 + (int)puVar21);
    uVar19 = (uint)uVar8;
    bVar3 = *(byte *)(uVar20 + 0x1f);
    puVar1 = puVar31 + 0xf0;
    if (!bVar33) goto LAB_0ca32d88;
    bVar5 = *(byte *)(uVar19 + 0x1e);
    *(ushort *)(iVar13 + 4) = (ushort)bVar5;
    if (bVar34) goto LAB_0ca32d98;
    uVar20 = (uint)*(byte *)(*(byte *)(uVar19 + 0x1e) + 0x1f);
    if (bVar34) {
      *(ushort *)(iVar13 + 4) =
           (ushort)*(byte *)(*(ushort *)((int)&uRam809700ab + (uint)*(byte *)(uVar19 + 0x1e)) + 0x1e
                            );
      return;
    }
    *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(uVar19 + 0x1e);
    if (!bVar34) goto LAB_0ca32ee0;
    uVar25 = (ushort)*(byte *)(uVar19 + 0x1e);
                    /* WARNING: Read-only address (ram,0x0ca31c88) is written */
                    /* WARNING: Read-only address (ram,0x0ca31cfc) is written */
                    /* WARNING: Read-only address (ram,0x0ca32238) is written */
                    /* WARNING: Read-only address (ram,0x0ca32254) is written */
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca330dc) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca33538) is written */
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
    piVar22 = (int *)(puVar31 + 0x3b0);
    *(ushort *)(iVar13 + 4) = uVar25;
    if (!bVar34 || bVar33) goto LAB_0ca32d78;
    bVar3 = *(byte *)(uVar19 + 0x1e);
    uRam809700ab = uVar8;
    *(ushort *)(iVar13 + 4) = (ushort)bVar3;
    if (!bVar34 || bVar33) goto LAB_0ca32da0;
    uVar23 = (uint)*(byte *)(uVar19 + 0x1e);
    uVar19 = (uint)*(ushort *)(uVar23 + uVar20);
    bVar3 = *(byte *)(uVar23 + 0x1f);
    if (bVar34 && !bVar33) {
      *(undefined2 *)(iVar13 + 4) = 0;
      goto LAB_0ca33000;
    }
    piVar22 = (int *)(uint)*(ushort *)((int)puVar21 * 2);
  } while( true );
}


