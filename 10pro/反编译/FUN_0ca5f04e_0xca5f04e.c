// FUN_0ca5f04e @ 0xca5f04e  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca5fc4e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fd18) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc56) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc5e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc66) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca5f04e(short param_1,int param_2,int param_3)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  ushort *puVar13;
  ushort *puVar14;
  undefined *puVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined1 *puVar20;
  uint uVar21;
  int unaff_r5;
  ushort *puVar22;
  int unaff_r6;
  int iVar23;
  undefined1 *puVar24;
  undefined2 unaff_r7;
  uint uVar25;
  uint *puVar26;
  int iVar27;
  undefined4 uVar28;
  int unaff_r8;
  undefined1 *puVar29;
  undefined4 in_lr;
  undefined4 in_pc;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  int iStack00000010;
  undefined2 *in_stack_00000020;
  undefined2 uStack00000044;
  int in_stack_000000a0;
  uint uStack000000e0;
  int iStack00000100;
  undefined4 in_stack_00000110;
  uint uStack00000130;
  int iStack00000190;
  undefined4 in_stack_000001f0;
  undefined2 in_stack_000002b0;
  int in_stack_000002c0;
  byte in_stack_000002df;
  undefined2 in_stack_00000340;
  int in_stack_00000380;
  
  *(short *)(param_2 + 0x70) = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(short *)(param_2 + 0x104) = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(short *)(param_2 + 0x104) = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(short *)(param_2 + 0xe4) = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  iStack00000010 = unaff_r6 + 0x1c;
  *(short *)(param_3 + 4) = (short)(unaff_r5 - 0x394U >> 10);
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0xfc;
  *(short *)(param_2 + 0x104) = param_1 + -0xcc;
  *(undefined2 *)(param_3 + 4) = 0xfc;
  sVar5 = (short)(unaff_r5 - 0x394U) * 0x400;
  *(short *)(param_3 + 4) = sVar5;
  *(short *)(param_3 + 4) = sVar5;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + -0xa9) = 0;
  iStack00000100 = unaff_r5 + -0x458 >> 2;
  uVar6 = (undefined2)iStack00000100;
  *(undefined2 *)(param_3 + -0xa9) = uVar6;
  *(undefined2 *)(param_3 + -0x158) = uVar6;
  *(undefined2 *)(param_3 + -0x158) = uVar6;
  iRam7ffc3ca4 = (int)*(char *)((uint)*(byte *)(unaff_r6 + 0x3b) + iStack00000100);
  bVar2 = *(byte *)(unaff_r6 + 0x3b);
  *(undefined2 *)(param_3 + -0x158) = uVar6;
  uStack000000e0 = (uint)bVar2;
  uStack00000130 = (uint)*(byte *)(unaff_r6 + 0x3b);
  *(undefined2 *)(param_3 + -0x158) = uVar6;
  iStack00000190 = unaff_r5 + -0x858;
  uVar7 = (undefined2)in_stack_000001f0;
  *in_stack_00000020 = uVar7;
  *(undefined2 *)(param_3 + -0x158) = uVar6;
  *(undefined2 *)(in_stack_000002c0 + 0x20) = uVar7;
  *(undefined2 *)(in_stack_00000380 + 4) = uVar6;
  *(undefined2 *)(in_stack_00000380 + 4) = uVar6;
  *(short *)(in_stack_00000380 + 4) = (short)in_stack_00000110;
  *(ushort *)(in_stack_000002c0 + 0x20) = (ushort)*(byte *)(in_stack_000000a0 + 0x1f);
  *(undefined2 *)(in_stack_00000380 + 4) = in_stack_000002b0;
  *(undefined2 *)(in_stack_000002c0 + 0x20) = uVar7;
  *(undefined2 *)(in_stack_00000380 + 4) = in_stack_00000340;
  *(undefined2 *)(in_stack_00000380 + 4) = in_stack_00000340;
  puVar10 = (undefined4 *)&UNK_0ca5f470;
  puVar13 = (ushort *)&UNK_0ca5f398;
  *(undefined2 *)(in_stack_00000380 + 4) = 0;
  puVar15 = &UNK_0ca5f5e8;
                    /* WARNING: Read-only address (ram,0x0ca5f5ec) is written */
  _UNK_0ca5f5ec = 0;
  bVar2 = *(byte *)(in_stack_000000a0 + 0x1f);
FUN_0ca5f230:
                    /* WARNING: Read-only address (ram,0x0ca5f3b8) is written */
  _LAB_0ca5f3b8 = (ushort)bVar2;
  *(undefined2 *)(puVar15 + 4) = 0;
  puVar22 = (ushort *)&UNK_0ca5f298;
  uVar25 = 0x97ca6000;
  *(undefined2 *)(puVar15 + 4) = 0x6000;
LAB_0ca5f240:
  puVar20 = &stack0x000002c0;
  *(short *)(puVar15 + 4) = (short)uVar25;
  *(short *)(puVar15 + 4) = (short)((uint)puVar22 >> 2);
  puVar15 = &stack0x00000040;
  uStack00000044 = (undefined2)((uint)puVar22 >> 10);
  do {
    puVar26 = (uint *)((uint)puVar22 >> 2);
    *(short *)(puVar15 + 4) = (short)puVar26;
    if (puVar20 != (undefined1 *)0x0) {
      *(short *)(puVar15 + 4) = (short)((int)puVar22 >> 2);
      return;
    }
    while( true ) {
      piVar18 = (int *)((int)puVar22 * 0x40);
      *(short *)(puVar15 + 4) = (short)puVar26;
      puVar19 = (undefined4 *)piVar18[1];
                    /* WARNING: Read-only address (ram,0x0ca5f3b8) is written */
      _LAB_0ca5f3b8 = (ushort)*(byte *)(piVar18[2] + 0x1f);
      *(short *)(*piVar18 + 4) = (short)puVar26;
      puVar15 = (undefined *)*puVar19;
      uVar25 = puVar19[1];
      puVar22 = (ushort *)puVar19[2];
      iVar23 = puVar19[3];
      *(undefined2 *)(puVar15 + 4) = 0;
      uVar8 = (ushort)puVar10;
      if (((uint)puVar22 & 0x3fff) != 0) {
                    /* WARNING: Read-only address (ram,0x0ca5f3b8) is written */
        _LAB_0ca5f3b8 = uVar8;
        *(undefined2 *)(puVar15 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar20 = (undefined1 *)(uint)bRam0000001f;
      if (0xcb < uVar25) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar25 = (int)puVar22 * 0x40000;
      *(undefined2 *)(puVar15 + 4) = 0;
      if (((uint)puVar22 & 0x4000) == 0) break;
      bVar2 = *(byte *)(iVar23 + 0x1f);
      uVar21 = (uint)*(byte *)(uVar25 + 0x1f);
      if (-1 < (int)(puVar20 + -200)) {
        bVar2 = *(byte *)(iVar23 + 0x1f);
      }
      bVar32 = SBORROW4(uVar21,0xcc);
      bVar30 = (int)(uVar21 - 0xcc) < 0;
      bVar31 = uVar21 == 0xcc;
      puVar26 = (uint *)(uint)*(byte *)(uVar25 + 0x1f);
      if (!bVar30) {
        bVar2 = *(byte *)(iVar23 + 0x1f);
                    /* WARNING: Read-only address (ram,0x0ca5f3b8) is written */
        _LAB_0ca5f3b8 = uVar8;
        *(undefined2 *)(puVar15 + 4) = 0;
        if (bVar30) goto LAB_0ca5f340;
        if ((int)(puVar26 + -0x32) < 0) {
          bVar2 = *(byte *)(uVar25 + 0x1f);
          *(uint *)(bVar2 - 0x3cc) = uVar25;
          *(undefined4 *)(bVar2 - 0x3c8) = in_pc;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar2 = *(byte *)(iVar23 + 0x1f);
        bVar30 = (int)(*(byte *)(uVar25 + 0x1f) - 0xcc) < 0;
        puVar26 = (uint *)(uint)*(byte *)(uVar25 + 0x1f);
        if (bVar30) {
                    /* WARNING: Read-only address (ram,0x0ca5f398) is written */
          _UNK_0ca5f398 = uVar8;
          *(undefined2 *)(puVar15 + 4) = 0;
          uVar28 = coprocessor_movefromRt(0xf,2,7,in_cr0,in_cr3);
                    /* WARNING: Read-only address (ram,0x0ca5f3b8) is written */
          _LAB_0ca5f3b8 = (ushort)bVar2;
          *(short *)(puVar15 + 4) = (short)uVar28;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar2 = *(byte *)(iVar23 + 0x1f);
      }
                    /* WARNING: Read-only address (ram,0x0ca5f398) is written */
      _UNK_0ca5f398 = 0xf398;
      *(undefined2 *)(puVar15 + 4) = 0;
      if (bVar30) goto FUN_0ca5f230;
      puVar19 = (undefined4 *)(uint)*(byte *)(iVar23 + 0x1f);
                    /* WARNING: Read-only address (ram,0x0ca5f398) is written */
      _UNK_0ca5f398 = uVar8;
      *(undefined2 *)(puVar15 + 4) = 0;
      if (!bVar30) {
        if (SBORROW4((int)puVar26,0xc0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(undefined2 *)(puVar15 + 4) = 0;
        if (!SBORROW4((int)puVar26,0xc0)) {
          *(undefined2 *)(puVar15 + 4) = 0;
          puVar20 = (undefined1 *)register0x00000054;
          goto LAB_0ca5fa10;
        }
        bVar32 = SBORROW4((int)puVar22,(int)puVar15);
        uVar25 = (int)puVar22 - (int)puVar15;
        bVar30 = (int)uVar25 < 0;
        bVar31 = uVar25 == 0;
        *(short *)(puVar15 + 4) = (short)uVar25;
        if (bVar31 || (int)puVar22 < (int)puVar15) {
          bVar2 = *(byte *)(iVar23 + 0x1f);
LAB_0ca5f340:
                    /* WARNING: Read-only address (ram,0x0ca5f3b8) is written */
          _LAB_0ca5f3b8 = (ushort)bVar2;
          *(short *)(puVar15 + 4) = (short)uVar25;
          if (bVar31 || bVar30 != bVar32) {
            uVar6 = (undefined2)((int)puVar22 << 2);
            *(undefined2 *)(puVar15 + 4) = uVar6;
            *(undefined2 *)((int)puVar10 + 0xff3) = uVar6;
            *(undefined2 *)(puVar15 + 4) = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar21 = (uint)*(byte *)(iVar23 + 0x1f);
          iVar23 = (int)puVar22 << 6;
          *(short *)(puVar15 + 4) = (short)uVar25;
LAB_0ca5f838:
          *(short *)(puVar15 + 4) = (short)uVar25;
          *(short *)((int)puVar10 + 0x12) = (short)((int)puVar22 << 0xe);
          bVar2 = *(byte *)(iVar23 + 0x1f);
          uVar6 = (undefined2)((int)puVar22 * 0x400);
          *(undefined2 *)(puVar15 + 4) = uVar6;
          *(ushort *)(bVar2 + 0x22) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar23 + 0x1f);
          uVar8 = (ushort)puVar10;
          *puVar13 = uVar8;
          *(undefined2 *)(puVar15 + 4) = uVar6;
          puVar22[0x11] = (ushort)bVar2;
          puVar13[0x10] = uVar8;
          *(undefined2 *)(puVar15 + 4) = uVar6;
          puVar13[0x12] = uVar8;
          bVar2 = *(byte *)(iVar23 + 0x1f);
          iVar23 = (int)puVar22 * 0x40;
          *(undefined2 *)(puVar15 + 4) = uVar6;
          *(ushort *)(puVar10 + 10) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar23 + 0x1f);
          *puVar13 = uVar8;
          *(undefined2 *)(puVar15 + 4) = uVar6;
          *(ushort *)(uVar21 + 0x28) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar23 + 0x1f);
          *(undefined2 *)(puVar15 + 4) = uVar6;
          *(ushort *)(puVar10 + 0xe) = (ushort)bVar2;
          *(ushort *)(puVar15 + -0x94) = (ushort)*(byte *)((int)puVar22 * 0x400 + 0x1f);
          *(undefined2 *)(puVar15 + -200) = uVar6;
          *(short *)((int)register0x00000054 + 0x2fa) =
               (short)(undefined1 *)((int)register0x00000054 + 0x2c0);
          *(ushort *)(puVar10 + 0xf) = uVar8;
          *(undefined2 *)(puVar15 + -400) = uVar6;
          *(short *)(iVar23 + 0x3e) = (short)((int)puVar22 << 6);
          uVar8 = *puVar22;
          *(undefined2 *)(puVar15 + -0x31c) = uVar6;
          *puVar13 = *(ushort *)(uVar8 + 0x10);
          *(undefined2 *)(puVar15 + -0x31c) = uVar6;
          *(undefined2 *)(puVar15 + -0x31c) = uVar6;
          uVar9 = (ushort)((int)puVar22 * 4);
          puVar13[0x10] = uVar9;
          *(undefined2 *)(puVar15 + -0x31c) = uVar6;
          uVar8 = *(ushort *)((int)puVar22 * 4 + 0x22);
          puVar13[0x10] = uVar9;
          *(undefined2 *)(puVar15 + -0x3c8) = uVar6;
          *(undefined2 *)(puVar15 + -0x3c8) = uVar6;
          *(undefined2 *)(puVar15 + -0x468) = uVar6;
          *(undefined2 *)(puVar15 + -0x504) = uVar6;
          *(uint *)((int)register0x00000054 + 0x140) = (uint)uVar8;
          iVar27 = (int)puVar22 >> 0x12;
          sVar5 = (short)((int)puVar22 >> 0x12);
          *(short *)(puVar15 + -0x504) = sVar5;
          *(int *)((int)register0x00000054 + 0x240) = (int)puVar22 * 4;
          *(uint *)((int)register0x00000054 + 0x90) = (uint)*(byte *)(iVar27 + 0x1f);
          *(uint *)((int)register0x00000054 + 0x1c0) = (uint)*(byte *)(iVar27 + 0x1f);
          bVar2 = *(byte *)(iVar23 + 0x1f);
          uVar9 = (ushort)((int)puVar22 * 4);
          puVar13[0x10] = uVar9;
          *(short *)(puVar15 + -0x628) = sVar5;
          *(uint *)((int)register0x00000054 + 0x260) = (uint)bVar2;
          *(uint *)((int)register0x00000054 + 0x3a0) = (uint)*(byte *)(iVar27 + 0x1f);
          puVar13[0x10] = uVar9;
          *(short *)(puVar15 + -0x6b8) = sVar5;
          *(ushort **)((int)register0x00000054 + 0x40) = puVar22;
          *(int *)((int)register0x00000054 + 0xa0) = iVar23;
          *puVar13 = uVar8;
          *(short *)(puVar15 + -0x744) = sVar5;
          *(int *)((int)register0x00000054 + 0x250) = iVar23;
          puVar13[0x10] = uVar8;
          *(short *)(puVar15 + -0x744) = sVar5;
          *(int *)((int)register0x00000054 + 0x290) = iVar23;
          puVar13[0x10] = uVar9;
          *(short *)(puVar15 + -0x744) = sVar5;
          *(int *)((int)register0x00000054 + 0x3e0) = iVar23;
          *(short *)(puVar15 + -0x744) = sVar5;
          *(int *)((int)register0x00000054 + 0x2c0) = iVar27;
          iVar23 = *(int *)((int)register0x00000054 + 0xd0);
          uVar8 = (ushort)*(undefined4 *)((int)register0x00000054 + 0x1f0);
          *puVar13 = uVar8;
          *(short *)(iVar23 + 4) = sVar5;
          iVar23 = *(int *)((int)register0x00000054 + 0x100);
          puVar13[0x10] = uVar9 + 0xac;
          *(short *)(iVar23 + 4) = sVar5;
          iVar23 = *(int *)((int)register0x00000054 + 400);
          puVar13[0x10] = uVar8;
          *(short *)(iVar23 + 4) = sVar5;
          iVar23 = *(int *)((int)register0x00000054 + 0x1c0);
          *(short *)(iVar23 + 4) = sVar5;
          puVar13[0x10] = uVar8;
          *(short *)(iVar23 + 4) = sVar5;
          *puVar13 = uVar8;
          *(short *)(iVar23 + 4) = sVar5;
          uVar6 = (undefined2)((int)puVar22 << 10);
          *(undefined2 *)(iVar23 + -0xe0) = uVar6;
          *(undefined2 *)(iVar23 + -0xe0) = uVar6;
          *puVar13 = uVar8;
          *(undefined2 *)(iVar23 + -0xe0) = uVar6;
          puVar13[0x10] = uVar8;
          *(undefined2 *)(iVar23 + -0xe0) = uVar6;
          uVar28 = *(undefined4 *)((int)register0x00000054 + 0x170);
          *puVar13 = uVar8;
          *(short *)(iVar23 + -0x114) = (short)uVar28;
          uVar28 = *(undefined4 *)((int)register0x00000054 + 0x340);
          puVar13[0x10] = uVar8;
          *(short *)(iVar23 + -0x114) = (short)uVar28;
          uVar25 = *(uint *)((int)register0x00000054 + 0x3a0);
          puVar15 = (undefined *)(iVar23 + -0x140);
          *puVar13 = 0xf9e8;
          uVar6 = (undefined2)uVar25;
          *(undefined2 *)(iVar23 + -0x13c) = uVar6;
          puVar13[0x10] = 0xfa70;
          *(undefined2 *)(iVar23 + -0x13c) = uVar6;
          *puVar13 = (ushort)puVar13;
          *(undefined2 *)(iVar23 + -0x13c) = uVar6;
          puVar13[0x10] = 0xfc40;
          *(undefined2 *)(iVar23 + -0x13c) = uVar6;
          *puVar13 = 0xfcb8;
          *(undefined2 *)(iVar23 + -0x13c) = uVar6;
          puVar10 = (undefined4 *)0xca5fd50;
          puVar20 = (undefined1 *)register0x00000054;
LAB_0ca5fa10:
          puVar13[0x10] = (ushort)puVar10;
          uRam0ca5fa3c = (undefined2)uVar25;
          *(undefined2 *)(puVar15 + 4) = uRam0ca5fa3c;
          *puVar13 = 0xfdd8;
          *(undefined2 *)(puVar15 + 4) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fac0) is written */
          uRam0ca5fac0 = 0xfac0;
          *(undefined2 *)(puVar15 + 4) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fbe8) is written */
          uRam0ca5fbe8 = 0xfdd8;
          *(undefined2 *)(puVar15 + 4) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fd10) is written */
          *(undefined2 *)(puVar15 + 4) = uRam0ca5fa3c;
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
          _UNK_0ca5f594 = 0xfe28;
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f4ac) is written */
          _UNK_0ca5f4ac = 0xf4ac;
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
          piVar18 = (int *)(puVar20 + 0x120);
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
          _UNK_0ca5fdf4 = 0xfe28;
          puVar15 = puVar20 + 0x3e0;
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          uVar8 = (ushort)piVar18;
          *(ushort *)(puVar20 + 0x35c) = uVar8;
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          *(ushort *)(puVar20 + 0x29c) = uVar8;
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          *(short *)(puVar20 + 0x220) = (short)(puVar20 + 0x3f0);
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          *(ushort *)(puVar20 + 0x200) = uVar8;
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          puVar13 = (ushort *)(puVar20 + 0x170);
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          *(ushort *)(puVar20 + 400) = uVar8;
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          puVar10 = (undefined4 *)(puVar20 + 0x150);
          *(short *)(puVar20 + 400) = (short)(puVar20 + 0x3f0);
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          puVar24 = puVar20 + 0x130;
          iVar23 = (int)puVar10 * 4;
          uVar6 = (undefined2)iVar23;
          *(undefined2 *)(puVar20 + 0x3e4) = uVar6;
          register0x00000054 = (BADSPACEBASE *)(puVar20 + 0xf0);
          piVar17 = (int *)((int)puVar10 * 4);
          *(undefined2 *)(puVar20 + 0x3e4) = uVar6;
          puVar29 = puVar20 + 0xf0;
          if (puVar20[0x14f] != '\0') {
            *puVar13 = uVar8;
            *(undefined2 *)(puVar20 + 0x3e4) = uVar6;
            if (puVar20[0x14f] == '\0') {
              _UNK_0ca5f4ac = 0xf4ac;
              _UNK_0ca5f594 = 0xfe28;
              uRam0ca5f748 = 0xfdd8;
              uRam0ca5fb64 = uRam0ca5fa3c;
              _UNK_0ca5fd10 = 0xfdd8;
              _UNK_0ca5fdf4 = 0xfe28;
              halt_baddata();
            }
            *(ushort *)(puVar20 + 400) = uVar8;
            *(undefined2 *)(puVar20 + 0x3e4) = uVar6;
            if (puVar20[0x14f] == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
LAB_0ca5fb60:
            puVar13[0x10] = (ushort)piVar17;
            *(short *)(puVar15 + 4) = (short)iVar23;
            puVar29 = (undefined1 *)register0x00000054;
            if (piVar18 == (int *)0x0) {
LAB_0ca5fba8:
              do {
                puVar13[0x10] = (ushort)piVar17;
                *(short *)(puVar15 + 4) = (short)iVar23;
                software_bkpt(0x3c);
                *(short *)(puVar15 + 4) = (short)iVar23;
                *piVar18 = (int)piVar17;
                piVar18[1] = (int)((int)register0x00000054 + 0x2c0);
                piVar18[2] = (int)puVar24;
                piVar18[3] = iVar23;
                piVar18 = piVar18 + 4;
                do {
                  puVar13[0x10] = (ushort)piVar18;
                  uVar6 = (undefined2)iVar23;
                  *(undefined2 *)(puVar15 + 4) = uVar6;
                  *(undefined4 **)puVar13 = puVar10;
                  *(undefined2 *)(puVar15 + 4) = uVar6;
                  *(undefined **)(puVar13 + 2) = puVar15;
                  *(int *)(puVar13 + 4) = (int)puVar10 << 2;
                  *(undefined1 **)(puVar13 + 6) = puVar24;
                  *(int *)(puVar13 + 8) = iVar23;
                  puVar13[0x1a] = (ushort)piVar17;
                  *(undefined2 *)(puVar15 + 4) = uVar6;
                  *piVar17 = (int)puVar24;
                  piVar17[1] = iVar23;
                  puVar19 = (undefined4 *)((int)puVar10 << 0x14);
                  *(undefined2 *)(puVar15 + 4) = 0;
                  puVar14 = puVar13 + 10;
LAB_0ca5fbd4:
                  *puVar19 = puVar15;
                  puVar19[1] = puVar19;
                  *(undefined2 *)(puVar15 + 4) = 0;
                  iVar23 = *piVar18;
                  *(short *)(iVar23 + 4) = (short)piVar18[4];
                  puVar13 = puVar14 + 8;
                  piVar12 = piVar18 + -0x36;
                  *puVar13 = (ushort)piVar12;
                  *(short *)(iVar23 + 0x10) = (short)*(undefined4 *)(puVar14 + 6);
                  puVar15 = *(undefined **)(iVar23 + 0xc);
                  piVar17 = *(int **)(iVar23 + 0x10);
                  iVar23 = *(int *)(iVar23 + 0x18);
LAB_0ca5fbf8:
                  piVar12 = piVar12 + -0x3a;
                  puVar10 = (undefined4 *)*piVar17;
                  puVar14[0x18] = (ushort)piVar12;
                  *(short *)(puVar15 + 4) = (short)iVar23;
                  piVar17 = puVar10 + 2;
                  puVar19 = (undefined4 *)*puVar10;
                  while( true ) {
                    puVar14[0x18] = (ushort)piVar17;
                    *(short *)(puVar15 + 4) = (short)iVar23;
                    *(short *)(puVar15 + 4) = (short)piVar17[1];
                    piVar11 = piVar12 + -0x35;
                    puVar15 = (undefined *)*puVar19;
                    piVar17 = (int *)puVar19[1];
                    puVar10 = (undefined4 *)puVar19[3];
                    puVar24 = (undefined1 *)puVar19[4];
                    iVar23 = (int)puVar10 << 0x1a;
                    *(undefined2 *)(puVar15 + 4) = 0;
                    if (iVar23 != 0) break;
                    puVar14[0x18] = (ushort)piVar11;
                    *(undefined2 *)(puVar15 + 4) = 0;
                    if (SBORROW4((int)piVar12,0xd4)) {
                      *(undefined2 *)(puVar15 + 4) = 0;
                      coprocessor_store(0xf,in_cr7,piVar12 + -0x3d);
                      coprocessor_storelong(0xf,in_cr7,unaff_r8);
                      puVar10 = (undefined4 *)((int)puVar10 << 2);
                      *(undefined2 *)(puVar15 + 4) = 0;
                      coprocessor_storelong(0xf,in_cr7,unaff_r8 + -0x3d0);
                      piVar12 = piVar12 + 0xa6;
                      unaff_r8 = unaff_r8 + -0x3d0;
                      coprocessor_loadlong(0xf,in_cr7,unaff_r8);
LAB_0ca5fd58:
                      *puVar13 = (ushort)piVar12;
                      *(undefined2 *)(puVar15 + 4) = 0;
                      coprocessor_store(0xf,in_cr7,unaff_r8 + 0x3d0);
                      piVar17 = (int *)((int)puVar10 << 10);
                      *(undefined2 *)(puVar15 + 4) = 0;
                      coprocessor_moveto(0xf,4,7,iVar23,in_cr8,in_cr4);
LAB_0ca5fd68:
                      puVar14[0x18] = (ushort)piVar17;
                      *(undefined2 *)(puVar15 + 4) = 0;
                      coprocessor_moveto(0xf,7,7,iVar23,in_cr12,in_cr4);
LAB_0ca5fd70:
                      *(undefined2 *)(puVar15 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    piVar18 = piVar12 + -0x61;
                    if (SBORROW4((int)piVar11,0xb0)) {
                      puVar14[0x18] = (ushort)piVar17;
                      *(undefined2 *)(puVar15 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    *(undefined2 *)(puVar15 + 4) = 0;
                    if (!SBORROW4((int)piVar11,0xb0)) {
                      *(undefined2 *)(puVar15 + 4) = 0;
                      puVar19 = (undefined4 *)0x0;
                      puVar14 = puVar13;
                      if ((undefined1 *)register0x00000054 != (undefined1 *)0xfffffd40)
                      goto LAB_0ca5fbd4;
                      *(undefined2 *)(puVar15 + 4) = 0;
                      software_hlt(0x3c);
                      puVar24 = (undefined1 *)((int)puVar10 << 0x1e);
                      *(undefined2 *)(puVar15 + 4) = 0;
                      register0x00000054 = (BADSPACEBASE *)0xfffffd48;
                      piVar17 = piRamfffffd40;
                      goto LAB_0ca5fba8;
                    }
                    bVar30 = SBORROW4((int)piVar18,0xac);
                    piVar11 = piVar12 + -0x8c;
                    if ((int *)0xab < piVar18 && piVar11 != (int *)0x0) {
LAB_0ca5fce0:
                      *(short *)(puVar15 + 4) = (short)((int)puVar10 << 10);
                    /* WARNING: Does not return */
                      pcVar1 = (code *)software_udf(0x34,0xca5fce4);
                      (*pcVar1)();
                    }
                    do {
                      *(undefined2 *)(puVar15 + 4) = 0;
                      puVar24 = (undefined1 *)((uint)puVar10 >> 0xe);
                      *(undefined2 *)(puVar15 + 4) = 0;
                    } while (!bVar30);
                    while( true ) {
                      *puVar13 = (ushort)piVar11;
                      *(undefined2 *)(puVar15 + 4) = 0;
                      if (bVar30 != false) {
                        *(undefined2 *)(puVar15 + 4) = 0;
                        software_interrupt(0xec);
                        puVar20 = (undefined1 *)((uint)puVar10 >> 0x12);
                        uVar9 = (ushort)((uint)puVar10 >> 0x12);
                        *(ushort *)(puVar15 + 4) = uVar9;
                        *(ushort *)(puVar15 + 4) = uVar9;
                        puVar10[6] = piVar11;
                        *(int **)(puVar24 + 0x4c) = piVar11;
                        *(int **)(puVar15 + 0x50) = piVar11;
                        *(ushort *)(puVar15 + 4) = uVar9;
                        puVar19 = puVar10 + 0x2b;
                        *(ushort *)(puVar15 + 4) = uVar9;
                        bVar2 = puVar24[0x1f];
                        *(ushort *)(puVar15 + 4) = uVar9;
                        uVar28 = *(undefined4 *)(bVar2 + 0x74);
                        uVar16 = (uint)puVar19 >> 10;
                        *(ushort *)(puVar15 + 4) = uVar9;
                        uVar4 = (undefined1)uVar28;
                        *puVar24 = uVar4;
                        uVar8 = (ushort)uVar28;
                        puVar14[0x18] = uVar8;
                        *(ushort *)(puVar15 + 4) = uVar9;
                        *puVar20 = uVar4;
                        *(undefined1 *)(uVar16 - 0x3f) = uVar4;
                        *(undefined1 *)((int)puVar10 + 0xad) = uVar4;
                        *(undefined1 *)((int)puVar10 + 0xae) = uVar4;
                        puVar14[0x18] = uVar8;
                        *(ushort *)(puVar15 + 4) = uVar9;
                        puVar24[2] = uVar4;
                        puVar20[3] = uVar4;
                        puVar15[0xf] = puVar20[0x1f];
                        iVar27 = (int)puVar19 - (int)puVar15;
                        uVar6 = (undefined2)iVar27;
                        *(undefined2 *)(puVar15 + 4) = uVar6;
                        puVar14[0x18] = (short)uVar16 - 0x1e4;
                        *(undefined2 *)(puVar15 + 4) = uVar6;
                        *puVar13 = (ushort)*(byte *)(uVar16 - 0x1d8);
                        *(undefined2 *)(puVar15 + 4) = uVar6;
                        *puVar13 = (ushort)*(byte *)(iVar27 + 0xe);
                        *(undefined2 *)(puVar15 + 4) = uVar6;
                        puVar14[0x18] = (short)uVar16 - 0x260;
                        *(undefined2 *)(puVar15 + 4) = uVar6;
                        *(undefined2 *)(puVar15 + 4) = uVar6;
                        bVar2 = *(byte *)((int)puVar19 * 0x400 + 0x14);
                        iVar23 = (int)puVar19 * 0x10000;
                        *(undefined2 *)(puVar15 + 4) = uVar6;
                        puVar22 = (ushort *)((int)puVar19 * 0x100000);
                        *(undefined2 *)(puVar15 + 4) = uVar6;
                        *puVar13 = (ushort)*(byte *)(bVar2 + 0x1f);
                        *(undefined2 *)(puVar15 + 4) = uVar6;
                        bVar2 = *(byte *)(uVar16 - 0x265);
                        puVar10 = (undefined4 *)(uint)bVar2;
                        puVar14[0x18] = (ushort)(ushort *)(uVar16 - 0x284);
                        *(undefined2 *)(puVar15 + 4) = uVar6;
                        *(ushort *)(uVar16 - 0x284) = (ushort)bVar2;
                        uVar21 = uVar16 - 0x294;
                        *puVar22 = (ushort)*(byte *)(iVar27 + 0x1f);
                        bVar3 = *(byte *)(iVar23 + 0x1f);
                        uVar25 = 0;
                        *(undefined2 *)(puVar15 + 4) = 0;
                        *(ushort *)(uVar16 - 0x286) = (ushort)bVar3;
                        bVar3 = *(byte *)(iVar23 + 0x1f);
                        *puVar13 = (ushort)bVar2;
                        *(undefined2 *)(puVar15 + 4) = 0;
                        *(ushort *)(bVar3 + 0xe) = (ushort)bVar3;
                        goto LAB_0ca5f838;
                      }
                      puVar14[0x18] = (ushort)piVar11;
                      *(undefined2 *)(puVar15 + 4) = 0;
                      bVar30 = SBORROW4((int)piVar11,0x90);
                      piVar12 = piVar11 + -0x24;
                      if ((int)piVar11 < 0x90) goto LAB_0ca5fd70;
                      *puVar13 = (ushort)piVar12;
                      *(undefined2 *)(puVar15 + 4) = 0;
                      if ((int)piVar11 < 0x90) goto LAB_0ca5fbf8;
LAB_0ca5fcc0:
                      puVar14[0x18] = (ushort)piVar12;
                      *(undefined2 *)(puVar15 + 4) = 0;
                      puVar19 = puVar10;
                      if ((int)piVar12 < 0 != bVar30) break;
                      piVar17 = (int *)((int)puVar10 << 2);
                      *(undefined2 *)(puVar15 + 4) = 0;
                      if (piVar17 != (int *)0x0 && (int)piVar17 < 0 == bVar30) goto LAB_0ca5fd58;
                      puVar10 = (undefined4 *)((uint)puVar10 >> 10);
                      *(undefined2 *)(puVar15 + 4) = 0;
                      piVar11 = piVar12;
                      if (puVar10 == (undefined4 *)0x0 || bVar30 != false) {
                        if (0x74 < (int)piVar12) goto LAB_0ca5fce0;
                        goto LAB_0ca5fd68;
                      }
                    }
                  }
                  if (piVar12 == (int *)0x1a4) {
                    puVar14[0x18] = (ushort)piVar17;
                    *(undefined2 *)(puVar15 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  piVar18 = piVar12 + -0x9e;
                  if (piVar18 != (int *)0x0) goto LAB_0ca5fb60;
                  piVar18 = piVar12 + -0xd4;
                } while (piVar18 != (int *)0x0);
                piVar17 = (int *)((int)puVar10 << 2);
                *(undefined2 *)(puVar15 + 4) = 0;
                piVar18 = (int *)0x0;
                if (((uint)puVar10 & 0x40000000) == 0) {
                  bVar30 = false;
                  piVar12 = piVar12 + -0x109;
                  puVar14[0x18] = (ushort)piVar12;
                  *(undefined2 *)(puVar15 + 4) = 0;
                  goto LAB_0ca5fcc0;
                }
              } while( true );
            }
          }
          bVar2 = puVar24[0x1f];
          iVar23 = (int)puVar10 << 10;
          *(short *)(puVar15 + 4) = (short)iVar23;
          *(int *)(puVar29 + -4) = iVar23;
          *(undefined1 **)(puVar29 + -8) = puVar24;
          *(uint *)(puVar29 + -0xc) = (uint)bVar2;
          *(int **)(puVar29 + -0x10) = piVar17;
          bVar2 = puVar24[0x1f];
          puVar13[0x10] = (ushort)piVar17;
          *(short *)(puVar15 + 4) = (short)iVar23;
          *(undefined4 *)(puVar29 + -0x14) = in_lr;
          *(int *)(puVar29 + -0x18) = iVar23;
          *(uint *)(puVar29 + -0x1c) = (uint)bVar2;
          *(int **)(puVar29 + -0x20) = piVar17;
                    /* WARNING: Read-only address (ram,0x0ca5f398) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f3b8) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f4ac) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f594) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f5ec) is written */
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
        goto LAB_0ca5f240;
      }
                    /* WARNING: Read-only address (ram,0x0ca5f398) is written */
      _UNK_0ca5f398 = uVar8;
      *(undefined2 *)(puVar15 + 4) = 0;
      *puVar19 = puVar15;
      puVar19[1] = puVar19;
      puVar19[2] = puVar26;
      bVar2 = *(byte *)(iVar23 + 0x1f);
      *(undefined2 *)(puVar15 + 4) = 0;
      *puVar26 = (uint)bVar2;
      puVar26[1] = (uint)puVar26;
      puVar26[2] = (uint)puVar22;
      puVar26[3] = uVar25;
      puVar26 = (uint *)((uint)puVar22 >> 0x1a);
      uVar9 = (ushort)((uint)puVar22 >> 0x10);
      uVar8 = uVar9 >> 10;
      *(ushort *)(puVar15 + 4) = uVar8;
      *puVar26 = (uint)in_stack_000002df;
      puVar26[1] = (uint)puVar26;
      *(ushort *)(puVar15 + 4) = uVar8;
      puVar19 = (undefined4 *)*puVar10;
      puVar22 = (ushort *)puVar10[2];
      puVar10 = puVar10 + 3;
      *(ushort *)(puVar19 + 1) = uVar9 >> 10;
      puVar15 = (undefined *)*puVar19;
    }
  } while( true );
}


