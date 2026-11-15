/* car_view_reload @ 0xca32aa4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca32b52) */
/* WARNING: Removing unreachable block (ram,0x0ca32b5a) */
/* WARNING: Removing unreachable block (ram,0x0ca32b62) */
/* WARNING: Removing unreachable block (ram,0x0ca326fc) */
/* WARNING: Removing unreachable block (ram,0x0ca32b6a) */
/* WARNING: Removing unreachable block (ram,0x0ca32b72) */
/* WARNING: Removing unreachable block (ram,0x0ca32b7a) */
/* WARNING: Removing unreachable block (ram,0x0ca32e42) */
/* WARNING: Removing unreachable block (ram,0x0ca32b2e) */
/* WARNING: Removing unreachable block (ram,0x0ca32b42) */
/* WARNING: Removing unreachable block (ram,0x0ca32b48) */
/* WARNING: Removing unreachable block (ram,0x0ca32b4a) */
/* WARNING: Removing unreachable block (ram,0x0ca32a64) */

void car_view_reload(undefined4 param_1,ushort *param_2,int param_3,ushort param_4,ushort *param_5,
                    undefined4 param_6,undefined4 param_7)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  undefined1 uVar6;
  short sVar7;
  undefined2 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint unaff_r4;
  int *piVar13;
  uint unaff_r5;
  uint uVar14;
  undefined1 *puVar15;
  undefined2 unaff_r7;
  ushort uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  int *piVar23;
  int in_lr;
  bool bVar24;
  char in_OV;
  bool bVar25;
  undefined4 in_cr7;
  undefined8 in_d7;
  undefined8 in_d24;
  undefined4 in_stack_000000d0;
  int in_stack_000001f0;
  uint in_stack_00000250;
  
  param_2[0x10] = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *param_2 = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  iVar12 = 0xca32d78;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  if (unaff_r4 != 0) {
    *(undefined2 *)(param_3 + 4) = 0;
    *(undefined2 *)(param_3 + 4) = 0;
    param_2[0x10] = 0x2d78;
    *(undefined2 *)(param_3 + 4) = 0;
    *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r5 * 0x4000000 + 0x1f) << 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    uVar16 = (ushort)(unaff_r5 >> 0x10);
    *(ushort *)(param_3 + 4) = uVar16 >> 10;
    uVar10 = unaff_r5 >> 0x12;
    *(ushort *)(param_3 + 4) = uVar16 >> 2;
    if (unaff_r4 == 0) {
      *(ushort *)(param_3 + 4) = uVar16 >> 2;
      *param_2 = (ushort)param_2;
      *(short *)(param_3 + 4) = (short)param_7;
      return;
    }
    bVar2 = *(byte *)(uVar10 + 0x1f);
    if (in_OV == '\0') {
      unaff_r4 = (uint)*(byte *)(iVar12 + unaff_r4);
      bVar2 = *(byte *)(uVar10 + 0x1f);
      if (uVar10 != 0) goto code_r0x0ca32b9c;
    }
    unaff_r5 = (uint)bVar2;
    iVar12 = unaff_r5 * 0x400;
    *(ushort *)(param_3 + 4) = uVar16 >> 2;
  } while (unaff_r5 != 0 && in_OV == '\0');
  if (unaff_r5 == 0 || in_OV != '\0') {
    *param_2 = (ushort)*(byte *)(iVar12 + unaff_r4);
    *(ushort *)(param_3 + 4) = uVar16 >> 2;
    bVar3 = (byte)param_2[unaff_r5 * 0x200];
    uVar10 = (uint)bVar3;
    bVar2 = *(byte *)(uVar10 - 10);
    param_2[0x10] = bVar3 - 0x28;
    *(ushort *)(param_3 + 4) = (ushort)bVar2;
    bVar2 = *(byte *)(uVar10 - 0x152);
    param_2[0x10] = bVar3 - 0x170;
    *(ushort *)(param_3 + 4) = (ushort)bVar2;
    uVar10 = (uint)*(byte *)((uVar10 - 0x26c) + iVar12);
    *(ushort *)(param_3 + -0xb8) = (ushort)*(byte *)(uVar10 + 0x1e);
    bVar3 = *(byte *)(uVar10 + iVar12 + -0x130);
    bVar2 = *(byte *)(*(byte *)(uVar10 + 0x1e) + 0x1f);
    *(ushort *)(param_3 + -0xb8) = (ushort)*(byte *)(bVar3 + 0x1e);
    *(undefined2 *)(param_3 + -0xb8) = 0;
    *(ushort *)(param_3 + -0xb8) = (ushort)*(byte *)((bVar3 >> (&stack0x00000204)[param_3]) + 0x1e);
    *(undefined2 *)(param_3 + -0xb8) = 0;
    *(undefined2 *)(param_3 + -0xb8) = 0;
    *(undefined2 *)(param_3 + -0xb8) = 0;
    iVar11 = iRam0ca32cfc;
    *(undefined2 *)(param_3 + -0xb8) = 0;
    param_5 = puRam0ca32f24;
    bVar3 = *(byte *)(iVar11 + 0x1e);
    puRam0ca32f24[0x10] = (ushort)bVar2 << 10;
    *(ushort *)(param_3 + -0xb8) = (ushort)bVar3;
    iVar12 = iRam0ca32cbc;
    bVar2 = *(byte *)(iVar11 + 0x1e);
    *param_5 = (ushort)iVar11;
    *(ushort *)(iVar12 + 4) = (ushort)bVar2;
    iVar12 = iRam0ca32e14;
    bVar3 = *(byte *)((int)param_5 + iRam0ca32d6c);
    uVar10 = (uint)bVar3;
    uVar14 = (uint)*(byte *)(*(byte *)(iVar11 + 0x1e) + 0x1f);
    bVar2 = *(byte *)(uVar10 + 0x1e);
    *param_5 = (ushort)bVar3;
    *(ushort *)(iVar12 + 4) = (ushort)bVar2;
    *(ushort *)(iRam0ca32e2c + 4) = (ushort)*(byte *)(uVar10 + 0x1e);
    iVar11 = iRam0ca33024;
    bVar2 = *(byte *)(uVar10 + 0x1e);
    *param_5 = (ushort)bVar3;
    *(ushort *)(iVar11 + 4) = (ushort)bVar2;
    iVar12 = iRam0ca32d3c;
    *(undefined2 *)(iVar11 + 4) = 0;
    *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(uVar10 + 0x1e);
    *(undefined1 **)(iVar12 + uVar14) = &stack0x000002c0;
    *(undefined2 *)(iVar11 + 4) = 0;
    *(ushort *)(&stack0x000002c0 + uVar14) = (ushort)bVar3;
    bVar4 = *(byte *)(iVar12 + (int)param_5);
    bVar2 = *(byte *)(*(byte *)(uVar10 + 0x1e) + 4);
    *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(*(byte *)(uVar10 + 0x1e) + 0x1f) << 10;
    bVar2 = *(byte *)(*(byte *)(*(byte *)(bVar2 + 9) + 0x1e) + 0x1f);
    bVar3 = *(byte *)(bVar2 + 0xb);
    uVar10 = (uint)bVar3;
    *(ushort *)(iVar11 + 4) = (ushort)(bVar2 >> 2);
    iVar17 = (uint)bVar2 * 0x400;
    *(short *)(iVar11 + 4) = (short)iVar17;
    *(ushort *)(iVar17 + 4) = (ushort)bVar4;
    *(short *)(iVar11 + 4) = (short)&stack0x000002c0;
    *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(uVar10 + 0x1e);
    *(ushort *)(iVar12 + 0x20) = (ushort)bVar4;
    puVar15 = &stack0x000002c0;
    *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(uVar10 + 0x1e);
    uVar16 = (ushort)bVar3;
    *(ushort *)(bVar4 + 0x36) = uVar16;
    *(short *)(iVar11 + 4) = (short)((uint)&stack0x000002c0 >> 2);
    param_5[0x1f] = uVar16;
    *(short *)(iVar11 + 4) = (short)((int)&stack0x000002c0 >> 10);
    *(undefined2 *)(iVar11 + 4) = 0;
    *(ushort *)(iVar11 + 4) = (ushort)((uint)&stack0x000002c0 >> 0x12);
    *(undefined2 *)(iVar11 + 4) = 0;
    *(undefined2 *)(iVar11 + 4) = 0;
    bVar2 = *(byte *)(uVar10 + 0x1e);
    *param_5 = uVar16;
    *(ushort *)(iVar11 + 4) = (ushort)bVar2;
    bVar2 = *(byte *)(uVar10 * 2);
    *(undefined2 *)(iVar11 + 4) = 0;
    *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(bVar2 + 0x1e);
    uVar10 = (uint)*(ushort *)((uint)*(byte *)(in_stack_000001f0 + 0x1e) * 2);
    puVar20 = (undefined1 *)register0x00000054;
code_r0x0ca32dac:
    *(short *)(iVar11 + 4) = (short)(in_stack_00000250 << 10);
    iVar11 = 0xca3312c;
    bVar24 = false;
    bVar25 = true;
    uRam0ca33130 = 0;
    uVar10 = (uint)*(ushort *)(puVar15 + *(byte *)(uVar10 + 0x1e));
    uVar16 = (ushort)*(byte *)(uVar10 + 0x1e);
    puVar21 = puVar20;
code_r0x0ca32dcc:
    *param_5 = (ushort)uVar10;
    *(ushort *)(iVar11 + 4) = uVar16;
    bVar2 = *(byte *)(uVar10 + 0x1e);
    param_5[0x10] = (ushort)iVar12;
    *(ushort *)(iVar11 + 4) = (ushort)bVar2;
    uVar14 = (uint)*(byte *)(uVar10 + 0x1e);
    puVar9 = puVar21;
code_r0x0ca32ddc:
    puVar22 = puVar9;
    puVar20 = puVar22 + 0xf0;
    puVar21 = puVar22 + 0xf0;
    bVar2 = *(byte *)(*(byte *)(uVar10 + 0x1e) + 0x1f);
    bVar3 = *(byte *)(*(ushort *)((uint)*(byte *)(uVar14 + 0x1f) + (uint)*(byte *)(uVar10 + 0x1e)) +
                     0x1e);
code_r0x0ca32dec:
    piVar13 = (int *)(uint)*(ushort *)((uint)bVar2 + (uint)bVar3);
    uVar14 = (uint)*(byte *)(bVar3 + 0x1f);
    uVar10 = (uint)param_5 & 0xff;
    bVar2 = *(byte *)(uVar10 + 0x1e);
code_r0x0ca32df4:
    uVar18 = (uint)bVar2;
    puVar15 = puVar22 + 0x3b0;
    *(ushort *)(iVar11 + 4) = (ushort)bVar2;
    if (piVar13 != (int *)0x0) {
      *(undefined2 *)(iVar11 + 4) = 0;
      *(int *)(puVar22 + 0xec) = in_lr;
      *(uint *)(puVar22 + 0xe8) = uVar14 << 0x12;
      *(uint *)(puVar22 + 0xe4) = uVar14;
      *(int *)(puVar22 + 0xe0) = iVar12;
      *(int *)(puVar22 + 0xdc) = iVar11;
      bVar2 = *(byte *)(uVar10 + 0x1e);
      param_5[0x10] = (ushort)iVar12;
      *(ushort *)(iVar11 + 4) = (ushort)bVar2;
      *(int *)(puVar22 + 0xd8) = in_lr;
      *(uint *)(puVar22 + 0xd4) = (uint)bVar2;
      *(undefined1 **)(puVar22 + 0xd0) = puVar15;
      *(int *)(puVar22 + 0xcc) = iVar11;
      *(undefined2 *)(iVar11 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    do {
      *param_5 = (ushort)uVar10;
      *(short *)(iVar11 + 4) = (short)uVar18;
      if (bVar24 && !bVar25) {
        uVar18 = (uint)*(byte *)(uVar10 + 0x1e);
      }
      uVar10 = (uint)*(ushort *)((int)puVar15 * 2);
      bVar2 = *(byte *)(uVar18 + 0x1f);
      *(int *)iVar11 = iVar11;
      *(int *)(iVar11 + 4) = iVar12;
      *(int **)(iVar11 + 8) = piVar13;
      *(uint *)(iVar11 + 0xc) = (uint)bVar2;
      *(undefined2 *)(iVar11 + 4) = 0;
      *(ushort *)(*piVar13 + 4) = (ushort)*(byte *)(uVar10 + 0x1e);
      piVar13 = *(int **)(puVar22 + 0x3b8);
      *(undefined2 *)(*(int *)(puVar22 + 0x3b0) + 4) = 0;
      iVar11 = *piVar13;
      uVar14 = piVar13[2];
      bVar24 = (uVar14 & 0x400000) != 0;
      piVar13 = (int *)(uVar14 * 0x400);
      bVar25 = piVar13 == (int *)0x0;
      *(short *)(iVar11 + 4) = (short)piVar13;
      iVar12 = *piVar13;
      puVar15 = (undefined1 *)piVar13[1];
      in_stack_00000250 = (uint)*(byte *)(*(byte *)(uVar10 + 0x1e) + 0x1f);
      if (bVar25) goto code_r0x0ca32dac;
      *(ushort *)(iVar11 + 4) = (ushort)*(byte *)(uVar10 + 0x1e);
      if (!bVar25) {
        *(undefined2 *)(iVar11 + 4) = 0;
        *(undefined2 *)(iVar11 + 4) = 0;
        SignedSaturate(0,7);
        SignedDoesSaturate(0,7);
        *(undefined2 *)(iVar11 + 4) = 0;
        UnsignedSaturate(0,7);
        UnsignedDoesSaturate(0,7);
        uVar10 = (uint)bRam0000001f;
        iVar17 = uVar10 * 0x40000;
        *(undefined2 *)(iVar11 + 4) = 0;
        *(int *)(in_r12 + unaff_r10 + 0x87) = iVar17;
        bVar2 = *(byte *)(iVar17 + 0x1f);
        uVar14 = (uint)bVar2;
        coprocessor_store(0xf,in_cr7,(uint)*(ushort *)((int)param_5 + uVar10));
        *(undefined2 *)(iVar11 + 4) = 0;
        coprocessor_loadlong(0xf,in_cr7,&stack0x000000a4);
        *(ushort *)(iVar11 + 4) = (ushort)(bVar2 >> 2);
        FloatVectorPairwiseMin(in_d24,in_d7,2);
        uVar8 = (undefined2)((int)uVar14 >> 2);
        *(undefined2 *)(iVar11 + 4) = uVar8;
        param_5[0x10] = (ushort)iVar12;
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(undefined2 *)(iVar11 + 4) = uVar8;
code_r0x0ca32f34:
        uVar8 = (undefined2)(uVar14 << 10);
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *param_5 = (ushort)(byte)param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = uVar8;
        uVar8 = (undefined2)(uVar14 << 0xc);
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *param_5 = (ushort)(byte)param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(short *)(iVar11 + 4) = (short)(uVar14 << 0xc);
        *(undefined2 *)(iVar11 + 4) = 0;
        uVar8 = (undefined2)(uVar14 << 0xc);
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(undefined2 *)(iVar11 + 4) = uVar8;
        uVar8 = (undefined2)(uVar14 * 0x4000);
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *param_5 = (ushort)(byte)param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = uVar8;
        param_5[0x10] = (ushort)(puVar22 + 0x3b0);
        *(undefined2 *)(iVar11 + 4) = uVar8;
        param_5[0x10] = (ushort)(byte)param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(undefined2 *)(iVar11 + 4) = uVar8;
        bVar2 = *(byte *)(uVar14 * 0x4000 + 0x1f);
        *(undefined2 *)(iVar11 + -0xab) = uVar8;
        *(undefined2 *)(iVar11 + -0xab) = uVar8;
        *(ushort *)(iVar11 + -0xab) = (ushort)bVar2 + (short)iVar11 + -0xaf;
        param_5 = (ushort *)0xc8;
        *(undefined2 *)(iVar11 + -0xab) = 0;
        bVar2 = *(byte *)((uint)bVar2 * 0x40000 + 0x3f);
        *(undefined2 *)(iVar11 + -0x97) = 0x20;
        *(undefined2 *)(iVar11 + -0x97) = 0;
        uRam000000c8 = 200;
        *(undefined2 *)(iRam0ca3329c + 4) = 0;
        iVar11 = iRam0ca33334;
code_r0x0ca33054:
        *(undefined2 *)(iVar11 + 4) = 0;
        iVar12 = iRam0ca333dc;
        uVar16 = *(ushort *)((uint)*(ushort *)(iRam0ca333dc + iVar11) + iVar11);
        uVar10 = (uint)*(byte *)((uint)bVar2 * 0x40000 + 0x1f);
        uVar5 = param_5[0xf];
        *(short *)(iVar11 + 4) = (short)uRam0ca332b4;
        *(uint *)((uint)uVar16 * 2) = (uint)(byte)uVar5;
        uVar16 = param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = 0;
        *(char *)(uVar10 * 0x40001) = (char)uVar16;
        bVar2 = *(byte *)(uVar10 * 0x40000 + 0x1f);
        param_5[0x10] = (ushort)(byte)param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = 0;
        *param_5 = (ushort)(byte)param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = 0;
        param_5[0x10] = (ushort)(byte)param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = 0;
        *param_5 = (ushort)(byte)param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = 0;
        *(undefined2 *)(iVar11 + 4) = 0;
        *(ushort *)(iVar11 + 4) = (ushort)bVar2 << 10;
        *(short *)(iVar11 + 4) = (short)(puVar22 + 0x3b0);
        *(undefined2 *)(iVar11 + 4) = 0;
        *param_5 = (ushort)(byte)param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = 0;
        param_5[0x10] = (ushort)(byte)param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = 0;
        *(undefined2 *)(iVar11 + 4) = 0;
        *(undefined2 *)(iVar11 + 4) = 0;
        uVar16 = param_5[0xf];
        *(ushort *)(iVar11 + 4) = (ushort)(bVar2 >> 2);
        *(uint *)(param_5 + 8) = (uint)(byte)uVar16;
        uVar16 = param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = 0;
        *(uint *)((byte)uVar16 + 0x48) = (uint)(byte)uVar16;
        *(undefined2 *)(iVar11 + 4) = 0;
        *(undefined1 **)(bVar2 + 0x4c) = puVar22 + 0x3b0;
        iVar19 = (uint)bVar2 * 0x4000000;
        *(undefined2 *)(iVar11 + 4) = 0;
        iVar17 = *(int *)(param_5 + 10);
        bVar2 = *(byte *)(iVar19 + 0x1f);
        *(char *)(iVar19 + 4) = (char)*(undefined2 *)(iVar17 + (uint)(byte)param_5[0xf]);
        *(undefined2 *)(iVar11 + 4) = 0;
        *(char *)(iVar17 + 7) = (char)iVar17;
        uVar16 = param_5[0xf];
        sVar7 = bVar2 - 2;
        *(short *)(iVar11 + 4) = sVar7;
        puVar22[0x3c0] = (char)uVar16;
        uVar10 = (uint)*(byte *)(bVar2 + 0x1d);
        uVar6 = (undefined1)*(undefined2 *)(iVar11 + (uint)(byte)param_5[0xf]);
        *(undefined1 *)(uVar10 + 0x15) = uVar6;
        uVar16 = param_5[0xf];
        *param_5 = (ushort)(byte)uVar16;
        *(short *)(iVar11 + 4) = sVar7;
        *(undefined1 *)((byte)uVar16 + 0x16) = uVar6;
        *(short *)(iVar11 + 4) = sVar7;
        *(char *)(iVar12 + 0x19) = (char)(puVar22 + 0x3b0);
        iVar19 = (int)uVar10 >> 2;
        uVar8 = (undefined2)iVar19;
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *param_5 = (ushort)(byte)param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(undefined2 *)(iVar11 + 4) = uVar8;
        param_5[0x10] = (ushort)(byte)param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *param_5 = (ushort)param_5;
        *(undefined2 *)(iVar11 + 4) = uVar8;
        param_5[0x10] = (ushort)(byte)param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(undefined2 *)(iVar11 + 4) = uVar8;
        bVar2 = *(byte *)(*(byte *)(uVar10 + 0x18) + 0x1e);
        *(undefined2 *)(iVar11 + 4) = uVar8;
        param_5[0xd] = (ushort)bVar2;
        iVar17 = *(int *)((uint)(byte)param_5[0xf] + iVar19);
        *(short *)(iVar17 + 0x1e) = (short)iVar17;
        *(short *)(iVar11 + 0x26) = (short)*(undefined4 *)((int)param_5 + iVar19);
        iVar17 = *(int *)((int)param_5 + iVar19);
        *(ushort *)(iVar11 + 0x28) = (ushort)(byte)param_5[0xf];
        *(short *)(iVar17 + 0x28) = (short)*(undefined4 *)(iVar11 + iVar19);
        bVar2 = *(byte *)(iVar19 + 0x1f);
        uVar16 = (ushort)*(undefined4 *)(iVar11 + iVar19);
        param_5[0x15] = uVar16;
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(ushort *)(bVar2 + 0x2e) = uVar16;
        *(ushort *)(iVar19 + 0x34) = uVar16;
        *(ushort *)(iVar12 + 0x36) = (ushort)(byte)param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(short *)(iVar11 + 0x38) = (short)(puVar22 + 0x3b0);
        *(short *)(iVar12 + 0x38) = (short)(puVar22 + 0x3b0);
        *(short *)((byte)param_5[0xf] + 0x3c) = (short)*(undefined4 *)(iVar11 + iVar19);
        *param_5 = (ushort)(byte)param_5[0xf];
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(undefined2 *)(iVar11 + 4) = uVar8;
        bVar2 = *(byte *)(iVar19 + 0x1f);
        sVar7 = (ushort)bVar2 << 2;
        *(short *)(iVar11 + 4) = sVar7;
        *(short *)(iVar11 + 4) = sVar7;
        *(short *)(iVar11 + 4) = sVar7;
        iVar12 = (uint)bVar2 << 0xc;
        uVar8 = (undefined2)iVar12;
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(uint *)(puVar22 + 0x480) = (uint)(byte)param_5[0xf];
        *(int *)(puVar22 + 0x4b0) = iVar11;
        *(undefined4 *)(puVar22 + 0x430) = *(undefined4 *)((int)(puVar22 + 0x3b0) * 2);
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(int *)(puVar22 + 0x480) = iVar12;
        param_5[0x10] = (ushort)(puVar22 + 0x3b0);
        *(undefined2 *)(iVar11 + 4) = uVar8;
        *(undefined2 *)(iVar11 + 4) = 0;
        sVar7 = (short)*(undefined4 *)(puVar22 + 0x160) + 2;
        *(short *)(iVar11 + 4) = sVar7;
        uRam0ca3358c = (ushort)bRam0ca335aa;
        *(short *)(iVar11 + 4) = sVar7;
        *(short *)(iVar11 + 4) = sVar7;
        puVar15 = puVar22 + 0x450;
        uRam0ca335f4 = (ushort)bRam0ca33612;
        puVar20 = puVar22 + 0x3b0;
        puVar21 = puVar22 + 0x490;
        piVar13 = (int *)(puVar22 + 0x50);
        piVar23 = (int *)(puVar22 + 0x50);
        uRam0ca33440 = SUB42(puVar21,0);
        if (*(int *)(puVar15 + (int)puVar20) == 0) {
code_r0x0ca3331a:
          *(undefined1 **)(puVar22 + 0x4c) = puVar15;
          iVar12 = *(int *)(puVar15 + (int)puVar20);
          *(undefined1 **)(puVar22 + 0x48) = puVar20;
          *(undefined4 *)(puVar22 + 0x44) = 0xca3343c;
          bVar2 = puVar22[0x4af];
          *(undefined1 **)(puVar22 + 0x40) = puVar21;
          piVar13 = (int *)(puVar22 + 0x3c);
          *piVar13 = (int)puVar15;
        }
        else {
          iVar12 = *(int *)(puVar15 + (int)puVar20);
          bVar2 = puVar22[0x4af];
          if (bRam0ca33612 != 0) {
            uRam0ca33614 = (ushort)bRam0ca33612;
            bVar2 = puVar22[0x4af];
            if (*(int *)(puVar15 + (int)puVar20) == 0) goto code_r0x0ca33350;
            if (bRam0ca33612 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            if (*(int *)(puVar20 + *(int *)(puVar15 + (int)puVar20)) == 0) {
              uRam0ca335f4 = (ushort)bRam0ca33612;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            goto code_r0x0ca3331a;
          }
        }
        piVar13[-1] = (int)puVar21;
        piVar13[-2] = iVar12;
        piVar13[-3] = (int)puVar15;
        piVar13[-4] = (int)puVar21;
        piVar13[-5] = (int)puVar20;
        piVar13[-6] = (uint)bVar2;
        piVar13[-7] = in_lr;
        piVar13[-8] = (uint)bVar2;
        piVar23 = piVar13 + -9;
        *piVar23 = (int)puVar15;
        iVar12 = *(int *)(puVar22 + 0xca339a4);
        bVar2 = puVar22[0x4af];
code_r0x0ca33350:
        piVar23[-1] = in_lr;
        piVar23[-2] = (int)puVar21;
        uRam0ca335f4 = (ushort)bRam0ca33612;
        piVar23[-3] = in_lr;
        piVar23[-4] = (int)puVar21;
        piVar23[-5] = (uint)bVar2;
        piVar23[-6] = iVar12;
        bVar2 = puVar22[0x4af];
        piVar23[-7] = in_lr;
        piVar23[-8] = (int)puVar21;
        piVar23[-9] = (int)puVar20;
        piVar23[-10] = (uint)bVar2;
        piVar23[-0xb] = iVar12;
        uRam0ca33614 = (short)puVar15;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar14 = (uint)*(byte *)(uVar10 + 0x1e);
      uVar5 = *(ushort *)(puVar15 + iVar11);
      uVar10 = (uint)uVar5;
      bVar2 = *(byte *)(uVar14 + 0x1f);
      puVar9 = puVar22 + 0xf0;
      if (!bVar25) goto code_r0x0ca32ddc;
      bVar3 = *(byte *)(uVar10 + 0x1e);
      param_5[0x10] = (ushort)iVar12;
      *(ushort *)(iVar11 + 4) = (ushort)bVar3;
      if (bVar24) goto code_r0x0ca32dec;
      uVar14 = (uint)*(byte *)(*(byte *)(uVar10 + 0x1e) + 0x1f);
      if (bVar24) {
        *(ushort *)(iVar11 + 4) =
             (ushort)*(byte *)(*(ushort *)((int)param_5 + (uint)*(byte *)(uVar10 + 0x1e)) + 0x1e);
        return;
      }
      bVar2 = *(byte *)(uVar10 + 0x1e);
      *param_5 = uVar5;
      *(ushort *)(iVar11 + 4) = (ushort)bVar2;
      if (!bVar24) goto code_r0x0ca32f34;
      uVar16 = (ushort)*(byte *)(uVar10 + 0x1e);
      piVar13 = (int *)(puVar22 + 0x3b0);
      *(ushort *)(iVar11 + 4) = uVar16;
      if (!bVar24 || bVar25) goto code_r0x0ca32dcc;
      bVar2 = *(byte *)(uVar10 + 0x1e);
      *param_5 = uVar5;
      *(ushort *)(iVar11 + 4) = (ushort)bVar2;
      if (!bVar24 || bVar25) goto code_r0x0ca32df4;
      uVar18 = (uint)*(byte *)(uVar10 + 0x1e);
      uVar10 = (uint)*(ushort *)(uVar18 + uVar14);
      bVar2 = *(byte *)(uVar18 + 0x1f);
      if (bVar24 && !bVar25) {
        *(undefined2 *)(iVar11 + 4) = 0;
        goto code_r0x0ca33054;
      }
      piVar13 = (int *)(uint)*(ushort *)((int)puVar15 * 2);
    } while( true );
  }
code_r0x0ca32b9c:
  param_2[0x10] = (ushort)iVar12;
  *(ushort *)(param_3 + 4) = uVar16 >> 2;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x54,0xca32ba0);
  (*pcVar1)();
}

