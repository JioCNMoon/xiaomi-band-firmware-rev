// FUN_0ca50a78 @ 0xca50a78  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca50e8e) */
/* WARNING: Removing unreachable block (ram,0x0ca50e96) */
/* WARNING: Removing unreachable block (ram,0x0ca50f38) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0ca50a78(ushort *param_1,ushort *param_2,int *param_3,int param_4)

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
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  ushort unaff_r4;
  int *piVar16;
  undefined4 *unaff_r5;
  uint uVar17;
  int iVar18;
  uint *puVar19;
  ushort uVar20;
  int unaff_r7;
  undefined4 *puVar21;
  undefined4 *puVar22;
  int *piVar23;
  uint *puVar24;
  undefined4 in_lr;
  char in_OV;
  bool bVar25;
  bool bVar26;
  uint *puVar27;
  
code_r0x0ca50a78:
  uVar20 = (ushort)param_1;
  param_2[0x10] = uVar20;
  *(short *)(param_3 + 1) = (short)unaff_r7;
  *(ushort *)(unaff_r5 + 3) = unaff_r4;
  puVar21 = (undefined4 *)((int)unaff_r5 << 10);
  uVar7 = SUB42(puVar21,0);
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(ushort *)(param_4 + 0x1a) = unaff_r4;
  *param_2 = uVar20;
  *(undefined2 *)(param_3 + 1) = uVar7;
  param_2[0xe] = uVar20;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(ushort *)(param_4 + 0x2c) = uVar20;
LAB_0ca50a98:
  *(short *)(param_3 + 1) = (short)puVar21;
  *(short *)((int)puVar21 + 0x36) = (short)param_1;
  *(short *)(param_3 + 1) = (short)puVar21;
  *(short *)(param_3 + 0xf) = (short)param_1;
  *(int *)((int)register0x00000054 + 0x3f0) = (int)unaff_r5 << 2;
  uVar7 = (undefined2)((int)unaff_r5 * 0x400);
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(int *)((int)register0x00000054 + 0x3e0) = (int)unaff_r5 << 2;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(int *)((int)register0x00000054 + 0x3d0) = (int)unaff_r5 << 2;
  *(int *)((int)register0x00000054 + 0x3e0) = (int)unaff_r5 << 2;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(undefined2 *)(param_3 + 1) = uVar7;
  iVar14 = (int)unaff_r5 << 4;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(undefined2 *)(param_3 + 1) = uVar7;
  uVar8 = (ushort)iVar14;
  param_2[0x10] = uVar8;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(int *)((int)register0x00000054 + 0x330) = iVar14;
  param_2[0x10] = uVar8;
  *(undefined2 *)(param_3 + 1) = uVar7;
  uVar20 = *(ushort *)((int)param_3 + 0x3e);
  *param_2 = uVar20;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(uint *)((int)register0x00000054 + 0x220) = (uint)uVar20;
  *(int *)((int)register0x00000054 + 0x300) = iVar14;
  *(uint *)((int)register0x00000054 + 0x3b0) = (uint)uVar20;
  *(int *)((int)register0x00000054 + 0x310) = iVar14;
  *(ushort **)((int)register0x00000054 + 0xc0) = param_2;
  param_2[0x10] = uVar8;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(ushort **)((int)register0x00000054 + 800) = param_2;
  *(int *)((int)register0x00000054 + 0x300) = iVar14;
  *(ushort **)((int)register0x00000054 + 0x3c0) = param_2;
  *(int *)((int)register0x00000054 + 0x310) = iVar14;
  bVar2 = *(byte *)((int)unaff_r5 * 0x400 + 0x1f);
  *(int **)((int)register0x00000054 + 0x50) = param_3;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(int **)((int)register0x00000054 + 800) = param_3;
  *(undefined2 *)(param_3 + 1) = 0;
  *(int *)((int)register0x00000054 + 0x2c0) = iVar14;
  puVar21 = (undefined4 *)((int)unaff_r5 * 0x400000);
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)((int)register0x00000054 + 0x270) = (uint)bVar2;
  *(int *)((int)register0x00000054 + 0x2c0) = iVar14;
  *(uint *)((int)register0x00000054 + 0x2d0) = (uint)*(byte *)((int)puVar21 + 0x1f);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 **)((int)register0x00000054 + 0x110) =
       (undefined1 *)((int)register0x00000054 + 0x2c0);
  unaff_r5 = (undefined4 *)((int)unaff_r5 << 0xc);
  piVar13 = (int *)register0x00000054;
LAB_0ca50b70:
  uVar7 = SUB42(puVar21,0);
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(undefined4 **)((int)piVar13 + 0x30) = puVar21;
  *(int *)((int)piVar13 + 0x290) = iVar14;
  *(undefined4 **)((int)piVar13 + 0xf0) = puVar21;
  *(int *)((int)piVar13 + 0x2a0) = iVar14;
  *(undefined4 **)((int)piVar13 + 0x2b0) = puVar21;
  *(undefined2 *)(param_3 + 1) = uVar7;
  param_2[0x10] = (ushort)iVar14;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(int *)((int)piVar13 + 0x250) = iVar14;
  uVar10 = *(undefined4 *)((int)piVar13 + 800);
  uVar7 = (undefined2)((int)unaff_r5 << 10);
  *(undefined2 *)(param_3 + 1) = uVar7;
  uVar20 = (ushort)uVar10;
  param_2[0x10] = uVar20;
  *(undefined2 *)(param_3 + 1) = uVar7;
  param_2[0x10] = (ushort)*(undefined4 *)((int)piVar13 + 0x120);
  *(undefined2 *)(param_3 + 1) = uVar7;
  param_2[0x10] = uVar20;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *param_2 = uVar20;
  *(undefined2 *)(param_3 + 1) = uVar7;
  param_2[0x10] = uVar20;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *param_2 = uVar20;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *param_2 = uVar20;
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(undefined2 *)(param_3 + 1) = 0;
  *(int *)((int)piVar13 + 0x120) = (int)unaff_r5 << 2;
  uVar10 = *(undefined4 *)((int)piVar13 + 0x250);
  param_2[0x10] = (ushort)((int)unaff_r5 << 2);
  *(short *)(param_3 + 1) = (short)uVar10;
  *(undefined2 *)(param_3 + 1) = 0;
  param_2 = (ushort *)&LAB_0ca50e60;
  uRam0ca50c4c = (undefined2)((int)unaff_r5 << 2);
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
  *(undefined4 *)((int)piVar13 + 0x3b0) = 0xca50d60;
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
  *(undefined4 *)((int)piVar13 + 0x3a0) = 0xca50d60;
  *(undefined4 *)((int)piVar13 + 0x3b0) = 0xca50d60;
  param_1 = (ushort *)((int)piVar13 + 0x210);
  unaff_r5 = (undefined4 *)0x32943ac0;
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
  uRam0ca50d64 = 0x1020;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
  *(undefined2 *)((int)piVar13 + 0xd4) = 0x1020;
  *(undefined1 **)((int)piVar13 + 0x380) = (undefined1 *)((int)piVar13 + 0x150);
  *(undefined2 *)((int)piVar13 + 0x204) = 0x1020;
  param_3 = (int *)((int)piVar13 + 0x3d0);
  *(undefined2 *)((int)piVar13 + 0x3d4) = 0;
  *(int **)((int)piVar13 + 0x350) = param_3;
  *(int **)((int)piVar13 + 0x360) = param_3;
  *(undefined2 *)((int)piVar13 + 0x3d4) = 0;
  *(int **)((int)piVar13 + 0x350) = param_3;
  *(undefined2 *)((int)piVar13 + 0x3d4) = 0;
  puVar21 = (undefined4 *)((int)piVar13 + 0x3b0);
  *(int **)((int)piVar13 + 0x340) = param_3;
  *(int **)((int)piVar13 + 0x350) = param_3;
  register0x00000054 = (BADSPACEBASE *)((int)piVar13 + -0x160);
  uVar7 = SUB42(puVar21,0);
  *(undefined2 *)((int)piVar13 + 0x3d4) = uVar7;
  if (*(char *)((int)piVar13 + 0x3cf) != '\0') {
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    *(undefined2 *)((int)piVar13 + 0x3d4) = uVar7;
    puVar15 = (undefined4 *)0xca50eb00;
    *(undefined2 *)((int)piVar13 + 0x3d4) = uVar7;
    piVar16 = (int *)((int)piVar13 + 0x160);
    *(undefined2 *)((int)piVar13 + 0x3d4) = uVar7;
    register0x00000054 = (BADSPACEBASE *)((int)piVar13 + -0x160);
    if (param_1 == (ushort *)0x0) goto LAB_0ca50d62;
    *(undefined2 *)((int)piVar13 + 0x3d4) = uVar7;
    *(undefined4 *)((int)piVar13 + -0x164) = in_lr;
    *(undefined4 **)((int)piVar13 + -0x168) = puVar21;
    *(undefined4 *)((int)piVar13 + -0x16c) = 0x32943ac0;
    register0x00000054 = (BADSPACEBASE *)((int)piVar13 + -0x170);
    *(undefined4 *)register0x00000054 = 0xca50eb00;
    *(undefined2 *)((int)piVar13 + 0x3d4) = uVar7;
    if (piVar16 == (int *)0x0) {
      unaff_r5 = (undefined4 *)0xca50eb00;
    }
    *(undefined2 *)((int)piVar13 + 0x3d4) = uVar7;
    param_1 = (ushort *)
              (((uint)param_1 >> 0x10) << 0x18 | ((uint)param_1 >> 0x18) << 0x10 |
               ((uint)param_1 & 0xff) << 8 | (uint)param_1 >> 8 & 0xff);
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    *(undefined2 *)((int)piVar13 + 0x3d4) = uVar7;
  }
  puVar15 = (undefined4 *)0xca50eb00;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
  *(undefined2 *)((int)piVar13 + 0x3d4) = uVar7;
  *(int **)((int)register0x00000054 + 0x240) = param_3;
  software_hlt(8);
LAB_0ca50d30:
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
  _LAB_0ca50e60 = SUB42(param_1,0);
  uVar7 = SUB42(puVar21,0);
  *(undefined2 *)(param_3 + 1) = uVar7;
  puVar22 = puVar21;
  if (param_1 != (ushort *)0x0) goto LAB_0ca50d82;
  *(undefined2 *)(param_3 + 1) = uVar7;
  software_bkpt(0x34);
  *(undefined2 *)(param_3 + 1) = uVar7;
  unaff_r5 = (undefined4 *)((int)unaff_r5 << 4);
  *(undefined2 *)(param_3 + 1) = uVar7;
  *(int **)((int)register0x00000054 + 0x1d0) = param_3;
  piVar16 = (int *)(uint)*(byte *)((int)puVar21 + 0x1f);
LAB_0ca50d58:
  do {
    *(short *)(param_3 + 1) = (short)puVar21;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
LAB_0ca50d62:
    *(short *)(param_3 + 1) = (short)puVar21;
    *param_3 = (int)param_3;
    param_3[1] = (int)piVar16;
LAB_0ca50d68:
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    *(short *)(param_3 + 1) = (short)puVar21;
    *param_3 = (int)param_3;
    param_3[1] = 0x7f;
    *(int **)((int)register0x00000054 + 0x180) = param_3;
    bVar2 = *(byte *)((int)puVar21 + 0x1f);
    *param_3 = (int)puVar15;
    param_3[1] = (uint)bVar2;
    param_3[2] = 0x7f;
    *(int **)((int)register0x00000054 + 400) = param_3 + 3;
    bVar2 = *(byte *)((int)puVar21 + 0x1f);
    param_3[3] = (int)puVar15;
    param_3[4] = (uint)bVar2;
    param_3[5] = (int)unaff_r5;
    param_3[6] = 0x7f;
    param_3 = param_3 + 7;
    *(int **)((int)register0x00000054 + 0x1a0) = param_3;
    puVar22 = puVar21;
LAB_0ca50d82:
    *puVar15 = param_3;
    puVar15[1] = puVar22;
    puVar15 = puVar15 + 2;
    uVar7 = SUB42(puVar22,0);
    *(undefined2 *)(param_3 + 1) = uVar7;
    *unaff_r5 = 0x7f;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e6c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e88) is written */
    *(undefined2 *)(param_3 + 1) = uVar7;
    unaff_r5[1] = puVar15;
    unaff_r5[2] = puVar22;
    *(undefined2 *)(param_3 + 1) = uVar7;
    *puVar22 = param_3;
    puVar22[1] = puVar15;
    puVar22[2] = (int *)((int)register0x00000054 + 0x2c0);
    puVar22[3] = unaff_r5 + 3;
    puVar22[4] = 0x7f;
    puVar21 = puVar22 + 5;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e6c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e88) is written */
    *(int **)((int)register0x00000054 + 0x150) = param_3;
    *puVar21 = param_3;
    puVar22[6] = puVar15;
    puVar22[7] = (uint)*(byte *)((int)puVar22 + 0x33);
    puVar22[8] = puVar21;
    *(short *)(param_3 + 1) = (short)puVar21;
    param_1 = param_1 + 8;
LAB_0ca50db0:
    *(short *)(param_3 + 1) = (short)puVar21;
    puVar15 = (undefined4 *)param_3[1];
    puVar21 = (undefined4 *)param_3[3];
    *(short *)(*param_3 + 4) = (short)puVar21;
    param_3 = (int *)*puVar15;
LAB_0ca50dc0:
    *(int **)((int)register0x00000054 + 0x100) = param_3;
    *(int **)((int)register0x00000054 + 0x110) = param_3;
    param_3 = *(int **)(uint)*(byte *)((int)puVar21 + 0x1f);
    puVar21 = (undefined4 *)(((undefined4 *)(uint)*(byte *)((int)puVar21 + 0x1f))[2] << 2);
    *(short *)(param_3 + 1) = (short)puVar21;
    unaff_r5 = puRam00000083;
    iVar14 = iRam0000007f;
LAB_0ca50dd8:
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    uRam0ca50e80 = (undefined2)iVar14;
    *(short *)(param_3 + 1) = (short)puVar21;
    puVar21 = puRam00000087;
    bVar4 = ((uint)unaff_r5 & 0x40000000) != 0;
    bVar25 = (int)unaff_r5 << 2 < 0;
    bVar26 = (int)unaff_r5 << 2 == 0;
    uVar7 = SUB42(puRam00000087,0);
    *(undefined2 *)(param_3 + 1) = uVar7;
    uVar9 = SUB42(param_1,0);
    if (bVar26) goto LAB_0ca50df0;
LAB_0ca50de8:
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    uRam0ca50e80 = uVar9;
    *(undefined2 *)(param_3 + 1) = uVar7;
    if (bVar26) goto LAB_0ca50e20;
LAB_0ca50df0:
    *(int **)((int)register0x00000054 + 0xa0) = param_3;
    piVar16 = (int *)(uint)*(byte *)((int)puVar21 + 0x1f);
    if (bVar26) goto LAB_0ca50ef0;
LAB_0ca50df8:
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
    puVar15 = (undefined4 *)((int)unaff_r5 << 2);
    _LAB_0ca50e60 = uVar9;
    *(undefined2 *)(param_3 + 1) = uVar7;
  } while (bVar26);
  iVar14 = (int)unaff_r5 << 2;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e6c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e88) is written */
  uRam0ca50e80 = 0xe60;
  *(undefined2 *)(param_3 + 1) = uVar7;
  if (bVar26) {
    *(int **)((int)register0x00000054 + 0x70) = param_3;
    if (!bVar26) goto LAB_0ca50dd8;
    _LAB_0ca50e60 = uVar9;
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
    *(undefined2 *)(param_3 + 1) = uVar7;
    if (bVar4) goto LAB_0ca50e30;
  }
  while( true ) {
    *(int **)((int)register0x00000054 + 0x60) = param_3;
    if (bVar4) goto LAB_0ca50ec0;
LAB_0ca50e20:
    puVar15 = (undefined4 *)((int)unaff_r5 << 2);
    *(undefined2 *)(param_3 + 1) = uVar7;
    if (!bVar4) goto LAB_0ca50ed0;
    *(int **)((int)register0x00000054 + 0x50) = param_3;
    if (!bVar4) break;
LAB_0ca50e30:
    puVar15 = (undefined4 *)((int)unaff_r5 << 2);
    piVar16 = (int *)((int)register0x00000054 + 0x2c0);
    *(undefined2 *)(param_3 + 1) = uVar7;
    if (bVar25 == false) goto LAB_0ca50ea8;
    *(int **)((int)register0x00000054 + 0x40) = param_3;
    piVar16 = (int *)(uint)*(byte *)((int)puVar21 + 0x1f);
    if (bVar25 == false) goto LAB_0ca50d58;
    uRam0ca50e80 = uVar9;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    *(undefined2 *)(param_3 + 1) = uVar7;
    if (bVar25 == false) goto LAB_0ca50d68;
    *(int **)((int)register0x00000054 + 0x30) = param_3;
    if (bVar25 == false) goto LAB_0ca50db0;
LAB_0ca50e50:
    bVar4 = ((uint)unaff_r5 & 0x40000000) != 0;
    bVar25 = (int)unaff_r5 << 2 < 0;
    bVar26 = (int)unaff_r5 << 2 == 0;
    *(undefined2 *)(param_3 + 1) = uVar7;
    if (bVar25) {
      *(int **)((int)register0x00000054 + 0x20) = param_3;
LAB_0ca50e60:
      bVar4 = ((uint)unaff_r5 & 0x40000000) != 0;
      bVar25 = (int)unaff_r5 << 2 < 0;
      bVar26 = (int)unaff_r5 << 2 == 0;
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
        if (!bVar26 && bVar25 == (bool)in_OV) {
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(undefined2 *)(param_3 + -0x1c) = 0x7f;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          *(undefined2 *)(param_3 + -0x59) = 0x7f;
          *(undefined2 *)(param_3 + -0x59) = 0x7f;
          *(undefined2 *)(param_3 + -0x59) = 0x7f;
          *(ushort **)((int)register0x00000054 + 0x90) = param_1;
          in_OV = SBORROW4((int)((int)register0x00000054 + 0x2c0),0xfc);
          *(undefined2 *)(param_3 + -0x59) = 0;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          uRam0ca50e80 = 0xab;
          *(undefined2 *)(param_3 + -0x59) = 0x7f;
          *(int *)((int)register0x00000054 + 0x60) = 0x7ffc8fdc;
          sRam809701cc = ((short)unaff_r5 + -0x74) * 4;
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
          iVar14 = 0;
          iRam0000002c = (int)(short)uRamfff91fe8;
          uRam809702ab = (ushort)bRam0093929f;
          uRam809702cb = uRam16b8003a;
          unaff_r5 = (undefined4 *)0x0;
          uRam809700af = (ushort)bRam809702ca;
          puVar21 = (undefined4 *)(uint)bRam809702ca;
          uVar17 = uRam0000006c;
          uRam7ffc8ff8 = uRam00000060;
          uRam809702b3 = uRam00000060;
LAB_0ca51430:
          *(short *)(param_3 + 1) = (short)puVar21;
          *(char *)(uVar17 + 3) = (char)uVar17;
          uVar5 = (undefined1)*(ushort *)(iVar14 + 0x3a);
          *(undefined1 *)(*(ushort *)(iVar14 + 0x3a) + 4) = uVar5;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          uVar6 = SUB41((int *)((int)register0x00000054 + 0x2c0),0);
          *(undefined1 *)((int)register0x00000054 + 0x2c5) = uVar6;
          *(short *)(param_3 + 1) = (short)((int)unaff_r5 * 0x400);
          *(undefined1 *)((int)unaff_r5 * 0x400 + 7) = uVar6;
          *(short *)(param_3 + 1) = (short)((int)unaff_r5 << 2);
          *(undefined1 *)((int)param_2 + 0xd) = uVar6;
          *(undefined2 *)(param_3 + 1) = 0;
          *(undefined1 *)(param_2 + 8) = uVar6;
          param_2[0x10] = (ushort)iVar14;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined1 *)((int)param_3 + 0x12) = uVar5;
          *(undefined1 *)((int)param_3 + 0x13) = uVar5;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined1 *)(param_2 + 10) = uVar5;
          uVar5 = *(undefined1 *)(*(byte *)((int)param_2 + 0x1f) + 0x1f);
          uVar6 = (undefined1)*(ushort *)((int)register0x00000054 + 0x2f8);
          *(undefined1 *)(*(ushort *)((int)register0x00000054 + 0x2f8) + 0x15) = uVar6;
          *(short *)(param_3 + 1) = (short)((uint)unaff_r5 >> 2);
          *(undefined1 *)(iVar14 + 0x19) = uVar6;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined1 *)(iVar14 + 0x1b) = uVar5;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          uVar17 = (int)unaff_r5 << 0xe;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(short *)(param_3 + 1) = (short)(uVar17 >> 2);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(short *)(param_3 + 1) = (short)(uVar17 >> 2);
          bVar2 = *(byte *)((int)unaff_r5 * 0x4000 + 0x1e);
          *(undefined2 *)(param_3 + 1) = 0;
          param_2[9] = (ushort)bVar2;
          bVar3 = *(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)bVar3;
          *(ushort *)(bVar3 + 0x16) = (ushort)bVar2;
          *(short *)(param_3 + 1) = (short)(uVar17 >> 2);
          *(ushort *)((int)unaff_r5 * 0x4000 + 0x24) = (ushort)bVar2;
          *(undefined2 *)(param_3 + 1) = 0;
          param_2[0x1b] = 0;
          *(short *)(param_3 + 1) = (short)(uVar17 >> 2);
          *(undefined2 *)(param_3 + 1) = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          uVar20 = *(ushort *)(*(ushort *)(param_3 + 9) + 0x32);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined2 *)(param_3 + 1) = 0;
          *(uint *)((int)register0x00000054 + 0xa0) = (uint)uVar20;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(uint *)((int)register0x00000054 + 0x310) = (uint)uVar20;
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
          iVar14 = *(int *)((int)register0x00000054 + 0x3f0);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          iVar12 = *(int *)((int)register0x00000054 + 0x3f0);
          *(short *)(iVar12 + 0x20) = (short)iVar14;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)(iVar12 + 0x1f);
          iVar14 = *(int *)register0x00000054;
          *(undefined2 *)(iVar12 + 0x20) = 0;
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          iVar14 = *(int *)((int)register0x00000054 + 0x3a0);
          *(undefined2 *)(iVar14 + 4) = 0;
          iVar18 = *(int *)((int)register0x00000054 + 0x2d0);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(undefined2 *)(iVar14 + 4) = 0;
          *(short *)(iVar12 + 0x20) = (short)(iVar18 << 10);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(undefined2 *)(iVar12 + 0x20) = 0x19a8;
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(undefined2 *)(iVar12 + 0x20) = 0x19a8;
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          uVar7 = *(undefined2 *)(*(byte *)(iVar12 + 0x1f) + 0x2e);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(undefined2 *)(iVar12 + 0x20) = uVar7;
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          piVar13 = (int *)((int)register0x00000054 + 0x2f0);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)register0x00000054 + 0x30f);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)register0x00000054 + 0x30f);
          puVar24 = (uint *)((int)register0x00000054 + 0x350);
          uVar17 = (uint)*(byte *)(*(byte *)((int)register0x00000054 + 0x30f) + 0x1f);
          if (uVar17 == 0) {
            *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)register0x00000054 + 0x30f);
            return *(undefined2 *)(*(int *)((int)register0x00000054 + -0x20) + 0x2e);
          }
          piVar16 = (int *)0x67600000;
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)register0x00000054 + 0x30f);
          bVar2 = *(byte *)((int)register0x00000054 + 0x30f);
          puVar19 = (uint *)0x94676000;
          *(ushort *)(iVar14 + 4) = (ushort)bVar2;
          if (uVar17 == 0) goto LAB_0ca51722;
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)register0x00000054 + 0x30f);
          *(uint *)((int)register0x00000054 + -0x24) = uVar17;
          uVar20 = (ushort)*(byte *)((int)register0x00000054 + 0x30f);
          goto LAB_0ca516c8;
        }
LAB_0ca50eb8:
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
        uRam0ca50e80 = uVar9;
        *(undefined2 *)(param_3 + 1) = uVar7;
        if (!bVar26 && bVar25 == (bool)in_OV) {
          *(undefined1 **)((int)register0x00000054 + 0x2f0) = &LAB_0ca50e60;
          goto LAB_0ca50a98;
        }
LAB_0ca50ec0:
        *(undefined1 **)((int)register0x00000054 + 0x340) = &LAB_0ca50e60;
        if (!bVar26 && bVar25 == (bool)in_OV) goto LAB_0ca50de8;
        *(undefined1 **)((int)register0x00000054 + 0x350) = &LAB_0ca50e60;
        if (!bVar26 && bVar25 == (bool)in_OV) goto LAB_0ca50e30;
LAB_0ca50ed0:
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
        _LAB_0ca50e60 = uVar9;
        *(undefined2 *)(param_3 + 1) = uVar7;
        if (!bVar26 && bVar25 == (bool)in_OV) goto LAB_0ca50e60;
LAB_0ca50ed8:
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
        *(undefined2 *)(param_3 + 1) = uVar7;
        if (!bVar26 && bVar25 == (bool)in_OV) goto LAB_0ca50eb8;
        while( true ) {
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
          _LAB_0ca50e60 = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar7;
          if (!bVar26 && bVar25 == (bool)in_OV) goto LAB_0ca50ed8;
          uRam0ca50e80 = uVar9;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          *(undefined2 *)(param_3 + 1) = uVar7;
          if (bVar26 || bVar25 != (bool)in_OV) goto LAB_0ca50f20;
LAB_0ca50ef0:
          iVar14 = (int)unaff_r5 << 2;
          *(undefined1 **)((int)register0x00000054 + 0x2e0) = &LAB_0ca50e60;
          if (bVar26 || bVar25 != (bool)in_OV) {
            *(undefined1 **)((int)register0x00000054 + 0x310) = &LAB_0ca50e60;
            uVar17 = (uint)*(byte *)((int)puVar21 + 0x1f);
            goto LAB_0ca51430;
          }
          iVar14 = (int)unaff_r5 << 2;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e6c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e88) is written */
          *(undefined1 **)((int)register0x00000054 + 0x2f0) = &LAB_0ca50e60;
          if (bVar26 || bVar25 != (bool)in_OV) {
            *(undefined1 **)((int)register0x00000054 + 0x2e0) = &LAB_0ca50e60;
            piVar13 = (int *)register0x00000054;
            goto LAB_0ca50b70;
          }
          *(undefined1 **)((int)register0x00000054 + 0x300) = &LAB_0ca50e60;
          if (bVar26 || bVar25 != (bool)in_OV) {
            uVar7 = (undefined2)((uint)unaff_r5 >> 10);
            *(undefined2 *)(param_3 + 1) = uVar7;
            *(undefined1 **)((int)register0x00000054 + 0x200) = &LAB_0ca50e60;
            _LAB_0ca50e60 = uVar9;
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
            *(undefined2 *)(param_3 + 1) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          *(undefined1 **)((int)register0x00000054 + 0x310) = &LAB_0ca50e60;
          if (bVar26 || bVar25 != (bool)in_OV) goto LAB_0ca50e50;
          *(undefined1 **)((int)register0x00000054 + 800) = &LAB_0ca50e60;
          if (bVar26 || bVar25 != (bool)in_OV) break;
          *(undefined1 **)((int)register0x00000054 + 0x330) = &LAB_0ca50e60;
          if (!bVar26 && bVar25 == (bool)in_OV) {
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
                    /* WARNING: Read-only address (ram,0x0ca50e88) is written */
        bVar4 = ((uint)unaff_r5 & 0x40000000) != 0;
        iVar14 = (int)unaff_r5 * 4;
        bVar25 = iVar14 < 0;
        bVar26 = iVar14 == 0;
        *(undefined2 *)(param_3 + 1) = uVar7;
        if (in_OV == '\0') {
          *(undefined2 *)(param_3 + 1) = uVar7;
          iVar12 = (int)unaff_r5 * 0x4000000;
          *(undefined2 *)(param_3 + 1) = 0;
          puRam0ca50e88 = param_1;
                    /* WARNING: Read-only address (ram,0x0ca50e88) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
          *(undefined2 *)(param_3 + 1) = 0;
          *(ushort **)(iVar14 + 0x2c) = param_1;
          *(undefined2 *)(param_3 + 1) = 0;
          param_3[0x10] = (int)register0x00000054 + 0x2c0;
          *(int **)((int)register0x00000054 + 0x2a0) = (int *)((int)register0x00000054 + 0x2c0);
          bVar2 = *(byte *)(iVar12 + 0x1f);
          param_3[0x11] = (int)param_1;
          *(uint *)((int)register0x00000054 + 0x2b0) = (uint)bVar2;
          bVar2 = *(byte *)(iVar12 + 0x1f);
          unaff_r5[0x11] = (uint)bVar2;
          *(uint *)((int)register0x00000054 + 0x2c0) = (uint)bVar2;
          bVar2 = *(byte *)(iVar12 + 0x1f);
          unaff_r5[0x12] = param_1;
          uVar7 = (undefined2)((int)unaff_r5 * 4);
          *(undefined2 *)(param_3 + 1) = uVar7;
          unaff_r5[0x14] = (uint)bVar2;
          *(uint *)((int)register0x00000054 + 0x2b0) = (uint)bVar2;
          param_3[0x16] = (uint)*(byte *)((int)unaff_r5 * 4 + 0x1f);
          *(undefined2 *)(param_3 + 1) = uVar7;
          puRam000000e3 = param_1;
          *(undefined2 *)(param_3 + 1) = 0;
          unaff_r7 = (int)unaff_r5 * 4;
          uVar7 = (undefined2)unaff_r7;
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(undefined2 *)(param_3 + 1) = uVar7;
          iVar14 = iRam000000cb;
          *(int *)((int)register0x00000054 + 0x220) = -0x7f687bf5;
          *(int *)((int)register0x00000054 + 0x230) = *(int *)(*(byte *)(unaff_r7 + 0x1f) + 0x48);
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(int *)((int)register0x00000054 + 0x220) = *(int *)(iVar14 + 0x54);
          *(uint *)((int)register0x00000054 + 0x230) = (uint)*(byte *)(unaff_r7 + 0x1f);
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
          *(undefined1 *)(unaff_r5 + 2) = 8;
          *(undefined2 *)(param_3 + 1) = uVar7;
          uRam0000008f = 8;
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(char *)((int)unaff_r5 + 0x16) = (char)(int *)((int)register0x00000054 + 0x2c0);
          param_4 = (int)unaff_r5 << 2;
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(char *)((int)register0x00000054 + 0x2d9) =
               (char)(int *)((int)register0x00000054 + 0x2c0);
          unaff_r5 = (undefined4 *)((int)unaff_r5 * 4);
          *(undefined2 *)(param_3 + 1) = uVar7;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(undefined2 *)(param_3 + 1) = uVar7;
          bVar2 = *(byte *)((int)param_3 + 0x1a);
          param_1 = (ushort *)(uint)bVar2;
          *(undefined2 *)(param_3 + 1) = uVar7;
          *param_1 = (ushort)bVar2;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          *(undefined2 *)(param_3 + 1) = uVar7;
          *(short *)unaff_r5 = (short)(int *)((int)register0x00000054 + 0x2c0);
          *(int **)((int)register0x00000054 + 0xa0) = (int *)((int)register0x00000054 + 0x2c0);
          unaff_r4 = (ushort)*(byte *)(unaff_r7 + 0x1f);
                    /* WARNING: Read-only address (ram,0x0ca50e6c) is written */
          uRam0ca50e6c = (ushort)bVar2;
          goto code_r0x0ca50a78;
        }
        *(undefined1 **)((int)register0x00000054 + 0x390) = &LAB_0ca50e60;
        piVar16 = (int *)(uint)*(byte *)((int)puVar21 + 0x1f);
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
  *piVar16 = iVar14;
  piVar16[1] = (int)puVar19;
  piVar16[2] = (uint)bVar2;
  bVar2 = *(byte *)((int)piVar13 + 0x1f);
  *(short *)(piVar13 + 8) = (short)(piVar16 + 3);
  *(ushort *)(iVar14 + 4) = (ushort)bVar2;
  piVar16[3] = (int)puVar19;
  piVar16[4] = (int)puVar24;
  piVar16[5] = (uint)bVar2;
  bVar2 = *(byte *)((int)piVar13 + 0x1f);
  puVar21 = (undefined4 *)(uint)*(byte *)(bVar2 + 0x1f);
  *puVar21 = puVar24;
  puVar21[1] = (uint)bVar2;
  bVar2 = *(byte *)((int)piVar13 + 0x1f);
  *puVar19 = (uint)*(byte *)(bVar2 + 0x1f);
  puVar19[1] = (uint)bVar2;
  puVar27 = puVar19 + 2;
  bVar2 = *(byte *)((int)piVar13 + 0x1f);
  piVar11 = (int *)(uint)*(ushort *)(bVar2 + 0x2c);
  *puVar27 = (uint)puVar27;
  puVar19[3] = (uint)bVar2;
  bVar2 = *(byte *)((int)piVar13 + 0x1f);
  bVar3 = *(byte *)(bVar2 + 0x1f);
  *puVar27 = (uint)puVar27;
  puVar19[3] = (uint)puVar24;
  puVar19[4] = (uint)bVar2;
  *(short *)(piVar13 + 8) = (short)(piVar16 + 6);
  *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar13 + 0x1f);
  *puVar24 = (uint)bVar3;
  puVar24[1] = (uint)puVar24;
  piVar23 = (int *)(uint)*(byte *)((int)piVar13 + 0x1f);
  *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar13 + 0x1f);
  *piVar23 = iVar14;
  piVar23[1] = (int)(piVar16 + 6);
  piVar23[2] = (int)puVar27;
  *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar13 + 0x1f);
  iVar14 = *piVar11;
  *(short *)(piVar13 + 8) = (short)piVar11[1];
  *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar13 + 0x1f);
  puVar19 = puVar27;
LAB_0ca51770:
  piVar11 = piVar13;
  piVar16 = (int *)*piVar11;
  iVar12 = piVar11[1];
  piVar13 = piVar11 + 4;
  puVar19 = (uint *)((int)puVar19 << 2);
  *(ushort *)(piVar16 + 1) = (ushort)*(byte *)((int)piVar11 + 0x2f);
  iVar14 = *piVar16;
  do {
    puVar24 = (uint *)((int)puVar19 << 10);
    *(short *)(iVar14 + 4) = (short)puVar24;
    iVar12 = *(int *)(iVar12 + 8);
    iVar14 = *(int *)(iVar12 + 0xc);
    puVar19 = *(uint **)(iVar12 + 0x14);
    piVar16 = (int *)**(undefined4 **)(iVar12 + 0x18);
    bVar2 = *(byte *)((int)piVar11 + 0x2f);
    do {
      bVar4 = puVar24 == (uint *)0x0;
      *(ushort *)(iVar14 + 4) = (ushort)bVar2;
      puVar24 = (uint *)((int)register0x00000054 + 0x2a0);
      *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar11 + 0x2f);
      if (bVar4) goto LAB_0ca517f0;
      bVar4 = ((uint)puVar19 & 0x4000000) != 0;
      *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar11 + 0x2f);
      if (bVar4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (bVar4) goto LAB_0ca51770;
      bVar2 = *(byte *)((int)piVar11 + 0x2f);
      puVar24 = (uint *)((int)puVar19 << 6);
      *(ushort *)(iVar14 + 4) = (ushort)bVar2;
      if ((int)puVar24 < 0) {
        *(ushort *)(iVar14 + 4) = (ushort)bVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar2 = *(byte *)((int)piVar11 + 0x2f);
    } while ((int)puVar24 < 0);
    iVar12 = (int)puVar19 << 6;
    *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar11 + 0x2f);
  } while (-1 < iVar12);
  bVar2 = *(byte *)((int)piVar11 + 0x2f);
  piVar16 = (int *)((int)puVar19 << 10);
  *(ushort *)(iVar14 + 4) = (ushort)bVar2;
  if (in_OV != '\0') {
    *(ushort *)(iVar14 + 4) = (ushort)bVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0ca517f0:
  if (in_OV == '\0') {
    software_interrupt(100);
    uVar20 = (ushort)((uint)puVar19 >> 10);
    *(ushort *)(iVar14 + 4) = uVar20;
LAB_0ca516c8:
    *(ushort *)(iVar14 + 4) = uVar20;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar17 = (uint)*(byte *)((int)piVar11 + 0x2f);
  do {
    *(short *)(iVar14 + 4) = (short)uVar17;
    if (((uint)puVar19 & 0x40000) != 0 && ((uint)puVar19 & 0x3ffff) != 0) {
      *(short *)(piVar11 + 0xc) = (short)piVar16;
      *(short *)(iVar14 + 4) = (short)uVar17;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar17 = (int)puVar19 << 0x12;
    *(undefined2 *)(iVar14 + 4) = 0;
  } while (uVar17 != 0 && (int)uVar17 < 0 == (bool)in_OV);
  bVar2 = *(byte *)(*(byte *)((int)piVar11 + 0x2f) + 0x1f);
  if (uVar17 != 0 && (int)uVar17 < 0 == (bool)in_OV) {
    *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar11 + 0x2f);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x34,0xca51814);
    (*pcVar1)();
  }
  *(short *)(iVar14 + 4) = (short)((uint)puVar19 >> 2);
  *piVar16 = (int)piVar16;
  piVar16[1] = (uint)bVar2;
  piVar16[2] = (int)puVar24;
  bVar2 = *(byte *)((int)piVar11 + 0x2f);
  *(short *)(piVar11 + 0xc) = (short)piVar16;
  *(ushort *)(iVar14 + 4) = (ushort)bVar2;
  *piVar16 = iVar14;
  piVar16[1] = (uint)bVar2;
  piVar16 = piVar16 + 2;
  bVar2 = *(byte *)((int)piVar11 + 0x2f);
  goto LAB_0ca51722;
}


