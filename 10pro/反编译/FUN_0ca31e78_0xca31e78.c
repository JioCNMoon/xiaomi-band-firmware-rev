// FUN_0ca31e78 @ 0xca31e78  (thumb)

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

void FUN_0ca31e78(uint param_1,undefined4 param_2,int *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  short sVar10;
  undefined2 uVar11;
  bool bVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  ushort *puVar16;
  undefined *puVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  uint unaff_r5;
  uint uVar21;
  undefined4 *puVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  undefined4 *puVar26;
  undefined2 uVar27;
  ushort uVar28;
  int unaff_r7;
  int **ppiVar29;
  undefined4 *puVar30;
  int iVar31;
  undefined4 *puVar32;
  uint *unaff_r8;
  int unaff_r10;
  int in_r12;
  undefined4 *puVar33;
  undefined1 *puVar34;
  undefined4 in_lr;
  uint in_pc;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  undefined4 in_cr7;
  undefined8 in_d7;
  undefined8 in_d24;
  
code_r0x0ca31e78:
  *(uint *)(unaff_r5 + 0x4c) = param_1;
  bVar3 = *(byte *)(unaff_r7 + 0x1f);
  *(short *)(*(int *)((int)register0x00000054 + 0x380) + 0x20) = (short)param_1;
  *(short *)(param_3 + 1) = (short)unaff_r7;
  iVar13 = *(int *)((int)register0x00000054 + 0x3a0);
  sVar10 = (ushort)bVar3 << 2;
  *(short *)(param_3 + 1) = sVar10;
  iVar18 = *(int *)((int)register0x00000054 + 0x210);
  *(short *)(param_3 + 1) = sVar10;
  param_3[0x13] = (uint)*(byte *)(param_1 + 0x1e);
  *(uint *)(iVar18 + 0x4c) = param_1;
  *(short *)(iVar13 + 0x20) = (short)param_1;
  *(short *)(param_3 + 1) = sVar10;
  *(short *)(param_3 + 1) = sVar10;
  uVar21 = *(uint *)((int)register0x00000054 + 0x3d0);
  *(short *)(param_3 + 1) = sVar10;
  uVar11 = (undefined2)(uVar21 >> 10);
  *(undefined2 *)(param_3 + 1) = uVar11;
  puVar14 = (uint *)&UNK_0ca32238;
  *(uint *)((uVar21 >> 10) + 0x48) = (uint)*(byte *)(param_1 + 0x1e);
  puVar22 = (undefined4 *)&UNK_0ca32210;
  *(undefined2 *)(param_3 + 1) = uVar11;
  *(undefined2 *)(param_3 + 1) = 0x2158;
  puVar26 = (undefined4 *)0xc8840000;
  *(undefined2 *)(param_3 + 1) = 0x2158;
  puVar32 = (undefined4 *)((int)register0x00000054 + 0x300);
  *(undefined2 *)(param_3 + 1) = 0xc884;
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
  *(undefined2 *)(param_3 + 1) = 0xc884;
  puVar19 = (undefined1 *)((int)register0x00000054 + 0xd0);
  bVar37 = SBORROW4((uint)*(byte *)((int)register0x00000054 + 0x31e),0xaf);
  *(undefined2 *)(param_3 + 1) = 0xc884;
  ppiVar29 = (int **)0x0;
  *(undefined2 *)(param_3 + 1) = 0;
  cVar4 = *(char *)((int)register0x00000054 + 0x31e);
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
  _UNK_0ca32258 = (short)puVar32;
  *(undefined2 *)(param_3 + 1) = 0;
  if (cVar4 == '\0') {
                    /* WARNING: Read-only address (ram,0x0ca32258) is written */
    *(undefined2 *)(param_3 + 1) = 0;
    if (puVar32 == (undefined4 *)0x0) {
      _UNK_0ca32238 = (short)puVar32;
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
  puVar33 = (undefined4 *)register0x00000054;
  if ((undefined1 *)register0x00000054 != (undefined1 *)0xfffffd40) {
    bVar3 = *(byte *)((int)register0x00000054 + 0x31e);
    *(undefined2 *)(param_3 + 1) = 0x4000;
    *(undefined4 *)((int)register0x00000054 + -4) = 0xc8840000;
    *(uint *)((int)register0x00000054 + -8) = (uint)bVar3;
    *(undefined1 **)((int)register0x00000054 + -0xc) = puVar19;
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
    _UNK_0ca32254 = puVar32;
    *(undefined2 *)(param_3 + 1) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0ca31f88:
  *(short *)(param_3 + 1) = (short)ppiVar29;
  software_bkpt(4);
  ppiVar29 = (int **)((int)puVar22 * 0x400);
  uVar11 = SUB42(ppiVar29,0);
  *(undefined2 *)(param_3 + 1) = uVar11;
  WaitForEvent();
  param_3[0x10] = (int)puVar32;
  puVar22 = (undefined4 *)((uint)*(byte *)((int)ppiVar29 + 0x1f) << 10);
  *(undefined2 *)(param_3 + 1) = uVar11;
  *puVar32 = param_3;
  puVar32[1] = puVar19;
  puVar32[2] = puVar26;
  *(short *)puVar14 = (short)(puVar32 + 3);
  *(undefined2 *)(param_3 + 1) = uVar11;
  puVar32[3] = param_3;
  puVar32[4] = puVar22;
  puVar32[5] = ppiVar29;
  bVar3 = *(byte *)((int)puVar32 + 0x36);
  puVar32 = puVar32 + 6;
LAB_0ca31fb0:
  *(short *)(puVar14 + 8) = (short)puVar32;
  *(short *)(param_3 + 1) = (short)ppiVar29;
  *puVar14 = (uint)param_3;
  puVar14[1] = (uint)bVar3;
  puVar14[2] = (uint)puVar22;
  puVar14 = puVar14 + 3;
LAB_0ca31fb8:
  uVar11 = SUB42(ppiVar29,0);
  *(undefined2 *)(param_3 + 1) = uVar11;
  *puVar14 = (uint)param_3;
  puVar14[1] = (int)puVar22 << 6;
  puVar14[2] = (uint)ppiVar29;
  bVar3 = *(byte *)((int)puVar32 + 0x1e);
  *(short *)(puVar14 + 0xb) = (short)puVar19;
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
  *(undefined2 *)(param_3 + 1) = uVar11;
  puVar14[3] = (uint)puVar19;
  puVar14[4] = (uint)bVar3;
  puVar14[5] = (uint)puVar22;
  puVar14[6] = (uint)ppiVar29;
  puVar15 = puVar14 + 7;
  *(short *)puVar15 = (short)puVar15;
  *(undefined2 *)(param_3 + 1) = uVar11;
  *puVar15 = (uint)puVar19;
  puVar14[8] = (uint)puVar26;
  puVar14[9] = (uint)ppiVar29;
  puVar15 = puVar14 + 10;
  uVar21 = (uint)*(byte *)((int)puVar32 + 0x1e);
LAB_0ca31fd0:
  uVar11 = SUB42(puVar32,0);
  *(undefined2 *)(puVar15 + 8) = uVar11;
  *(short *)(param_3 + 1) = (short)ppiVar29;
  *puVar15 = uVar21;
  puVar15[1] = (uint)puVar26;
  puVar15[2] = (uint)ppiVar29;
  puVar14 = puVar15 + 3;
  bVar3 = *(byte *)((int)puVar32 + 0x1e);
  *(uint *)(puVar19 + 0x3c) = (uint)bVar3;
  bVar5 = *(byte *)((int)ppiVar29 + 0x1f);
  *param_3 = (int)param_3;
  param_3[1] = (uint)bVar3;
  param_3[2] = (uint)bVar5;
  param_3[3] = (int)puVar26;
  *(undefined4 **)(*(byte *)((int)puVar32 + 0x1e) + 0x3c) = puVar32;
  puVar22 = (undefined4 *)(uint)*(byte *)((int)ppiVar29 + 0x1f);
  *param_3 = (int)param_3;
  param_3[1] = (int)puVar19;
  param_3[2] = (int)ppiVar29;
  uVar21 = (uint)*(byte *)((int)puVar32 + 0x1e);
LAB_0ca31fe8:
  *(undefined2 *)(param_3 + 1) = 0;
  *puVar22 = puVar19;
  puVar22[1] = uVar21;
  puVar22[2] = puVar22;
  puVar22[3] = puVar26;
  *(short *)(puVar15 + 0xb) = (short)puVar19;
  *(undefined2 *)(param_3 + 1) = 0;
  *puVar22 = param_3;
  puVar22[1] = puVar22;
  puVar22[2] = (int)puVar22 * 0x4000000;
  param_3[0xf] = (uint)*(byte *)((int)puVar32 + 0x1e);
  puVar22 = (undefined4 *)(uint)*(byte *)((int)puVar22 * 0x4000000 + 0x1f);
  *puVar26 = param_3;
  puVar26 = puVar26 + 1;
  bVar3 = *(byte *)((int)puVar32 + 0x1e);
LAB_0ca32000:
  puVar22 = (undefined4 *)((int)puVar22 * 0x400);
  *(short *)(param_3 + 1) = (short)puVar22;
  *puVar22 = puVar19;
  puVar22[1] = (uint)bVar3;
  puVar30 = puVar22 + 2;
  *(short *)(param_3 + 1) = (short)puVar30;
  *puVar30 = &UNK_0ca322cc;
  puVar22[3] = puVar30;
  puVar15[0x12] = (uint)puVar32;
  *puVar30 = &UNK_0ca322cc;
  puVar22[3] = (uint)*(byte *)((int)puVar22 + 0x27);
  puVar22[4] = puVar26;
  puVar22[5] = puVar30;
  *(undefined2 *)(param_3 + 1) = 0;
  puVar32[0xf] = (uint)*(byte *)((int)puVar32 + 0x1e);
  param_3 = (int *)0x80978008;
  uVar27 = 0x2e24;
  uVar21 = (uint)*(byte *)((int)puVar32 + 0x1e);
  while( true ) {
    *(undefined2 *)(param_3 + 1) = uVar27;
    iVar13 = *(int *)(uVar21 + 0xc);
    puVar32[0xf] = puVar32;
    piVar23 = (int *)(uint)*(byte *)(iVar13 + 0x1f);
    puVar26 = (undefined4 *)(piVar23[2] * 0x400);
    *(short *)(*piVar23 + 4) = (short)puVar26;
    param_3 = (int *)*puVar26;
    puVar26[0x11] = (uint)*(byte *)((int)puVar32 + 0x1e);
    puVar30 = (undefined4 *)puVar26[5];
    puVar32[0xf] = puVar32;
    puVar22 = (undefined4 *)*puVar30;
    puVar26 = (undefined4 *)puVar30[1];
    ppiVar29 = (int **)puVar30[2];
    uVar21 = (uint)*(byte *)((int)puVar32 + 0x1e);
    puVar19 = (undefined1 *)((int)puVar22 << 10);
    bVar36 = puVar19 == (undefined1 *)0x0;
    uVar27 = SUB42(ppiVar29,0);
    *(undefined2 *)(param_3 + 1) = uVar27;
    if (bVar36) break;
    *(short *)puVar14 = (short)puVar14;
    *(undefined2 *)(param_3 + 1) = uVar27;
    if (bVar36) goto LAB_0ca31f88;
    *(undefined2 *)(param_3 + 1) = uVar27;
    if (!bVar36) {
      *(undefined2 *)(param_3 + 1) = uVar27;
      bVar3 = *(byte *)(puVar33 + 0xb0);
      puVar33[0xbc] = puVar32;
      *unaff_r8 = (uint)bVar3;
      unaff_r8[1] = in_pc;
      *(ushort *)(param_3 + 1) = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar26 = puVar33 + 0xb0;
    *(undefined2 *)(param_3 + 1) = uVar27;
    if (((uint)puVar22 & 0x400000) != 0) goto LAB_0ca31fb8;
    bVar3 = *(byte *)((int)puVar32 + 0x1e);
    while( true ) {
      ppiVar29 = (int **)((int)puVar22 * 0x400);
      *(short *)(param_3 + 1) = (short)ppiVar29;
      if ((int)ppiVar29 < 0) goto LAB_0ca31fb0;
      bVar3 = *(byte *)((int)puVar32 + 0x1e);
      puVar19 = (undefined1 *)((int)puVar22 << 2);
      *(short *)(param_3 + 1) = (short)ppiVar29;
      if ((int)puVar19 < 0) goto LAB_0ca32000;
      uVar21 = (uint)*(byte *)((int)puVar32 + 0x1e);
      param_3[0xe] = uVar21;
      bVar5 = *(byte *)((int)ppiVar29 + 0x1f);
      puVar22 = (undefined4 *)(uint)bVar5;
      if ((int)puVar19 < 0) {
        uVar21 = (uint)*(byte *)((int)puVar32 + 0x1e);
      }
      uVar27 = 0;
      *(undefined2 *)(param_3 + 1) = 0;
      if (bVar37) break;
      bVar3 = *(byte *)((int)puVar32 + 0x1e);
      bVar36 = ((int)puVar22 >> 1 & 1U) == 0;
      iVar13 = (int)puVar22 >> 2;
      *(short *)(param_3 + 1) = (short)iVar13;
      if (bVar36 || iVar13 == 0) {
        uVar21 = (uint)*(byte *)((int)puVar32 + 0x1e);
        *(short *)(puVar15 + 0xb) = (short)puVar19;
        *(short *)(param_3 + 1) = (short)iVar13;
        if (bVar36 || iVar13 == 0) goto LAB_0ca31fe8;
        uVar21 = (uint)*(byte *)((int)puVar32 + 0x1e);
        sVar10 = (ushort)bVar5 << 10;
        *(short *)(param_3 + 1) = sVar10;
        if (!bVar37) goto LAB_0ca31fe8;
        uVar21 = (uint)*(byte *)((int)puVar32 + 0x1e);
        *(short *)(param_3 + 1) = sVar10;
        if (!bVar37) goto LAB_0ca320b0;
        goto LAB_0ca31990;
      }
    }
    *(uint *)(uVar21 + 0x30) = uVar21;
  }
  *(undefined4 **)(uVar21 + 0x30) = puVar32;
  puVar22 = (undefined4 *)(uint)*(byte *)((int)ppiVar29 + 0x1f);
LAB_0ca31990:
  iVar13 = (int)puVar22 * 0x400;
  uVar27 = (undefined2)iVar13;
  *(undefined2 *)(param_3 + 1) = uVar27;
  puVar26[0x1b] = uVar21;
  *(undefined4 **)(iVar13 + 0x6c) = puVar32;
  *(uint *)(iVar13 + 0x6c) = (uint)*(ushort *)((int)puVar32 + 0x1e);
  uVar28 = *(ushort *)((int)param_3 + 0x1e);
  puVar32[0x1c] = puVar32;
  uVar21 = (uint)*(ushort *)(iVar13 + 0x22);
  puVar32 = (undefined4 *)(uVar21 + 0xaf);
  *(undefined2 *)(param_3 + 1) = uVar27;
  iVar13 = puVar33[4];
  uVar11 = SUB42(puVar32,0);
  *(undefined2 *)(puVar15 + 0xb) = uVar11;
  *(undefined2 *)(iVar13 + 4) = uVar27;
  puVar26[0x1b] = (uint)uVar28;
  iVar13 = puVar33[0x18];
  *(undefined2 *)(puVar15 + 0xb) = uVar11;
  *(undefined2 *)(iVar13 + 4) = uVar27;
  iVar13 = puVar33[0x28];
  *(ushort *)(puVar15 + 0xb) = (ushort)*(byte *)(uVar21 + 0xcd);
  *(undefined2 *)(iVar13 + 4) = uVar27;
  iVar13 = puVar33[0x50];
  *(undefined2 *)(puVar15 + 0xb) = uVar11;
  *(undefined2 *)(iVar13 + 4) = uVar27;
  *(undefined4 **)(uVar28 + 0x6c) = puVar32;
  iVar13 = puVar33[0x94];
  *(ushort *)(puVar15 + 0xb) = (ushort)*(byte *)(uVar21 + 0xcd);
  *(undefined2 *)(iVar13 + 4) = uVar27;
  iVar13 = puVar33[0xc4];
  *(undefined2 *)(puVar15 + 0xb) = uVar11;
  *(undefined2 *)(iVar13 + 4) = uVar27;
  *(undefined2 *)puVar14 = uVar11;
  *(undefined2 *)(iVar13 + 4) = uVar27;
  *(undefined2 *)(iVar13 + 4) = uVar27;
  *(undefined4 *)(uVar21 + 0x11b) = puVar33[4];
  *(undefined2 *)(iVar13 + 4) = uVar27;
  iVar18 = puVar33[0xb0];
  bVar37 = SCARRY4(iVar18,0xaf);
  iVar31 = iVar18 + 0xaf;
  *(undefined2 *)(iVar13 + 4) = uVar27;
  *(undefined2 *)(iVar13 + 4) = uVar27;
  *(undefined4 **)(puVar33[0x40] + 0x68) = puVar32;
  *(int *)(puVar33[0x7c] + 0x68) = iVar31;
  *(undefined2 *)puVar14 = uVar11;
  *(undefined2 *)(iVar13 + 4) = uVar27;
  *(ushort *)(puVar15 + 0xb) = (ushort)*(byte *)(uVar21 + 0xcd);
  *(undefined2 *)(iVar13 + 4) = uVar27;
  uVar20 = *puVar33;
  *(undefined2 *)puVar14 = uVar11;
  *(short *)(iVar13 + 4) = (short)uVar20;
  *(undefined4 **)(iVar18 + 0x117) = puVar32;
  *(undefined2 *)(iVar13 + 4) = 0;
  *(int *)(*(byte *)(uVar21 + 0xcd) + 0x68) = iVar31;
  *(undefined4 **)(iVar18 + 0x117) = puVar32;
  *(int *)(iVar18 + 0x117) = iVar31;
  *(undefined4 **)(bRam0000001f + 0x68) = puVar32;
                    /* WARNING: Read-only address (ram,0x0ca31cfc) is written */
                    /* WARNING: Read-only address (ram,0x0ca31c88) is written */
  uRam0ca31c88 = 0xca31c20;
                    /* WARNING: Read-only address (ram,0x0ca31cfc) is written */
  uRam0ca31cfc = 0x1e70;
  puVar33[0xca] = puVar32;
  puVar33[0xca] = puVar33 + 0xb0;
  *(undefined2 *)(puVar33 + 0xd4) = uVar11;
  *(undefined2 *)(puVar33 + 0xc5) = 0x1e70;
  puVar33[0xca] = puVar32;
  puVar26 = puVar33 + 0xf8;
  *(undefined2 *)(puVar33 + 0xd4) = uVar11;
  *(undefined2 *)(puVar33 + 0xf9) = 0x1e70;
  *(undefined2 *)(puVar33 + 0xf9) = 0;
  puVar33[0x112] = puVar33 + 0x5c;
  *(undefined4 **)(*(byte *)(uVar21 + 0xcd) + 0x68) = puVar32;
  *(undefined2 *)(puVar33 + 0xf9) = 0;
  *(undefined2 *)(puVar33 + 0xd4) = uVar11;
  *(undefined2 *)(puVar33 + 0xf9) = 0;
  *(ushort *)(puVar33 + 0xf9) = (ushort)bRam01fc001f << 10;
  *(ushort *)(puVar33 + 0xd4) = (ushort)*(byte *)(uVar21 + 0xcd);
  *(short *)(puVar33 + 0xf9) = (short)(puVar33 + 0x58);
  *(undefined2 *)(puVar33 + 0xd4) = uVar11;
  *(short *)(puVar33 + 0xf9) = (short)(puVar33 + 0x7c);
  *(ushort *)(puVar33 + 0xd4) = (ushort)*(byte *)(uVar21 + 0xcd);
  *(short *)(puVar33 + 0xf9) = (short)(puVar33 + 0xb0);
  *(undefined2 *)(puVar33 + 0xd4) = uVar11;
  *(short *)(puVar33 + 0xf9) = (short)(puVar33 + 0xe0);
  puVar33[0xf9] = puVar33 + 0xe0;
  uVar21 = (uint)*(byte *)((int)puVar33 + 0x3cf);
  *(undefined2 *)(puVar33 + 0xd4) = uVar11;
  *(undefined2 *)(puVar33 + 0xf9) = (short)(puVar33 + 0xec);
  *(short *)(puVar33 + 0xf9) = (short)(puVar33 + 0xec);
  register0x00000054 = (BADSPACEBASE *)(puVar33 + 100);
  bVar3 = *(byte *)((int)puVar33 + 0x3cf) >> 2;
  *(ushort *)(puVar33 + 0xf9) = (ushort)bVar3;
  puVar14 = puVar33 + 0xcc;
  if (puVar32 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar33 + 0xd4) = uVar11;
    *(ushort *)(puVar33 + 0xf9) = (ushort)bVar3;
    *(ushort *)(puVar33 + 0xf9) = (ushort)bVar3;
    puVar33[99] = (uint)bVar3;
    puVar33[0x62] = uVar21;
    puVar33[0x61] = puVar33 + 0x11c;
    *(ushort *)(puVar33 + 0xf9) = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    bVar36 = (uVar21 & 0x40000000) != 0;
    uVar21 = uVar21 << 2;
    *(short *)(puVar26 + 1) = (short)uVar21;
    param_3 = (int *)*puVar14;
    puVar15 = puVar14 + 3;
LAB_0ca31bb0:
    bVar12 = (int)uVar21 < 0;
    bVar35 = uVar21 == 0;
    puVar32[0x18] = puVar32;
    puVar32[0x18] = *param_3;
    uVar21 = *(uint *)(*(byte *)((int)puVar32 + 0x1e) + 4);
    puVar22 = (undefined4 *)(uint)*(byte *)((int)puVar32 + 0x1e);
    puVar14[0x1b] = (uint)puVar32;
    param_3 = (int *)*puVar22;
    puVar26 = (undefined4 *)puVar22[2];
    ppiVar29 = (int **)puVar22[3];
    puVar14[0x1b] = uVar21;
    uVar24 = (uint)*(byte *)((int)ppiVar29 + 0x1f);
    if (!bVar35) {
      uVar25 = (uint)*(byte *)((int)puVar32 + 0x1e);
      bVar36 = false;
      ppiVar29 = (int **)(uVar24 << 10);
      bVar35 = uVar24 == 0;
      bVar12 = false;
      *(short *)(param_3 + 1) = (short)ppiVar29;
      if (bVar35) goto LAB_0ca31bd8;
      goto LAB_0ca31cd0;
    }
LAB_0ca31bd8:
    puVar14[0x1b] = (uint)puVar32;
    sVar10 = (short)ppiVar29;
    if (bVar35) {
      uVar25 = (uint)*(byte *)((int)puVar32 + 0x1e);
      puVar14[0x1b] = uVar21;
      if (bVar36) goto LAB_0ca31cc8;
      do {
        puVar22 = puVar33 + 0x114;
        *(short *)(param_3 + 1) = sVar10;
        if (bVar36) goto LAB_0ca31ba0;
        puVar14[0x1b] = (uint)puVar32;
        bVar3 = *(byte *)((int)ppiVar29 + 0x1f);
      } while (!bVar36);
      uVar25 = (uint)*(byte *)((int)puVar32 + 0x1e);
      *(short *)(param_3 + 1) = sVar10;
      if (bVar12) goto LAB_0ca31ce0;
      ppiVar29 = (int **)((uint)bVar3 * 0x400);
      *(short *)(param_3 + 1) = (short)ppiVar29;
      if (bVar37) {
        *(ushort *)(param_3 + 1) = (ushort)bVar3 + (short)param_3;
        param_3 = (int *)0xac;
        *(uint *)((uint)bVar3 * 0x4000000 + 0x58) = (uint)*(byte *)((int)puVar32 + 0x1e);
        puVar26 = (undefined4 *)0x94;
        ppiVar29 = &piRam000000ec;
        *(short *)puVar15 = (short)puVar32;
        uVar25 = (uint)bRam000000af << 0x1a;
        uRam000000b0 = 0xec;
        uVar21 = (uint)*(byte *)((int)puVar32 + 0x1e);
        piRam000000ec = puVar32;
        goto LAB_0ca31cc8;
      }
      uVar25 = (uint)*(byte *)((int)puVar32 + 0x1e);
      ppiVar29[0x17] = puVar33 + 0x114;
      bVar3 = *(byte *)((int)ppiVar29 + 0x1f);
      uVar24 = (uint)bVar3;
      if (!bVar37) break;
      goto LAB_0ca31d00;
    }
    param_3[0x18] = (int)puVar32;
    bVar3 = *(byte *)((int)ppiVar29 + 0x1f);
    *puVar26 = param_3;
    puVar26[1] = uVar21;
    puVar26[2] = ppiVar29;
    bVar5 = *(byte *)((int)puVar32 + 0x1e);
    *(short *)(param_3 + 1) = sVar10;
    *ppiVar29 = param_3;
    ppiVar29[1] = (int *)(uint)bVar5;
    ppiVar29[2] = (int *)((int)(uint)bVar3 << 6);
    ppiVar29[3] = (int *)(uint)bVar3;
    *(short *)(param_3 + 1) = sVar10 + 0x10;
    puVar22 = (undefined4 *)puVar32[2];
    puVar32 = puVar32 + 5;
LAB_0ca31ba0:
    puVar32[0x18] = puVar22;
    puVar26 = (undefined4 *)*puVar32;
    uVar21 = puVar32[1];
    puVar32 = puVar32 + 3;
    puVar14 = puVar15;
  } while( true );
  bVar36 = (bVar3 & 4) != 0;
  uVar21 = uVar24 * 0x40000000;
  *(short *)(param_3 + 1) = (short)ppiVar29;
  if (bVar37) goto LAB_0ca31bb0;
  uVar25 = (uint)*(byte *)((int)puVar32 + 0x1e);
  bVar36 = (bVar3 & 0x40) != 0;
  ppiVar29 = (int **)(uVar24 * 0x4000000);
  *(undefined2 *)(param_3 + 1) = 0;
  if (!bVar36 || ppiVar29 == (int **)0x0) {
    puVar26[0x17] = puVar32;
    uVar24 = (uint)*(byte *)((int)ppiVar29 + 0x1f);
    if (bVar36 && ppiVar29 != (int **)0x0) {
      puVar26[0x17] = uVar21;
      uVar24 = (uint)*(byte *)((int)ppiVar29 + 0x1f);
      if ((int)ppiVar29 < 0 != bVar37) {
        uVar25 = uVar24 << 10;
        *(undefined2 *)(param_3 + 1) = 0;
        if (bVar37) {
          puVar19 = (undefined1 *)(uint)*(byte *)((int)puVar32 + 0x1e);
          puVar26[0x17] = puVar32;
          *(undefined4 **)(uVar21 + 0x30) = puVar32;
          puVar33 = puVar33 + 100;
          goto LAB_0ca31fd0;
        }
        goto LAB_0ca31d20;
      }
    }
    *(short *)(param_3 + 1) = (short)(uVar24 << 2);
    param_3[0x17] = uVar21;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0ca31cc8:
  *(uint *)(uVar25 + 0x58) = uVar21;
  uVar24 = (uint)*(byte *)((int)ppiVar29 + 0x1f);
LAB_0ca31cd0:
  *(short *)(puVar14 + 0xb) = (short)uVar25;
  *(short *)(param_3 + 1) = (short)ppiVar29;
  ppiVar29 = (int **)(uVar24 << 0x12);
  *(undefined2 *)(param_3 + 1) = 0;
LAB_0ca31ce0:
  param_3[0x16] = (int)puVar32;
  param_3[0x16] = (uint)*(byte *)((int)puVar32 + 0x1e);
  *(undefined4 **)(uVar25 + 0x58) = puVar32;
  *(uint *)(uVar25 + 0x58) = (uint)*(byte *)((int)puVar32 + 0x1e);
  uVar24 = (uint)*(byte *)((int)ppiVar29 + 0x1f);
LAB_0ca31d00:
  uVar24 = uVar24 - 2;
  *(short *)(param_3 + 1) = (short)ppiVar29;
  uVar28 = (ushort)(uVar24 >> 0x1a);
  *(ushort *)(param_3 + 1) = uVar28;
  puVar26 = (undefined4 *)((int)puVar26 + 0xaf);
  *(ushort *)(param_3 + 1) = uVar28;
  param_3[0xf] = (int)puVar32;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined4 **)(uVar25 + 0x54) = puVar32;
  uVar21 = (uint)*(byte *)((int)puVar32 + 0x1e);
LAB_0ca31d20:
  *(short *)(puVar14 + 0xb) = (short)uVar25;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined4 **)(uVar21 + 0x58) = puVar32;
  uVar11 = (undefined2)(uVar24 + (int)param_3);
  *(undefined2 *)(param_3 + 1) = uVar11;
  puVar26[0x15] = puVar32;
  iVar13 = puVar26[0x17];
  puVar26[0x15] = (uint)*(byte *)(iVar13 + 0x1e);
  bVar3 = *(byte *)(uVar24 + (int)param_3 + 0x1f);
  *(short *)puVar15 = (short)iVar13;
  *(undefined2 *)(param_3 + 1) = uVar11;
  iVar18 = (uint)bVar3 * 0x40000;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  *(byte *)(iVar18 + 1) = bVar3 << 6;
  *(int *)(*(byte *)(iVar13 + 0x1e) + 0x54) = iVar13;
  uVar8 = (undefined1)iVar13;
  *(undefined1 *)((int)param_3 + 5) = uVar8;
  *(short *)(puVar14 + 0xb) = (short)uVar25;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(iVar13 + 6) = uVar8;
  *(uint *)(uVar25 + 0x54) = (uint)*(byte *)(iVar13 + 0x1e);
  *(undefined1 *)(puVar14 + 5) = uVar8;
  *(int *)(*(byte *)(iVar13 + 0x1e) + 0x54) = iVar13;
  bVar3 = *(byte *)(iVar18 + 0x1f);
  uVar21 = (uint)bVar3;
  *(undefined1 *)(uVar21 + 10) = uVar8;
  uVar9 = *(undefined1 *)(iVar13 + 0x1e);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)((int)puVar26 + 0xb) = uVar9;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(uVar21 * 0x400 + 0xd) = uVar8;
  uVar9 = *(undefined1 *)(iVar13 + 0x1e);
  iVar18 = uVar21 * 0x400;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(uVar21 + 0xe) = uVar9;
  *(undefined2 *)(param_3 + 1) = 0;
  *(byte *)(puVar14 + 7) = bVar3 << 6;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)((int)puVar26 + 0x12) = uVar8;
  uVar9 = *(undefined1 *)(iVar13 + 0x1e);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(uVar21 * 0x400 + 0x1c) = uVar9;
  uRam0000001c = *(undefined1 *)(iVar13 + 0x1e);
  *(short *)(puVar14 + 0xb) = (short)iVar13;
  *(undefined2 *)(param_3 + 1) = 0;
  bVar3 = *(byte *)(iVar13 + 0x1e);
  *(uint *)(uVar21 * 0x400 + 0x50) = (uint)bVar3;
  *(byte *)(iVar13 + 0x1e) = bVar3;
  puVar26[0x14] = iVar13;
  uVar21 = (uint)bRam0000001f;
  *(undefined1 *)(iVar18 + 0x1e) = uVar8;
  uVar11 = (undefined2)iVar18;
  *(undefined2 *)(puVar14 + 0xb) = uVar11;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(uVar21 + 0x50) = (uint)*(byte *)(*(byte *)(uVar21 + 1) + 0x1e);
  uVar21 = (uint)bRam0000001f;
  bVar3 = *(byte *)((int)puVar26 + 5);
  *(undefined2 *)(puVar14 + 0xb) = uVar11;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(uVar21 + 0x50) = (uint)bVar3;
  uVar24 = (uint)bRam0000001f;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  bVar3 = *(byte *)((int)puVar14 + 0x2a);
  uVar21 = (uint)bVar3;
  bVar5 = *(byte *)(uVar21 + 0x1e);
  uVar27 = (undefined2)(uVar24 * 0x10);
  *(undefined2 *)(param_3 + 1) = uVar27;
  *(ushort *)(puVar26 + 2) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar21 + 0x1e);
  param_3[0x14] = (uint)bVar5;
  *(ushort *)((int)puVar26 + 10) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar21 + 0x1e);
  *(uint *)(iVar18 + 0x50) = uVar21;
  uVar24 = (uint)*(byte *)(uVar24 * 0x10 + 0x1f);
  *(ushort *)(param_3 + 0xd) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar21 + 0x1e);
  *(undefined2 *)puVar15 = uVar11;
  *(undefined2 *)(param_3 + 1) = uVar27;
  *(ushort *)(bVar5 + 0x38) = (ushort)bVar3;
  unaff_r7 = uVar24 * 0x4000000;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  uVar28 = *(ushort *)(uVar24 + 0x1e);
  param_1 = (uint)uVar28;
  *(undefined2 *)(puVar14 + 0xb) = uVar11;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(uVar24 * 0x40 + 0x4c) = (uint)*(byte *)(param_1 + 0x1e);
  *(undefined2 *)(param_3 + 1) = 0;
  bVar3 = *(byte *)(unaff_r7 + 0x1f);
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(bVar3 + 0x4c) = (uint)*(byte *)(param_1 + 0x1e);
  puVar33[0x98] = param_1;
  puVar33[0xd4] = param_1;
  *(ushort *)(puVar14 + 0xb) = uVar28;
  uRam0000004c = param_1;
  *(undefined2 *)(param_3 + 1) = 0;
  puVar33[0xe0] = param_1;
  *(ushort *)(puVar14 + 0xb) = (ushort)bVar3 << 10;
  *(undefined2 *)(param_3 + 1) = 0;
  puVar33[0x140] = param_1;
  *(uint *)(*(byte *)(param_1 + 0x1e) + 0x4c) = (uint)*(byte *)(param_1 + 0x1e);
  unaff_r5 = (uint)*(byte *)(unaff_r7 + 0x1f);
  puVar33[200] = puVar15;
  goto code_r0x0ca31e78;
LAB_0ca320b0:
  do {
    *(short *)puVar14 = (short)(puVar33 + 0xb0);
    *(short *)(param_3 + 1) = sVar10;
    if (bVar37) {
      *(undefined2 *)puVar14 = uVar11;
      *(short *)(param_3 + 1) = sVar10;
      *(short *)(param_3 + 1) = sVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(short *)(param_3 + 1) = sVar10;
  } while (bVar37);
  *(undefined2 *)(param_3 + 1) = 0;
  *(short *)(puVar15 + 0xb) = (short)(puVar33 + 0xb0);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(puVar15 + 0xb) = uVar11;
  *(undefined2 *)(param_3 + 1) = 0;
  *(short *)(puVar15 + 0xb) = (short)puVar14;
  *(undefined2 *)(param_3 + 1) = 0;
  bVar3 = *(byte *)((int)puVar32 + 0x1e);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 0x22) = 0;
  *(undefined2 *)(puVar15 + 0x2c) = uVar11;
  *(undefined2 *)(param_3 + 0x22) = 0;
  *(undefined4 **)(*(byte *)((int)puVar32 + 0x1e) + 0x1c) = puVar32;
  *(undefined4 **)(*(byte *)((int)puVar32 + 0x1e) + 0x1c) = puVar33 + 0x119;
  puVar33[0xb7] = puVar32;
  puVar33[0xb7] = puVar33 + 0x157;
  *(undefined2 *)(param_3 + 0x22) = 0;
  *(undefined2 *)(param_3 + 0x22) = 0;
  iVar18 = (uint)*(byte *)((int)puVar32 + 0x1e) * 0x400;
  *(undefined2 *)(param_3 + 0x22) = 0;
  puVar33[0x15e] = puVar32;
  puVar33[0x15e] = puVar33 + 0x157;
  iVar13 = (uint)*(byte *)((int)puVar32 + 0x1e) * 0x40;
  *(undefined2 *)(param_3 + 0x22) = 0x70;
  uVar21 = (uint)bVar3 * 0x40000 + 0x160;
  sVar10 = (short)uVar21;
  *(short *)(param_3 + 0x22) = sVar10;
  *(undefined4 **)(iVar18 + 0x1c) = puVar32;
  *(int *)(iVar18 + 0x1c) = iVar13;
  *(undefined4 **)(iVar13 + 0x1c) = puVar32;
  *(short *)(param_3 + 0x22) = sVar10;
  *(undefined4 **)(iVar18 + 0x1c) = puVar33 + 0xb0;
  iVar13 = (int)puVar32 * 2 + (uint)(0xb < uVar21);
  *(short *)(param_3 + 0x22) = sVar10 + -0xc;
  uVar21 = (uint)(puVar33 + 0xb0) >> ((uint)(puVar33 + 0xab) & 0x1f) |
           (int)(puVar33 + 0xb0) << 0x20 - ((uint)(puVar33 + 0xab) & 0x1f);
  *(int *)(iVar18 + 0x1c) = iVar13;
  *(uint *)(iVar18 + 0x1c) = uVar21;
  bVar3 = *(byte *)(iVar13 + 0x1e);
  *(undefined2 *)(param_3 + 0x22) = 0;
  uVar21 = uVar21 & ~(uint)bVar3;
  bVar3 = *(byte *)(iVar13 + 0x1e) >> 2;
  *(ushort *)(param_3 + 0x22) = (ushort)bVar3;
  param_3[0x28] = iVar13;
  param_3[0x28] = uVar21;
  uRam809714cf = (short)iVar13;
  *(ushort *)(param_3 + 0x22) = (ushort)bVar3;
  param_3[0x28] = iVar13;
  puVar16 = &uRam7ffd6020;
  uRam809712b3 = (ushort)bVar3;
  *(ushort *)(param_3 + 0x22) = uRam809712b3;
  puVar17 = (undefined *)0x80978408;
  uVar24 = (uint)*(byte *)(iVar13 + 0x1e);
  iVar31 = uVar24 + 2;
  *(short *)(iVar13 + uVar24) = (short)iVar13;
  uVar9 = (undefined1)iVar13;
  *(undefined1 *)(puVar33 + 0x1fff58b3) = uVar9;
  puVar33[0xb1] = uVar21;
  *(undefined1 *)(puVar33 + -0x1fda1e53) = uVar9;
  *(int *)(uVar24 + 0x1a) = iVar13;
  *(char *)(iVar13 + uVar21) = (char)uVar21;
  *(undefined1 *)(iVar31 + (uint)*(byte *)(iVar13 + 0x1e)) = uVar9;
  puVar33[0xb1] = uVar21;
  *(char *)(iVar18 + iVar31) = (char)uVar21;
  *(int *)(*(byte *)(iVar13 + 0x1e) + 0x18) = iVar13;
  uVar21 = (uint)*(ushort *)(iVar18 + iVar31);
  uRam7ffd6024 = (uint)*(byte *)(puVar33 + -0x1fda1e4e);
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
  iRam7ffd6030 = (uint)*(byte *)(uVar21 + 0x1e) << 6;
  puVar33[0xb7] = uVar21;
  iVar13 = (uint)*(byte *)(uVar21 + 0x1e) * 0x400;
  *(uint *)(iVar13 + 0x30) = uVar21;
  puRam7ffd6078 = puVar33 + 0xb0;
  *(undefined4 **)(iVar13 + 0x3c) = puRam7ffd6078;
  puVar33[0xb5] = puRam7ffd6078;
  puRam7ffd6084 = puVar33 + 0xb0;
  puVar33[0xcd] = uVar21;
  *(uint *)(*(byte *)(uVar21 + 0x1e) + 0x14) = uVar21;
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
  iVar18 = (uint)*(byte *)(iVar13 + 0x1e) * 0x400;
  iVar31 = *(int *)(*(byte *)(iVar13 + 0x1e) + 0x68);
  bVar3 = *(byte *)(iVar13 + 0x1e);
  uVar9 = (undefined1)iVar13;
  *(undefined1 *)(iVar13 + 2) = uVar9;
  *(undefined1 *)(iVar18 + 0x19) = uVar9;
  *(int *)(iVar31 + 0x10) = iVar31;
  *(undefined1 *)((uint)bVar3 * 0x40 + 0x1c) = uVar9;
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
  bVar3 = *(byte *)(*(byte *)(iVar18 + 10) + 0xd);
  bVar5 = *(byte *)(bRam7ffd6034 + 0x1d);
  *(ushort *)(bVar5 + 6) = (ushort)bVar3;
  uVar24 = (uint)*(byte *)(bVar5 + 0x1e);
  uRam7ffd6040 = *(ushort *)(uVar24 + 0x12);
  uVar21 = (uint)uRam7ffd6040;
  *(uint *)(uVar24 + 0xe) = uVar21;
  *(int *)(uVar24 + 2) = iVar18;
  *(uint *)(uVar24 + 6) = (uint)bVar3;
  *(uint *)(uVar24 + 10) = (uint)*(byte *)(uVar24 + 0x21);
  *(undefined4 **)(uVar24 + 0xe) = puVar33 + 0xb0;
  *(int **)(uVar24 + 0x12) = (int *)(uVar24 + 2);
  iVar13 = 0;
  bVar37 = true;
  uRam7ffd6020 = (undefined2)iVar18;
  bVar3 = *(byte *)(uVar21 + 0x1e);
  puVar32 = puVar33 + 0xb0;
  uRam8097840c = 0;
  while( true ) {
    uVar24 = (uint)bVar3;
    *(undefined2 *)(puVar17 + 4) = 0;
    uVar28 = (ushort)puVar32;
    if (uVar21 != 0) {
      uVar21 = (uint)*(byte *)((int)puVar32 + (uint)*(byte *)(uVar21 + 0x1e));
      puVar33[-1] = puVar33 + 0xb0;
      puVar33[-2] = puVar32;
      bVar3 = *(byte *)(uVar21 + 0x1e);
      puVar16[0x10] = uVar28;
      *(undefined2 *)(puVar17 + 4) = 0;
      puVar33[-3] = iVar13;
      puVar33[-4] = (uint)bVar3;
      puVar33[-5] = puVar17;
      uVar21 = (uint)*(byte *)(uVar21 + 0x1e);
      bVar5 = puVar17[uVar21];
      bVar3 = *(byte *)(iVar13 + 0x1f);
      puVar33[-6] = in_lr;
      puVar33[-7] = iVar13;
      puVar33[-8] = uVar21;
      puVar33[-9] = (uint)bVar5;
      puVar33[-10] = puVar17;
      *(ushort *)(puVar17 + 4) = (ushort)bVar3 << 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (bVar37) break;
    *(undefined2 *)(puVar17 + 4) = 0;
    puVar16[0x10] = (ushort)puVar33[0x34];
    *(undefined2 *)(puVar17 + 4) = 0;
    *(undefined2 *)(puVar17 + 4) = 0;
    puVar16 = (ushort *)puVar33[0x8c];
    uVar11 = (undefined2)((int)uVar24 >> 2);
    *(undefined2 *)(puVar17 + 4) = uVar11;
    *(undefined2 *)(puVar17 + 4) = uVar11;
    *(undefined2 *)(puVar17 + 4) = 0;
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
    puVar16[0x10] = uVar28;
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
    *puVar16 = uVar28;
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
    iVar13 = uVar24 * 0x4000000;
                    /* WARNING: Read-only address (ram,0x0ca32b74) is written */
    _UNK_0ca32b74 = 0;
    puVar32 = (undefined4 *)0xca32d24;
    puVar17 = &UNK_0ca32b70;
    uVar21 = 0xaf;
    bVar37 = iVar13 == 0;
    bVar3 = *(byte *)(iVar13 + 0x1f);
  }
  *(undefined2 *)(puVar17 + 4) = 0;
  bVar6 = *(byte *)(puVar32 + uVar24 * 0x10 + 0x23);
  uVar21 = (uint)bVar6;
  bVar3 = *(byte *)(bRam0000001e + 0x1f);
  *(ushort *)(puVar17 + 4) = (ushort)*(byte *)(uVar21 + 0x1e);
  bVar5 = *(byte *)(uVar21 + 0x1e);
  puVar16[0x10] = (ushort)bVar6;
  *(ushort *)(puVar17 + 4) = (ushort)bVar5;
  iVar13 = (uint)bVar3 * 4;
  *(ushort *)(puVar17 + 4) = (ushort)*(byte *)(uVar21 + 0x1e);
  bVar5 = *(byte *)(uVar21 + 0x1e);
  puVar16[0x10] = (ushort)iVar13;
  *(ushort *)(puVar17 + 4) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar21 + 0x1e);
  puVar16[0x10] = (ushort)bVar6;
  *(ushort *)(puVar17 + 4) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar21 + 0x1e);
  *puVar16 = (ushort)bVar6;
  *(ushort *)(puVar17 + 4) = (ushort)bVar5;
  bVar5 = (byte)puVar16[(uint)bVar3 * 2];
  uVar21 = (uint)bVar5;
  bVar3 = *(byte *)(uVar21 - 10);
  puVar16[0x10] = bVar5 - 0x28;
  *(ushort *)(puVar17 + 4) = (ushort)bVar3;
  bVar3 = *(byte *)(uVar21 - 0x152);
  puVar16[0x10] = bVar5 - 0x170;
  *(ushort *)(puVar17 + 4) = (ushort)bVar3;
  uVar21 = (uint)*(byte *)((uVar21 - 0x26c) + iVar13);
  *(ushort *)(puVar17 + -0xb8) = (ushort)*(byte *)(uVar21 + 0x1e);
  bVar3 = *(byte *)(uVar21 + iVar13 + -0x130);
  *(ushort *)(puVar17 + -0xb8) = (ushort)*(byte *)(bVar3 + 0x1e);
  *(undefined2 *)(puVar17 + -0xb8) = 0;
  *(ushort *)(puVar17 + -0xb8) =
       (ushort)*(byte *)((bVar3 >> *(sbyte *)((int)puVar33 + (int)(puVar17 + 0x204))) + 0x1e);
  *(undefined2 *)(puVar17 + -0xb8) = 0;
  *(undefined2 *)(puVar17 + -0xb8) = 0;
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
  *(undefined2 *)(puVar17 + -0xb8) = 0;
  *(undefined2 *)(puVar17 + -0xb8) = 0;
  puVar16 = &uRam809700ab;
  *(ushort *)(puVar17 + -0xb8) = (ushort)bRam80970ecd;
  bVar5 = bRam012e075a;
  uRam8097800c = (ushort)bRam80970ecd;
  uVar21 = (uint)bRam012e075a;
  bVar3 = *(byte *)(bRam80970ecd + 0x1f);
  uRam809702b3 = (ushort)*(byte *)(uVar21 + 0x1e);
  uRam8097aeb4 = (ushort)*(byte *)(uVar21 + 0x1e);
  iVar13 = 0x7ffd5aa4;
  uVar20 = 0x8097aeb0;
  *(undefined4 **)(bVar3 + 0x8097aeb0) = puVar33 + 0xb0;
  *(ushort *)((int)(puVar33 + 0xb0) + (uint)bVar3) = (ushort)bVar5;
  uVar24 = (uint)bRam012eaf5b;
  uVar25 = (uint)*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(uVar21 + 0x1e) + 4) + 9) + 0x1e)
                          + 0x1f);
  bVar3 = *(byte *)(uVar25 + 0xb);
  uVar21 = (uint)bVar3;
  *(ushort *)(puVar33 + 0xb0) = (ushort)bVar3;
  uRam8097aed0 = (ushort)bRam012eaf5b;
  *(ushort *)(uVar25 * 0x400 + 4) = uRam8097aed0;
  *(ushort *)((int)puVar33 + 0x2ce) = (ushort)bVar3;
  puVar32 = puVar33 + 0xb0;
  uRam809700e9 = (ushort)bVar3;
  *(ushort *)(uVar24 + 0x36) = uRam809700e9;
  puVar33[0xe0] = uVar21;
  puVar33[0xe4] = uVar21;
  *puVar33 = &uRam809700ab;
  bVar5 = *(byte *)(uVar21 * 2);
  bVar3 = *(byte *)(*(byte *)(uVar21 + 0x1e) + 0x1f);
  puVar33[0xcc] = 0x8097aeb0;
  puVar33[0x80] = (uint)bVar3 << 0x1a;
  bVar3 = *(byte *)(bVar5 + 0x1e);
  uRam7ffd5aa8 = (ushort)bVar3;
  puVar33[0xd8] = (uint)bVar3;
  uVar21 = (uint)*(ushort *)((uint)*(byte *)(puVar33[0x7c] + 0x1e) * 2);
  uVar24 = puVar33[0x94];
  puVar26 = puVar33;
LAB_0ca32d58:
  *(short *)(iVar13 + 4) = (short)(uVar24 << 10);
  iVar13 = 0xca330d8;
  bVar37 = false;
  bVar36 = true;
                    /* WARNING: Read-only address (ram,0x0ca330dc) is written */
  uRam0ca330dc = 0;
  uVar21 = (uint)*(ushort *)((int)puVar32 + (uint)*(byte *)(uVar21 + 0x1e));
  uVar28 = (ushort)*(byte *)(uVar21 + 0x1e);
  puVar19 = (undefined1 *)puVar26;
LAB_0ca32d78:
  uRam809700ab = (ushort)uVar21;
  *(ushort *)(iVar13 + 4) = uVar28;
  *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(uVar21 + 0x1e);
  uVar24 = (uint)*(byte *)(uVar21 + 0x1e);
  puVar1 = puVar19;
LAB_0ca32d88:
  puVar34 = puVar1;
  puVar26 = (undefined4 *)(puVar34 + 0xf0);
  puVar19 = puVar34 + 0xf0;
  bVar3 = *(byte *)(*(byte *)(uVar21 + 0x1e) + 0x1f);
  bVar5 = *(byte *)(*(ushort *)((uint)*(byte *)(uVar24 + 0x1f) + (uint)*(byte *)(uVar21 + 0x1e)) +
                   0x1e);
LAB_0ca32d98:
  piVar23 = (int *)(uint)*(ushort *)((uint)bVar3 + (uint)bVar5);
  uVar24 = (uint)*(byte *)(bVar5 + 0x1f);
  uVar21 = 0xab;
  bVar3 = uRam000000c8._1_1_;
LAB_0ca32da0:
  uVar25 = (uint)bVar3;
  puVar32 = (undefined4 *)(puVar34 + 0x3b0);
  *(ushort *)(iVar13 + 4) = (ushort)bVar3;
  if (piVar23 != (int *)0x0) {
    *(undefined2 *)(iVar13 + 4) = 0;
    *(undefined4 *)(puVar34 + 0xec) = in_lr;
    *(uint *)(puVar34 + 0xe8) = uVar24 << 0x12;
    *(uint *)(puVar34 + 0xe4) = uVar24;
    *(undefined4 *)(puVar34 + 0xe0) = uVar20;
    *(int *)(puVar34 + 0xdc) = iVar13;
    bVar3 = *(byte *)(uVar21 + 0x1e);
    uRam809700cb = (ushort)uVar20;
    *(ushort *)(iVar13 + 4) = (ushort)bVar3;
    *(undefined4 *)(puVar34 + 0xd8) = in_lr;
    *(uint *)(puVar34 + 0xd4) = (uint)bVar3;
    *(undefined4 **)(puVar34 + 0xd0) = puVar32;
    *(int *)(puVar34 + 0xcc) = iVar13;
    *(undefined2 *)(iVar13 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    uRam809700ab = (ushort)uVar21;
    *(short *)(iVar13 + 4) = (short)uVar25;
    if (bVar37 && !bVar36) {
      uVar25 = (uint)*(byte *)(uVar21 + 0x1e);
    }
    uVar21 = (uint)*(ushort *)((int)puVar32 * 2);
    bVar3 = *(byte *)(uVar25 + 0x1f);
    *(int *)iVar13 = iVar13;
    *(undefined4 *)(iVar13 + 4) = uVar20;
    *(int **)(iVar13 + 8) = piVar23;
    *(uint *)(iVar13 + 0xc) = (uint)bVar3;
    *(undefined2 *)(iVar13 + 4) = 0;
    *(ushort *)(*piVar23 + 4) = (ushort)*(byte *)(uVar21 + 0x1e);
    piVar23 = *(int **)(puVar34 + 0x3b8);
    *(undefined2 *)(*(int *)(puVar34 + 0x3b0) + 4) = 0;
    iVar13 = *piVar23;
    uVar24 = piVar23[2];
    bVar37 = (uVar24 & 0x400000) != 0;
    puVar32 = (undefined4 *)(uVar24 * 0x400);
    bVar36 = puVar32 == (undefined4 *)0x0;
    *(short *)(iVar13 + 4) = (short)puVar32;
    uVar20 = *puVar32;
    puVar32 = (undefined4 *)puVar32[1];
    uVar24 = (uint)*(byte *)(*(byte *)(uVar21 + 0x1e) + 0x1f);
    if (bVar36) goto LAB_0ca32d58;
    *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(uVar21 + 0x1e);
    uRam809700cb = (ushort)uVar20;
    if (!bVar36) {
      *(undefined2 *)(iVar13 + 4) = 0;
      *(undefined2 *)(iVar13 + 4) = 0;
      SignedSaturate(0,7);
      SignedDoesSaturate(0,7);
      *(undefined2 *)(iVar13 + 4) = 0;
      UnsignedSaturate(0,7);
      UnsignedDoesSaturate(0,7);
      uVar21 = (uint)bRam0000001f;
      iVar18 = uVar21 * 0x40000;
      *(undefined2 *)(iVar13 + 4) = 0;
      *(int *)(in_r12 + unaff_r10 + 0x87) = iVar18;
      bVar3 = *(byte *)(iVar18 + 0x1f);
      uVar24 = (uint)bVar3;
      coprocessor_store(0xf,in_cr7,(uint)*(ushort *)((int)&uRam809700ab + uVar21));
      *(undefined2 *)(iVar13 + 4) = 0;
      coprocessor_loadlong(0xf,in_cr7,puVar33 + 0x29);
      *(ushort *)(iVar13 + 4) = (ushort)(bVar3 >> 2);
      FloatVectorPairwiseMin(in_d24,in_d7,2);
      uVar11 = (undefined2)((int)uVar24 >> 2);
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = uVar11;
LAB_0ca32ee0:
      uVar11 = (undefined2)(uVar24 << 10);
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      uVar11 = (undefined2)(uVar24 << 0xc);
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(short *)(iVar13 + 4) = (short)(uVar24 << 0xc);
      *(undefined2 *)(iVar13 + 4) = 0;
      uVar11 = (undefined2)(uVar24 << 0xc);
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      uVar11 = (undefined2)(uVar24 * 0x4000);
      *(undefined2 *)(iVar13 + 4) = uVar11;
      uRam809700ab = (ushort)bRam809700c9;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      uRam809700cb = (ushort)bRam809700c9;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      bVar3 = *(byte *)(uVar24 * 0x4000 + 0x1f);
      *(undefined2 *)(iVar13 + -0xab) = uVar11;
      *(undefined2 *)(iVar13 + -0xab) = uVar11;
      *(ushort *)(iVar13 + -0xab) = (ushort)bVar3 + (short)iVar13 + -0xaf;
      puVar16 = &uRam000000c8;
      *(undefined2 *)(iVar13 + -0xab) = 0;
      bVar3 = *(byte *)((uint)bVar3 * 0x40000 + 0x3f);
      *(undefined2 *)(iVar13 + -0x97) = 0x20;
      *(undefined2 *)(iVar13 + -0x97) = 0;
      uRam000000c8 = 200;
      uRam7ffd59a0 = 0;
      iVar13 = -0x7f687ff8;
LAB_0ca33000:
      *(undefined2 *)(iVar13 + 4) = 0;
      uVar28 = *(ushort *)((uint)*(ushort *)((int)&uRam7ffd5944 + iVar13) + iVar13);
      uVar21 = (uint)*(byte *)((uint)bVar3 * 0x40000 + 0x1f);
      uVar7 = puVar16[0xf];
      *(undefined2 *)(iVar13 + 4) = 0x59ac;
      *(uint *)((uint)uVar28 * 2) = (uint)(byte)uVar7;
      uVar28 = puVar16[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      *(char *)(uVar21 * 0x40001) = (char)uVar28;
      bVar3 = *(byte *)(uVar21 * 0x40000 + 0x1f);
      puVar16[0x10] = (ushort)(byte)puVar16[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      *puVar16 = (ushort)(byte)puVar16[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      puVar16[0x10] = (ushort)(byte)puVar16[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      *puVar16 = (ushort)(byte)puVar16[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      *(undefined2 *)(iVar13 + 4) = 0;
      *(ushort *)(iVar13 + 4) = (ushort)bVar3 << 10;
      *(short *)(iVar13 + 4) = (short)(puVar34 + 0x3b0);
      *(undefined2 *)(iVar13 + 4) = 0;
      *puVar16 = (ushort)(byte)puVar16[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      puVar16[0x10] = (ushort)(byte)puVar16[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      *(undefined2 *)(iVar13 + 4) = 0;
      *(undefined2 *)(iVar13 + 4) = 0;
      uVar28 = puVar16[0xf];
      *(ushort *)(iVar13 + 4) = (ushort)(bVar3 >> 2);
      *(uint *)(puVar16 + 8) = (uint)(byte)uVar28;
      uVar28 = puVar16[0xf];
      *(undefined2 *)(iVar13 + 4) = 0;
      *(uint *)((byte)uVar28 + 0x48) = (uint)(byte)uVar28;
      *(undefined2 *)(iVar13 + 4) = 0;
      *(undefined1 **)(bVar3 + 0x4c) = puVar34 + 0x3b0;
      iVar31 = (uint)bVar3 * 0x4000000;
      *(undefined2 *)(iVar13 + 4) = 0;
      iVar18 = *(int *)(puVar16 + 10);
      bVar3 = *(byte *)(iVar31 + 0x1f);
      *(char *)(iVar31 + 4) = (char)*(undefined2 *)(iVar18 + (uint)(byte)puVar16[0xf]);
      *(undefined2 *)(iVar13 + 4) = 0;
      *(char *)(iVar18 + 7) = (char)iVar18;
      uVar28 = puVar16[0xf];
      sVar10 = bVar3 - 2;
      *(short *)(iVar13 + 4) = sVar10;
      puVar34[0x3c0] = (char)uVar28;
      uVar21 = (uint)*(byte *)(bVar3 + 0x1d);
      uVar9 = (undefined1)*(undefined2 *)(iVar13 + (uint)(byte)puVar16[0xf]);
      *(undefined1 *)(uVar21 + 0x15) = uVar9;
      uVar28 = puVar16[0xf];
      *puVar16 = (ushort)(byte)uVar28;
      *(short *)(iVar13 + 4) = sVar10;
      *(undefined1 *)((byte)uVar28 + 0x16) = uVar9;
      *(short *)(iVar13 + 4) = sVar10;
      uRam7ffd595d = SUB41(puVar34 + 0x3b0,0);
      iVar31 = (int)uVar21 >> 2;
      uVar11 = (undefined2)iVar31;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *puVar16 = (ushort)(byte)puVar16[0xf];
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      puVar16[0x10] = (ushort)(byte)puVar16[0xf];
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *puVar16 = (ushort)puVar16;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      puVar16[0x10] = (ushort)(byte)puVar16[0xf];
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      bVar3 = *(byte *)(*(byte *)(uVar21 + 0x18) + 0x1e);
      *(undefined2 *)(iVar13 + 4) = uVar11;
      puVar16[0xd] = (ushort)bVar3;
      iVar18 = *(int *)((uint)(byte)puVar16[0xf] + iVar31);
      *(short *)(iVar18 + 0x1e) = (short)iVar18;
      *(short *)(iVar13 + 0x26) = (short)*(undefined4 *)((int)puVar16 + iVar31);
      iVar18 = *(int *)((int)puVar16 + iVar31);
      *(ushort *)(iVar13 + 0x28) = (ushort)(byte)puVar16[0xf];
      *(short *)(iVar18 + 0x28) = (short)*(undefined4 *)(iVar13 + iVar31);
      bVar3 = *(byte *)(iVar31 + 0x1f);
      uVar28 = (ushort)*(undefined4 *)(iVar13 + iVar31);
      puVar16[0x15] = uVar28;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(ushort *)(bVar3 + 0x2e) = uVar28;
      *(ushort *)(iVar31 + 0x34) = uVar28;
      uRam7ffd597a = (ushort)(byte)puVar16[0xf];
      *(undefined2 *)(iVar13 + 4) = uVar11;
      uRam7ffd597c = SUB42(puVar34 + 0x3b0,0);
      *(undefined2 *)(iVar13 + 0x38) = uRam7ffd597c;
      *(short *)((byte)puVar16[0xf] + 0x3c) = (short)*(undefined4 *)(iVar13 + iVar31);
      *puVar16 = (ushort)(byte)puVar16[0xf];
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      bVar3 = *(byte *)(iVar31 + 0x1f);
      sVar10 = (ushort)bVar3 << 2;
      *(short *)(iVar13 + 4) = sVar10;
      *(short *)(iVar13 + 4) = sVar10;
      *(short *)(iVar13 + 4) = sVar10;
      iVar18 = (uint)bVar3 << 0xc;
      uVar11 = (undefined2)iVar18;
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(uint *)(puVar34 + 0x480) = (uint)(byte)puVar16[0xf];
      *(int *)(puVar34 + 0x4b0) = iVar13;
      *(undefined4 *)(puVar34 + 0x430) = *(undefined4 *)((int)(puVar34 + 0x3b0) * 2);
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(int *)(puVar34 + 0x480) = iVar18;
      puVar16[0x10] = (ushort)(puVar34 + 0x3b0);
      *(undefined2 *)(iVar13 + 4) = uVar11;
      *(undefined2 *)(iVar13 + 4) = 0;
      sVar10 = (short)*(undefined4 *)(puVar34 + 0x160) + 2;
      *(short *)(iVar13 + 4) = sVar10;
                    /* WARNING: Read-only address (ram,0x0ca33538) is written */
      _UNK_0ca33538 = 0x89;
      *(short *)(iVar13 + 4) = sVar10;
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
      *(short *)(iVar13 + 4) = sVar10;
      puVar19 = puVar34 + 0x450;
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      puVar1 = puVar34 + 0x3b0;
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      puVar2 = puVar34 + 0x490;
      puVar32 = (undefined4 *)(puVar34 + 0x50);
      if (*(int *)(puVar19 + (int)puVar1) != 0) {
        uVar20 = *(undefined4 *)(puVar19 + (int)puVar1);
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
        _UNK_0ca335c0 = 0x89;
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
        bVar3 = puVar34[0x4af];
        if (*(int *)(puVar19 + (int)puVar1) == 0) goto car_view_stack_push;
        if (*(int *)(puVar1 + *(int *)(puVar19 + (int)puVar1)) == 0) {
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
      *(undefined1 **)(puVar34 + 0x4c) = puVar19;
      uVar20 = *(undefined4 *)(puVar19 + (int)puVar1);
      *(undefined1 **)(puVar34 + 0x48) = puVar1;
      *(undefined **)(puVar34 + 0x44) = &UNK_0ca333e8;
      *(undefined1 **)(puVar34 + 0x40) = puVar2;
      *(undefined1 **)(puVar34 + 0x3c) = puVar19;
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      *(undefined1 **)(puVar34 + 0x38) = puVar2;
      *(undefined4 *)(puVar34 + 0x34) = uVar20;
      *(undefined1 **)(puVar34 + 0x30) = puVar19;
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      *(undefined1 **)(puVar34 + 0x2c) = puVar2;
      *(undefined1 **)(puVar34 + 0x28) = puVar1;
      *(uint *)(puVar34 + 0x24) = (uint)(byte)puVar34[0x4af];
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      *(undefined4 *)(puVar34 + 0x20) = in_lr;
      *(uint *)(puVar34 + 0x1c) = (uint)(byte)puVar34[0x4af];
      puVar32 = (undefined4 *)(puVar34 + 0x18);
      *puVar32 = puVar19;
      uVar20 = *(undefined4 *)(puVar34 + 0xca33950);
      bVar3 = puVar34[0x4af];
car_view_stack_push:
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
      puVar32[-1] = in_lr;
      puVar32[-2] = puVar2;
                    /* WARNING: Read-only address (ram,0x0ca335a0) is written */
      _UNK_0ca335a0 = 0x89;
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      puVar32[-3] = in_lr;
      puVar32[-4] = puVar2;
      puVar32[-5] = (uint)bVar3;
      puVar32[-6] = uVar20;
      bVar3 = puVar34[0x4af];
      puVar32[-7] = in_lr;
      puVar32[-8] = puVar2;
      puVar32[-9] = puVar1;
      puVar32[-10] = (uint)bVar3;
      puVar32[-0xb] = uVar20;
                    /* WARNING: Read-only address (ram,0x0ca335c0) is written */
      _UNK_0ca335c0 = (short)puVar19;
                    /* WARNING: Read-only address (ram,0x0ca333ec) is written */
      _UNK_0ca333ec = (short)puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar24 = (uint)*(byte *)(uVar21 + 0x1e);
    uVar7 = *(ushort *)(iVar13 + (int)puVar32);
    uVar21 = (uint)uVar7;
    bVar3 = *(byte *)(uVar24 + 0x1f);
    puVar1 = puVar34 + 0xf0;
    if (!bVar36) goto LAB_0ca32d88;
    bVar5 = *(byte *)(uVar21 + 0x1e);
    *(ushort *)(iVar13 + 4) = (ushort)bVar5;
    if (bVar37) goto LAB_0ca32d98;
    uVar24 = (uint)*(byte *)(*(byte *)(uVar21 + 0x1e) + 0x1f);
    if (bVar37) {
      *(ushort *)(iVar13 + 4) =
           (ushort)*(byte *)(*(ushort *)((int)&uRam809700ab + (uint)*(byte *)(uVar21 + 0x1e)) + 0x1e
                            );
      return;
    }
    *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(uVar21 + 0x1e);
    if (!bVar37) goto LAB_0ca32ee0;
    uVar28 = (ushort)*(byte *)(uVar21 + 0x1e);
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
    piVar23 = (int *)(puVar34 + 0x3b0);
    *(ushort *)(iVar13 + 4) = uVar28;
    if (!bVar37 || bVar36) goto LAB_0ca32d78;
    bVar3 = *(byte *)(uVar21 + 0x1e);
    uRam809700ab = uVar7;
    *(ushort *)(iVar13 + 4) = (ushort)bVar3;
    if (!bVar37 || bVar36) goto LAB_0ca32da0;
    uVar25 = (uint)*(byte *)(uVar21 + 0x1e);
    uVar21 = (uint)*(ushort *)(uVar25 + uVar24);
    bVar3 = *(byte *)(uVar25 + 0x1f);
    if (bVar37 && !bVar36) {
      *(undefined2 *)(iVar13 + 4) = 0;
      goto LAB_0ca33000;
    }
    piVar23 = (int *)(uint)*(ushort *)((int)puVar32 * 2);
  } while( true );
}


