// FUN_0ca5ef84 @ 0xca5ef84  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca5fc4e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fd18) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc56) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc5e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc66) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca5ef84(undefined4 param_1,short *param_2,int param_3)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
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
  int iVar22;
  ushort *puVar23;
  int iVar24;
  undefined1 *puVar25;
  undefined2 unaff_r7;
  uint uVar26;
  uint *puVar27;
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
  
  param_2[0x10] = (short)param_3 + 5;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  iVar22 = (unaff_r5 + -0xf4) * 4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *param_2 = (short)param_3 + 7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *param_2 = 0xec;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(short *)(param_3 + 4) = (short)(iVar22 - 700U >> 10);
  iVar24 = (iVar22 - 700U) * 0x4000;
  uRam0000001c = 0xec;
  uRam0000003c = 0x314;
  uRam000000d8 = 0x314;
  uRam0000014c = 0x314;
  iStack00000010 = iVar24 + -0x93;
  uRam0000016c = 0x248;
  uRam000000ac = 0;
  iStack00000100 = iVar22 + -0xd5c >> 2;
  uVar5 = (undefined2)iStack00000100;
  iRam7ffc3ca4 = (int)*(char *)((uint)*(byte *)(iVar24 + -0x74) + iStack00000100);
  uStack000000e0 = (uint)*(byte *)(iVar24 + -0x74);
  uStack00000130 = (uint)*(byte *)(iVar24 + -0x74);
  iStack00000190 = iVar22 + -0x115c;
  uVar6 = (undefined2)in_stack_000001f0;
  *in_stack_00000020 = uVar6;
  uRamffffff50 = uVar5;
  *(undefined2 *)(in_stack_000002c0 + 0x20) = uVar6;
  *(undefined2 *)(in_stack_00000380 + 4) = uVar5;
  *(undefined2 *)(in_stack_00000380 + 4) = uVar5;
  *(short *)(in_stack_00000380 + 4) = (short)in_stack_00000110;
  *(ushort *)(in_stack_000002c0 + 0x20) = (ushort)*(byte *)(in_stack_000000a0 + 0x1f);
  *(undefined2 *)(in_stack_00000380 + 4) = in_stack_000002b0;
  *(undefined2 *)(in_stack_000002c0 + 0x20) = uVar6;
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
  puVar23 = (ushort *)&UNK_0ca5f298;
  uVar26 = 0x97ca6000;
  *(undefined2 *)(puVar15 + 4) = 0x6000;
LAB_0ca5f240:
  puVar20 = &stack0x000002c0;
  *(short *)(puVar15 + 4) = (short)uVar26;
  *(short *)(puVar15 + 4) = (short)((uint)puVar23 >> 2);
  puVar15 = &stack0x00000040;
  uStack00000044 = (undefined2)((uint)puVar23 >> 10);
  do {
    puVar27 = (uint *)((uint)puVar23 >> 2);
    *(short *)(puVar15 + 4) = (short)puVar27;
    if (puVar20 != (undefined1 *)0x0) {
      *(short *)(puVar15 + 4) = (short)((int)puVar23 >> 2);
      return;
    }
    while( true ) {
      piVar18 = (int *)((int)puVar23 * 0x40);
      *(short *)(puVar15 + 4) = (short)puVar27;
      puVar19 = (undefined4 *)piVar18[1];
                    /* WARNING: Read-only address (ram,0x0ca5f3b8) is written */
      _LAB_0ca5f3b8 = (ushort)*(byte *)(piVar18[2] + 0x1f);
      *(short *)(*piVar18 + 4) = (short)puVar27;
      puVar15 = (undefined *)*puVar19;
      uVar26 = puVar19[1];
      puVar23 = (ushort *)puVar19[2];
      iVar22 = puVar19[3];
      *(undefined2 *)(puVar15 + 4) = 0;
      uVar7 = (ushort)puVar10;
      if (((uint)puVar23 & 0x3fff) != 0) {
                    /* WARNING: Read-only address (ram,0x0ca5f3b8) is written */
        _LAB_0ca5f3b8 = uVar7;
        *(undefined2 *)(puVar15 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar20 = (undefined1 *)(uint)bRam0000001f;
      if (0xcb < uVar26) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar26 = (int)puVar23 * 0x40000;
      *(undefined2 *)(puVar15 + 4) = 0;
      if (((uint)puVar23 & 0x4000) == 0) break;
      bVar2 = *(byte *)(iVar22 + 0x1f);
      uVar21 = (uint)*(byte *)(uVar26 + 0x1f);
      if (-1 < (int)(puVar20 + -200)) {
        bVar2 = *(byte *)(iVar22 + 0x1f);
      }
      bVar32 = SBORROW4(uVar21,0xcc);
      bVar30 = (int)(uVar21 - 0xcc) < 0;
      bVar31 = uVar21 == 0xcc;
      puVar27 = (uint *)(uint)*(byte *)(uVar26 + 0x1f);
      if (!bVar30) {
        bVar2 = *(byte *)(iVar22 + 0x1f);
                    /* WARNING: Read-only address (ram,0x0ca5f3b8) is written */
        _LAB_0ca5f3b8 = uVar7;
        *(undefined2 *)(puVar15 + 4) = 0;
        if (bVar30) goto LAB_0ca5f340;
        if ((int)(puVar27 + -0x32) < 0) {
          bVar2 = *(byte *)(uVar26 + 0x1f);
          *(uint *)(bVar2 - 0x3cc) = uVar26;
          *(undefined4 *)(bVar2 - 0x3c8) = in_pc;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar2 = *(byte *)(iVar22 + 0x1f);
        bVar30 = (int)(*(byte *)(uVar26 + 0x1f) - 0xcc) < 0;
        puVar27 = (uint *)(uint)*(byte *)(uVar26 + 0x1f);
        if (bVar30) {
                    /* WARNING: Read-only address (ram,0x0ca5f398) is written */
          _UNK_0ca5f398 = uVar7;
          *(undefined2 *)(puVar15 + 4) = 0;
          uVar28 = coprocessor_movefromRt(0xf,2,7,in_cr0,in_cr3);
                    /* WARNING: Read-only address (ram,0x0ca5f3b8) is written */
          _LAB_0ca5f3b8 = (ushort)bVar2;
          *(short *)(puVar15 + 4) = (short)uVar28;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar2 = *(byte *)(iVar22 + 0x1f);
      }
                    /* WARNING: Read-only address (ram,0x0ca5f398) is written */
      _UNK_0ca5f398 = 0xf398;
      *(undefined2 *)(puVar15 + 4) = 0;
      if (bVar30) goto FUN_0ca5f230;
      puVar19 = (undefined4 *)(uint)*(byte *)(iVar22 + 0x1f);
                    /* WARNING: Read-only address (ram,0x0ca5f398) is written */
      _UNK_0ca5f398 = uVar7;
      *(undefined2 *)(puVar15 + 4) = 0;
      if (!bVar30) {
        if (SBORROW4((int)puVar27,0xc0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(undefined2 *)(puVar15 + 4) = 0;
        if (!SBORROW4((int)puVar27,0xc0)) {
          *(undefined2 *)(puVar15 + 4) = 0;
          puVar20 = (undefined1 *)register0x00000054;
          goto LAB_0ca5fa10;
        }
        bVar32 = SBORROW4((int)puVar23,(int)puVar15);
        uVar26 = (int)puVar23 - (int)puVar15;
        bVar30 = (int)uVar26 < 0;
        bVar31 = uVar26 == 0;
        *(short *)(puVar15 + 4) = (short)uVar26;
        if (bVar31 || (int)puVar23 < (int)puVar15) {
          bVar2 = *(byte *)(iVar22 + 0x1f);
LAB_0ca5f340:
                    /* WARNING: Read-only address (ram,0x0ca5f3b8) is written */
          _LAB_0ca5f3b8 = (ushort)bVar2;
          *(short *)(puVar15 + 4) = (short)uVar26;
          if (bVar31 || bVar30 != bVar32) {
            uVar5 = (undefined2)((int)puVar23 << 2);
            *(undefined2 *)(puVar15 + 4) = uVar5;
            *(undefined2 *)((int)puVar10 + 0xff3) = uVar5;
            *(undefined2 *)(puVar15 + 4) = uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar21 = (uint)*(byte *)(iVar22 + 0x1f);
          iVar22 = (int)puVar23 << 6;
          *(short *)(puVar15 + 4) = (short)uVar26;
LAB_0ca5f838:
          *(short *)(puVar15 + 4) = (short)uVar26;
          *(short *)((int)puVar10 + 0x12) = (short)((int)puVar23 << 0xe);
          bVar2 = *(byte *)(iVar22 + 0x1f);
          uVar5 = (undefined2)((int)puVar23 * 0x400);
          *(undefined2 *)(puVar15 + 4) = uVar5;
          *(ushort *)(bVar2 + 0x22) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar22 + 0x1f);
          uVar7 = (ushort)puVar10;
          *puVar13 = uVar7;
          *(undefined2 *)(puVar15 + 4) = uVar5;
          puVar23[0x11] = (ushort)bVar2;
          puVar13[0x10] = uVar7;
          *(undefined2 *)(puVar15 + 4) = uVar5;
          puVar13[0x12] = uVar7;
          bVar2 = *(byte *)(iVar22 + 0x1f);
          iVar22 = (int)puVar23 * 0x40;
          *(undefined2 *)(puVar15 + 4) = uVar5;
          *(ushort *)(puVar10 + 10) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar22 + 0x1f);
          *puVar13 = uVar7;
          *(undefined2 *)(puVar15 + 4) = uVar5;
          *(ushort *)(uVar21 + 0x28) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar22 + 0x1f);
          *(undefined2 *)(puVar15 + 4) = uVar5;
          *(ushort *)(puVar10 + 0xe) = (ushort)bVar2;
          *(ushort *)(puVar15 + -0x94) = (ushort)*(byte *)((int)puVar23 * 0x400 + 0x1f);
          *(undefined2 *)(puVar15 + -200) = uVar5;
          *(short *)((int)register0x00000054 + 0x2fa) =
               (short)(undefined1 *)((int)register0x00000054 + 0x2c0);
          *(ushort *)(puVar10 + 0xf) = uVar7;
          *(undefined2 *)(puVar15 + -400) = uVar5;
          *(short *)(iVar22 + 0x3e) = (short)((int)puVar23 << 6);
          uVar7 = *puVar23;
          *(undefined2 *)(puVar15 + -0x31c) = uVar5;
          *puVar13 = *(ushort *)(uVar7 + 0x10);
          *(undefined2 *)(puVar15 + -0x31c) = uVar5;
          *(undefined2 *)(puVar15 + -0x31c) = uVar5;
          uVar8 = (ushort)((int)puVar23 * 4);
          puVar13[0x10] = uVar8;
          *(undefined2 *)(puVar15 + -0x31c) = uVar5;
          uVar7 = *(ushort *)((int)puVar23 * 4 + 0x22);
          puVar13[0x10] = uVar8;
          *(undefined2 *)(puVar15 + -0x3c8) = uVar5;
          *(undefined2 *)(puVar15 + -0x3c8) = uVar5;
          *(undefined2 *)(puVar15 + -0x468) = uVar5;
          *(undefined2 *)(puVar15 + -0x504) = uVar5;
          *(uint *)((int)register0x00000054 + 0x140) = (uint)uVar7;
          iVar24 = (int)puVar23 >> 0x12;
          sVar9 = (short)((int)puVar23 >> 0x12);
          *(short *)(puVar15 + -0x504) = sVar9;
          *(int *)((int)register0x00000054 + 0x240) = (int)puVar23 * 4;
          *(uint *)((int)register0x00000054 + 0x90) = (uint)*(byte *)(iVar24 + 0x1f);
          *(uint *)((int)register0x00000054 + 0x1c0) = (uint)*(byte *)(iVar24 + 0x1f);
          bVar2 = *(byte *)(iVar22 + 0x1f);
          uVar8 = (ushort)((int)puVar23 * 4);
          puVar13[0x10] = uVar8;
          *(short *)(puVar15 + -0x628) = sVar9;
          *(uint *)((int)register0x00000054 + 0x260) = (uint)bVar2;
          *(uint *)((int)register0x00000054 + 0x3a0) = (uint)*(byte *)(iVar24 + 0x1f);
          puVar13[0x10] = uVar8;
          *(short *)(puVar15 + -0x6b8) = sVar9;
          *(ushort **)((int)register0x00000054 + 0x40) = puVar23;
          *(int *)((int)register0x00000054 + 0xa0) = iVar22;
          *puVar13 = uVar7;
          *(short *)(puVar15 + -0x744) = sVar9;
          *(int *)((int)register0x00000054 + 0x250) = iVar22;
          puVar13[0x10] = uVar7;
          *(short *)(puVar15 + -0x744) = sVar9;
          *(int *)((int)register0x00000054 + 0x290) = iVar22;
          puVar13[0x10] = uVar8;
          *(short *)(puVar15 + -0x744) = sVar9;
          *(int *)((int)register0x00000054 + 0x3e0) = iVar22;
          *(short *)(puVar15 + -0x744) = sVar9;
          *(int *)((int)register0x00000054 + 0x2c0) = iVar24;
          iVar22 = *(int *)((int)register0x00000054 + 0xd0);
          uVar7 = (ushort)*(undefined4 *)((int)register0x00000054 + 0x1f0);
          *puVar13 = uVar7;
          *(short *)(iVar22 + 4) = sVar9;
          iVar22 = *(int *)((int)register0x00000054 + 0x100);
          puVar13[0x10] = uVar8 + 0xac;
          *(short *)(iVar22 + 4) = sVar9;
          iVar22 = *(int *)((int)register0x00000054 + 400);
          puVar13[0x10] = uVar7;
          *(short *)(iVar22 + 4) = sVar9;
          iVar22 = *(int *)((int)register0x00000054 + 0x1c0);
          *(short *)(iVar22 + 4) = sVar9;
          puVar13[0x10] = uVar7;
          *(short *)(iVar22 + 4) = sVar9;
          *puVar13 = uVar7;
          *(short *)(iVar22 + 4) = sVar9;
          uVar5 = (undefined2)((int)puVar23 << 10);
          *(undefined2 *)(iVar22 + -0xe0) = uVar5;
          *(undefined2 *)(iVar22 + -0xe0) = uVar5;
          *puVar13 = uVar7;
          *(undefined2 *)(iVar22 + -0xe0) = uVar5;
          puVar13[0x10] = uVar7;
          *(undefined2 *)(iVar22 + -0xe0) = uVar5;
          uVar28 = *(undefined4 *)((int)register0x00000054 + 0x170);
          *puVar13 = uVar7;
          *(short *)(iVar22 + -0x114) = (short)uVar28;
          uVar28 = *(undefined4 *)((int)register0x00000054 + 0x340);
          puVar13[0x10] = uVar7;
          *(short *)(iVar22 + -0x114) = (short)uVar28;
          uVar26 = *(uint *)((int)register0x00000054 + 0x3a0);
          puVar15 = (undefined *)(iVar22 + -0x140);
          *puVar13 = 0xf9e8;
          uVar5 = (undefined2)uVar26;
          *(undefined2 *)(iVar22 + -0x13c) = uVar5;
          puVar13[0x10] = 0xfa70;
          *(undefined2 *)(iVar22 + -0x13c) = uVar5;
          *puVar13 = (ushort)puVar13;
          *(undefined2 *)(iVar22 + -0x13c) = uVar5;
          puVar13[0x10] = 0xfc40;
          *(undefined2 *)(iVar22 + -0x13c) = uVar5;
          *puVar13 = 0xfcb8;
          *(undefined2 *)(iVar22 + -0x13c) = uVar5;
          puVar10 = (undefined4 *)0xca5fd50;
          puVar20 = (undefined1 *)register0x00000054;
LAB_0ca5fa10:
          puVar13[0x10] = (ushort)puVar10;
          uRam0ca5fa3c = (undefined2)uVar26;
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
          uVar7 = (ushort)piVar18;
          *(ushort *)(puVar20 + 0x35c) = uVar7;
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          *(ushort *)(puVar20 + 0x29c) = uVar7;
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          *(short *)(puVar20 + 0x220) = (short)(puVar20 + 0x3f0);
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          *(ushort *)(puVar20 + 0x200) = uVar7;
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          puVar13 = (ushort *)(puVar20 + 0x170);
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          *(ushort *)(puVar20 + 400) = uVar7;
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          puVar10 = (undefined4 *)(puVar20 + 0x150);
          *(short *)(puVar20 + 400) = (short)(puVar20 + 0x3f0);
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          puVar25 = puVar20 + 0x130;
          iVar22 = (int)puVar10 * 4;
          uVar5 = (undefined2)iVar22;
          *(undefined2 *)(puVar20 + 0x3e4) = uVar5;
          register0x00000054 = (BADSPACEBASE *)(puVar20 + 0xf0);
          piVar17 = (int *)((int)puVar10 * 4);
          *(undefined2 *)(puVar20 + 0x3e4) = uVar5;
          puVar29 = puVar20 + 0xf0;
          if (puVar20[0x14f] != '\0') {
            *puVar13 = uVar7;
            *(undefined2 *)(puVar20 + 0x3e4) = uVar5;
            if (puVar20[0x14f] == '\0') {
              _UNK_0ca5f4ac = 0xf4ac;
              _UNK_0ca5f594 = 0xfe28;
              uRam0ca5f748 = 0xfdd8;
              uRam0ca5fb64 = uRam0ca5fa3c;
              _UNK_0ca5fd10 = 0xfdd8;
              _UNK_0ca5fdf4 = 0xfe28;
              halt_baddata();
            }
            *(ushort *)(puVar20 + 400) = uVar7;
            *(undefined2 *)(puVar20 + 0x3e4) = uVar5;
            if (puVar20[0x14f] == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
LAB_0ca5fb60:
            puVar13[0x10] = (ushort)piVar17;
            *(short *)(puVar15 + 4) = (short)iVar22;
            puVar29 = (undefined1 *)register0x00000054;
            if (piVar18 == (int *)0x0) {
LAB_0ca5fba8:
              do {
                puVar13[0x10] = (ushort)piVar17;
                *(short *)(puVar15 + 4) = (short)iVar22;
                software_bkpt(0x3c);
                *(short *)(puVar15 + 4) = (short)iVar22;
                *piVar18 = (int)piVar17;
                piVar18[1] = (int)((int)register0x00000054 + 0x2c0);
                piVar18[2] = (int)puVar25;
                piVar18[3] = iVar22;
                piVar18 = piVar18 + 4;
                do {
                  puVar13[0x10] = (ushort)piVar18;
                  uVar5 = (undefined2)iVar22;
                  *(undefined2 *)(puVar15 + 4) = uVar5;
                  *(undefined4 **)puVar13 = puVar10;
                  *(undefined2 *)(puVar15 + 4) = uVar5;
                  *(undefined **)(puVar13 + 2) = puVar15;
                  *(int *)(puVar13 + 4) = (int)puVar10 << 2;
                  *(undefined1 **)(puVar13 + 6) = puVar25;
                  *(int *)(puVar13 + 8) = iVar22;
                  puVar13[0x1a] = (ushort)piVar17;
                  *(undefined2 *)(puVar15 + 4) = uVar5;
                  *piVar17 = (int)puVar25;
                  piVar17[1] = iVar22;
                  puVar19 = (undefined4 *)((int)puVar10 << 0x14);
                  *(undefined2 *)(puVar15 + 4) = 0;
                  puVar14 = puVar13 + 10;
LAB_0ca5fbd4:
                  *puVar19 = puVar15;
                  puVar19[1] = puVar19;
                  *(undefined2 *)(puVar15 + 4) = 0;
                  iVar22 = *piVar18;
                  *(short *)(iVar22 + 4) = (short)piVar18[4];
                  puVar13 = puVar14 + 8;
                  piVar12 = piVar18 + -0x36;
                  *puVar13 = (ushort)piVar12;
                  *(short *)(iVar22 + 0x10) = (short)*(undefined4 *)(puVar14 + 6);
                  puVar15 = *(undefined **)(iVar22 + 0xc);
                  piVar17 = *(int **)(iVar22 + 0x10);
                  iVar22 = *(int *)(iVar22 + 0x18);
LAB_0ca5fbf8:
                  piVar12 = piVar12 + -0x3a;
                  puVar10 = (undefined4 *)*piVar17;
                  puVar14[0x18] = (ushort)piVar12;
                  *(short *)(puVar15 + 4) = (short)iVar22;
                  piVar17 = puVar10 + 2;
                  puVar19 = (undefined4 *)*puVar10;
                  while( true ) {
                    puVar14[0x18] = (ushort)piVar17;
                    *(short *)(puVar15 + 4) = (short)iVar22;
                    *(short *)(puVar15 + 4) = (short)piVar17[1];
                    piVar11 = piVar12 + -0x35;
                    puVar15 = (undefined *)*puVar19;
                    piVar17 = (int *)puVar19[1];
                    puVar10 = (undefined4 *)puVar19[3];
                    puVar25 = (undefined1 *)puVar19[4];
                    iVar22 = (int)puVar10 << 0x1a;
                    *(undefined2 *)(puVar15 + 4) = 0;
                    if (iVar22 != 0) break;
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
                      coprocessor_moveto(0xf,4,7,iVar22,in_cr8,in_cr4);
LAB_0ca5fd68:
                      puVar14[0x18] = (ushort)piVar17;
                      *(undefined2 *)(puVar15 + 4) = 0;
                      coprocessor_moveto(0xf,7,7,iVar22,in_cr12,in_cr4);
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
                      puVar25 = (undefined1 *)((int)puVar10 << 0x1e);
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
                      puVar25 = (undefined1 *)((uint)puVar10 >> 0xe);
                      *(undefined2 *)(puVar15 + 4) = 0;
                    } while (!bVar30);
                    while( true ) {
                      *puVar13 = (ushort)piVar11;
                      *(undefined2 *)(puVar15 + 4) = 0;
                      if (bVar30 != false) {
                        *(undefined2 *)(puVar15 + 4) = 0;
                        software_interrupt(0xec);
                        puVar20 = (undefined1 *)((uint)puVar10 >> 0x12);
                        uVar8 = (ushort)((uint)puVar10 >> 0x12);
                        *(ushort *)(puVar15 + 4) = uVar8;
                        *(ushort *)(puVar15 + 4) = uVar8;
                        puVar10[6] = piVar11;
                        *(int **)(puVar25 + 0x4c) = piVar11;
                        *(int **)(puVar15 + 0x50) = piVar11;
                        *(ushort *)(puVar15 + 4) = uVar8;
                        puVar19 = puVar10 + 0x2b;
                        *(ushort *)(puVar15 + 4) = uVar8;
                        bVar2 = puVar25[0x1f];
                        *(ushort *)(puVar15 + 4) = uVar8;
                        uVar28 = *(undefined4 *)(bVar2 + 0x74);
                        uVar16 = (uint)puVar19 >> 10;
                        *(ushort *)(puVar15 + 4) = uVar8;
                        uVar4 = (undefined1)uVar28;
                        *puVar25 = uVar4;
                        uVar7 = (ushort)uVar28;
                        puVar14[0x18] = uVar7;
                        *(ushort *)(puVar15 + 4) = uVar8;
                        *puVar20 = uVar4;
                        *(undefined1 *)(uVar16 - 0x3f) = uVar4;
                        *(undefined1 *)((int)puVar10 + 0xad) = uVar4;
                        *(undefined1 *)((int)puVar10 + 0xae) = uVar4;
                        puVar14[0x18] = uVar7;
                        *(ushort *)(puVar15 + 4) = uVar8;
                        puVar25[2] = uVar4;
                        puVar20[3] = uVar4;
                        puVar15[0xf] = puVar20[0x1f];
                        iVar24 = (int)puVar19 - (int)puVar15;
                        uVar5 = (undefined2)iVar24;
                        *(undefined2 *)(puVar15 + 4) = uVar5;
                        puVar14[0x18] = (short)uVar16 - 0x1e4;
                        *(undefined2 *)(puVar15 + 4) = uVar5;
                        *puVar13 = (ushort)*(byte *)(uVar16 - 0x1d8);
                        *(undefined2 *)(puVar15 + 4) = uVar5;
                        *puVar13 = (ushort)*(byte *)(iVar24 + 0xe);
                        *(undefined2 *)(puVar15 + 4) = uVar5;
                        puVar14[0x18] = (short)uVar16 - 0x260;
                        *(undefined2 *)(puVar15 + 4) = uVar5;
                        *(undefined2 *)(puVar15 + 4) = uVar5;
                        bVar2 = *(byte *)((int)puVar19 * 0x400 + 0x14);
                        iVar22 = (int)puVar19 * 0x10000;
                        *(undefined2 *)(puVar15 + 4) = uVar5;
                        puVar23 = (ushort *)((int)puVar19 * 0x100000);
                        *(undefined2 *)(puVar15 + 4) = uVar5;
                        *puVar13 = (ushort)*(byte *)(bVar2 + 0x1f);
                        *(undefined2 *)(puVar15 + 4) = uVar5;
                        bVar2 = *(byte *)(uVar16 - 0x265);
                        puVar10 = (undefined4 *)(uint)bVar2;
                        puVar14[0x18] = (ushort)(ushort *)(uVar16 - 0x284);
                        *(undefined2 *)(puVar15 + 4) = uVar5;
                        *(ushort *)(uVar16 - 0x284) = (ushort)bVar2;
                        uVar21 = uVar16 - 0x294;
                        *puVar23 = (ushort)*(byte *)(iVar24 + 0x1f);
                        bVar3 = *(byte *)(iVar22 + 0x1f);
                        uVar26 = 0;
                        *(undefined2 *)(puVar15 + 4) = 0;
                        *(ushort *)(uVar16 - 0x286) = (ushort)bVar3;
                        bVar3 = *(byte *)(iVar22 + 0x1f);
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
          bVar2 = puVar25[0x1f];
          iVar22 = (int)puVar10 << 10;
          *(short *)(puVar15 + 4) = (short)iVar22;
          *(int *)(puVar29 + -4) = iVar22;
          *(undefined1 **)(puVar29 + -8) = puVar25;
          *(uint *)(puVar29 + -0xc) = (uint)bVar2;
          *(int **)(puVar29 + -0x10) = piVar17;
          bVar2 = puVar25[0x1f];
          puVar13[0x10] = (ushort)piVar17;
          *(short *)(puVar15 + 4) = (short)iVar22;
          *(undefined4 *)(puVar29 + -0x14) = in_lr;
          *(int *)(puVar29 + -0x18) = iVar22;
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
      _UNK_0ca5f398 = uVar7;
      *(undefined2 *)(puVar15 + 4) = 0;
      *puVar19 = puVar15;
      puVar19[1] = puVar19;
      puVar19[2] = puVar27;
      bVar2 = *(byte *)(iVar22 + 0x1f);
      *(undefined2 *)(puVar15 + 4) = 0;
      *puVar27 = (uint)bVar2;
      puVar27[1] = (uint)puVar27;
      puVar27[2] = (uint)puVar23;
      puVar27[3] = uVar26;
      puVar27 = (uint *)((uint)puVar23 >> 0x1a);
      uVar8 = (ushort)((uint)puVar23 >> 0x10);
      uVar7 = uVar8 >> 10;
      *(ushort *)(puVar15 + 4) = uVar7;
      *puVar27 = (uint)in_stack_000002df;
      puVar27[1] = (uint)puVar27;
      *(ushort *)(puVar15 + 4) = uVar7;
      puVar19 = (undefined4 *)*puVar10;
      puVar23 = (ushort *)puVar10[2];
      puVar10 = puVar10 + 3;
      *(ushort *)(puVar19 + 1) = uVar8 >> 10;
      puVar15 = (undefined *)*puVar19;
    }
  } while( true );
}


