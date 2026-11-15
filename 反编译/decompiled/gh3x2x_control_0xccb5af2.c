/* gh3x2x_control @ 0xccb5af2 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gh3x2x_control(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  ushort uVar5;
  short sVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  uint uVar10;
  uint in_r3;
  int unaff_r4;
  uint uVar11;
  undefined1 uVar12;
  int unaff_r5;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint unaff_r6;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint *puVar21;
  undefined4 in_lr;
  int *piVar22;
  int in_stack_000001ac;
  uint uStack000001e0;
  uint in_stack_000001f8;
  undefined1 auStack_18 [24];
  
  uVar18 = _DAT_0ccb5d1c;
  puVar8 = &stack0x000002b0;
  uVar10 = (uint)*(byte *)(unaff_r6 + 1);
  if (unaff_r5 != 0) {
    *(ushort *)(unaff_r5 + 0x1c) = (ushort)*(byte *)(unaff_r6 + 1);
    uVar4 = *(undefined2 *)(unaff_r5 + 0x20);
    uStack000001e0 = (uint)*(byte *)(uVar18 + 9);
    *(uint *)(unaff_r4 + 0x8a) = uVar10;
    *(ushort *)(*(ushort *)(unaff_r4 + 0x52) + 0x24) = *(ushort *)(unaff_r4 + 0x52);
    sVar6 = *(short *)(unaff_r5 + uStack000001e0);
    *(char *)(unaff_r4 + 0x53) = (char)uVar4;
    *(char *)(sVar6 + 1) = (char)uVar18;
    *(char *)(uStack000001e0 + 0x19) = (char)puVar8;
    bVar1 = *(byte *)(uStack000001e0 + 0xd);
    uVar5 = *(ushort *)(uVar18 + 0x2c);
    bVar2 = *(byte *)(uStack000001e0 + 0x11);
    bVar3 = *(byte *)(uStack000001e0 + 9);
    iVar13 = *(int *)(bVar3 + 8);
    *(char *)(uVar5 + 0x12) = (char)iVar13;
    *(ushort *)(bVar1 + 0x24) = (ushort)bVar3;
    uVar5 = *(ushort *)(uVar5 + 0x1c);
    uVar18 = (uint)uVar5;
    puVar8 = &stack0x00000188;
    software_hlt(0x2a);
    unaff_r5 = *(int *)(iVar13 + (uint)*(byte *)(bVar2 + 10));
    *(short *)(unaff_r5 + 0x2a) = (short)puVar8;
    register0x00000054 = (BADSPACEBASE *)auStack_18;
    *(char *)(uVar18 + 0x15) = (char)puVar8;
    bVar1 = *(byte *)(bVar1 + 0xd);
    in_r3 = (uint)bVar1;
    *(ushort *)(uVar18 + 0x32) = (ushort)bVar1;
    *(short *)(in_stack_000001ac + 10) = (short)unaff_r5;
    puVar8 = *(undefined1 **)(uVar18 + 0x44);
    *(short *)(puVar8 + 0x3c) = (short)unaff_r5;
    uVar18 = (uint)(byte)puVar8[uVar18];
    *(ushort *)(in_stack_000001f8 + 0x1a) = uVar5;
    uVar10 = *(uint *)(uVar18 + 0x28);
    unaff_r6 = in_stack_000001f8;
  }
  uVar12 = (undefined1)unaff_r5;
  uVar11 = (uint)*(ushort *)(puVar8 + 0x34);
  iVar13 = *(int *)((int)register0x00000054 + 0x1b8);
  if (uVar11 == 0) {
LAB_0ccb5bd2:
    iVar14 = *(int *)((int)register0x00000054 + 0x178);
    *(undefined1 *)(iVar13 + 0x15) = uVar12;
    unaff_r6 = (uint)*(ushort *)(unaff_r6 + 0x2c);
  }
  else {
    *(char *)(uVar18 + 0xe) = (char)unaff_r6;
    *(char *)(uVar11 + 0x11) = (char)uVar10;
    *(uint *)(uVar11 + 0x18) = unaff_r6;
    *(uint *)(unaff_r6 + 0x44) = uVar11;
    unaff_r6 = *(uint *)((int)register0x00000054 + 0x268);
    *(char *)(uVar18 + 0x16) = (char)uVar18;
    *(undefined1 **)(in_r3 + 0x68) = puVar8;
    iVar14 = *(int *)(uVar10 + 0x68);
    *(undefined2 *)(iVar14 + 10) = *(undefined2 *)(puVar8 + 0x24);
    uVar5 = *(ushort *)(*(int *)((int)register0x00000054 + 0x250) + 0xc);
    uVar7 = *(undefined4 *)((int)register0x00000054 + 0x154);
    *(uint *)((int)register0x00000054 + 400) = unaff_r6;
    iVar19 = *(int *)(puVar8 + uVar5);
    iVar13 = *(int *)(iVar19 + 0x54);
    *(short *)(iVar14 + 4) = (short)*(int *)((int)register0x00000054 + 0x250);
    *(int *)(iVar19 + 0x44) = iVar19;
    *(int *)((int)register0x00000054 + 0x204) = iVar13;
    iVar14 = *(int *)(iVar19 + 0x44);
    *(int *)(iVar19 + 0x24) = iVar19;
    uVar10 = *(uint *)((int)register0x00000054 + 0x1e0);
    *(short *)(unaff_r6 + uVar10) = (short)uVar7;
    *(char *)(uVar10 + 0xe) = (char)*(undefined2 *)(iVar13 + 0x1c);
    *(short *)(iVar19 + 0x32) = (short)iVar19;
    *(undefined1 **)((int)register0x00000054 + 0x1c0) = puVar8;
    uVar18 = (uint)*(byte *)(iVar14 + unaff_r6);
    if (iVar19 == 0) {
      uRam00000032 = (undefined2)iVar14;
      *(undefined2 *)(iVar14 + 0xc) = uRam00000032;
      *(uint *)(puVar8 + 0x28) = uVar10;
      *(uint *)((int)register0x00000054 + 0x1fc) = unaff_r6;
      *(undefined1 **)((int)register0x00000054 + 0x200) =
           (undefined1 *)((int)register0x00000054 + 0x294);
      *(uint *)((int)register0x00000054 + 0x2d4) = unaff_r6;
      puVar8[0x16] = 0;
      uVar10 = 0xccb5de8;
      uVar12 = (undefined1)*(undefined2 *)(uVar18 + 0x34);
      iVar13 = 0;
      goto LAB_0ccb5bd2;
    }
  }
  uVar4 = *(undefined2 *)(unaff_r6 + 2);
  *(undefined2 *)(puVar8 + 0xc) = uVar4;
  *(uint *)(iVar14 + 4) = uVar10;
  uVar5 = *(ushort *)(puVar8 + 0x1c);
  uVar11 = (uint)uVar5;
  *(int *)((int)register0x00000054 + 0x210) = iVar14;
  bVar1 = *(byte *)(uVar11 + 0xe);
  uVar20 = (uint)bVar1;
  *(short *)(uVar18 + 0x34) = (short)unaff_r6;
  iVar16 = *(int *)(uVar18 + 0x58);
  *(undefined1 **)((int)register0x00000054 + 0x1d0) = puVar8;
  *(ushort *)(uVar20 + 0x22) = (ushort)bVar1;
  *(uint *)((int)register0x00000054 + 0x1c4) = uVar18;
  *(short *)(uVar18 + 0x16) = (short)uVar10;
  *(int *)((int)register0x00000054 + 500) = iVar16;
  *(undefined2 *)(uVar20 + 0x3a) = uVar4;
  *(ushort *)(*(ushort *)(uVar20 + 0x10) + 0x3c) = uVar5;
  bVar1 = *(byte *)(uVar18 + iVar16);
  *(char *)(uVar11 + 0xe) = (char)uVar4;
  bVar1 = *(byte *)(bVar1 + 6);
  uVar10 = (uint)bVar1;
  *(short *)(uVar10 + 0x1c) = (short)iVar14;
  uVar7 = uRam0ccb5e44;
  piVar22 = (int *)((int)register0x00000054 + 0x180);
  uVar12 = *(undefined1 *)(uVar18 + 0x12);
  *(uint *)((int)register0x00000054 + 0x398) = uVar10;
  bVar2 = *(byte *)(uVar11 + 0x16);
  iVar19 = *(int *)((int)register0x00000054 + 0x2b8);
  iVar13 = *(int *)((int)register0x00000054 + 0x370);
  *(ushort *)(iVar19 + 0x24) = (ushort)bVar1;
  *(undefined1 *)(iVar13 + 0x12) = uVar12;
  *(char *)(uVar10 + 0xe) = (char)iVar16;
  *(undefined4 *)((int)register0x00000054 + 0x3b8) = uVar7;
  *(short *)(bVar2 + 0x1c) = (short)uVar7;
  *(char *)(iVar14 + 0xa7) = (char)uVar7;
  bVar1 = *(byte *)(iVar13 + 10);
  *(short *)(iRam0ccb5db0 + 0x3a) = (short)uVar7;
  iVar13 = iRam0ccb5d90;
  uVar18 = uRam0ccb5d8c;
  uRam0ccb5db4 = (uint)*(byte *)(bVar1 + 0xccb5d8c);
  *(int *)((int)register0x00000054 + 0x364) = iVar14 + 0x95;
  uVar10 = (uint)*(ushort *)(*(byte *)(iVar19 + 10) + 0x14);
  uVar15 = *(undefined4 *)(iVar19 + 0x78);
  uVar7 = *(undefined4 *)((int)register0x00000054 + 0x388);
  *(uint *)((int)register0x00000054 + 0x388) = uRam0ccb5d8c;
  *(short *)(uVar10 + uRam0ccb5d8c) = (short)iVar19;
  *(short *)(uVar10 + 0x34) = (short)uVar7;
  iVar14 = *(int *)((int)register0x00000054 + 0x3bc);
  *(short *)(uVar10 + 0x3c) = (short)uVar15;
  *(char *)(iVar13 + 0x1e) = (char)iVar14;
  *(uint *)((int)register0x00000054 + 0x43c) = uVar10;
  *(undefined4 *)((int)register0x00000054 + 0x3a4) = 0xccb5eb0;
  puVar21 = *(uint **)((int)register0x00000054 + 0x3ec);
  puVar17 = *(uint **)(iVar14 + 8);
  uVar4 = SUB42((undefined1 *)((int)register0x00000054 + 0x3a0),0);
  *(undefined2 *)(uVar18 + 0x24) = uVar4;
  bVar1 = *(byte *)(uVar18 + 0xe);
  *puVar21 = (uint)bVar1;
  puVar21[1] = 0xccb5ecc;
  puVar21[2] = (uint)puVar21;
  uVar20 = *(uint *)(uVar18 + 0x54);
  *(short *)((int)register0x00000054 + 0x3c4) = (short)uVar20;
  uVar10 = (uint)(ushort)puVar17[10];
  *puVar17 = uVar10;
  puVar17[1] = uVar18;
  puVar17[2] = 0xccb5eb0;
  puVar17[3] = (uint)puVar17;
  *(ushort *)puVar17 = (ushort)puVar17[10];
  *(undefined2 *)((int)register0x00000054 + 0x3ba) = uVar4;
  *(undefined2 *)(uVar10 + 0x1c) = 0x5eb0;
  *(ushort *)(bVar1 + 0x2e) = (ushort)bVar1;
  *(uint *)((int)register0x00000054 + 0x2e0) = uVar10;
  iVar13 = *(int *)((int)register0x00000054 + 0x364);
  *(char *)(iVar13 + 0x12) = (char)puVar17;
  *(short *)((undefined1 *)((int)register0x00000054 + 0x3a0) + (int)puVar17) = (short)puVar17;
  *(uint *)((int)register0x00000054 + 1000) = uVar20;
  puVar17 = (uint *)(uint)*(byte *)(iVar13 + 0x12);
  uVar18 = *puVar17;
  uVar10 = puVar17[2];
  uVar11 = puVar17[4];
  *(short *)(uVar20 + 2) = (short)(undefined1 *)((int)register0x00000054 + 0x44c);
  iVar14 = *(int *)(uVar10 + 0x28);
  uVar12 = (undefined1)*(undefined2 *)(uVar10 + 4);
  *(uint *)((int)register0x00000054 + 0x3e0) = uVar11;
  iVar13 = *(int *)(iVar14 + 0x48);
  uVar9 = (undefined1)*(undefined4 *)((int)register0x00000054 + 0x3d4);
  if (uVar11 != 0) {
    piVar22 = (int *)((int)register0x00000054 + 0x180);
    if (uVar20 == 0) goto code_r0x0ccb5ce0;
    *(short *)(uVar20 + 0x28) = (short)uVar20;
    *(uint *)(uVar11 + 0x38) = uVar18;
    *(char *)((int)register0x00000054 + 0x3de) = (char)iVar14;
    uVar18 = (uint)*(ushort *)(uVar18 + 0x1c);
    *(short *)(iVar13 + 0x34) = (short)iVar13;
    *(uint *)((int)register0x00000054 + 0x3c0) = uVar18;
    *(undefined1 *)((int)register0x00000054 + 0x3da) = uVar12;
    uVar12 = *(undefined1 *)(*(byte *)((int)register0x00000054 + 0x3d6) + 9);
    *(undefined4 *)((int)register0x00000054 + 0x17c) = in_lr;
    *(uint *)((int)register0x00000054 + 0x178) = uVar20;
    *(int *)((int)register0x00000054 + 0x174) = iVar14;
    piVar22 = (int *)((int)register0x00000054 + 0x170);
    *piVar22 = (int)((int)register0x00000054 + 0x394);
    uVar20 = (uint)*(ushort *)((int)register0x00000054 + 0x3fc);
    *(uint *)((int)register0x00000054 + 0x3b8) = uVar18;
  }
  uVar9 = (undefined1)piVar22[0x82];
  *(short *)((int)register0x00000054 + 0x3ca) = (short)uVar20;
  *(uint *)(uVar18 + 0x68) = uVar18;
  uVar20 = piVar22[0x96];
  *(short *)(uVar18 + 0x2c) = (short)(undefined1 *)((int)register0x00000054 + 0x3c8);
code_r0x0ccb5ce0:
  bVar1 = *(byte *)(iVar14 + 10);
  *(undefined1 *)(bVar1 + 0x12) = uVar9;
  *(uint *)((int)piVar22 + -4) = uVar20;
  *(uint *)((int)piVar22 + -8) = (uint)bVar1;
  *(undefined1 *)(uVar20 + 0x11) = uVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

