// FUN_0ca31c78 @ 0xca31c78  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca32afe) */
/* WARNING: Removing unreachable block (ram,0x0ca32576) */
/* WARNING: Removing unreachable block (ram,0x0ca32b06) */
/* WARNING: Removing unreachable block (ram,0x0ca32b0e) */
/* WARNING: Removing unreachable block (ram,0x0ca326a8) */
/* WARNING: Removing unreachable block (ram,0x0ca32b16) */
/* WARNING: Removing unreachable block (ram,0x0ca32b1e) */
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
/* WARNING: Removing unreachable block (ram,0x0ca32ac2) */
/* WARNING: Removing unreachable block (ram,0x0ca32650) */
/* WARNING: Removing unreachable block (ram,0x0ca32ada) */
/* WARNING: Removing unreachable block (ram,0x0ca32aee) */
/* WARNING: Removing unreachable block (ram,0x0ca32556) */
/* WARNING: Removing unreachable block (ram,0x0ca3255e) */
/* WARNING: Removing unreachable block (ram,0x0ca3257e) */
/* WARNING: Removing unreachable block (ram,0x0ca32586) */
/* WARNING: Removing unreachable block (ram,0x0ca325ce) */
/* WARNING: Removing unreachable block (ram,0x0ca325d6) */
/* WARNING: Removing unreachable block (ram,0x0ca325de) */
/* WARNING: Removing unreachable block (ram,0x0ca32568) */
/* WARNING: Removing unreachable block (ram,0x0ca32590) */
/* WARNING: Removing unreachable block (ram,0x0ca32588) */
/* WARNING: Removing unreachable block (ram,0x0ca3258e) */
/* WARNING: Removing unreachable block (ram,0x0ca32596) */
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
/* WARNING: Removing unreachable block (ram,0x0ca33338) */
/* WARNING: Removing unreachable block (ram,0x0ca32dee) */
/* WARNING: Heritage AFTER dead removal. Example location: r0x000000c9 : 0x0ca32d9e */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0ca31c78(undefined4 *param_1,uint *param_2,int *param_3)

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
  uint uVar17;
  undefined1 *puVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 *puVar22;
  int *piVar23;
  undefined4 *puVar24;
  undefined2 uVar25;
  ushort uVar26;
  int unaff_r7;
  int **ppiVar27;
  int iVar28;
  undefined4 *puVar29;
  int iVar30;
  uint *unaff_r8;
  int unaff_r10;
  int in_r12;
  undefined4 *puVar31;
  undefined4 *puVar32;
  undefined4 *puVar33;
  undefined4 *puVar34;
  undefined1 *puVar35;
  undefined4 in_lr;
  uint uVar36;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  uint *puVar40;
  undefined4 in_cr7;
  undefined8 in_d7;
  undefined8 in_d24;
  
  param_2[0x17] = (uint)param_1;
  uVar20 = (uint)*(byte *)(unaff_r7 + 0x1f);
  uVar36 = (uint)param_1 & 0xfffffef9;
LAB_0ca31c80:
  *(short *)(param_3 + 1) = (short)uVar20 + (short)param_3;
  param_3 = (int *)0xac;
  *(uint *)(uVar20 * 0x4000000 + 0x58) = (uint)*(byte *)((int)param_1 + 0x1e);
  puVar24 = (undefined4 *)0x94;
  ppiVar27 = &piRam000000ec;
  *(short *)param_2 = (short)param_1;
  uVar17 = (uint)bRam000000af << 0x1a;
  uRam000000b0 = 0xec;
  uVar20 = (uint)*(byte *)((int)param_1 + 0x1e);
  puVar22 = (undefined4 *)register0x00000054;
  piRam000000ec = param_1;
LAB_0ca31cc8:
  puVar31 = puVar22;
  *(uint *)(uVar17 + 0x58) = uVar20;
  uVar21 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
LAB_0ca31cd0:
  *(short *)(param_2 + 8) = (short)uVar17;
  *(short *)(param_3 + 1) = (short)ppiVar27;
  ppiVar27 = (int **)(uVar21 << 0x12);
  *(undefined2 *)(param_3 + 1) = 0;
  puVar29 = puVar31;
LAB_0ca31ce0:
  param_3[0x16] = (int)param_1;
  param_3[0x16] = (uint)*(byte *)((int)param_1 + 0x1e);
  *(undefined4 **)(uVar17 + 0x58) = param_1;
  *(uint *)(uVar17 + 0x58) = (uint)*(byte *)((int)param_1 + 0x1e);
  uVar21 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
  puVar32 = puVar29;
LAB_0ca31d00:
  uVar21 = uVar21 - 2;
  *(short *)(param_3 + 1) = (short)ppiVar27;
  uVar26 = (ushort)(uVar21 >> 0x1a);
  *(ushort *)(param_3 + 1) = uVar26;
  puVar24 = (undefined4 *)((int)puVar24 + 0xaf);
  *(ushort *)(param_3 + 1) = uVar26;
  param_3[0xf] = (int)param_1;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined4 **)(uVar17 + 0x54) = param_1;
  uVar20 = (uint)*(byte *)((int)param_1 + 0x1e);
  puVar33 = puVar32;
LAB_0ca31d20:
  *(short *)(param_2 + 8) = (short)uVar17;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined4 **)(uVar20 + 0x58) = param_1;
  uVar10 = (undefined2)(uVar21 + (int)param_3);
  *(undefined2 *)(param_3 + 1) = uVar10;
  puVar24[0x15] = param_1;
  iVar13 = puVar24[0x17];
  puVar24[0x15] = (uint)*(byte *)(iVar13 + 0x1e);
  bVar3 = *(byte *)(uVar21 + (int)param_3 + 0x1f);
  *(short *)param_2 = (short)iVar13;
  *(undefined2 *)(param_3 + 1) = uVar10;
  iVar28 = (uint)bVar3 * 0x40000;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  *(byte *)(iVar28 + 1) = bVar3 << 6;
  *(int *)(*(byte *)(iVar13 + 0x1e) + 0x54) = iVar13;
  uVar9 = (undefined1)iVar13;
  *(undefined1 *)((int)param_3 + 5) = uVar9;
  *(short *)(param_2 + 8) = (short)uVar17;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(iVar13 + 6) = uVar9;
  *(uint *)(uVar17 + 0x54) = (uint)*(byte *)(iVar13 + 0x1e);
  *(undefined1 *)(param_2 + 2) = uVar9;
  *(int *)(*(byte *)(iVar13 + 0x1e) + 0x54) = iVar13;
  bVar3 = *(byte *)(iVar28 + 0x1f);
  uVar20 = (uint)bVar3;
  *(undefined1 *)(uVar20 + 10) = uVar9;
  uVar4 = *(undefined1 *)(iVar13 + 0x1e);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)((int)puVar24 + 0xb) = uVar4;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(uVar20 * 0x400 + 0xd) = uVar9;
  uVar4 = *(undefined1 *)(iVar13 + 0x1e);
  iVar28 = uVar20 * 0x400;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(uVar20 + 0xe) = uVar4;
  *(undefined2 *)(param_3 + 1) = 0;
  *(byte *)(param_2 + 4) = bVar3 << 6;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)((int)puVar24 + 0x12) = uVar9;
  uVar4 = *(undefined1 *)(iVar13 + 0x1e);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(uVar20 * 0x400 + 0x1c) = uVar4;
  uRam0000001c = *(undefined1 *)(iVar13 + 0x1e);
  *(short *)(param_2 + 8) = (short)iVar13;
  *(undefined2 *)(param_3 + 1) = 0;
  bVar3 = *(byte *)(iVar13 + 0x1e);
  *(uint *)(uVar20 * 0x400 + 0x50) = (uint)bVar3;
  *(byte *)(iVar13 + 0x1e) = bVar3;
  puVar24[0x14] = iVar13;
  uVar20 = (uint)bRam0000001f;
  *(undefined1 *)(iVar28 + 0x1e) = uVar9;
  uVar10 = (undefined2)iVar28;
  *(undefined2 *)(param_2 + 8) = uVar10;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(uVar20 + 0x50) = (uint)*(byte *)(*(byte *)(uVar20 + 1) + 0x1e);
  uVar20 = (uint)bRam0000001f;
  bVar3 = *(byte *)((int)puVar24 + 5);
  *(undefined2 *)(param_2 + 8) = uVar10;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(uVar20 + 0x50) = (uint)bVar3;
  uVar17 = (uint)bRam0000001f;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  bVar3 = *(byte *)((int)param_2 + 0x1e);
  uVar20 = (uint)bVar3;
  bVar5 = *(byte *)(uVar20 + 0x1e);
  uVar25 = (undefined2)(uVar17 * 0x10);
  *(undefined2 *)(param_3 + 1) = uVar25;
  *(ushort *)(puVar24 + 2) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar20 + 0x1e);
  param_3[0x14] = (uint)bVar5;
  *(ushort *)((int)puVar24 + 10) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar20 + 0x1e);
  *(uint *)(iVar28 + 0x50) = uVar20;
  uVar17 = (uint)*(byte *)(uVar17 * 0x10 + 0x1f);
  *(ushort *)(param_3 + 0xd) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar20 + 0x1e);
  *(undefined2 *)param_2 = uVar10;
  *(undefined2 *)(param_3 + 1) = uVar25;
  *(ushort *)(bVar5 + 0x38) = (ushort)bVar3;
  iVar13 = uVar17 * 0x4000000;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  uVar26 = *(ushort *)(uVar17 + 0x1e);
  uVar20 = (uint)uVar26;
  *(undefined2 *)(param_2 + 8) = uVar10;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(uVar17 * 0x40 + 0x4c) = (uint)*(byte *)(uVar20 + 0x1e);
  *(undefined2 *)(param_3 + 1) = 0;
  bVar3 = *(byte *)(iVar13 + 0x1f);
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(bVar3 + 0x4c) = (uint)*(byte *)(uVar20 + 0x1e);
  *(uint *)((int)puVar33 + 0xd0) = uVar20;
  *(uint *)((int)puVar33 + 0x1c0) = uVar20;
  *(ushort *)(param_2 + 8) = uVar26;
  uRam0000004c = uVar20;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)((int)puVar33 + 0x1f0) = uVar20;
  *(ushort *)(param_2 + 8) = (ushort)bVar3 << 10;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)((int)puVar33 + 0x370) = uVar20;
  *(uint *)(*(byte *)(uVar20 + 0x1e) + 0x4c) = (uint)*(byte *)(uVar20 + 0x1e);
  bVar3 = *(byte *)(iVar13 + 0x1f);
  *(uint **)((int)puVar33 + 400) = param_2;
  *(uint *)(bVar3 + 0x4c) = uVar20;
  bVar3 = *(byte *)(iVar13 + 0x1f);
  *(ushort *)(*(int *)((int)puVar33 + 0x380) + 0x20) = uVar26;
  *(undefined2 *)(param_3 + 1) = 0;
  iVar13 = *(int *)((int)puVar33 + 0x3a0);
  sVar11 = (ushort)bVar3 << 2;
  *(short *)(param_3 + 1) = sVar11;
  iVar28 = *(int *)((int)puVar33 + 0x210);
  *(short *)(param_3 + 1) = sVar11;
  param_3[0x13] = (uint)*(byte *)(uVar20 + 0x1e);
  *(uint *)(iVar28 + 0x4c) = uVar20;
  *(ushort *)(iVar13 + 0x20) = uVar26;
  *(short *)(param_3 + 1) = sVar11;
  *(short *)(param_3 + 1) = sVar11;
  uVar17 = *(uint *)((int)puVar33 + 0x3d0);
  *(short *)(param_3 + 1) = sVar11;
  uVar10 = (undefined2)(uVar17 >> 10);
  *(undefined2 *)(param_3 + 1) = uVar10;
  puVar14 = (uint *)&UNK_0ca32238;
  *(uint *)((uVar17 >> 10) + 0x48) = (uint)*(byte *)(uVar20 + 0x1e);
  puVar22 = (undefined4 *)&UNK_0ca32210;
  *(undefined2 *)(param_3 + 1) = uVar10;
  *(undefined2 *)(param_3 + 1) = 0x2158;
  puVar24 = (undefined4 *)0xc8840000;
  *(undefined2 *)(param_3 + 1) = 0x2158;
  param_1 = (undefined4 *)((int)puVar33 + 0x300);
  *(undefined2 *)(param_3 + 1) = 0xc884;
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
  *(undefined2 *)(param_3 + 1) = 0xc884;
  puVar18 = (undefined1 *)((int)puVar33 + 0xd0);
  bVar39 = SBORROW4((uint)*(byte *)((int)puVar33 + 0x31e),0xaf);
  *(undefined2 *)(param_3 + 1) = 0xc884;
  ppiVar27 = (int **)0x0;
  *(undefined2 *)(param_3 + 1) = 0;
  cVar6 = *(char *)((int)puVar33 + 0x31e);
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
      *(short *)(param_3 + 1) = (short)(undefined1 *)((int)puVar33 + 0x2c0);
    }
    *(undefined2 *)(param_3 + 1) = 0;
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
    *(short *)(param_3 + 1) = (short)*(undefined4 *)((int)puVar33 + 8);
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
    _UNK_0ca32258 = (undefined2)*(undefined4 *)((int)puVar33 + 0xc);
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
    *(short *)(param_3 + 1) = (short)*(undefined4 *)((int)puVar33 + 0x1c);
    return;
  }
  *(undefined2 *)(param_3 + 1) = 0;
  puVar34 = puVar33;
  if (puVar33 != (undefined4 *)0xfffffd40) {
    bVar3 = *(byte *)((int)puVar33 + 0x31e);
    *(undefined2 *)(param_3 + 1) = 0x4000;
    *(undefined4 *)((int)puVar33 + -4) = 0xc8840000;
    *(uint *)((int)puVar33 + -8) = (uint)bVar3;
    *(undefined1 **)((int)puVar33 + -0xc) = puVar18;
    *(int **)((int)puVar33 + -0x10) = param_3;
    *(undefined2 *)(param_3 + 1) = 0x4000;
    *(undefined4 *)((int)puVar33 + -0x14) = in_lr;
    *(undefined1 **)((int)puVar33 + -0x18) = (undefined1 *)((int)puVar33 + 0x2b0);
    *(int **)((int)puVar33 + -0x1c) = param_3;
                    /* WARNING: Read-only address (ram,0x0ca32254) is written */
    *(undefined4 *)((int)puVar33 + -0x20) = in_lr;
    *(undefined4 *)((int)puVar33 + -0x24) = 0xc8840000;
    *(uint *)((int)puVar33 + -0x28) = (uint)bRam8c88401f;
    *(uint *)((int)puVar33 + -0x2c) = (uint)*(byte *)((int)puVar33 + 0x31e);
    *(undefined1 **)((int)puVar33 + -0x30) = (undefined1 *)((int)puVar33 + 0x2b0);
    *(int **)((int)puVar33 + -0x34) = param_3;
    _UNK_0ca32254 = param_1;
    *(undefined2 *)(param_3 + 1) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0ca31f88:
  *(short *)(param_3 + 1) = (short)ppiVar27;
  software_bkpt(4);
  ppiVar27 = (int **)((int)puVar22 * 0x400);
  uVar10 = SUB42(ppiVar27,0);
  *(undefined2 *)(param_3 + 1) = uVar10;
  WaitForEvent();
  param_3[0x10] = (int)param_1;
  puVar22 = (undefined4 *)((uint)*(byte *)((int)ppiVar27 + 0x1f) << 10);
  *(undefined2 *)(param_3 + 1) = uVar10;
  *param_1 = param_3;
  param_1[1] = puVar18;
  param_1[2] = puVar24;
  *(short *)puVar14 = (short)(param_1 + 3);
  *(undefined2 *)(param_3 + 1) = uVar10;
  param_1[3] = param_3;
  param_1[4] = puVar22;
  param_1[5] = ppiVar27;
  bVar3 = *(byte *)((int)param_1 + 0x36);
  param_1 = param_1 + 6;
LAB_0ca31fb0:
  *(short *)(puVar14 + 8) = (short)param_1;
  *(short *)(param_3 + 1) = (short)ppiVar27;
  *puVar14 = (uint)param_3;
  puVar14[1] = (uint)bVar3;
  puVar14[2] = (uint)puVar22;
  puVar14 = puVar14 + 3;
LAB_0ca31fb8:
  uVar10 = SUB42(ppiVar27,0);
  *(undefined2 *)(param_3 + 1) = uVar10;
  *puVar14 = (uint)param_3;
  puVar14[1] = (int)puVar22 << 6;
  puVar14[2] = (uint)ppiVar27;
  bVar3 = *(byte *)((int)param_1 + 0x1e);
  *(short *)(puVar14 + 0xb) = (short)puVar18;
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
  puVar14[3] = (uint)puVar18;
  puVar14[4] = (uint)bVar3;
  puVar14[5] = (uint)puVar22;
  puVar14[6] = (uint)ppiVar27;
  puVar40 = puVar14 + 7;
  *(short *)puVar40 = (short)puVar40;
  *(undefined2 *)(param_3 + 1) = uVar10;
  *puVar40 = (uint)puVar18;
  puVar14[8] = (uint)puVar24;
  puVar14[9] = (uint)ppiVar27;
  param_2 = puVar14 + 10;
  uVar20 = (uint)*(byte *)((int)param_1 + 0x1e);
LAB_0ca31fd0:
  uVar10 = SUB42(param_1,0);
  *(undefined2 *)(param_2 + 8) = uVar10;
  *(short *)(param_3 + 1) = (short)ppiVar27;
  *param_2 = uVar20;
  param_2[1] = (uint)puVar24;
  param_2[2] = (uint)ppiVar27;
  puVar14 = param_2 + 3;
  bVar3 = *(byte *)((int)param_1 + 0x1e);
  *(uint *)(puVar18 + 0x3c) = (uint)bVar3;
  bVar5 = *(byte *)((int)ppiVar27 + 0x1f);
  *param_3 = (int)param_3;
  param_3[1] = (uint)bVar3;
  param_3[2] = (uint)bVar5;
  param_3[3] = (int)puVar24;
  *(undefined4 **)(*(byte *)((int)param_1 + 0x1e) + 0x3c) = param_1;
  puVar22 = (undefined4 *)(uint)*(byte *)((int)ppiVar27 + 0x1f);
  *param_3 = (int)param_3;
  param_3[1] = (int)puVar18;
  param_3[2] = (int)ppiVar27;
  uVar20 = (uint)*(byte *)((int)param_1 + 0x1e);
LAB_0ca31fe8:
  *(undefined2 *)(param_3 + 1) = 0;
  *puVar22 = puVar18;
  puVar22[1] = uVar20;
  puVar22[2] = puVar22;
  puVar22[3] = puVar24;
  *(short *)(param_2 + 0xb) = (short)puVar18;
  *(undefined2 *)(param_3 + 1) = 0;
  *puVar22 = param_3;
  puVar22[1] = puVar22;
  puVar22[2] = (int)puVar22 * 0x4000000;
  param_3[0xf] = (uint)*(byte *)((int)param_1 + 0x1e);
  puVar22 = (undefined4 *)(uint)*(byte *)((int)puVar22 * 0x4000000 + 0x1f);
  *puVar24 = param_3;
  puVar24 = puVar24 + 1;
  bVar3 = *(byte *)((int)param_1 + 0x1e);
LAB_0ca32000:
  puVar22 = (undefined4 *)((int)puVar22 * 0x400);
  *(short *)(param_3 + 1) = (short)puVar22;
  *puVar22 = puVar18;
  puVar22[1] = (uint)bVar3;
  puVar29 = puVar22 + 2;
  *(short *)(param_3 + 1) = (short)puVar29;
  *puVar29 = &UNK_0ca322cc;
  puVar22[3] = puVar29;
  param_2[0x12] = (uint)param_1;
  *puVar29 = &UNK_0ca322cc;
  puVar22[3] = (uint)*(byte *)((int)puVar22 + 0x27);
  puVar22[4] = puVar24;
  puVar22[5] = puVar29;
  *(undefined2 *)(param_3 + 1) = 0;
  param_1[0xf] = (uint)*(byte *)((int)param_1 + 0x1e);
  param_3 = (int *)0x80978008;
  uVar25 = 0x2e24;
  uVar20 = (uint)*(byte *)((int)param_1 + 0x1e);
  while( true ) {
    *(undefined2 *)(param_3 + 1) = uVar25;
    iVar13 = *(int *)(uVar20 + 0xc);
    param_1[0xf] = param_1;
    piVar23 = (int *)(uint)*(byte *)(iVar13 + 0x1f);
    puVar24 = (undefined4 *)(piVar23[2] * 0x400);
    *(short *)(*piVar23 + 4) = (short)puVar24;
    param_3 = (int *)*puVar24;
    puVar24[0x11] = (uint)*(byte *)((int)param_1 + 0x1e);
    puVar29 = (undefined4 *)puVar24[5];
    param_1[0xf] = param_1;
    puVar22 = (undefined4 *)*puVar29;
    puVar24 = (undefined4 *)puVar29[1];
    ppiVar27 = (int **)puVar29[2];
    uVar20 = (uint)*(byte *)((int)param_1 + 0x1e);
    puVar18 = (undefined1 *)((int)puVar22 << 10);
    bVar38 = puVar18 == (undefined1 *)0x0;
    uVar25 = SUB42(ppiVar27,0);
    *(undefined2 *)(param_3 + 1) = uVar25;
    if (bVar38) break;
    *(short *)puVar14 = (short)puVar14;
    *(undefined2 *)(param_3 + 1) = uVar25;
    if (bVar38) goto LAB_0ca31f88;
    *(undefined2 *)(param_3 + 1) = uVar25;
    if (!bVar38) {
      *(undefined2 *)(param_3 + 1) = uVar25;
      bVar3 = *(byte *)(puVar34 + 0xb0);
      puVar34[0xbc] = param_1;
      *unaff_r8 = (uint)bVar3;
      unaff_r8[1] = uVar36;
      *(ushort *)(param_3 + 1) = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar24 = puVar34 + 0xb0;
    *(undefined2 *)(param_3 + 1) = uVar25;
    if (((uint)puVar22 & 0x400000) != 0) goto LAB_0ca31fb8;
    bVar3 = *(byte *)((int)param_1 + 0x1e);
    while( true ) {
      ppiVar27 = (int **)((int)puVar22 * 0x400);
      *(short *)(param_3 + 1) = (short)ppiVar27;
      if ((int)ppiVar27 < 0) goto LAB_0ca31fb0;
      bVar3 = *(byte *)((int)param_1 + 0x1e);
      puVar18 = (undefined1 *)((int)puVar22 << 2);
      *(short *)(param_3 + 1) = (short)ppiVar27;
      if ((int)puVar18 < 0) goto LAB_0ca32000;
      uVar20 = (uint)*(byte *)((int)param_1 + 0x1e);
      param_3[0xe] = uVar20;
      bVar5 = *(byte *)((int)ppiVar27 + 0x1f);
      puVar22 = (undefined4 *)(uint)bVar5;
      if ((int)puVar18 < 0) {
        uVar20 = (uint)*(byte *)((int)param_1 + 0x1e);
      }
      uVar25 = 0;
      *(undefined2 *)(param_3 + 1) = 0;
      if (bVar39) break;
      bVar3 = *(byte *)((int)param_1 + 0x1e);
      bVar38 = ((int)puVar22 >> 1 & 1U) == 0;
      iVar13 = (int)puVar22 >> 2;
      *(short *)(param_3 + 1) = (short)iVar13;
      if (bVar38 || iVar13 == 0) {
        uVar20 = (uint)*(byte *)((int)param_1 + 0x1e);
        *(short *)(param_2 + 0xb) = (short)puVar18;
        *(short *)(param_3 + 1) = (short)iVar13;
        if (bVar38 || iVar13 == 0) goto LAB_0ca31fe8;
        uVar20 = (uint)*(byte *)((int)param_1 + 0x1e);
        sVar11 = (ushort)bVar5 << 10;
        *(short *)(param_3 + 1) = sVar11;
        if (!bVar39) goto LAB_0ca31fe8;
        uVar20 = (uint)*(byte *)((int)param_1 + 0x1e);
        *(short *)(param_3 + 1) = sVar11;
        if (!bVar39) goto LAB_0ca320b0;
        goto LAB_0ca31990;
      }
    }
    *(uint *)(uVar20 + 0x30) = uVar20;
  }
  *(undefined4 **)(uVar20 + 0x30) = param_1;
  puVar22 = (undefined4 *)(uint)*(byte *)((int)ppiVar27 + 0x1f);
LAB_0ca31990:
  iVar13 = (int)puVar22 * 0x400;
  uVar25 = (undefined2)iVar13;
  *(undefined2 *)(param_3 + 1) = uVar25;
  puVar24[0x1b] = uVar20;
  *(undefined4 **)(iVar13 + 0x6c) = param_1;
  *(uint *)(iVar13 + 0x6c) = (uint)*(ushort *)((int)param_1 + 0x1e);
  uVar26 = *(ushort *)((int)param_3 + 0x1e);
  param_1[0x1c] = param_1;
  uVar20 = (uint)*(ushort *)(iVar13 + 0x22);
  param_1 = (undefined4 *)(uVar20 + 0xaf);
  *(undefined2 *)(param_3 + 1) = uVar25;
  iVar13 = puVar34[4];
  uVar10 = SUB42(param_1,0);
  *(undefined2 *)(param_2 + 0xb) = uVar10;
  *(undefined2 *)(iVar13 + 4) = uVar25;
  puVar24[0x1b] = (uint)uVar26;
  iVar13 = puVar34[0x18];
  *(undefined2 *)(param_2 + 0xb) = uVar10;
  *(undefined2 *)(iVar13 + 4) = uVar25;
  iVar13 = puVar34[0x28];
  *(ushort *)(param_2 + 0xb) = (ushort)*(byte *)(uVar20 + 0xcd);
  *(undefined2 *)(iVar13 + 4) = uVar25;
  iVar13 = puVar34[0x50];
  *(undefined2 *)(param_2 + 0xb) = uVar10;
  *(undefined2 *)(iVar13 + 4) = uVar25;
  *(undefined4 **)(uVar26 + 0x6c) = param_1;
  iVar13 = puVar34[0x94];
  *(ushort *)(param_2 + 0xb) = (ushort)*(byte *)(uVar20 + 0xcd);
  *(undefined2 *)(iVar13 + 4) = uVar25;
  iVar13 = puVar34[0xc4];
  *(undefined2 *)(param_2 + 0xb) = uVar10;
  *(undefined2 *)(iVar13 + 4) = uVar25;
  *(undefined2 *)puVar14 = uVar10;
  *(undefined2 *)(iVar13 + 4) = uVar25;
  *(undefined2 *)(iVar13 + 4) = uVar25;
  *(undefined4 *)(uVar20 + 0x11b) = puVar34[4];
  *(undefined2 *)(iVar13 + 4) = uVar25;
  iVar28 = puVar34[0xb0];
  bVar39 = SCARRY4(iVar28,0xaf);
  iVar30 = iVar28 + 0xaf;
  *(undefined2 *)(iVar13 + 4) = uVar25;
  *(undefined2 *)(iVar13 + 4) = uVar25;
  *(undefined4 **)(puVar34[0x40] + 0x68) = param_1;
  *(int *)(puVar34[0x7c] + 0x68) = iVar30;
  *(undefined2 *)puVar14 = uVar10;
  *(undefined2 *)(iVar13 + 4) = uVar25;
  *(ushort *)(param_2 + 0xb) = (ushort)*(byte *)(uVar20 + 0xcd);
  *(undefined2 *)(iVar13 + 4) = uVar25;
  uVar19 = *puVar34;
  *(undefined2 *)puVar14 = uVar10;
  *(short *)(iVar13 + 4) = (short)uVar19;
  *(undefined4 **)(iVar28 + 0x117) = param_1;
  *(undefined2 *)(iVar13 + 4) = 0;
  *(int *)(*(byte *)(uVar20 + 0xcd) + 0x68) = iVar30;
  *(undefined4 **)(iVar28 + 0x117) = param_1;
  *(int *)(iVar28 + 0x117) = iVar30;
  *(undefined4 **)(bRam0000001f + 0x68) = param_1;
                    /* WARNING: Read-only address (ram,0x0ca31cfc) is written */
                    /* WARNING: Read-only address (ram,0x0ca31c88) is written */
  uRam0ca31c88 = 0xca31c20;
                    /* WARNING: Read-only address (ram,0x0ca31cfc) is written */
  uRam0ca31cfc = 0x1e70;
  puVar34[0xca] = param_1;
  puVar34[0xca] = puVar34 + 0xb0;
  *(undefined2 *)(puVar34 + 0xd4) = uVar10;
  *(undefined2 *)(puVar34 + 0xc5) = 0x1e70;
  puVar34[0xca] = param_1;
  puVar24 = puVar34 + 0xf8;
  *(undefined2 *)(puVar34 + 0xd4) = uVar10;
  *(undefined2 *)(puVar34 + 0xf9) = 0x1e70;
  *(undefined2 *)(puVar34 + 0xf9) = 0;
  puVar34[0x112] = puVar34 + 0x5c;
  *(undefined4 **)(*(byte *)(uVar20 + 0xcd) + 0x68) = param_1;
  *(undefined2 *)(puVar34 + 0xf9) = 0;
  *(undefined2 *)(puVar34 + 0xd4) = uVar10;
  *(undefined2 *)(puVar34 + 0xf9) = 0;
  *(ushort *)(puVar34 + 0xf9) = (ushort)bRam01fc001f << 10;
  *(ushort *)(puVar34 + 0xd4) = (ushort)*(byte *)(uVar20 + 0xcd);
  *(short *)(puVar34 + 0xf9) = (short)(puVar34 + 0x58);
  *(undefined2 *)(puVar34 + 0xd4) = uVar10;
  *(short *)(puVar34 + 0xf9) = (short)(puVar34 + 0x7c);
  *(ushort *)(puVar34 + 0xd4) = (ushort)*(byte *)(uVar20 + 0xcd);
  *(short *)(puVar34 + 0xf9) = (short)(puVar34 + 0xb0);
  *(undefined2 *)(puVar34 + 0xd4) = uVar10;
  *(short *)(puVar34 + 0xf9) = (short)(puVar34 + 0xe0);
  puVar34[0xf9] = puVar34 + 0xe0;
  uVar20 = (uint)*(byte *)((int)puVar34 + 0x3cf);
  *(undefined2 *)(puVar34 + 0xd4) = uVar10;
  *(undefined2 *)(puVar34 + 0xf9) = (short)(puVar34 + 0xec);
  *(short *)(puVar34 + 0xf9) = (short)(puVar34 + 0xec);
  puVar31 = puVar34 + 100;
  puVar29 = puVar34 + 100;
  register0x00000054 = (BADSPACEBASE *)(puVar34 + 100);
  puVar32 = puVar34 + 100;
  puVar33 = puVar34 + 100;
  bVar3 = *(byte *)((int)puVar34 + 0x3cf) >> 2;
  *(ushort *)(puVar34 + 0xf9) = (ushort)bVar3;
  puVar14 = puVar34 + 0xcc;
  if (param_1 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar34 + 0xd4) = uVar10;
    *(ushort *)(puVar34 + 0xf9) = (ushort)bVar3;
    *(ushort *)(puVar34 + 0xf9) = (ushort)bVar3;
    puVar34[99] = (uint)bVar3;
    puVar34[0x62] = uVar20;
    puVar34[0x61] = puVar34 + 0x11c;
    *(ushort *)(puVar34 + 0xf9) = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    bVar38 = (uVar20 & 0x40000000) != 0;
    uVar20 = uVar20 << 2;
    *(short *)(puVar24 + 1) = (short)uVar20;
    param_3 = (int *)*puVar14;
    param_2 = puVar14 + 3;
    while( true ) {
      bVar12 = (int)uVar20 < 0;
      bVar37 = uVar20 == 0;
      param_1[0x18] = param_1;
      param_1[0x18] = *param_3;
      uVar20 = *(uint *)(*(byte *)((int)param_1 + 0x1e) + 4);
      puVar22 = (undefined4 *)(uint)*(byte *)((int)param_1 + 0x1e);
      puVar14[0x1b] = (uint)param_1;
      param_3 = (int *)*puVar22;
      puVar24 = (undefined4 *)puVar22[2];
      ppiVar27 = (int **)puVar22[3];
      puVar14[0x1b] = uVar20;
      uVar21 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
      if (!bVar37) {
        uVar17 = (uint)*(byte *)((int)param_1 + 0x1e);
        bVar38 = false;
        ppiVar27 = (int **)(uVar21 << 10);
        bVar37 = uVar21 == 0;
        bVar12 = false;
        *(short *)(param_3 + 1) = (short)ppiVar27;
        if (!bVar37) goto LAB_0ca31cd0;
      }
      puVar14[0x1b] = (uint)param_1;
      sVar11 = (short)ppiVar27;
      if (!bVar37) break;
      uVar17 = (uint)*(byte *)((int)param_1 + 0x1e);
      puVar14[0x1b] = uVar20;
      puVar22 = puVar34 + 100;
      if (bVar38) goto LAB_0ca31cc8;
      do {
        puVar22 = puVar34 + 0x114;
        *(short *)(param_3 + 1) = sVar11;
        if (bVar38) goto LAB_0ca31ba0;
        puVar14[0x1b] = (uint)param_1;
        uVar20 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
      } while (!bVar38);
      uVar17 = (uint)*(byte *)((int)param_1 + 0x1e);
      *(short *)(param_3 + 1) = sVar11;
      if (bVar12) goto LAB_0ca31ce0;
      ppiVar27 = (int **)(uVar20 * 0x400);
      *(short *)(param_3 + 1) = (short)ppiVar27;
      if (bVar39) goto LAB_0ca31c80;
      uVar17 = (uint)*(byte *)((int)param_1 + 0x1e);
      ppiVar27[0x17] = puVar34 + 0x114;
      bVar3 = *(byte *)((int)ppiVar27 + 0x1f);
      uVar21 = (uint)bVar3;
      if (bVar39) goto LAB_0ca31d00;
      bVar38 = (bVar3 & 4) != 0;
      uVar20 = uVar21 * 0x40000000;
      *(short *)(param_3 + 1) = (short)ppiVar27;
      if (!bVar39) {
        uVar17 = (uint)*(byte *)((int)param_1 + 0x1e);
        bVar38 = (bVar3 & 0x40) != 0;
        ppiVar27 = (int **)(uVar21 * 0x4000000);
        *(undefined2 *)(param_3 + 1) = 0;
        puVar22 = puVar34 + 100;
        if (bVar38 && ppiVar27 != (int **)0x0) goto LAB_0ca31cc8;
        puVar24[0x17] = param_1;
        uVar21 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
        if (bVar38 && ppiVar27 != (int **)0x0) {
          puVar24[0x17] = uVar20;
          uVar21 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
          if ((int)ppiVar27 < 0 != bVar39) {
            uVar17 = uVar21 << 10;
            *(undefined2 *)(param_3 + 1) = 0;
            if (!bVar39) goto LAB_0ca31d20;
            puVar18 = (undefined1 *)(uint)*(byte *)((int)param_1 + 0x1e);
            puVar24[0x17] = param_1;
            *(undefined4 **)(uVar20 + 0x30) = param_1;
            puVar34 = puVar34 + 100;
            goto LAB_0ca31fd0;
          }
        }
        *(short *)(param_3 + 1) = (short)(uVar21 << 2);
        param_3[0x17] = uVar20;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    param_3[0x18] = (int)param_1;
    bVar3 = *(byte *)((int)ppiVar27 + 0x1f);
    *puVar24 = param_3;
    puVar24[1] = uVar20;
    puVar24[2] = ppiVar27;
    bVar5 = *(byte *)((int)param_1 + 0x1e);
    *(short *)(param_3 + 1) = sVar11;
    *ppiVar27 = param_3;
    ppiVar27[1] = (int *)(uint)bVar5;
    ppiVar27[2] = (int *)((int)(uint)bVar3 << 6);
    ppiVar27[3] = (int *)(uint)bVar3;
    *(short *)(param_3 + 1) = sVar11 + 0x10;
    puVar22 = (undefined4 *)param_1[2];
    param_1 = param_1 + 5;
LAB_0ca31ba0:
    param_1[0x18] = puVar22;
    puVar24 = (undefined4 *)*param_1;
    uVar20 = param_1[1];
    param_1 = param_1 + 3;
    puVar14 = param_2;
  } while( true );
LAB_0ca320b0:
  do {
    *(short *)puVar14 = (short)(puVar34 + 0xb0);
    *(short *)(param_3 + 1) = sVar11;
    if (bVar39) {
      *(undefined2 *)puVar14 = uVar10;
      *(short *)(param_3 + 1) = sVar11;
      *(short *)(param_3 + 1) = sVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(short *)(param_3 + 1) = sVar11;
  } while (bVar39);
  *(undefined2 *)(param_3 + 1) = 0;
  *(short *)(param_2 + 0xb) = (short)(puVar34 + 0xb0);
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
  *(undefined4 **)(*(byte *)((int)param_1 + 0x1e) + 0x1c) = puVar34 + 0x119;
  puVar34[0xb7] = param_1;
  puVar34[0xb7] = puVar34 + 0x157;
  *(undefined2 *)(param_3 + 0x22) = 0;
  *(undefined2 *)(param_3 + 0x22) = 0;
  iVar28 = (uint)*(byte *)((int)param_1 + 0x1e) * 0x400;
  *(undefined2 *)(param_3 + 0x22) = 0;
  puVar34[0x15e] = param_1;
  puVar34[0x15e] = puVar34 + 0x157;
  iVar13 = (uint)*(byte *)((int)param_1 + 0x1e) * 0x40;
  *(undefined2 *)(param_3 + 0x22) = 0x70;
  uVar20 = (uint)bVar3 * 0x40000 + 0x160;
  sVar11 = (short)uVar20;
  *(short *)(param_3 + 0x22) = sVar11;
  *(undefined4 **)(iVar28 + 0x1c) = param_1;
  *(int *)(iVar28 + 0x1c) = iVar13;
  *(undefined4 **)(iVar13 + 0x1c) = param_1;
  *(short *)(param_3 + 0x22) = sVar11;
  *(undefined4 **)(iVar28 + 0x1c) = puVar34 + 0xb0;
  iVar13 = (int)param_1 * 2 + (uint)(0xb < uVar20);
  *(short *)(param_3 + 0x22) = sVar11 + -0xc;
  uVar20 = (uint)(puVar34 + 0xb0) >> ((uint)(puVar34 + 0xab) & 0x1f) |
           (int)(puVar34 + 0xb0) << 0x20 - ((uint)(puVar34 + 0xab) & 0x1f);
  *(int *)(iVar28 + 0x1c) = iVar13;
  *(uint *)(iVar28 + 0x1c) = uVar20;
  bVar3 = *(byte *)(iVar13 + 0x1e);
  *(undefined2 *)(param_3 + 0x22) = 0;
  uVar20 = uVar20 & ~(uint)bVar3;
  bVar3 = *(byte *)(iVar13 + 0x1e) >> 2;
  *(ushort *)(param_3 + 0x22) = (ushort)bVar3;
  param_3[0x28] = iVar13;
  param_3[0x28] = uVar20;
  uRam809714cf = (short)iVar13;
  *(ushort *)(param_3 + 0x22) = (ushort)bVar3;
  param_3[0x28] = iVar13;
  puVar15 = &uRam7ffd6020;
  uRam809712b3 = (ushort)bVar3;
  *(ushort *)(param_3 + 0x22) = uRam809712b3;
  puVar16 = (undefined *)0x80978408;
  uVar36 = (uint)*(byte *)(iVar13 + 0x1e);
  iVar30 = uVar36 + 2;
  *(short *)(iVar13 + uVar36) = (short)iVar13;
  uVar4 = (undefined1)iVar13;
  *(undefined1 *)(puVar34 + 0x1fff58b3) = uVar4;
  puVar34[0xb1] = uVar20;
  *(undefined1 *)(puVar34 + -0x1fda1e53) = uVar4;
  *(int *)(uVar36 + 0x1a) = iVar13;
  *(char *)(iVar13 + uVar20) = (char)uVar20;
  *(undefined1 *)(iVar30 + (uint)*(byte *)(iVar13 + 0x1e)) = uVar4;
  puVar34[0xb1] = uVar20;
  *(char *)(iVar28 + iVar30) = (char)uVar20;
  *(int *)(*(byte *)(iVar13 + 0x1e) + 0x18) = iVar13;
  uVar20 = (uint)*(ushort *)(iVar28 + iVar30);
  uRam7ffd6024 = (uint)*(byte *)(puVar34 + -0x1fda1e4e);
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
  iRam7ffd6030 = (uint)*(byte *)(uVar20 + 0x1e) << 6;
  puVar34[0xb7] = uVar20;
  iVar13 = (uint)*(byte *)(uVar20 + 0x1e) * 0x400;
  *(uint *)(iVar13 + 0x30) = uVar20;
  puRam7ffd6078 = puVar34 + 0xb0;
  *(undefined4 **)(iVar13 + 0x3c) = puRam7ffd6078;
  puVar34[0xb5] = puRam7ffd6078;
  puRam7ffd6084 = puVar34 + 0xb0;
  puVar34[0xcd] = uVar20;
  *(uint *)(*(byte *)(uVar20 + 0x1e) + 0x14) = uVar20;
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
  iVar28 = (uint)*(byte *)(iVar13 + 0x1e) * 0x400;
  iVar30 = *(int *)(*(byte *)(iVar13 + 0x1e) + 0x68);
  bVar3 = *(byte *)(iVar13 + 0x1e);
  uVar4 = (undefined1)iVar13;
  *(undefined1 *)(iVar13 + 2) = uVar4;
  *(undefined1 *)(iVar28 + 0x19) = uVar4;
  *(int *)(iVar30 + 0x10) = iVar30;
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
  bVar3 = *(byte *)(*(byte *)(iVar28 + 10) + 0xd);
  bVar5 = *(byte *)(bRam7ffd6034 + 0x1d);
  *(ushort *)(bVar5 + 6) = (ushort)bVar3;
  uVar36 = (uint)*(byte *)(bVar5 + 0x1e);
  uRam7ffd6040 = *(ushort *)(uVar36 + 0x12);
  uVar20 = (uint)uRam7ffd6040;
  *(uint *)(uVar36 + 0xe) = uVar20;
  *(int *)(uVar36 + 2) = iVar28;
  *(uint *)(uVar36 + 6) = (uint)bVar3;
  *(uint *)(uVar36 + 10) = (uint)*(byte *)(uVar36 + 0x21);
  *(undefined4 **)(uVar36 + 0xe) = puVar34 + 0xb0;
  *(int **)(uVar36 + 0x12) = (int *)(uVar36 + 2);
  iVar13 = 0;
  bVar39 = true;
  uRam7ffd6020 = (undefined2)iVar28;
  bVar3 = *(byte *)(uVar20 + 0x1e);
  puVar24 = puVar34 + 0xb0;
  uRam8097840c = 0;
  while( true ) {
    uVar36 = (uint)bVar3;
    *(undefined2 *)(puVar16 + 4) = 0;
    uVar26 = (ushort)puVar24;
    if (uVar20 != 0) {
      uVar20 = (uint)*(byte *)((int)puVar24 + (uint)*(byte *)(uVar20 + 0x1e));
      puVar34[-1] = puVar34 + 0xb0;
      puVar34[-2] = puVar24;
      bVar3 = *(byte *)(uVar20 + 0x1e);
      puVar15[0x10] = uVar26;
      *(undefined2 *)(puVar16 + 4) = 0;
      puVar34[-3] = iVar13;
      puVar34[-4] = (uint)bVar3;
      puVar34[-5] = puVar16;
      uVar20 = (uint)*(byte *)(uVar20 + 0x1e);
      bVar5 = puVar16[uVar20];
      bVar3 = *(byte *)(iVar13 + 0x1f);
      puVar34[-6] = in_lr;
      puVar34[-7] = iVar13;
      puVar34[-8] = uVar20;
      puVar34[-9] = (uint)bVar5;
      puVar34[-10] = puVar16;
      *(ushort *)(puVar16 + 4) = (ushort)bVar3 << 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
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
    if (bVar39) break;
    *(undefined2 *)(puVar16 + 4) = 0;
    puVar15[0x10] = (ushort)puVar34[0x34];
    *(undefined2 *)(puVar16 + 4) = 0;
    *(undefined2 *)(puVar16 + 4) = 0;
    puVar15 = (ushort *)puVar34[0x8c];
    uVar10 = (undefined2)((int)uVar36 >> 2);
    *(undefined2 *)(puVar16 + 4) = uVar10;
    *(undefined2 *)(puVar16 + 4) = uVar10;
    *(undefined2 *)(puVar16 + 4) = 0;
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
    puVar15[0x10] = uVar26;
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
    *puVar15 = uVar26;
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
    iVar13 = uVar36 * 0x4000000;
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
    _UNK_0ca32b74 = 0;
    puVar24 = (undefined4 *)0xca32d24;
    puVar16 = &UNK_0ca32b70;
    uVar20 = 0xaf;
    bVar39 = iVar13 == 0;
    bVar3 = *(byte *)(iVar13 + 0x1f);
  }
  *(undefined2 *)(puVar16 + 4) = 0;
  bVar7 = *(byte *)(puVar24 + uVar36 * 0x10 + 0x23);
  uVar20 = (uint)bVar7;
  bVar3 = *(byte *)(bRam0000001e + 0x1f);
  *(ushort *)(puVar16 + 4) = (ushort)*(byte *)(uVar20 + 0x1e);
  bVar5 = *(byte *)(uVar20 + 0x1e);
  puVar15[0x10] = (ushort)bVar7;
  *(ushort *)(puVar16 + 4) = (ushort)bVar5;
  iVar13 = (uint)bVar3 * 4;
  *(ushort *)(puVar16 + 4) = (ushort)*(byte *)(uVar20 + 0x1e);
  bVar5 = *(byte *)(uVar20 + 0x1e);
  puVar15[0x10] = (ushort)iVar13;
  *(ushort *)(puVar16 + 4) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar20 + 0x1e);
  puVar15[0x10] = (ushort)bVar7;
  *(ushort *)(puVar16 + 4) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar20 + 0x1e);
  *puVar15 = (ushort)bVar7;
  *(ushort *)(puVar16 + 4) = (ushort)bVar5;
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
  bVar5 = (byte)puVar15[(uint)bVar3 * 2];
  uVar20 = (uint)bVar5;
  bVar3 = *(byte *)(uVar20 - 10);
  puVar15[0x10] = bVar5 - 0x28;
  *(ushort *)(puVar16 + 4) = (ushort)bVar3;
  bVar3 = *(byte *)(uVar20 - 0x152);
  puVar15[0x10] = bVar5 - 0x170;
  *(ushort *)(puVar16 + 4) = (ushort)bVar3;
  uVar20 = (uint)*(byte *)((uVar20 - 0x26c) + iVar13);
  *(ushort *)(puVar16 + -0xb8) = (ushort)*(byte *)(uVar20 + 0x1e);
  bVar3 = *(byte *)(uVar20 + iVar13 + -0x130);
  *(ushort *)(puVar16 + -0xb8) = (ushort)*(byte *)(bVar3 + 0x1e);
  *(undefined2 *)(puVar16 + -0xb8) = 0;
  *(ushort *)(puVar16 + -0xb8) =
       (ushort)*(byte *)((bVar3 >> *(sbyte *)((int)puVar34 + (int)(puVar16 + 0x204))) + 0x1e);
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
  uVar20 = (uint)bRam012e075a;
  bVar3 = *(byte *)(bRam80970ecd + 0x1f);
  uRam809702b3 = (ushort)*(byte *)(uVar20 + 0x1e);
  uRam8097aeb4 = (ushort)*(byte *)(uVar20 + 0x1e);
  iVar13 = 0x7ffd5aa4;
  uVar19 = 0x8097aeb0;
  *(undefined4 **)(bVar3 + 0x8097aeb0) = puVar34 + 0xb0;
  *(ushort *)((int)(puVar34 + 0xb0) + (uint)bVar3) = (ushort)bVar5;
  uVar36 = (uint)bRam012eaf5b;
  uVar17 = (uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(uVar20 + 0x1e) + 4) + 9) + 0x1e)
                          + 0x1f);
  bVar3 = *(byte *)(uVar17 + 0xb);
  uVar20 = (uint)bVar3;
  *(ushort *)(puVar34 + 0xb0) = (ushort)bVar3;
  uRam8097aed0 = (ushort)bRam012eaf5b;
  *(ushort *)(uVar17 * 0x400 + 4) = uRam8097aed0;
  *(ushort *)((int)puVar34 + 0x2ce) = (ushort)bVar3;
  puVar24 = puVar34 + 0xb0;
  uRam809700e9 = (ushort)bVar3;
  *(ushort *)(uVar36 + 0x36) = uRam809700e9;
  puVar34[0xe0] = uVar20;
  puVar34[0xe4] = uVar20;
  *puVar34 = &uRam809700ab;
  bVar5 = *(byte *)(uVar20 * 2);
  bVar3 = *(byte *)(*(byte *)(uVar20 + 0x1e) + 0x1f);
  puVar34[0xcc] = 0x8097aeb0;
  puVar34[0x80] = (uint)bVar3 << 0x1a;
  bVar3 = *(byte *)(bVar5 + 0x1e);
  uRam7ffd5aa8 = (ushort)bVar3;
  puVar34[0xd8] = (uint)bVar3;
  uVar20 = (uint)*(ushort *)((uint)*(byte *)(puVar34[0x7c] + 0x1e) * 2);
  uVar36 = puVar34[0x94];
  puVar22 = puVar34;
LAB_0ca32d58:
  *(short *)(iVar13 + 4) = (short)(uVar36 << 10);
  iVar13 = 0xca330d8;
  bVar39 = false;
  bVar38 = true;
                    /* WARNING: Read-only address (ram,0x0ca330dc) is written */
  uRam0ca330dc = 0;
  uVar20 = (uint)*(ushort *)((int)puVar24 + (uint)*(byte *)(uVar20 + 0x1e));
  uVar26 = (ushort)*(byte *)(uVar20 + 0x1e);
  puVar18 = (undefined1 *)puVar22;
LAB_0ca32d78:
  uRam809700ab = (ushort)uVar20;
  *(ushort *)(iVar13 + 4) = uVar26;
  *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(uVar20 + 0x1e);
  uVar36 = (uint)*(byte *)(uVar20 + 0x1e);
  puVar1 = puVar18;
LAB_0ca32d88:
  puVar35 = puVar1;
  puVar22 = (undefined4 *)(puVar35 + 0xf0);
  puVar18 = puVar35 + 0xf0;
  bVar5 = *(byte *)(*(byte *)(uVar20 + 0x1e) + 0x1f);
  bVar3 = *(byte *)(*(ushort *)((uint)*(byte *)(uVar36 + 0x1f) + (uint)*(byte *)(uVar20 + 0x1e)) +
                   0x1e);
LAB_0ca32d98:
  piVar23 = (int *)(uint)*(ushort *)((uint)bVar5 + (uint)bVar3);
  uVar36 = (uint)*(byte *)(bVar3 + 0x1f);
  uVar20 = 0xab;
  bVar3 = uRam000000c8._1_1_;
LAB_0ca32da0:
  uVar17 = (uint)bVar3;
  puVar24 = (undefined4 *)(puVar35 + 0x3b0);
  *(ushort *)(iVar13 + 4) = (ushort)bVar3;
  if (piVar23 != (int *)0x0) {
    *(undefined2 *)(iVar13 + 4) = 0;
    *(undefined4 *)(puVar35 + 0xec) = in_lr;
    *(uint *)(puVar35 + 0xe8) = uVar36 << 0x12;
    *(uint *)(puVar35 + 0xe4) = uVar36;
    *(undefined4 *)(puVar35 + 0xe0) = uVar19;
    *(int *)(puVar35 + 0xdc) = iVar13;
    bVar3 = *(byte *)(uVar20 + 0x1e);
    uRam809700cb = (ushort)uVar19;
    *(ushort *)(iVar13 + 4) = (ushort)bVar3;
    *(undefined4 *)(puVar35 + 0xd8) = in_lr;
    *(uint *)(puVar35 + 0xd4) = (uint)bVar3;
    *(undefined4 **)(puVar35 + 0xd0) = puVar24;
    *(int *)(puVar35 + 0xcc) = iVar13;
    *(undefined2 *)(iVar13 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    uRam809700ab = (ushort)uVar20;
    *(short *)(iVar13 + 4) = (short)uVar17;
    if (bVar39 && !bVar38) {
      uVar17 = (uint)*(byte *)(uVar20 + 0x1e);
    }
    uVar20 = (uint)*(ushort *)((int)puVar24 * 2);
    bVar3 = *(byte *)(uVar17 + 0x1f);
    *(int *)iVar13 = iVar13;
    *(undefined4 *)(iVar13 + 4) = uVar19;
    *(int **)(iVar13 + 8) = piVar23;
    *(uint *)(iVar13 + 0xc) = (uint)bVar3;
    *(undefined2 *)(iVar13 + 4) = 0;
    *(ushort *)(*piVar23 + 4) = (ushort)*(byte *)(uVar20 + 0x1e);
    piVar23 = *(int **)(puVar35 + 0x3b8);
    *(undefined2 *)(*(int *)(puVar35 + 0x3b0) + 4) = 0;
    iVar13 = *piVar23;
    uVar36 = piVar23[2];
    bVar39 = (uVar36 & 0x400000) != 0;
    puVar24 = (undefined4 *)(uVar36 * 0x400);
    bVar38 = puVar24 == (undefined4 *)0x0;
    *(short *)(iVar13 + 4) = (short)puVar24;
    uVar19 = *puVar24;
    puVar24 = (undefined4 *)puVar24[1];
    uVar36 = (uint)*(byte *)(*(byte *)(uVar20 + 0x1e) + 0x1f);
    if (bVar38) goto LAB_0ca32d58;
    *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(uVar20 + 0x1e);
    uRam809700cb = (ushort)uVar19;
    if (!bVar38) {
      *(undefined2 *)(iVar13 + 4) = 0;
      *(undefined2 *)(iVar13 + 4) = 0;
      SignedSaturate(0,7);
      SignedDoesSaturate(0,7);
      *(undefined2 *)(iVar13 + 4) = 0;
      UnsignedSaturate(0,7);
      UnsignedDoesSaturate(0,7);
      uVar20 = (uint)bRam0000001f;
      iVar28 = uVar20 * 0x40000;
      *(undefined2 *)(iVar13 + 4) = 0;
      *(int *)(in_r12 + unaff_r10 + 0x87) = iVar28;
      bVar3 = *(byte *)(iVar28 + 0x1f);
      uVar36 = (uint)bVar3;
      coprocessor_store(0xf,in_cr7,(uint)*(ushort *)((int)&uRam809700ab + uVar20));
      *(undefined2 *)(iVar13 + 4) = 0;
      coprocessor_loadlong(0xf,in_cr7,puVar34 + 0x29);
      *(ushort *)(iVar13 + 4) = (ushort)(bVar3 >> 2);
      FloatVectorPairwiseMin(in_d24,in_d7,2);
      uVar10 = (undefined2)((int)uVar36 >> 2);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
LAB_0ca32ee0:
      uVar10 = (undefined2)(uVar36 << 10);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      uVar10 = (undefined2)(uVar36 << 0xc);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(short *)(iVar13 + 4) = (short)(uVar36 << 0xc);
      *(undefined2 *)(iVar13 + 4) = 0;
      uVar10 = (undefined2)(uVar36 << 0xc);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      uVar10 = (undefined2)(uVar36 * 0x4000);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      uRam809700ab = (ushort)bRam809700c9;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      uRam809700cb = (ushort)bRam809700c9;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      bVar3 = *(byte *)(uVar36 * 0x4000 + 0x1f);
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
      uVar26 = *(ushort *)((uint)*(ushort *)((int)&uRam7ffd5944 + iVar13) + iVar13);
      uVar20 = (uint)*(byte *)((uint)bVar3 * 0x40000 + 0x1f);
      uVar8 = puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = 0x59ac;
      *(uint *)((uint)uVar26 * 2) = (uint)(byte)uVar8;
      uVar26 = puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      *(char *)(uVar20 * 0x40001) = (char)uVar26;
      bVar3 = *(byte *)(uVar20 * 0x40000 + 0x1f);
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
      *(short *)(iVar13 + 4) = (short)(puVar35 + 0x3b0);
      *(undefined2 *)(iVar13 + 4) = 0;
      *puVar15 = (ushort)(byte)puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      puVar15[0x10] = (ushort)(byte)puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      *(undefined2 *)(iVar13 + 4) = 0;
      *(undefined2 *)(iVar13 + 4) = 0;
      uVar26 = puVar15[0xf];
      *(ushort *)(iVar13 + 4) = (ushort)(bVar3 >> 2);
      *(uint *)(puVar15 + 8) = (uint)(byte)uVar26;
      uVar26 = puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      *(uint *)((byte)uVar26 + 0x48) = (uint)(byte)uVar26;
      *(undefined2 *)(iVar13 + 4) = 0;
      *(undefined1 **)(bVar3 + 0x4c) = puVar35 + 0x3b0;
      iVar30 = (uint)bVar3 * 0x4000000;
      *(undefined2 *)(iVar13 + 4) = 0;
      iVar28 = *(int *)(puVar15 + 10);
      bVar3 = *(byte *)(iVar30 + 0x1f);
      *(char *)(iVar30 + 4) = (char)*(undefined2 *)(iVar28 + (uint)(byte)puVar15[0xf]);
      *(undefined2 *)(iVar13 + 4) = 0;
      *(char *)(iVar28 + 7) = (char)iVar28;
      uVar26 = puVar15[0xf];
      sVar11 = bVar3 - 2;
      *(short *)(iVar13 + 4) = sVar11;
      puVar35[0x3c0] = (char)uVar26;
      uVar20 = (uint)*(byte *)(bVar3 + 0x1d);
      uVar4 = (undefined1)*(undefined2 *)(iVar13 + (uint)(byte)puVar15[0xf]);
      *(undefined1 *)(uVar20 + 0x15) = uVar4;
      uVar26 = puVar15[0xf];
      *puVar15 = (ushort)(byte)uVar26;
      *(short *)(iVar13 + 4) = sVar11;
      *(undefined1 *)((byte)uVar26 + 0x16) = uVar4;
      *(short *)(iVar13 + 4) = sVar11;
      uRam7ffd595d = SUB41(puVar35 + 0x3b0,0);
      iVar30 = (int)uVar20 >> 2;
      uVar10 = (undefined2)iVar30;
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
      bVar3 = *(byte *)(*(byte *)(uVar20 + 0x18) + 0x1e);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      puVar15[0xd] = (ushort)bVar3;
      iVar28 = *(int *)((uint)(byte)puVar15[0xf] + iVar30);
      *(short *)(iVar28 + 0x1e) = (short)iVar28;
      *(short *)(iVar13 + 0x26) = (short)*(undefined4 *)((int)puVar15 + iVar30);
      iVar28 = *(int *)((int)puVar15 + iVar30);
      *(ushort *)(iVar13 + 0x28) = (ushort)(byte)puVar15[0xf];
      *(short *)(iVar28 + 0x28) = (short)*(undefined4 *)(iVar13 + iVar30);
      bVar3 = *(byte *)(iVar30 + 0x1f);
      uVar26 = (ushort)*(undefined4 *)(iVar13 + iVar30);
      puVar15[0x15] = uVar26;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(ushort *)(bVar3 + 0x2e) = uVar26;
      *(ushort *)(iVar30 + 0x34) = uVar26;
      uRam7ffd597a = (ushort)(byte)puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = uVar10;
      uRam7ffd597c = SUB42(puVar35 + 0x3b0,0);
      *(undefined2 *)(iVar13 + 0x38) = uRam7ffd597c;
      *(short *)((byte)puVar15[0xf] + 0x3c) = (short)*(undefined4 *)(iVar13 + iVar30);
      *puVar15 = (ushort)(byte)puVar15[0xf];
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      bVar3 = *(byte *)(iVar30 + 0x1f);
      sVar11 = (ushort)bVar3 << 2;
      *(short *)(iVar13 + 4) = sVar11;
      *(short *)(iVar13 + 4) = sVar11;
      *(short *)(iVar13 + 4) = sVar11;
      iVar28 = (uint)bVar3 << 0xc;
      uVar10 = (undefined2)iVar28;
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(uint *)(puVar35 + 0x480) = (uint)(byte)puVar15[0xf];
      *(int *)(puVar35 + 0x4b0) = iVar13;
      *(undefined4 *)(puVar35 + 0x430) = *(undefined4 *)((int)(puVar35 + 0x3b0) * 2);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(int *)(puVar35 + 0x480) = iVar28;
      puVar15[0x10] = (ushort)(puVar35 + 0x3b0);
      *(undefined2 *)(iVar13 + 4) = uVar10;
      *(undefined2 *)(iVar13 + 4) = 0;
      sVar11 = (short)*(undefined4 *)(puVar35 + 0x160) + 2;
      *(short *)(iVar13 + 4) = sVar11;
                    /* WARNING: Read-only address (ram,0x0ca33538) is written */
      _UNK_0ca33538 = 0x89;
      *(short *)(iVar13 + 4) = sVar11;
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
      *(short *)(iVar13 + 4) = sVar11;
      puVar18 = puVar35 + 0x450;
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      puVar1 = puVar35 + 0x3b0;
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      puVar2 = puVar35 + 0x490;
      puVar24 = (undefined4 *)(puVar35 + 0x50);
      if (*(int *)(puVar18 + (int)puVar1) != 0) {
        uVar19 = *(undefined4 *)(puVar18 + (int)puVar1);
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
        _UNK_0ca335c0 = 0x89;
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
        bVar3 = puVar35[0x4af];
        if (*(int *)(puVar18 + (int)puVar1) == 0) goto car_view_stack_push;
        if (*(int *)(puVar1 + *(int *)(puVar18 + (int)puVar1)) == 0) {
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
      *(undefined1 **)(puVar35 + 0x4c) = puVar18;
      uVar19 = *(undefined4 *)(puVar18 + (int)puVar1);
      *(undefined1 **)(puVar35 + 0x48) = puVar1;
      *(undefined **)(puVar35 + 0x44) = &UNK_0ca333e8;
      *(undefined1 **)(puVar35 + 0x40) = puVar2;
      *(undefined1 **)(puVar35 + 0x3c) = puVar18;
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      *(undefined1 **)(puVar35 + 0x38) = puVar2;
      *(undefined4 *)(puVar35 + 0x34) = uVar19;
      *(undefined1 **)(puVar35 + 0x30) = puVar18;
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      *(undefined1 **)(puVar35 + 0x2c) = puVar2;
      *(undefined1 **)(puVar35 + 0x28) = puVar1;
      *(uint *)(puVar35 + 0x24) = (uint)(byte)puVar35[0x4af];
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      *(undefined4 *)(puVar35 + 0x20) = in_lr;
      *(uint *)(puVar35 + 0x1c) = (uint)(byte)puVar35[0x4af];
      puVar24 = (undefined4 *)(puVar35 + 0x18);
      *puVar24 = puVar18;
      uVar19 = *(undefined4 *)(puVar35 + 0xca33950);
      bVar3 = puVar35[0x4af];
car_view_stack_push:
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
      puVar24[-1] = in_lr;
      puVar24[-2] = puVar2;
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
      _UNK_0ca335a0 = 0x89;
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      puVar24[-3] = in_lr;
      puVar24[-4] = puVar2;
      puVar24[-5] = (uint)bVar3;
      puVar24[-6] = uVar19;
      bVar3 = puVar35[0x4af];
      puVar24[-7] = in_lr;
      puVar24[-8] = puVar2;
      puVar24[-9] = puVar1;
      puVar24[-10] = (uint)bVar3;
      puVar24[-0xb] = uVar19;
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
      _UNK_0ca335c0 = (short)puVar18;
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      _UNK_0ca333ec = (short)puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar36 = (uint)*(byte *)(uVar20 + 0x1e);
    uVar8 = *(ushort *)(iVar13 + (int)puVar24);
    uVar20 = (uint)uVar8;
    bVar5 = *(byte *)(uVar36 + 0x1f);
    puVar1 = puVar35 + 0xf0;
    if (!bVar38) goto LAB_0ca32d88;
    bVar3 = *(byte *)(uVar20 + 0x1e);
    *(ushort *)(iVar13 + 4) = (ushort)bVar3;
    if (bVar39) goto LAB_0ca32d98;
    uVar36 = (uint)*(byte *)(*(byte *)(uVar20 + 0x1e) + 0x1f);
    if (bVar39) {
      *(ushort *)(iVar13 + 4) =
           (ushort)*(byte *)(*(ushort *)((int)&uRam809700ab + (uint)*(byte *)(uVar20 + 0x1e)) + 0x1e
                            );
      return;
    }
    *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(uVar20 + 0x1e);
    if (!bVar39) goto LAB_0ca32ee0;
    uVar26 = (ushort)*(byte *)(uVar20 + 0x1e);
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
    piVar23 = (int *)(puVar35 + 0x3b0);
    *(ushort *)(iVar13 + 4) = uVar26;
    if (!bVar39 || bVar38) goto LAB_0ca32d78;
    bVar3 = *(byte *)(uVar20 + 0x1e);
    uRam809700ab = uVar8;
    *(ushort *)(iVar13 + 4) = (ushort)bVar3;
    if (!bVar39 || bVar38) goto LAB_0ca32da0;
    uVar17 = (uint)*(byte *)(uVar20 + 0x1e);
    uVar20 = (uint)*(ushort *)(uVar17 + uVar36);
    bVar3 = *(byte *)(uVar17 + 0x1f);
    if (bVar39 && !bVar38) {
      *(undefined2 *)(iVar13 + 4) = 0;
      goto LAB_0ca33000;
    }
    piVar23 = (int *)(uint)*(ushort *)((int)puVar24 * 2);
  } while( true );
}


