// FUN_0ca50aa8 @ 0xca50aa8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca50e8e) */
/* WARNING: Removing unreachable block (ram,0x0ca50e96) */
/* WARNING: Removing unreachable block (ram,0x0ca50f38) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0ca50aa8(undefined4 param_1,ushort *param_2,int *param_3,int param_4)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  ushort uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  ushort *puVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 *unaff_r5;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  ushort uVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  int *piVar25;
  uint *puVar26;
  undefined4 in_lr;
  char in_OV;
  bool bVar27;
  bool bVar28;
  uint *puVar29;
  
code_r0x0ca50aa8:
  *(int *)((int)register0x00000054 + 0x3f0) = param_4;
  uVar7 = (undefined2)((int)unaff_r5 * 0x400);
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(int *)((int)register0x00000054 + 0x3e0) = param_4;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(int *)((int)register0x00000054 + 0x3d0) = (int)unaff_r5 << 2;
  *(int *)((int)register0x00000054 + 0x3e0) = (int)unaff_r5 << 2;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(undefined2 *)(param_3 + 1) = uVar7;
  iVar15 = (int)unaff_r5 << 4;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(undefined2 *)(param_3 + 1) = uVar7;
  puVar18 = (undefined4 *)((int)unaff_r5 << 0xc);
  *(undefined2 *)(param_3 + 1) = uVar7;
  uVar8 = (ushort)iVar15;
  param_2[0x10] = uVar8;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(int *)((int)register0x00000054 + 0x330) = iVar15;
  param_2[0x10] = uVar8;
  *(undefined2 *)(param_3 + 1) = uVar7;
  uVar22 = *(ushort *)((int)param_3 + 0x3e);
  *param_2 = uVar22;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(uint *)((int)register0x00000054 + 0x220) = (uint)uVar22;
  *(int *)((int)register0x00000054 + 0x300) = iVar15;
  *(uint *)((int)register0x00000054 + 0x3b0) = (uint)uVar22;
  *(int *)((int)register0x00000054 + 0x310) = iVar15;
  *(ushort **)((int)register0x00000054 + 0xc0) = param_2;
  param_2[0x10] = uVar8;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(ushort **)((int)register0x00000054 + 800) = param_2;
  *(int *)((int)register0x00000054 + 0x300) = iVar15;
  *(ushort **)((int)register0x00000054 + 0x3c0) = param_2;
  *(int *)((int)register0x00000054 + 0x310) = iVar15;
  bVar2 = *(byte *)((int)unaff_r5 * 0x400 + 0x1f);
  *(int **)((int)register0x00000054 + 0x50) = param_3;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(int **)((int)register0x00000054 + 800) = param_3;
  *(undefined2 *)(param_3 + 1) = 0;
  *(int *)((int)register0x00000054 + 0x2c0) = iVar15;
  puVar23 = (undefined4 *)((int)unaff_r5 * 0x400000);
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)((int)register0x00000054 + 0x270) = (uint)bVar2;
  *(int *)((int)register0x00000054 + 0x2c0) = iVar15;
  *(uint *)((int)register0x00000054 + 0x2d0) = (uint)*(byte *)((int)puVar23 + 0x1f);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 **)((int)register0x00000054 + 0x110) =
       (undefined1 *)((int)register0x00000054 + 0x2c0);
  piVar14 = (int *)register0x00000054;
LAB_0ca50b70:
  uVar7 = SUB42(puVar23,0);
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(undefined4 **)((int)piVar14 + 0x30) = puVar23;
  *(int *)((int)piVar14 + 0x290) = iVar15;
  *(undefined4 **)((int)piVar14 + 0xf0) = puVar23;
  *(int *)((int)piVar14 + 0x2a0) = iVar15;
  *(undefined4 **)((int)piVar14 + 0x2b0) = puVar23;
  *(undefined2 *)(param_3 + 1) = uVar7;
  param_2[0x10] = (ushort)iVar15;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(int *)((int)piVar14 + 0x250) = iVar15;
  uVar10 = *(undefined4 *)((int)piVar14 + 800);
  uVar7 = (undefined2)((int)puVar18 << 10);
  *(undefined2 *)(param_3 + 1) = uVar7;
  uVar22 = (ushort)uVar10;
  param_2[0x10] = uVar22;
  *(undefined2 *)(param_3 + 1) = uVar7;
  param_2[0x10] = (ushort)*(undefined4 *)((int)piVar14 + 0x120);
  *(undefined2 *)(param_3 + 1) = uVar7;
  param_2[0x10] = uVar22;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *param_2 = uVar22;
  *(undefined2 *)(param_3 + 1) = uVar7;
  param_2[0x10] = uVar22;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *param_2 = uVar22;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *param_2 = uVar22;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(undefined2 *)(param_3 + 1) = 0;
  *(int *)((int)piVar14 + 0x120) = (int)puVar18 << 2;
  uVar10 = *(undefined4 *)((int)piVar14 + 0x250);
  param_2[0x10] = (ushort)((int)puVar18 << 2);
  *(short *)(param_3 + 1) = (short)uVar10;
  *(undefined2 *)(param_3 + 1) = 0;
  param_2 = (ushort *)&LAB_0ca50e60;
  uRam0ca50c4c = (undefined2)((int)puVar18 << 2);
  *(undefined2 *)(param_3 + 1) = uRam0ca50c4c;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
  _LAB_0ca50e60 = 0xc58;
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
  *(undefined4 *)((int)piVar14 + 0x3b0) = 0xca50d60;
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
  *(undefined4 *)((int)piVar14 + 0x3a0) = 0xca50d60;
  *(undefined4 *)((int)piVar14 + 0x3b0) = 0xca50d60;
  puVar11 = (ushort *)((int)piVar14 + 0x210);
  puVar18 = (undefined4 *)0x32943ac0;
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
  uRam0ca50d64 = 0x1020;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
  *(undefined2 *)((int)piVar14 + 0xd4) = 0x1020;
  *(undefined1 **)((int)piVar14 + 0x380) = (undefined1 *)((int)piVar14 + 0x150);
  *(undefined2 *)((int)piVar14 + 0x204) = 0x1020;
  param_3 = (int *)((int)piVar14 + 0x3d0);
  *(undefined2 *)((int)piVar14 + 0x3d4) = 0;
  *(int **)((int)piVar14 + 0x350) = param_3;
  *(int **)((int)piVar14 + 0x360) = param_3;
  *(undefined2 *)((int)piVar14 + 0x3d4) = 0;
  *(int **)((int)piVar14 + 0x350) = param_3;
  *(undefined2 *)((int)piVar14 + 0x3d4) = 0;
  puVar23 = (undefined4 *)((int)piVar14 + 0x3b0);
  *(int **)((int)piVar14 + 0x340) = param_3;
  *(int **)((int)piVar14 + 0x350) = param_3;
  register0x00000054 = (BADSPACEBASE *)((int)piVar14 + -0x160);
  uVar7 = SUB42(puVar23,0);
  *(undefined2 *)((int)piVar14 + 0x3d4) = uVar7;
  if (*(char *)((int)piVar14 + 0x3cf) != '\0') {
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    *(undefined2 *)((int)piVar14 + 0x3d4) = uVar7;
    puVar16 = (undefined4 *)0xca50eb00;
    *(undefined2 *)((int)piVar14 + 0x3d4) = uVar7;
    piVar17 = (int *)((int)piVar14 + 0x160);
    *(undefined2 *)((int)piVar14 + 0x3d4) = uVar7;
    register0x00000054 = (BADSPACEBASE *)((int)piVar14 + -0x160);
    if (puVar11 == (ushort *)0x0) goto LAB_0ca50d62;
    *(undefined2 *)((int)piVar14 + 0x3d4) = uVar7;
    *(undefined4 *)((int)piVar14 + -0x164) = in_lr;
    *(undefined4 **)((int)piVar14 + -0x168) = puVar23;
    *(undefined4 *)((int)piVar14 + -0x16c) = 0x32943ac0;
    register0x00000054 = (BADSPACEBASE *)((int)piVar14 + -0x170);
    *(undefined4 *)register0x00000054 = 0xca50eb00;
    *(undefined2 *)((int)piVar14 + 0x3d4) = uVar7;
    if (piVar17 == (int *)0x0) {
      puVar18 = (undefined4 *)0xca50eb00;
    }
    *(undefined2 *)((int)piVar14 + 0x3d4) = uVar7;
    puVar11 = (ushort *)
              (((uint)puVar11 >> 0x10) << 0x18 | ((uint)puVar11 >> 0x18) << 0x10 |
               ((uint)puVar11 & 0xff) << 8 | (uint)puVar11 >> 8 & 0xff);
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    *(undefined2 *)((int)piVar14 + 0x3d4) = uVar7;
  }
  puVar16 = (undefined4 *)0xca50eb00;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
  *(undefined2 *)((int)piVar14 + 0x3d4) = uVar7;
  *(int **)((int)register0x00000054 + 0x240) = param_3;
  software_hlt(8);
LAB_0ca50d30:
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
  _LAB_0ca50e60 = SUB42(puVar11,0);
  uVar7 = SUB42(puVar23,0);
  *(undefined2 *)(param_3 + 1) = uVar7;
  puVar24 = puVar23;
  if (puVar11 != (ushort *)0x0) goto LAB_0ca50d82;
  *(undefined2 *)(param_3 + 1) = uVar7;
  software_bkpt(0x34);
  *(undefined2 *)(param_3 + 1) = uVar7;
  puVar18 = (undefined4 *)((int)puVar18 << 4);
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(int **)((int)register0x00000054 + 0x1d0) = param_3;
  piVar17 = (int *)(uint)*(byte *)((int)puVar23 + 0x1f);
LAB_0ca50d58:
  do {
    *(short *)(param_3 + 1) = (short)puVar23;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
LAB_0ca50d62:
    *(short *)(param_3 + 1) = (short)puVar23;
    *param_3 = (int)param_3;
    param_3[1] = (int)piVar17;
LAB_0ca50d68:
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    *(short *)(param_3 + 1) = (short)puVar23;
    *param_3 = (int)param_3;
    param_3[1] = 0x7f;
    *(int **)((int)register0x00000054 + 0x180) = param_3;
    bVar2 = *(byte *)((int)puVar23 + 0x1f);
    *param_3 = (int)puVar16;
    param_3[1] = (uint)bVar2;
    param_3[2] = 0x7f;
    *(int **)((int)register0x00000054 + 400) = param_3 + 3;
    bVar2 = *(byte *)((int)puVar23 + 0x1f);
    param_3[3] = (int)puVar16;
    param_3[4] = (uint)bVar2;
    param_3[5] = (int)puVar18;
    param_3[6] = 0x7f;
    param_3 = param_3 + 7;
    *(int **)((int)register0x00000054 + 0x1a0) = param_3;
    puVar24 = puVar23;
LAB_0ca50d82:
    *puVar16 = param_3;
    puVar16[1] = puVar24;
    puVar16 = puVar16 + 2;
    uVar7 = SUB42(puVar24,0);
    *(undefined2 *)(param_3 + 1) = uVar7;
    *puVar18 = 0x7f;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e6c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e7c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e88) is written */
    *(undefined2 *)(param_3 + 1) = uVar7;
    puVar18[1] = puVar16;
    puVar18[2] = puVar24;
    *(undefined2 *)(param_3 + 1) = uVar7;
    *puVar24 = param_3;
    puVar24[1] = puVar16;
    puVar24[2] = (int *)((int)register0x00000054 + 0x2c0);
    puVar24[3] = puVar18 + 3;
    puVar24[4] = 0x7f;
    puVar23 = puVar24 + 5;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e6c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e7c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e88) is written */
    *(int **)((int)register0x00000054 + 0x150) = param_3;
    *puVar23 = param_3;
    puVar24[6] = puVar16;
    puVar24[7] = (uint)*(byte *)((int)puVar24 + 0x33);
    puVar24[8] = puVar23;
    *(short *)(param_3 + 1) = (short)puVar23;
    puVar11 = puVar11 + 8;
LAB_0ca50db0:
    *(short *)(param_3 + 1) = (short)puVar23;
    puVar18 = (undefined4 *)param_3[1];
    puVar23 = (undefined4 *)param_3[3];
    *(short *)(*param_3 + 4) = (short)puVar23;
    param_3 = (int *)*puVar18;
LAB_0ca50dc0:
    *(int **)((int)register0x00000054 + 0x100) = param_3;
    *(int **)((int)register0x00000054 + 0x110) = param_3;
    param_3 = *(int **)(uint)*(byte *)((int)puVar23 + 0x1f);
    puVar23 = (undefined4 *)(((undefined4 *)(uint)*(byte *)((int)puVar23 + 0x1f))[2] << 2);
    *(short *)(param_3 + 1) = (short)puVar23;
    puVar18 = puRam00000083;
    iVar15 = iRam0000007f;
LAB_0ca50dd8:
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    uRam0ca50e80 = (undefined2)iVar15;
    *(short *)(param_3 + 1) = (short)puVar23;
    puVar23 = puRam00000087;
    bVar4 = ((uint)puVar18 & 0x40000000) != 0;
    bVar27 = (int)puVar18 << 2 < 0;
    bVar28 = (int)puVar18 << 2 == 0;
    uVar7 = SUB42(puRam00000087,0);
    *(undefined2 *)(param_3 + 1) = uVar7;
    uVar9 = SUB42(puVar11,0);
    if (bVar28) goto LAB_0ca50df0;
LAB_0ca50de8:
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    uRam0ca50e80 = uVar9;
    *(undefined2 *)(param_3 + 1) = uVar7;
    if (bVar28) goto LAB_0ca50e20;
LAB_0ca50df0:
    *(int **)((int)register0x00000054 + 0xa0) = param_3;
    piVar17 = (int *)(uint)*(byte *)((int)puVar23 + 0x1f);
    if (bVar28) goto LAB_0ca50ef0;
LAB_0ca50df8:
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
    puVar16 = (undefined4 *)((int)puVar18 << 2);
    _LAB_0ca50e60 = uVar9;
    *(undefined2 *)(param_3 + 1) = uVar7;
  } while (bVar28);
  iVar15 = (int)puVar18 << 2;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e6c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e7c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e88) is written */
  uRam0ca50e80 = 0xe60;
  *(undefined2 *)(param_3 + 1) = uVar7;
  if (bVar28) {
    *(int **)((int)register0x00000054 + 0x70) = param_3;
    if (!bVar28) goto LAB_0ca50dd8;
    _LAB_0ca50e60 = uVar9;
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
    *(undefined2 *)(param_3 + 1) = uVar7;
    if (bVar4) goto LAB_0ca50e30;
  }
  while( true ) {
    *(int **)((int)register0x00000054 + 0x60) = param_3;
    if (bVar4) goto LAB_0ca50ec0;
LAB_0ca50e20:
    puVar16 = (undefined4 *)((int)puVar18 << 2);
    *(undefined2 *)(param_3 + 1) = uVar7;
    if (!bVar4) goto LAB_0ca50ed0;
    *(int **)((int)register0x00000054 + 0x50) = param_3;
    if (!bVar4) break;
LAB_0ca50e30:
    puVar16 = (undefined4 *)((int)puVar18 << 2);
    piVar17 = (int *)((int)register0x00000054 + 0x2c0);
    *(undefined2 *)(param_3 + 1) = uVar7;
    if (bVar27 == false) goto LAB_0ca50ea8;
    *(int **)((int)register0x00000054 + 0x40) = param_3;
    piVar17 = (int *)(uint)*(byte *)((int)puVar23 + 0x1f);
    if (bVar27 == false) goto LAB_0ca50d58;
    uRam0ca50e80 = uVar9;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    *(undefined2 *)(param_3 + 1) = uVar7;
    if (bVar27 == false) goto LAB_0ca50d68;
    *(int **)((int)register0x00000054 + 0x30) = param_3;
    if (bVar27 == false) goto LAB_0ca50db0;
LAB_0ca50e50:
    bVar4 = ((uint)puVar18 & 0x40000000) != 0;
    bVar27 = (int)puVar18 << 2 < 0;
    bVar28 = (int)puVar18 << 2 == 0;
    *(undefined2 *)(param_3 + 1) = uVar7;
    if (bVar27) {
      *(int **)((int)register0x00000054 + 0x20) = param_3;
LAB_0ca50e60:
      bVar4 = ((uint)puVar18 & 0x40000000) != 0;
      bVar27 = (int)puVar18 << 2 < 0;
      bVar28 = (int)puVar18 << 2 == 0;
      *(undefined2 *)(param_3 + 1) = uVar7;
      if (in_OV != '\0') goto LAB_0ca50ef0;
      *(int **)((int)register0x00000054 + 0x10) = param_3;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
      *(undefined2 *)(param_3 + 1) = uVar7;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
      *(undefined2 *)(param_3 + 1) = uVar7;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
      *(undefined2 *)(param_3 + 1) = uVar7;
      *(undefined2 *)(param_3 + 1) = uVar7;
      do {
        *(undefined2 *)(param_3 + 1) = uVar7;
        if (!bVar28 && bVar27 == (bool)in_OV) {
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(undefined2 *)(param_3 + -0x1c) = 0x7f;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          *(undefined2 *)(param_3 + -0x59) = 0x7f;
          *(undefined2 *)(param_3 + -0x59) = 0x7f;
          *(undefined2 *)(param_3 + -0x59) = 0x7f;
          *(ushort **)((int)register0x00000054 + 0x90) = puVar11;
          in_OV = SBORROW4((int)((int)register0x00000054 + 0x2c0),0xfc);
          *(undefined2 *)(param_3 + -0x59) = 0;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          uRam0ca50e80 = 0xab;
          *(undefined2 *)(param_3 + -0x59) = 0x7f;
          *(int *)((int)register0x00000054 + 0x60) = 0x7ffc8fdc;
          sRam809701cc = ((short)puVar18 + -0x74) * 4;
          *(undefined2 *)(param_3 + -0x59) = 0x7f;
          *(int *)((int)register0x00000054 + 0x50) = 0x7ffc8e10;
          *(int *)((int)register0x00000054 + 0x60) = 0x7ffc8e10;
          *(int *)((int)register0x00000054 + 0x70) = 0x7ffc8e10;
          *(int *)((int)register0x00000054 + 0x80) = 0x7ffc8e10;
          *(int *)((int)register0x00000054 + 0x90) = 0x7ffc8e10;
          *(ushort *)(param_3 + -0x59) = (ushort)bRam809701cb;
          *(int *)((int)register0x00000054 + 0x80) = 0x7ffc8e10;
          param_2 = (ushort *)0x809702ab;
          *(int *)((int)register0x00000054 + 0x90) = 0x7ffc8e10;
          *(int *)((int)register0x00000054 + 0xa0) = 0x7ffc8e10;
          *(int *)((int)register0x00000054 + 0x90) = 0x7ffc8e10;
          uRam7ffc8f70 = (ushort)bRam809702ca;
          uRam7ffc8f68 = (ushort)bRam809702ca;
          param_3 = (int *)0x809700ab;
          *(int *)((int)register0x00000054 + 0x20) = 0x7ffc8e10;
          *(int *)((int)register0x00000054 + 0x30) = 0x7ffc8e10;
          *(int *)((int)register0x00000054 + 0x40) = 0x7ffc8e10;
          *(uint *)(*(byte *)(bRam809702ca + 0x1f) + 0x809705ae) =
               (uint)*(byte *)(bRam809702ca + 0x1f);
          uRamfff91fe8 = CONCAT22(uRamfff91fe8._2_2_,(short)(int *)((int)register0x00000054 + 0x2c0)
                                 );
          uRam012e0859 = 0x10;
          uRamdc1347f4 = 0x10;
          uVar5 = (undefined1)uRam7ffc9032;
          *(undefined1 *)((uint)*(byte *)(bRam809702ca + 0x1f) + (uint)bRam809702ca) = uVar5;
          *(undefined1 *)(bRam809702ca + 0x7ffc8ff4) = uVar5;
          uRam00000060 = (uint)bRam0093929f;
          iVar15 = 0;
          iRam0000002c = (int)(short)uRamfff91fe8;
          uRam809702ab = (ushort)bRam0093929f;
          uRam809702cb = uRam16b8003a;
          puVar18 = (undefined4 *)0x0;
          uRam809700af = (ushort)bRam809702ca;
          puVar23 = (undefined4 *)(uint)bRam809702ca;
          uVar19 = uRam0000006c;
          uRam7ffc8ff8 = uRam00000060;
          uRam809702b3 = uRam00000060;
LAB_0ca51430:
          *(short *)(param_3 + 1) = (short)puVar23;
          *(char *)(uVar19 + 3) = (char)uVar19;
          uVar5 = (undefined1)*(ushort *)(iVar15 + 0x3a);
          *(undefined1 *)(*(ushort *)(iVar15 + 0x3a) + 4) = uVar5;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          uVar6 = SUB41((int *)((int)register0x00000054 + 0x2c0),0);
          *(undefined1 *)((int)register0x00000054 + 0x2c5) = uVar6;
          *(short *)(param_3 + 1) = (short)((int)puVar18 * 0x400);
          *(undefined1 *)((int)puVar18 * 0x400 + 7) = uVar6;
          *(short *)(param_3 + 1) = (short)((int)puVar18 << 2);
          *(undefined1 *)((int)param_2 + 0xd) = uVar6;
          *(undefined2 *)(param_3 + 1) = 0;
          *(undefined1 *)(param_2 + 8) = uVar6;
          param_2[0x10] = (ushort)iVar15;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined1 *)((int)param_3 + 0x12) = uVar5;
          *(undefined1 *)((int)param_3 + 0x13) = uVar5;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined1 *)(param_2 + 10) = uVar5;
          uVar5 = *(undefined1 *)(*(byte *)((int)param_2 + 0x1f) + 0x1f);
          uVar6 = (undefined1)*(ushort *)((int)register0x00000054 + 0x2f8);
          *(undefined1 *)(*(ushort *)((int)register0x00000054 + 0x2f8) + 0x15) = uVar6;
          *(short *)(param_3 + 1) = (short)((uint)puVar18 >> 2);
          *(undefined1 *)(iVar15 + 0x19) = uVar6;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined1 *)(iVar15 + 0x1b) = uVar5;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          uVar19 = (int)puVar18 << 0xe;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(short *)(param_3 + 1) = (short)(uVar19 >> 2);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(short *)(param_3 + 1) = (short)(uVar19 >> 2);
          bVar2 = *(byte *)((int)puVar18 * 0x4000 + 0x1e);
          *(undefined2 *)(param_3 + 1) = 0;
          param_2[9] = (ushort)bVar2;
          bVar3 = *(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)bVar3;
          *(ushort *)(bVar3 + 0x16) = (ushort)bVar2;
          *(short *)(param_3 + 1) = (short)(uVar19 >> 2);
          *(ushort *)((int)puVar18 * 0x4000 + 0x24) = (ushort)bVar2;
          *(undefined2 *)(param_3 + 1) = 0;
          param_2[0x1b] = 0;
          *(short *)(param_3 + 1) = (short)(uVar19 >> 2);
          *(undefined2 *)(param_3 + 1) = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          uVar22 = *(ushort *)(*(ushort *)(param_3 + 9) + 0x32);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined2 *)(param_3 + 1) = 0;
          *(uint *)((int)register0x00000054 + 0xa0) = (uint)uVar22;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(uint *)((int)register0x00000054 + 0x310) = (uint)uVar22;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort **)((int)register0x00000054 + 0x120) = param_2;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort **)((int)register0x00000054 + 0x3c0) = param_2;
          param_2[0x10] = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(int **)((int)register0x00000054 + 0x40) = param_3;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(int **)((int)register0x00000054 + 0x150) = param_3;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(int **)((int)register0x00000054 + 0x240) = param_3;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(int **)((int)register0x00000054 + 0xb0) = (int *)((int)register0x00000054 + 0x2c0);
          *(undefined2 *)(param_3 + 1) = 0;
          *(int *)((int)register0x00000054 + 0x380) = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          param_2[0x10] = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          iVar15 = *(int *)((int)register0x00000054 + 0x3f0);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          iVar13 = *(int *)((int)register0x00000054 + 0x3f0);
          *(short *)(iVar13 + 0x20) = (short)iVar15;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)(iVar13 + 0x1f);
          iVar15 = *(int *)register0x00000054;
          *(undefined2 *)(iVar13 + 0x20) = 0;
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar13 + 0x1f);
          iVar15 = *(int *)((int)register0x00000054 + 0x3a0);
          *(undefined2 *)(iVar15 + 4) = 0;
          iVar20 = *(int *)((int)register0x00000054 + 0x2d0);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar13 + 0x1f);
          *(undefined2 *)(iVar15 + 4) = 0;
          *(short *)(iVar13 + 0x20) = (short)(iVar20 << 10);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar13 + 0x1f);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar13 + 0x1f);
          *(undefined2 *)(iVar13 + 0x20) = 0x19a8;
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar13 + 0x1f);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar13 + 0x1f);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar13 + 0x1f);
          *(undefined2 *)(iVar13 + 0x20) = 0x19a8;
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar13 + 0x1f);
          uVar7 = *(undefined2 *)(*(byte *)(iVar13 + 0x1f) + 0x2e);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar13 + 0x1f);
          *(undefined2 *)(iVar13 + 0x20) = uVar7;
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar13 + 0x1f);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar13 + 0x1f);
          piVar14 = (int *)((int)register0x00000054 + 0x2f0);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)register0x00000054 + 0x30f);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)register0x00000054 + 0x30f);
          puVar26 = (uint *)((int)register0x00000054 + 0x350);
          uVar19 = (uint)*(byte *)(*(byte *)((int)register0x00000054 + 0x30f) + 0x1f);
          if (uVar19 == 0) {
            *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)register0x00000054 + 0x30f);
            return *(undefined2 *)(*(int *)((int)register0x00000054 + -0x20) + 0x2e);
          }
          piVar17 = (int *)0x67600000;
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)register0x00000054 + 0x30f);
          bVar2 = *(byte *)((int)register0x00000054 + 0x30f);
          puVar21 = (uint *)0x94676000;
          *(ushort *)(iVar15 + 4) = (ushort)bVar2;
          if (uVar19 == 0) goto LAB_0ca51722;
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)register0x00000054 + 0x30f);
          *(uint *)((int)register0x00000054 + -0x24) = uVar19;
          uVar22 = (ushort)*(byte *)((int)register0x00000054 + 0x30f);
          goto LAB_0ca516c8;
        }
LAB_0ca50eb8:
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
        uRam0ca50e80 = uVar9;
        *(undefined2 *)(param_3 + 1) = uVar7;
        if (!bVar28 && bVar27 == (bool)in_OV) {
          *(undefined1 **)((int)register0x00000054 + 0x2f0) = &LAB_0ca50e60;
          unaff_r5 = puVar18;
LAB_0ca50a98:
          *(short *)(param_3 + 1) = (short)puVar23;
          *(short *)((int)puVar23 + 0x36) = (short)puVar11;
          param_4 = (int)unaff_r5 << 2;
          *(short *)(param_3 + 1) = (short)puVar23;
          *(short *)(param_3 + 0xf) = (short)puVar11;
          goto code_r0x0ca50aa8;
        }
LAB_0ca50ec0:
        *(undefined1 **)((int)register0x00000054 + 0x340) = &LAB_0ca50e60;
        if (!bVar28 && bVar27 == (bool)in_OV) goto LAB_0ca50de8;
        *(undefined1 **)((int)register0x00000054 + 0x350) = &LAB_0ca50e60;
        if (!bVar28 && bVar27 == (bool)in_OV) goto LAB_0ca50e30;
LAB_0ca50ed0:
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
        _LAB_0ca50e60 = uVar9;
        *(undefined2 *)(param_3 + 1) = uVar7;
        if (!bVar28 && bVar27 == (bool)in_OV) goto LAB_0ca50e60;
LAB_0ca50ed8:
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
        *(undefined2 *)(param_3 + 1) = uVar7;
        if (!bVar28 && bVar27 == (bool)in_OV) goto LAB_0ca50eb8;
        while( true ) {
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
          _LAB_0ca50e60 = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar7;
          if (!bVar28 && bVar27 == (bool)in_OV) goto LAB_0ca50ed8;
          uRam0ca50e80 = uVar9;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          *(undefined2 *)(param_3 + 1) = uVar7;
          if (bVar28 || bVar27 != (bool)in_OV) goto LAB_0ca50f20;
LAB_0ca50ef0:
          iVar15 = (int)puVar18 << 2;
          *(undefined1 **)((int)register0x00000054 + 0x2e0) = &LAB_0ca50e60;
          if (bVar28 || bVar27 != (bool)in_OV) {
            *(undefined1 **)((int)register0x00000054 + 0x310) = &LAB_0ca50e60;
            uVar19 = (uint)*(byte *)((int)puVar23 + 0x1f);
            goto LAB_0ca51430;
          }
          iVar15 = (int)puVar18 << 2;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e6c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e7c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e88) is written */
          *(undefined1 **)((int)register0x00000054 + 0x2f0) = &LAB_0ca50e60;
          if (bVar28 || bVar27 != (bool)in_OV) {
            *(undefined1 **)((int)register0x00000054 + 0x2e0) = &LAB_0ca50e60;
            piVar14 = (int *)register0x00000054;
            goto LAB_0ca50b70;
          }
          *(undefined1 **)((int)register0x00000054 + 0x300) = &LAB_0ca50e60;
          if (bVar28 || bVar27 != (bool)in_OV) {
            uVar7 = (undefined2)((uint)puVar18 >> 10);
            *(undefined2 *)(param_3 + 1) = uVar7;
            *(undefined1 **)((int)register0x00000054 + 0x200) = &LAB_0ca50e60;
            _LAB_0ca50e60 = uVar9;
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
            *(undefined2 *)(param_3 + 1) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          *(undefined1 **)((int)register0x00000054 + 0x310) = &LAB_0ca50e60;
          if (bVar28 || bVar27 != (bool)in_OV) goto LAB_0ca50e50;
          *(undefined1 **)((int)register0x00000054 + 800) = &LAB_0ca50e60;
          if (bVar28 || bVar27 != (bool)in_OV) break;
          *(undefined1 **)((int)register0x00000054 + 0x330) = &LAB_0ca50e60;
          if (!bVar28 && bVar27 == (bool)in_OV) {
LAB_0ca50f20:
            *(undefined1 **)((int)register0x00000054 + 0x340) = &LAB_0ca50e60;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0,0xca50f24);
            (*pcVar1)();
          }
        }
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e6c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e7c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e88) is written */
        bVar4 = ((uint)puVar18 & 0x40000000) != 0;
        iVar15 = (int)puVar18 * 4;
        bVar27 = iVar15 < 0;
        bVar28 = iVar15 == 0;
        *(undefined2 *)(param_3 + 1) = uVar7;
        if (in_OV == '\0') {
          *(undefined2 *)(param_3 + 1) = uVar7;
          iVar13 = (int)puVar18 * 0x4000000;
          *(undefined2 *)(param_3 + 1) = 0;
          puRam0ca50e88 = puVar11;
                    /* WARNING: Read-only address (ram,0x0ca50e88) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
          *(undefined2 *)(param_3 + 1) = 0;
          *(ushort **)(iVar15 + 0x2c) = puVar11;
          *(undefined2 *)(param_3 + 1) = 0;
          param_3[0x10] = (int)register0x00000054 + 0x2c0;
          *(int **)((int)register0x00000054 + 0x2a0) = (int *)((int)register0x00000054 + 0x2c0);
          bVar2 = *(byte *)(iVar13 + 0x1f);
          param_3[0x11] = (int)puVar11;
          *(uint *)((int)register0x00000054 + 0x2b0) = (uint)bVar2;
          bVar2 = *(byte *)(iVar13 + 0x1f);
          puVar18[0x11] = (uint)bVar2;
          *(uint *)((int)register0x00000054 + 0x2c0) = (uint)bVar2;
          bVar2 = *(byte *)(iVar13 + 0x1f);
          puVar18[0x12] = puVar11;
          uVar7 = (undefined2)((int)puVar18 * 4);
          *(undefined2 *)(param_3 + 1) = uVar7;
          puVar18[0x14] = (uint)bVar2;
          *(uint *)((int)register0x00000054 + 0x2b0) = (uint)bVar2;
          param_3[0x16] = (uint)*(byte *)((int)puVar18 * 4 + 0x1f);
          *(undefined2 *)(param_3 + 1) = uVar7;
          puRam000000e3 = puVar11;
          *(undefined2 *)(param_3 + 1) = 0;
          iVar13 = (int)puVar18 * 4;
          uVar7 = (undefined2)iVar13;
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(undefined2 *)(param_3 + 1) = uVar7;
          iVar15 = iRam000000cb;
          *(int *)((int)register0x00000054 + 0x220) = -0x7f687bf5;
          *(int *)((int)register0x00000054 + 0x230) = *(int *)(*(byte *)(iVar13 + 0x1f) + 0x48);
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(int *)((int)register0x00000054 + 0x220) = *(int *)(iVar15 + 0x54);
          *(uint *)((int)register0x00000054 + 0x230) = (uint)*(byte *)(iVar13 + 0x1f);
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          *(undefined2 *)(param_3 + 1) = uVar7;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          *(undefined2 *)(param_3 + 1) = uVar7;
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
          *(undefined2 *)(param_3 + 1) = uVar7;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          *(undefined2 *)(param_3 + 1) = uVar7;
          puRam00000083 = (undefined4 *)CONCAT31(puRam00000083._1_3_,8);
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(undefined1 *)(puVar18 + 2) = 8;
          *(undefined2 *)(param_3 + 1) = uVar7;
          uRam0000008f = 8;
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(char *)((int)puVar18 + 0x16) = (char)(int *)((int)register0x00000054 + 0x2c0);
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(char *)((int)register0x00000054 + 0x2d9) =
               (char)(int *)((int)register0x00000054 + 0x2c0);
          unaff_r5 = (undefined4 *)((int)puVar18 * 4);
          *(undefined2 *)(param_3 + 1) = uVar7;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(undefined2 *)(param_3 + 1) = uVar7;
          bVar2 = *(byte *)((int)param_3 + 0x1a);
          puVar11 = (ushort *)(uint)bVar2;
          *(undefined2 *)(param_3 + 1) = uVar7;
          *puVar11 = (ushort)bVar2;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(short *)unaff_r5 = (short)(int *)((int)register0x00000054 + 0x2c0);
          *(int **)((int)register0x00000054 + 0xa0) = (int *)((int)register0x00000054 + 0x2c0);
          bVar3 = *(byte *)(iVar13 + 0x1f);
                    /* WARNING: Read-only address (ram,0x0ca50e6c) is written */
          uRam0ca50e7c = (ushort)bVar2;
          uRam0ca50e6c = uRam0ca50e7c;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(ushort *)(unaff_r5 + 3) = (ushort)bVar3;
          puVar23 = (undefined4 *)((int)puVar18 << 0xc);
          uVar7 = SUB42(puVar23,0);
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(ushort *)((int)puVar18 * 4 + 0x1a) = (ushort)bVar3;
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
          *(undefined2 *)(param_3 + 1) = uVar7;
                    /* WARNING: Read-only address (ram,0x0ca50e7c) is written */
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(ushort *)((int)puVar18 * 4 + 0x2c) = (ushort)bVar2;
          goto LAB_0ca50a98;
        }
        *(undefined1 **)((int)register0x00000054 + 0x390) = &LAB_0ca50e60;
        piVar17 = (int *)(uint)*(byte *)((int)puVar23 + 0x1f);
        if (in_OV == '\0') goto LAB_0ca50dc0;
LAB_0ca50ea8:
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
        *(undefined2 *)(param_3 + 1) = uVar7;
      } while (in_OV != '\0');
      goto LAB_0ca50df8;
    }
  }
  goto LAB_0ca50d30;
LAB_0ca51722:
  *piVar17 = iVar15;
  piVar17[1] = (int)puVar21;
  piVar17[2] = (uint)bVar2;
  bVar2 = *(byte *)((int)piVar14 + 0x1f);
  *(short *)(piVar14 + 8) = (short)(piVar17 + 3);
  *(ushort *)(iVar15 + 4) = (ushort)bVar2;
  piVar17[3] = (int)puVar21;
  piVar17[4] = (int)puVar26;
  piVar17[5] = (uint)bVar2;
  bVar2 = *(byte *)((int)piVar14 + 0x1f);
  puVar23 = (undefined4 *)(uint)*(byte *)(bVar2 + 0x1f);
  *puVar23 = puVar26;
  puVar23[1] = (uint)bVar2;
  bVar2 = *(byte *)((int)piVar14 + 0x1f);
  *puVar21 = (uint)*(byte *)(bVar2 + 0x1f);
  puVar21[1] = (uint)bVar2;
  puVar29 = puVar21 + 2;
  bVar2 = *(byte *)((int)piVar14 + 0x1f);
  piVar12 = (int *)(uint)*(ushort *)(bVar2 + 0x2c);
  *puVar29 = (uint)puVar29;
  puVar21[3] = (uint)bVar2;
  bVar2 = *(byte *)((int)piVar14 + 0x1f);
  bVar3 = *(byte *)(bVar2 + 0x1f);
  *puVar29 = (uint)puVar29;
  puVar21[3] = (uint)puVar26;
  puVar21[4] = (uint)bVar2;
  *(short *)(piVar14 + 8) = (short)(piVar17 + 6);
  *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar14 + 0x1f);
  *puVar26 = (uint)bVar3;
  puVar26[1] = (uint)puVar26;
  piVar25 = (int *)(uint)*(byte *)((int)piVar14 + 0x1f);
  *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar14 + 0x1f);
  *piVar25 = iVar15;
  piVar25[1] = (int)(piVar17 + 6);
  piVar25[2] = (int)puVar29;
  *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar14 + 0x1f);
  iVar15 = *piVar12;
  *(short *)(piVar14 + 8) = (short)piVar12[1];
  *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar14 + 0x1f);
  puVar21 = puVar29;
LAB_0ca51770:
  piVar12 = piVar14;
  piVar17 = (int *)*piVar12;
  iVar13 = piVar12[1];
  piVar14 = piVar12 + 4;
  puVar21 = (uint *)((int)puVar21 << 2);
  *(ushort *)(piVar17 + 1) = (ushort)*(byte *)((int)piVar12 + 0x2f);
  iVar15 = *piVar17;
  do {
    puVar26 = (uint *)((int)puVar21 << 10);
    *(short *)(iVar15 + 4) = (short)puVar26;
    iVar13 = *(int *)(iVar13 + 8);
    iVar15 = *(int *)(iVar13 + 0xc);
    puVar21 = *(uint **)(iVar13 + 0x14);
    piVar17 = (int *)**(undefined4 **)(iVar13 + 0x18);
    bVar2 = *(byte *)((int)piVar12 + 0x2f);
    do {
      bVar4 = puVar26 == (uint *)0x0;
      *(ushort *)(iVar15 + 4) = (ushort)bVar2;
      puVar26 = (uint *)((int)register0x00000054 + 0x2a0);
      *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar12 + 0x2f);
      if (bVar4) goto LAB_0ca517f0;
      bVar4 = ((uint)puVar21 & 0x4000000) != 0;
      *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar12 + 0x2f);
      if (bVar4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (bVar4) goto LAB_0ca51770;
      bVar2 = *(byte *)((int)piVar12 + 0x2f);
      puVar26 = (uint *)((int)puVar21 << 6);
      *(ushort *)(iVar15 + 4) = (ushort)bVar2;
      if ((int)puVar26 < 0) {
        *(ushort *)(iVar15 + 4) = (ushort)bVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar2 = *(byte *)((int)piVar12 + 0x2f);
    } while ((int)puVar26 < 0);
    iVar13 = (int)puVar21 << 6;
    *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar12 + 0x2f);
  } while (-1 < iVar13);
  bVar2 = *(byte *)((int)piVar12 + 0x2f);
  piVar17 = (int *)((int)puVar21 << 10);
  *(ushort *)(iVar15 + 4) = (ushort)bVar2;
  if (in_OV != '\0') {
    *(ushort *)(iVar15 + 4) = (ushort)bVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0ca517f0:
  if (in_OV == '\0') {
    software_interrupt(100);
    uVar22 = (ushort)((uint)puVar21 >> 10);
    *(ushort *)(iVar15 + 4) = uVar22;
LAB_0ca516c8:
    *(ushort *)(iVar15 + 4) = uVar22;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar19 = (uint)*(byte *)((int)piVar12 + 0x2f);
  do {
    *(short *)(iVar15 + 4) = (short)uVar19;
    if (((uint)puVar21 & 0x40000) != 0 && ((uint)puVar21 & 0x3ffff) != 0) {
      *(short *)(piVar12 + 0xc) = (short)piVar17;
      *(short *)(iVar15 + 4) = (short)uVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar19 = (int)puVar21 << 0x12;
    *(undefined2 *)(iVar15 + 4) = 0;
  } while (uVar19 != 0 && (int)uVar19 < 0 == (bool)in_OV);
  bVar2 = *(byte *)(*(byte *)((int)piVar12 + 0x2f) + 0x1f);
  if (uVar19 != 0 && (int)uVar19 < 0 == (bool)in_OV) {
    *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar12 + 0x2f);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x34,0xca51814);
    (*pcVar1)();
  }
  *(short *)(iVar15 + 4) = (short)((uint)puVar21 >> 2);
  *piVar17 = (int)piVar17;
  piVar17[1] = (uint)bVar2;
  piVar17[2] = (int)puVar26;
  bVar2 = *(byte *)((int)piVar12 + 0x2f);
  *(short *)(piVar12 + 0xc) = (short)piVar17;
  *(ushort *)(iVar15 + 4) = (ushort)bVar2;
  *piVar17 = iVar15;
  piVar17[1] = (uint)bVar2;
  piVar17 = piVar17 + 2;
  bVar2 = *(byte *)((int)piVar12 + 0x2f);
  goto LAB_0ca51722;
}


