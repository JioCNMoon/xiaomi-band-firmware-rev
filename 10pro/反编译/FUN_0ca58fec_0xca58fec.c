// FUN_0ca58fec @ 0xca58fec  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca59126) */
/* WARNING: Removing unreachable block (ram,0x0ca591d0) */
/* WARNING: Removing unreachable block (ram,0x0ca5912e) */
/* WARNING: Removing unreachable block (ram,0x0ca59136) */
/* WARNING: Removing unreachable block (ram,0x0ca59316) */
/* WARNING: Removing unreachable block (ram,0x0ca5931e) */
/* WARNING: Removing unreachable block (ram,0x0ca59326) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0ca58fec(undefined2 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  sbyte sVar2;
  undefined2 uVar3;
  bool bVar4;
  undefined2 uVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  ushort uVar10;
  uint uVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint *puVar14;
  ushort *puVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  int unaff_r4;
  uint uVar19;
  int unaff_r5;
  undefined1 *puVar20;
  undefined4 *puVar21;
  int unaff_r7;
  undefined *puVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  undefined4 uVar26;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  undefined4 in_cr2;
  undefined4 in_cr7;
  undefined4 in_cr12;
  byte in_stack_0000023f;
  byte in_stack_000002df;
  
  *(undefined2 *)(*(byte *)(unaff_r4 + 0x1f) + 0x20) = param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  piVar16 = (int *)0xca590c8;
  *(undefined2 *)(*(byte *)(*(byte *)(unaff_r7 + 0x1f) + 0x1f) + 0x20) = 0x9200;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca590cc) is written */
                    /* WARNING: Read-only address (ram,0x0ca590cc) is written */
  iVar18 = 0xca592b8;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca590cc) is written */
                    /* WARNING: Read-only address (ram,0x0ca590cc) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca590cc) is written */
                    /* WARNING: Read-only address (ram,0x0ca590cc) is written */
  uRam0000007f = *(undefined2 *)(unaff_r5 * 0x4000000 + 0x7f);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca590cc) is written */
                    /* WARNING: Read-only address (ram,0x0ca590cc) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca590cc) is written */
                    /* WARNING: Read-only address (ram,0x0ca590cc) is written */
  uRam0000009f = 0x92b8;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca590cc) is written */
                    /* WARNING: Read-only address (ram,0x0ca590cc) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca590cc) is written */
                    /* WARNING: Read-only address (ram,0x0ca590cc) is written */
  puVar20 = &LAB_0ca59238;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca590cc) is written */
                    /* WARNING: Read-only address (ram,0x0ca590cc) is written */
  uRam0ca590cc = 0x48e0;
  puVar21 = (undefined4 *)0xca59400;
  puVar22 = &UNK_0ca593a0;
  do {
    *(short *)(piVar16 + 1) = (short)puVar22;
    *(ushort *)(piVar16 + 1) = (ushort)((uint)puVar20 >> 0x12);
    uVar3 = *(undefined2 *)(&stack0x00000380 + (int)puVar20);
    software_bkpt(200);
    bVar1 = *(byte *)(in_stack_0000023f + 0x1f);
    *(ushort *)(bVar1 + 0x20) = (ushort)bVar1;
    uVar5 = SUB42(&stack0x00000220,0);
    *(undefined2 *)(piVar16 + 1) = uVar5;
    piVar12 = (int *)(uint)*(byte *)(in_stack_0000023f + 0x1f);
    uVar19 = (uint)in_stack_0000023f;
    *piVar12 = (int)piVar16;
    piVar12[1] = 0xca592b8;
    piVar12[2] = uVar19;
    piVar12[3] = (int)puVar20;
    piVar12[4] = (int)puVar21;
    puVar13 = (undefined4 *)(uint)*(byte *)(uVar19 + 0x1f);
    *(undefined2 *)puVar13 = uVar3;
    *(undefined2 *)(piVar16 + 1) = uVar5;
    *puVar13 = piVar16;
    puVar13[1] = &stack0x00000220;
    puVar14 = (uint *)(uint)*(byte *)(uVar19 + 0x1f);
    uVar3 = *(undefined2 *)(&stack0x00000220 + uVar19);
    *puVar14 = (uint)in_stack_0000023f;
    puVar14[1] = (uint)puVar20;
    puVar14[2] = (uint)&stack0x00000220;
    uVar19 = (uint)in_stack_0000023f;
    *piVar16 = (int)puVar21;
    piVar12 = piVar16 + 1;
    *(undefined2 *)(*(byte *)(uVar19 + 0x1f) + 0x20) = uVar3;
    *(undefined2 *)(piVar16 + 2) = uVar5;
    *piVar12 = (int)piVar12;
    piVar16[2] = 0xca592b8;
    piVar16[3] = (int)puVar21;
    *(undefined2 *)(uint)*(byte *)(uVar19 + 0x1f) = uVar3;
    *(undefined2 *)(piVar16 + 2) = uVar5;
    *piVar12 = (int)piVar12;
    piVar16[2] = uVar19;
    piVar16[3] = (int)puVar21;
    puVar21 = *(undefined4 **)(puVar20 + 4);
    *(short *)(piVar16 + 2) = (short)*(undefined4 *)(puVar20 + 8);
    piVar16 = (int *)*puVar21;
    uVar19 = puVar21[1];
    puVar21 = puVar21 + 2;
                    /* WARNING: Read-only address (ram,0x0ca590cc) is written */
    puVar22 = (undefined *)(uVar19 >> 2);
    *(short *)(piVar16 + 1) = (short)puVar22;
    if (puVar22 == (undefined *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar20 = (undefined1 *)(uVar19 << 0x12);
    *(short *)(piVar16 + 1) = (short)puVar22;
  } while (puVar20 == (undefined1 *)0x0);
  *(undefined2 *)(piVar16 + 1) = 0;
  puVar15 = (ushort *)(uint)in_stack_000002df;
  uVar19 = 0;
  *(undefined2 *)(piVar16 + 1) = 0;
  *(undefined2 *)(piVar16 + 1) = 0;
  *(undefined2 *)(*(byte *)((int)piVar16 * 0x1000 + 0x1f) + 4) = 0;
  bVar1 = *(byte *)((int)piVar16 * 0x1000 + 0x1f);
  puVar15[0x10] = 0x92b8;
  *(undefined2 *)(bVar1 + 4) = 0;
  *(undefined2 *)(bRam0000001f + 4) = 0;
  bVar1 = bRam0000001f;
  uVar17 = (uint)bRam0000001f;
  puVar15[0x10] = 0x92b8;
  *(undefined2 *)(uVar17 + 4) = 0;
  *(undefined2 *)(*(byte *)((bVar1 >> 1) + 0x1f) + 4) = 0;
  bVar1 = *(byte *)((bVar1 >> 1) + 0x1f);
  puVar15[0x10] = 0x92b8;
  *(undefined2 *)(bVar1 + 4) = 0;
  uVar23 = 0;
  *(undefined2 *)(bRam0000001f + 4) = 0;
  uVar17 = (uint)bRam0000001f;
LAB_0ca59230:
  puVar15[0x10] = (ushort)iVar18;
  *(short *)(uVar17 + 4) = (short)uVar23;
  uVar26 = 0;
  *(undefined2 *)(bRam0000001f + 4) = 0;
  puVar20 = (undefined1 *)0x0;
  uVar17 = (uint)bRam0000001f;
  do {
    uVar3 = (undefined2)uVar26;
    *(undefined2 *)(uVar17 + 4) = uVar3;
    bVar1 = puVar20[0x1f];
    puVar15[0x10] = (ushort)iVar18;
    *(undefined2 *)(bVar1 + 4) = uVar3;
    iVar18 = (int)uVar19 >> 0x1a;
    *(undefined2 *)(*(byte *)(((int)puVar20 >> 0xb) + 0x1f) + 4) = uVar3;
    piVar16 = (int *)((int)uVar19 >> 0x1e);
    *(undefined2 *)(*(byte *)(((int)uVar19 >> 0x1f) + 0x1f) + 4) = uVar3;
    uVar24 = uVar19 >> 0x12;
    *(ushort *)(*(byte *)(((int)uVar19 >> 0x1f) + 0x1f) + 4) = (ushort)(uVar19 >> 0x12);
    uVar17 = iVar18 - (int)puVar15;
    uVar23 = (uint)*(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f);
LAB_0ca59278:
    puVar15[0x10] = (ushort)uVar17;
    *(short *)(uVar23 + 4) = (short)uVar24;
    *(short *)(*(byte *)(iVar18 + 0x26) + 4) = (short)uVar24;
    puVar14 = (uint *)(uVar19 & 0x3fff);
    *(short *)((byte)puVar15[0xe] + 4) = (short)puVar14;
    bVar29 = SBORROW4((int)puVar15 + -3,0xa0);
    uVar11 = (uint)*(ushort *)((int)puVar15 * 2 + 3);
    uVar17 = (uint)*(byte *)((int)puVar14 + 0x1f);
    *puVar14 = (uint)(byte)puVar15[0xe];
    puVar14[1] = uVar19 << 0x12;
    bVar1 = *(byte *)(uVar17 + 0x1f);
    uVar19 = uVar19 << 0x12;
    while( true ) {
      *(short *)(bVar1 + 4) = (short)((int)uVar19 >> 10);
      iVar18 = *piVar16;
      piVar12 = piVar16 + 1;
      piVar16 = piVar16 + 2;
      iVar25 = *piVar12 * 0x400;
      *(short *)(*(byte *)(uVar17 + 0x1f) + 4) = (short)iVar25;
      uVar19 = *(uint *)(iVar25 + 8);
      uVar26 = *(undefined4 *)(iVar25 + 0xc);
      uVar17 = (uint)*(byte *)(*(int *)(iVar25 + 4) + 0x1f);
      puVar20 = &stack0x000002c0;
      *(short *)(uVar17 + 4) = (short)uVar26;
      if (iVar25 == 0) break;
      uVar23 = (uint)in_stack_000002df;
      bVar4 = (uVar19 & 0x400000) != 0;
      uVar24 = uVar19 * 0x400;
      bVar27 = (int)uVar24 < 0;
      bVar28 = uVar24 == 0;
      sVar6 = (short)uVar24;
      *(short *)(uVar23 + 4) = sVar6;
      uVar7 = (ushort)(uVar19 >> 0x10);
      sVar9 = (short)piVar16;
      if (bVar4) {
LAB_0ca59360:
        puVar15[0x10] = (ushort)uVar11;
        *(short *)(uVar23 + 4) = sVar6;
        if (!bVar28 && bVar27 == bVar29) {
          bVar1 = puVar20[0x1f];
          *(short *)(bVar1 + 4) = sVar6;
          coprocessor_function(0xf,0xc,7,in_cr7,in_cr12,in_cr2);
          *(short *)(bVar1 + 4) = sVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
LAB_0ca593d0:
        puVar15[0x10] = (ushort)*(undefined4 *)(puVar15 + uVar19 * 0x200);
        *(short *)(uVar23 + 4) = sVar6;
        *(short *)(uVar23 + 4) = sVar6;
        uVar10 = sVar9 * 0x1000;
        *(short *)(uVar23 + 4) = sVar6;
LAB_0ca59408:
        puVar15[0x10] = uVar10;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f);
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(undefined4 *)((int)piVar16 * 2);
        *(short *)(uVar23 + 4) = sVar6;
        *(short *)(uVar23 + 4) = sVar6;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(byte *)(uVar19 * 0x40000000 + 0x1f);
        *(short *)(uVar23 + 4) = sVar6;
        *puVar15 = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)bRam0000001f;
        *(short *)(uVar23 + 4) = sVar6;
        *puVar15 = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(byte *)((uVar24 >> 1) + 0x1f);
        *(short *)(uVar23 + 4) = sVar6;
        *puVar15 = (ushort)(uVar24 >> 3);
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)(in_stack_000002df >> 3);
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f);
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)(uVar19 >> 3);
        *(short *)(uVar23 + 4) = sVar6;
        uVar10 = (ushort)(uVar24 >> 4);
        *puVar15 = uVar10;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = uVar10;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(byte *)((uVar24 >> 4) + 0x1f);
        *(short *)(uVar23 + 4) = sVar6;
        uVar10 = (ushort)(uVar24 >> 9);
        *puVar15 = uVar10;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = uVar10;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)(uVar19 >> 10);
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f);
        *(short *)(uVar23 + 4) = sVar6;
        *puVar15 = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)bRam0000001f;
        *(short *)(uVar23 + 4) = sVar6;
        uVar10 = (ushort)(uVar19 >> 0xd);
        *puVar15 = uVar10;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = uVar10;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f);
        *(short *)(uVar23 + 4) = sVar6;
        *puVar15 = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = 0;
        *(short *)(uVar23 + 4) = sVar6;
        *(short *)(uVar23 + 4) = sVar6;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(undefined4 *)(uVar23 + bRam0000001f);
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] =
             (ushort)*(undefined4 *)((uint)*(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f) * 2);
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)bRam0000001f;
        *(short *)(uVar23 + 4) = sVar6;
        uVar8 = (ushort)((uint)piVar16 >> 0x10);
        *puVar15 = uVar8 >> 0xd;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = uVar8 >> 0xd;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)((int)uVar24 >> 2);
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(byte *)(((int)puVar15 >> 4) + 0x1f);
        *(short *)(uVar23 + 4) = sVar6;
        bVar1 = *(byte *)(((int)puVar15 >> 4) + 0x1f);
        *puVar15 = (ushort)((int)piVar16 >> 4);
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)((int)(uint)bVar1 >> 5);
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(byte *)(((int)uVar19 >> 5) + 0x1f);
        *(short *)(uVar23 + 4) = sVar6;
        *puVar15 = (ushort)((int)uVar23 >> 6);
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)((int)uVar24 >> 6);
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(byte *)(((int)uVar23 >> 7) + 0x1f);
        *(short *)(uVar23 + 4) = sVar6;
        *puVar15 = (ushort)((int)uVar24 >> 7);
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f);
        *(short *)(uVar23 + 4) = sVar6;
        uVar10 = (ushort)((uint)piVar16 >> 8);
        *puVar15 = uVar10;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = uVar10;
        *(short *)(uVar23 + 4) = sVar6;
        *(short *)(uVar23 + 4) = sVar6;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (short)uVar8 >> 2;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] =
             (ushort)*(undefined4 *)((uint)*(byte *)(((int)uVar24 >> 0xd) + 0x1f) + (int)puVar15);
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(undefined4 *)((uint)*(byte *)(uVar24 + 0x1f) + (int)puVar15);
        *(short *)(uVar23 + 4) = sVar6;
        *puVar15 = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = 0;
        *(short *)(uVar23 + 4) = sVar6;
        uVar10 = (ushort)*(undefined4 *)(uVar23 + (int)puVar15);
        *puVar15 = uVar10;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = uVar10;
        *(short *)(uVar23 + 4) = sVar6;
        *puVar15 = (short)uVar7 >> 9;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (short)uVar7 >> 9;
        *(short *)(uVar23 + 4) = sVar6;
        *puVar15 = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (short)uVar7 >> 0xb;
        *(short *)(uVar23 + 4) = sVar6;
        uVar7 = (ushort)((int)*(undefined4 *)((int)piVar16 + ((int)uVar19 >> 0x1b)) >> 0x1c);
        *puVar15 = uVar7;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = uVar7;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)bRam0000001f;
        *(short *)(uVar23 + 4) = sVar6;
        *puVar15 = (short)uVar8 >> 0xd;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = 0;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)bRam0000001f;
        *(short *)(uVar23 + 4) = sVar6;
        *puVar15 = (short)uVar8 >> 0xe;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (short)uVar8 >> 0xe;
        *(short *)(uVar23 + 4) = sVar6;
        iVar18 = ((int)piVar16 >> 0x1e) * 2;
        puVar15[0x10] = (ushort)*(byte *)((int)puVar15 + iVar18 + 0x1f);
        *(short *)(uVar23 + 4) = sVar6;
        bVar1 = *(byte *)((int)puVar15 + iVar18 + 0x1f);
        *puVar15 = sVar9 + (short)iVar18;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)bVar1 + (ushort)in_stack_000002df;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(byte *)((int)puVar15 + uVar19 + 0x1f);
        *(short *)(uVar23 + 4) = sVar6;
        *puVar15 = (short)uVar23 * 2;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = sVar6 + (short)uVar23;
        *(short *)(uVar23 + 4) = sVar6;
        uVar7 = (ushort)in_stack_000002df + (ushort)*(byte *)(uVar24 + uVar23 + 0x1f);
        puVar15[0x10] = (ushort)*(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f);
        *(short *)(uVar23 + 4) = sVar6;
        *puVar15 = uVar7;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = uVar7;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = (ushort)*(byte *)((uint)*(byte *)(uVar24 + 0x1f) * 2 + 0x1f);
        *(short *)(uVar23 + 4) = sVar6;
        *puVar15 = (ushort)in_stack_000002df + (short)uVar19;
        *(short *)(uVar23 + 4) = sVar6;
        puVar15[0x10] = sVar9 + (short)uVar19;
        *(short *)(uVar23 + 4) = sVar6;
        *(short *)(uVar23 + 4) = sVar6;
        *(undefined2 *)(uVar23 + 4) = 0;
        *(undefined2 *)(uVar23 + 4) = 0;
        *(undefined2 *)(uVar23 + 4) = 0;
        uVar17 = (uint)bRam0000001f;
        *(undefined2 *)(uVar23 + 0x398) = 0;
        *(undefined2 *)(uVar23 + 0x398) = 0xf4;
        *(undefined2 *)(uVar23 + 0x318) = 0xf4;
        *(undefined2 *)(uVar23 + 0x318) = 0;
        *(undefined2 *)(uVar23 + 0x318) = 0;
        uVar7 = (ushort)((uVar19 * 0x4000000 + 0x50 >> 0x1a) - 0x1c >> 0x10);
        *(ushort *)(uVar23 + 0x318) = uVar7 >> 10;
        sVar2 = *(sbyte *)(uVar17 + 0x1f);
        *(short *)(uVar23 + 0x318) = (short)uVar7 >> 2;
        sVar6 = (short)uVar7 >> 10;
        *(short *)(uVar23 + 0x318) = sVar6;
        uRam00000474 = (undefined2)*(undefined4 *)(uVar23 + 0x808);
        *(short *)(uVar23 + 0x318) = sVar6;
        uRam00000494 = (ushort)*(byte *)(((int)uVar17 >> sVar2) + 0x1f);
        *(short *)(uVar23 + 0x318) = sVar6;
        *(short *)(uVar23 + 0x318) = sVar6;
        *(short *)(uVar23 + 0x318) = sVar6;
                    /* WARNING: Could not recover jumptable at 0x0ca59ac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
      uVar23 = (uint)in_stack_000002df;
      *(short *)(uVar23 + 4) = sVar6;
      if (bVar4) {
        uVar17 = (uint)in_stack_000002df;
        uVar23 = uVar19 >> 0x1a;
        *(ushort *)(uVar17 + 4) = uVar7 >> 10;
        goto LAB_0ca59230;
      }
      while( true ) {
        uVar10 = *(ushort *)(uVar11 * 2);
        uVar17 = (uint)uVar10;
        if (bVar27 == bVar29) goto LAB_0ca59278;
        uVar23 = (uint)*(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f);
        if (bVar27 != bVar29) goto LAB_0ca59408;
        uVar11 = (uint)*(ushort *)((int)puVar15 + uVar17);
        if (!bVar28 && bVar27 == bVar29) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar1 = *(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f);
        do {
          puVar20 = (undefined1 *)(uint)*(byte *)(uVar24 + 0x1f);
          if (bVar28 || bVar27 != bVar29) {
            uVar23 = (uint)(byte)puVar20[0x1f];
            goto LAB_0ca59360;
          }
          uVar23 = (uint)bVar1;
          if (bVar4 && !bVar28) {
            puVar15[0x10] = (ushort)uVar11;
            *(short *)(uVar23 + 4) = sVar6;
            goto LAB_0ca593d0;
          }
          bVar1 = *(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f);
          uVar11 = *(uint *)(uVar19 << 0xb);
        } while (!bVar4 || bVar28);
        bVar1 = *(byte *)(*(byte *)(uVar24 + 0x1f) + 0x1f);
        uVar17 = (uint)*(byte *)(uVar24 + 0x1f);
        if (!bVar4 || bVar28) break;
        uVar23 = (uint)*(byte *)(uVar17 + 0x1f);
      }
    }
  } while( true );
}


