// FUN_0ca37944 @ 0xca37944  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca37f40) */

void FUN_0ca37944(undefined4 param_1,ushort *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  undefined2 *puVar13;
  ushort *puVar14;
  undefined4 *puVar15;
  int iVar16;
  int *unaff_r4;
  int iVar17;
  int *piVar18;
  uint unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int iVar19;
  ushort *unaff_r8;
  int *in_lr;
  char in_ZR;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  undefined4 in_cr0;
  undefined4 in_cr8;
  ushort in_stack_00000120;
  int in_stack_000001e0;
  undefined2 in_stack_00000220;
  ushort *in_stack_000002b0;
  
code_r0x0ca37944:
  if (in_ZR == '\0') {
    unaff_r7 = (int *)(unaff_r5 * 0x400);
    uVar6 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 1) = uVar6;
    puVar14 = param_2;
    puVar15 = param_3;
    if (-1 < (int)unaff_r7) goto LAB_0ca378b0;
    if (-1 < (int)unaff_r4 - (int)in_lr) goto LAB_0ca37910;
    uVar10 = (uint)*(byte *)((int)param_3 + 0x1e);
    bVar22 = SBORROW4(uVar10,0xca3795c);
    bVar20 = (int)(uVar10 + 0xf35c86a4) < 0;
    bVar21 = uVar10 == 0xca3795c;
    bVar1 = *(byte *)((int)unaff_r7 + 0x1f);
    unaff_r5 = (uint)bVar1;
    if (bVar22) goto LAB_0ca37988;
    *param_2 = (ushort)*(byte *)((int)param_3 + 0x1e);
    *(undefined2 *)(param_3 + 1) = uVar6;
    if (bVar22) {
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(undefined2 *)(param_3 + 1) = uVar6;
      param_2[0x10] = (ushort)bVar1 << 2;
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(undefined2 *)(param_3 + 1) = uVar6;
      param_2[0x10] = (ushort)bVar1 << 10;
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(undefined2 *)(param_3 + 1) = uVar6;
      param_2[0x10] = (ushort)bVar1 << 2;
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(undefined2 *)(param_3 + 1) = uVar6;
      bVar1 = *(byte *)((int)unaff_r7 + 0x1f);
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(ushort *)(bVar1 + 2) = (ushort)&stack0x000002c0;
      iVar16 = (uint)bVar1 * 0x400;
      uVar6 = (undefined2)iVar16;
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(ushort *)(iVar16 + 0x10) = (ushort)*(byte *)((int)param_3 + 0x1e);
      bVar1 = *(byte *)(iVar16 + 0x1f);
      param_2[0x15] = (ushort)&stack0x000002c0;
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(ushort *)(param_3 + 0xd) = (ushort)*(byte *)((int)param_3 + 0x1e);
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(ushort *)(param_3 + 1) = (ushort)bVar1 << 10;
      *(ushort *)(param_3 + 1) = (ushort)bVar1 << 10;
      *(ushort *)(param_3 + 1) = (ushort)bVar1;
      bVar2 = *(byte *)(bVar1 + 0x1f);
      *(ushort *)(param_3 + 1) = (ushort)bVar1;
      *(ushort *)(param_3 + 1) = (ushort)bVar2;
      bVar1 = *(byte *)(bVar2 + 0x1f);
      uVar10 = (uint)bVar1;
      sVar9 = (ushort)bVar1 << 10;
      *(short *)(param_3 + 1) = sVar9;
      *(short *)(param_3 + 1) = sVar9;
      param_2[0x10] = (ushort)bVar1 << 2;
      *(short *)(param_3 + 1) = sVar9;
      unaff_r5 = uVar10 << 2;
      *(short *)(param_3 + 1) = sVar9;
      *(short *)(param_3 + 1) = sVar9;
      *(short *)(param_3 + 1) = sVar9;
      *(short *)(in_stack_000001e0 + 4) = sVar9;
      *(short *)(in_stack_000001e0 + 4) = sVar9;
      in_stack_000002b0[0x10] = in_stack_00000120;
      *(undefined2 *)(in_stack_000001e0 + 4) = in_stack_00000220;
      param_4 = uVar10 << 4;
      *(undefined2 *)(in_stack_000001e0 + 4) = in_stack_00000220;
      *(ushort *)(in_stack_000001e0 + 4) = (ushort)bVar1 << 0xc;
      puVar15 = (undefined4 *)0xca37890;
                    /* WARNING: Read-only address (ram,0x0ca37894) is written */
      in_stack_000002b0[0x10] = (ushort)param_4;
                    /* WARNING: Read-only address (ram,0x0ca37894) is written */
                    /* WARNING: Read-only address (ram,0x0ca37894) is written */
      unaff_r6 = (int *)0xca37998;
                    /* WARNING: Read-only address (ram,0x0ca37894) is written */
                    /* WARNING: Read-only address (ram,0x0ca37894) is written */
      unaff_r7 = (int *)((int)unaff_r5 >> 2);
                    /* WARNING: Read-only address (ram,0x0ca37894) is written */
      uRam0ca37894 = SUB42(unaff_r7,0);
                    /* WARNING: Read-only address (ram,0x0ca37894) is written */
      unaff_r4 = (int *)(uVar10 << 0x18);
                    /* WARNING: Read-only address (ram,0x0ca37894) is written */
      puVar14 = in_stack_000002b0;
      unaff_r8 = param_2;
      if (uVar10 != 0) {
        in_stack_000002b0[0x10] = 0x90;
                    /* WARNING: Read-only address (ram,0x0ca37894) is written */
                    /* WARNING: Read-only address (ram,0x0ca37894) is written */
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto LAB_0ca3788c;
    }
    bVar22 = SBORROW4((int)unaff_r4,(int)in_lr);
    unaff_r5 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
    if (unaff_r4 <= in_lr) {
      unaff_r7 = (int *)(unaff_r5 << 0x12);
      *(undefined2 *)(param_3 + 1) = 0;
      if (bVar22) {
        puVar11 = (ushort *)(uint)*(byte *)((int)param_3 + 0x1e);
        goto LAB_0ca37978;
      }
      *(undefined2 *)(param_3 + 1) = 0;
LAB_0ca37a48:
      *(short *)(param_3 + 1) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    param_4 = unaff_r5 << 10;
    uVar6 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 1) = uVar6;
    *(undefined4 **)param_2 = param_3;
    *(int *)(param_2 + 2) = param_4;
    *(int **)(param_2 + 4) = unaff_r6;
    *(int **)(param_2 + 6) = unaff_r7;
    puVar14 = param_2 + 8;
    bVar1 = *(byte *)((int)unaff_r7 + 0x1f);
    *param_3 = unaff_r4;
    param_3[1] = (uint)bVar1;
    piVar18 = param_3 + 2;
    unaff_r5 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
    *piVar18 = (int)piVar18;
    param_3[3] = unaff_r5;
    param_3[4] = unaff_r6;
    param_2[0x18] = (ushort)*(byte *)((int)param_3 + 0x26);
    *(undefined2 *)(param_3 + 3) = uVar6;
    *piVar18 = param_4;
    param_3[3] = unaff_r4;
    param_3[4] = unaff_r7;
    puVar15 = param_3 + 5;
    unaff_r4 = (int *)(unaff_r5 << 0xe);
    *(undefined2 *)(param_3 + 6) = uVar6;
LAB_0ca3788c:
    *unaff_r4 = param_4;
    unaff_r4[1] = (int)unaff_r4;
    unaff_r4[2] = (int)unaff_r6;
    *puVar14 = (ushort)*(byte *)((int)puVar15 + 0x1e);
    *(short *)(puVar15 + 1) = (short)unaff_r7;
    *unaff_r4 = param_4;
    unaff_r4[1] = (int)unaff_r4;
    unaff_r4[2] = unaff_r5;
    unaff_r4[3] = (int)unaff_r6;
  }
  piVar18 = (int *)(unaff_r5 * 0x4000000);
  *(short *)(puVar15 + 1) = (short)unaff_r7;
  *piVar18 = param_4;
  piVar18[1] = (int)piVar18;
  piVar18[2] = (int)unaff_r6;
  uVar10 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
  *(uint *)uVar10 = uVar10;
  *(int **)(uVar10 + 4) = unaff_r7;
  *(short *)(puVar15 + 1) = (short)unaff_r7;
  *unaff_r6 = (int)puVar15;
  unaff_r6[1] = (int)unaff_r4;
  unaff_r6[2] = (int)unaff_r7;
  unaff_r6 = unaff_r6 + 3;
LAB_0ca378b0:
  *unaff_r6 = (int)puVar15;
  unaff_r6[1] = param_4;
  unaff_r6[2] = (int)unaff_r4;
  unaff_r6[3] = (int)unaff_r6;
  unaff_r6[4] = (int)unaff_r7;
  *unaff_r7 = (int)puVar15;
  unaff_r7[1] = (uint)*(byte *)((int)unaff_r7 + 0x1f);
  uVar10 = (uint)*(byte *)((int)unaff_r7 + 0x27);
  unaff_r7[2] = (int)puVar15;
  unaff_r7[3] = param_4;
  unaff_r7[4] = uVar10;
  unaff_r7[5] = (int)unaff_r6;
  piVar18 = unaff_r7 + 6;
  uVar6 = SUB42(piVar18,0);
  *(undefined2 *)(puVar15 + 1) = uVar6;
  *piVar18 = uVar10 << 10;
  unaff_r7[7] = (int)unaff_r4;
  unaff_r7[8] = uVar10;
  unaff_r7[9] = (int)piVar18;
  bVar1 = *(byte *)((int)puVar15 + 0x1e);
  puVar14[0x10] = (ushort)bVar1;
  *(undefined2 *)(puVar15 + 1) = uVar6;
  param_4 = ((int *)(uint)bVar1)[1];
  *(undefined2 *)(*(int *)(uint)bVar1 + 4) = uVar6;
  param_3 = *(undefined4 **)(param_4 + 4);
  param_4 = param_4 + 0x14;
  bVar1 = *(byte *)((int)param_3 + 0x1e);
LAB_0ca378e8:
  puVar14[0x10] = (ushort)bVar1;
  *(short *)(param_3 + 1) = (short)piVar18;
  iVar16 = *(int *)(param_4 + 4);
  *(short *)(param_3 + 1) = (short)*(undefined4 *)(param_4 + 8);
  iVar16 = *(int *)(iVar16 * 0x4000 + 0x1c);
  piVar18 = (int *)(uint)*(byte *)(iVar16 + 0x1f);
  *(short *)(*piVar18 + 4) = (short)iVar16;
  unaff_r7 = (int *)piVar18[3];
LAB_0ca37910:
  unaff_r6 = *(int **)(*(byte *)((int)unaff_r7 + 0x1f) + 4);
  piVar18 = *(int **)(*(byte *)((int)unaff_r7 + 0x1f) + 8);
  do {
    *(short *)(unaff_r6[2] + 4) = (short)piVar18;
    iVar16 = *piVar18;
    param_4 = piVar18[1];
    unaff_r4 = (int *)piVar18[2];
    *puVar14 = (ushort)*(byte *)(iVar16 + 0x1e);
    *(short *)(iVar16 + 4) = (short)(piVar18 + 4);
    param_3 = (undefined4 *)piVar18[4];
    unaff_r6 = (int *)piVar18[5];
    unaff_r7 = piVar18 + 6;
    puVar11 = (ushort *)(uint)*(byte *)((int)param_3 + 0x1e);
    bVar22 = SBORROW4((int)unaff_r8,(int)puVar11);
    in_ZR = unaff_r8 == puVar11;
    unaff_r5 = (uint)*(byte *)((int)piVar18 + 0x37);
    if (!(bool)in_ZR) {
      *puVar14 = (ushort)*(byte *)((int)param_3 + 0x1e);
      *(short *)(param_3 + 1) = (short)unaff_r7;
      param_2 = puVar14;
      goto code_r0x0ca37944;
    }
    *(short *)(param_3 + 1) = (short)unaff_r7;
LAB_0ca37978:
    bVar21 = unaff_r5 == 0;
    bVar20 = false;
    puVar14[0x10] = (ushort)puVar11;
    uVar6 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 1) = uVar6;
    if (bVar22 == false) {
      *(undefined2 *)(param_3 + 1) = uVar6;
      coprocessor_moveto(0xf,7,4,unaff_r7,in_cr0,in_cr0);
      puVar14[0x10] = (ushort)puVar11;
      *(undefined2 *)(param_3 + 1) = uVar6;
      unaff_r7 = (int *)coprocessor_movefromRt(0xf,7,4,in_cr8,in_cr0);
      *(short *)(param_3 + 1) = (short)unaff_r7;
      *(short *)(param_3 + 1) = (short)unaff_r7;
      goto LAB_0ca37aa8;
    }
    *puVar14 = (ushort)*(byte *)((int)param_3 + 0x1e);
    *(undefined2 *)(param_3 + 1) = uVar6;
LAB_0ca37988:
    puVar14[0x10] = (ushort)param_4;
    uVar6 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 1) = uVar6;
    if (bVar21 || bVar20 != bVar22) {
      bVar1 = *(byte *)((int)param_3 + 0x1e);
      unaff_r5 = unaff_r5 << 0x1a;
      *(undefined2 *)(param_3 + 1) = uVar6;
      piVar18 = unaff_r7;
      if (unaff_r5 != 0 && (int)unaff_r5 < 0 == bVar22) goto LAB_0ca378e8;
    }
    bVar20 = unaff_r5 >> 6 == 0;
    *(undefined2 *)(param_3 + 1) = uVar6;
    if (bVar20 || bVar22 != false) goto LAB_0ca37a48;
    puVar14[0x10] = (ushort)param_4;
    *(undefined2 *)(param_3 + 1) = uVar6;
    piVar18 = unaff_r7;
    if (!bVar20 && bVar22 == false) {
      *(undefined2 *)(param_3 + 1) = uVar6;
      software_interrupt(0xb8);
LAB_0ca37aa8:
      uVar6 = SUB42(unaff_r7,0);
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(undefined2 *)(param_3 + 1) = uVar6;
      *(undefined2 *)(param_3 + 1) = 0;
      *(undefined2 *)(param_3 + 1) = 0;
      *(undefined2 *)(param_3 + 1) = 0;
      *(undefined2 *)(param_3 + 1) = 0;
      *(undefined2 *)(param_3 + 1) = 0;
      *(undefined2 *)(param_3 + 1) = 0;
      uRam00000020 = 0;
      *(undefined2 *)(param_3 + 1) = 0;
      *(undefined2 *)(uint)bRam0000007e = 0x7b90;
      uRam00000064 = 0;
      *(undefined2 *)(bRam0000010a + 0x20) = 0x7210;
      sRam809702ab = (short)&stack0x00000000 + -0x10;
      uVar10 = (uint)bRam0000001f;
      cVar4 = *(char *)(uVar10 * 2);
      iVar16 = uVar10 * 4;
      iVar19 = uVar10 * 0x40000;
      *(short *)(bRam0000010a + 0x20) = (short)iVar16;
      *(short *)(bRam0000010a + 0x20) = (short)cVar4;
      iRam00000154 = *(short *)(uint)bRam0000010a * 2;
      iVar17 = *(short *)(iVar16 + 0xec) + iRam00000154;
      bVar1 = *(byte *)(iVar19 + 0x1f);
      *(int *)(iVar16 + 0x2c) = iRam00000154;
      *(int *)(iVar19 + 0x38) = iVar17;
      *(undefined2 *)(bRam0000010a + 0x20) = 0;
      *(int *)((uint)bVar1 * 0x40000 + 0x40) = iVar17;
      *(short *)(uint)bRam0000010a = (short)iRam00000154;
      uVar10 = ~(uint)bVar1;
      bVar1 = *(byte *)(iVar19 + 0x1f);
      *(uint *)(bVar1 + 0x6c) = uVar10;
      uVar12 = (uint)bRam0000010a;
      uVar6 = (undefined2)uVar10;
      *(undefined2 *)(uVar12 + 0x20) = uVar6;
      *(int *)(uVar12 + 0x74) = iVar17;
      *(undefined2 *)(uint)bRam0000010a = uVar6;
      *(int *)(bVar1 + 0x74) = iVar17;
      *(undefined1 **)(bRam0000010a + 0x7c) = &stack0x000002c0;
      iVar16 = *(int *)(iVar19 + 0x60);
      bVar1 = *(byte *)(iVar19 + 0x1f);
      *(short *)(uint)bRam0000010a = (short)iVar16;
      uVar6 = (undefined2)*(undefined4 *)(iVar16 + 0x68);
      *(undefined2 *)(bRam0000010a + 0x20) = uVar6;
      *(undefined2 *)(uint)bRam0000010a = uVar6;
      *(ushort *)(bRam0000010a + 0x20) = (ushort)bVar1 << 10;
      iVar17 = (uint)bVar1 * 0x400;
      iVar16 = *(int *)(iVar19 + 0x7c);
      uVar5 = SUB41(&stack0x000002c0,0);
      uVar6 = (undefined2)iVar17;
      uRam000000ed = uVar5;
      *(undefined2 *)(uint)bRam0000010a = uVar6;
      *(undefined1 *)(iVar16 + 3) = uVar5;
      *(ushort *)(uint)bRam0000010a = (ushort)bRam0000010a;
      *(char *)(iVar17 + 4) = (char)iVar16;
      *(undefined2 *)(bRam0000010a + 0x20) = uVar6;
      iVar16 = (int)&stack0x000002c0 * iVar16;
      *(undefined1 *)(iVar19 + 6) = uVar5;
      bVar1 = *(byte *)(iVar19 + 0x1f);
      *(undefined1 *)(iVar17 + 0xc) = 0;
      iVar19 = (uint)bVar1 * 0x400;
      *(char *)(bVar1 + 0xf) = (char)iVar16;
      *(undefined1 *)(*(byte *)(iVar19 + 0x1f) + 0x11) = 0;
      *(undefined1 *)((int)&stack0x000002c0 * (int)&stack0x000002c0 * iVar16 + 0x12) = 0;
      uVar10 = (uint)bRam0000010a;
      *(undefined2 *)(uVar10 + 0x20) = 0;
      *(undefined1 *)(uVar10 + 0x12) = 0;
      *(undefined1 *)(*(byte *)(iVar19 + 0x1f) + 0x12) = 0;
      *(undefined2 *)(uint)bRam0000010a = 0;
      *(undefined1 *)(iVar19 + 0x12) = 0;
      *(undefined2 *)(bRam0000010a + 0x20) = uVar6;
      bVar1 = *(byte *)(iVar19 + 0x1f);
      uRam00000105 = 0;
      *(undefined2 *)(uint)bRam0000010a = 0;
      uRam00000106 = 0;
      uVar10 = (uint)(bVar1 >> 2);
      puVar13 = (undefined2 *)(uint)bRam0000010a;
      *puVar13 = 0;
      bVar2 = *(byte *)(puVar13 + 3);
      uVar12 = (uint)bVar1 * 0x40000000;
      puVar14 = (ushort *)(uint)bRam0000010a;
      *puVar14 = (ushort)bRam0000010a;
      bVar1 = *(byte *)((int)puVar14 + 9);
      *(ushort *)(*(byte *)(uVar10 + 0x1f) + 2) = (ushort)bVar1;
      bVar3 = *(byte *)(uVar10 + 0x1f);
      *(ushort *)(uVar10 + 0xe) = (ushort)bVar1;
      iVar16 = (uint)bVar3 * 4;
      *(ushort *)(bRam0000010a + 0x16) = (ushort)bVar1;
      uRam00000116 = SUB42(&stack0x000002c0,0);
      uVar10 = bVar2 | uVar12 | (uint)bVar3;
      bVar1 = *(byte *)(iVar16 + 0x1f);
      uRam00000108 = uRam00000116;
      *(undefined2 *)(bVar1 + 0x20) = uRam00000116;
      uVar7 = (ushort)uVar10;
      *(ushort *)(uint)bRam0000010a = uVar7;
      *(ushort *)(bVar1 + 0x22) = uVar7;
      *(undefined2 *)(bRam0000010a + 0x20) = uVar6;
      *(undefined2 *)(iVar17 + 0x24) = uRam00000116;
      *(ushort *)(uint)bRam0000010a = uVar7;
      *(ushort *)(uVar12 + 0x26) = uVar7;
      *(ushort *)(bRam0000010a + 0x20) = uVar7;
      *(ushort *)(bRam0000010a + 0x32) = (ushort)&stack0x000002c0;
      uVar8 = (ushort)&stack0x000002c0 | uVar7;
      *(ushort *)(*(byte *)(iVar16 + 0x1f) + 0x34) = uVar8;
      puVar14 = (ushort *)(uint)bRam0000010a;
      *puVar14 = uVar7;
      puVar14[0x1b] = uVar8;
      *(ushort *)(uVar12 + 0x36) = uVar8;
      *(ushort *)(uint)bRam0000010a = uVar7;
      *(ushort *)(uVar10 + 0x38) = uVar7;
      *(ushort *)(*(byte *)(iVar16 + 0x1f) + 0x38) = uVar7;
      *(ushort *)(bRam0000010a + 0x3a) = uVar8;
      *(ushort *)(iVar16 + 0x3a) = uVar7;
      *(ushort *)(uint)bRam0000010a = uVar7 | bRam0000010a | 0xec;
      sVar9 = (*(ushort *)(iVar17 + 10) | (ushort)bRam0000010a) - 0xaf;
      *(short *)(bRam0000010a + 0x20) = sVar9;
      *(short *)(uint)bRam0000010a = sVar9;
      *(short *)(bRam0000010a + 0x20) = sVar9;
      *(short *)(bRam0000010a + 0x20) = sVar9;
                    /* WARNING: Read-only address (ram,0x0ca37eac) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
      uRam000000b1 = (short)&stack0x000003d0;
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
      uRam00000091 = (short)&stack0x000003d0;
                    /* WARNING: Read-only address (ram,0x0ca37f24) is written */
      uRam0ca37f24 = 0x8110;
      software_hlt(0x20);
      WaitForInterrupt();
      uRam000000b3 = 0;
      uRam000000f0 = (short)iVar16;
      uRam0ca37eac = (short)iVar16;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while( true );
}


