// FUN_0ca5f230 @ 0xca5f230  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca5fc4e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fd18) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc56) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc5e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc66) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca5f230(int *param_1,ushort *param_2,undefined1 *param_3,ushort param_4)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  int *piVar9;
  int *piVar10;
  ushort *puVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  undefined1 *puVar19;
  ushort *puVar20;
  undefined1 *puVar21;
  uint unaff_r7;
  uint *puVar22;
  int iVar23;
  undefined4 uVar24;
  undefined4 unaff_r8;
  int in_r12;
  undefined1 *puVar25;
  undefined4 in_lr;
  undefined4 in_pc;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined2 uStack00000044;
  byte in_stack_000002df;
  
code_r0x0ca5f230:
  param_2[0x10] = param_4;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  puVar20 = (ushort *)&UNK_0ca5f298;
  unaff_r7 = 0x97ca6000;
  *(undefined2 *)(param_3 + 4) = 0x6000;
LAB_0ca5f240:
  puVar19 = &stack0x000002c0;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *(short *)(param_3 + 4) = (short)((uint)puVar20 >> 2);
  param_3 = &stack0x00000040;
  uStack00000044 = (undefined2)((uint)puVar20 >> 10);
  do {
    puVar22 = (uint *)((uint)puVar20 >> 2);
    *(short *)(param_3 + 4) = (short)puVar22;
    if (puVar19 != (undefined1 *)0x0) {
      *(short *)(param_3 + 4) = (short)((int)puVar20 >> 2);
      return;
    }
    while( true ) {
      piVar16 = (int *)((int)puVar20 * 0x40);
      *(short *)(param_3 + 4) = (short)puVar22;
      iVar12 = *piVar16;
      piVar17 = (int *)piVar16[1];
      param_2[0x10] = (ushort)*(byte *)(piVar16[2] + 0x1f);
      *(short *)(iVar12 + 4) = (short)puVar22;
      param_3 = (undefined1 *)*piVar17;
      uVar18 = piVar17[1];
      puVar20 = (ushort *)piVar17[2];
      iVar12 = piVar17[3];
      *(undefined2 *)(param_3 + 4) = 0;
      uVar6 = (ushort)param_1;
      if (((uint)puVar20 & 0x3fff) != 0) {
        param_2[0x10] = uVar6;
        *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar19 = (undefined1 *)(uint)bRam0000001f;
      if (0xcb < uVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      unaff_r7 = (int)puVar20 * 0x40000;
      *(undefined2 *)(param_3 + 4) = 0;
      if (((uint)puVar20 & 0x4000) == 0) break;
      bVar2 = *(byte *)(iVar12 + 0x1f);
      uVar18 = (uint)*(byte *)(unaff_r7 + 0x1f);
      if (-1 < (int)(puVar19 + -200)) {
        bVar2 = *(byte *)(iVar12 + 0x1f);
      }
      bVar28 = SBORROW4(uVar18,0xcc);
      bVar26 = (int)(uVar18 - 0xcc) < 0;
      bVar27 = uVar18 == 0xcc;
      puVar22 = (uint *)(uint)*(byte *)(unaff_r7 + 0x1f);
      if (!bVar26) {
        bVar2 = *(byte *)(iVar12 + 0x1f);
        param_2[0x10] = uVar6;
        *(undefined2 *)(param_3 + 4) = 0;
        if (bVar26) goto LAB_0ca5f340;
        if ((int)(puVar22 + -0x32) < 0) {
          bVar2 = *(byte *)(unaff_r7 + 0x1f);
          *(uint *)(bVar2 - 0x3cc) = unaff_r7;
          *(undefined4 *)(bVar2 - 0x3c8) = in_pc;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar2 = *(byte *)(iVar12 + 0x1f);
        bVar26 = (int)(*(byte *)(unaff_r7 + 0x1f) - 0xcc) < 0;
        puVar22 = (uint *)(uint)*(byte *)(unaff_r7 + 0x1f);
        if (bVar26) {
          *param_2 = uVar6;
          *(undefined2 *)(param_3 + 4) = 0;
          uVar24 = coprocessor_movefromRt(0xf,2,7,in_cr0,in_cr3);
          param_2[0x10] = (ushort)bVar2;
          *(short *)(param_3 + 4) = (short)uVar24;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar2 = *(byte *)(iVar12 + 0x1f);
      }
      param_4 = (ushort)bVar2;
      *param_2 = (ushort)param_2;
      *(undefined2 *)(param_3 + 4) = 0;
      if (bVar26) goto code_r0x0ca5f230;
      piVar16 = (int *)(uint)*(byte *)(iVar12 + 0x1f);
      *param_2 = uVar6;
      *(undefined2 *)(param_3 + 4) = 0;
      if (!bVar26) {
        if (SBORROW4((int)puVar22,0xc0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(undefined2 *)(param_3 + 4) = 0;
        if (!SBORROW4((int)puVar22,0xc0)) {
          *(undefined2 *)(param_3 + 4) = 0;
          puVar19 = (undefined1 *)register0x00000054;
          goto LAB_0ca5fa10;
        }
        bVar28 = SBORROW4((int)puVar20,(int)param_3);
        unaff_r7 = (int)puVar20 - (int)param_3;
        bVar26 = (int)unaff_r7 < 0;
        bVar27 = unaff_r7 == 0;
        *(short *)(param_3 + 4) = (short)unaff_r7;
        if (bVar27 || (int)puVar20 < (int)param_3) {
          bVar2 = *(byte *)(iVar12 + 0x1f);
LAB_0ca5f340:
          param_2[0x10] = (ushort)bVar2;
          *(short *)(param_3 + 4) = (short)unaff_r7;
          if (bVar27 || bVar26 != bVar28) {
            uVar5 = (undefined2)((int)puVar20 << 2);
            *(undefined2 *)(param_3 + 4) = uVar5;
            *(undefined2 *)((int)param_1 + 0xff3) = uVar5;
            *(undefined2 *)(param_3 + 4) = uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar18 = (uint)*(byte *)(iVar12 + 0x1f);
          iVar12 = (int)puVar20 << 6;
          *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca5f838:
          *(short *)(param_3 + 4) = (short)unaff_r7;
          *(short *)((int)param_1 + 0x12) = (short)((int)puVar20 << 0xe);
          bVar2 = *(byte *)(iVar12 + 0x1f);
          uVar5 = (undefined2)((int)puVar20 * 0x400);
          *(undefined2 *)(param_3 + 4) = uVar5;
          *(ushort *)(bVar2 + 0x22) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar12 + 0x1f);
          uVar6 = (ushort)param_1;
          *param_2 = uVar6;
          *(undefined2 *)(param_3 + 4) = uVar5;
          puVar20[0x11] = (ushort)bVar2;
          param_2[0x10] = uVar6;
          *(undefined2 *)(param_3 + 4) = uVar5;
          param_2[0x12] = uVar6;
          bVar2 = *(byte *)(iVar12 + 0x1f);
          iVar12 = (int)puVar20 * 0x40;
          *(undefined2 *)(param_3 + 4) = uVar5;
          *(ushort *)(param_1 + 10) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar12 + 0x1f);
          *param_2 = uVar6;
          *(undefined2 *)(param_3 + 4) = uVar5;
          *(ushort *)(uVar18 + 0x28) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar12 + 0x1f);
          *(undefined2 *)(param_3 + 4) = uVar5;
          *(ushort *)(param_1 + 0xe) = (ushort)bVar2;
          *(ushort *)(param_3 + -0x94) = (ushort)*(byte *)((int)puVar20 * 0x400 + 0x1f);
          *(undefined2 *)(param_3 + -200) = uVar5;
          *(short *)((int)register0x00000054 + 0x2fa) =
               (short)(undefined1 *)((int)register0x00000054 + 0x2c0);
          *(ushort *)(param_1 + 0xf) = uVar6;
          *(undefined2 *)(param_3 + -400) = uVar5;
          *(short *)(iVar12 + 0x3e) = (short)((int)puVar20 << 6);
          uVar6 = *puVar20;
          *(undefined2 *)(param_3 + -0x31c) = uVar5;
          *param_2 = *(ushort *)(uVar6 + 0x10);
          *(undefined2 *)(param_3 + -0x31c) = uVar5;
          *(undefined2 *)(param_3 + -0x31c) = uVar5;
          uVar7 = (ushort)((int)puVar20 * 4);
          param_2[0x10] = uVar7;
          *(undefined2 *)(param_3 + -0x31c) = uVar5;
          uVar6 = *(ushort *)((int)puVar20 * 4 + 0x22);
          param_2[0x10] = uVar7;
          *(undefined2 *)(param_3 + -0x3c8) = uVar5;
          *(undefined2 *)(param_3 + -0x3c8) = uVar5;
          *(undefined2 *)(param_3 + -0x468) = uVar5;
          *(undefined2 *)(param_3 + -0x504) = uVar5;
          *(uint *)((int)register0x00000054 + 0x140) = (uint)uVar6;
          iVar23 = (int)puVar20 >> 0x12;
          sVar8 = (short)((int)puVar20 >> 0x12);
          *(short *)(param_3 + -0x504) = sVar8;
          *(int *)((int)register0x00000054 + 0x240) = (int)puVar20 * 4;
          *(uint *)((int)register0x00000054 + 0x90) = (uint)*(byte *)(iVar23 + 0x1f);
          *(uint *)((int)register0x00000054 + 0x1c0) = (uint)*(byte *)(iVar23 + 0x1f);
          bVar2 = *(byte *)(iVar12 + 0x1f);
          uVar7 = (ushort)((int)puVar20 * 4);
          param_2[0x10] = uVar7;
          *(short *)(param_3 + -0x628) = sVar8;
          *(uint *)((int)register0x00000054 + 0x260) = (uint)bVar2;
          *(uint *)((int)register0x00000054 + 0x3a0) = (uint)*(byte *)(iVar23 + 0x1f);
          param_2[0x10] = uVar7;
          *(short *)(param_3 + -0x6b8) = sVar8;
          *(ushort **)((int)register0x00000054 + 0x40) = puVar20;
          *(int *)((int)register0x00000054 + 0xa0) = iVar12;
          *param_2 = uVar6;
          *(short *)(param_3 + -0x744) = sVar8;
          *(int *)((int)register0x00000054 + 0x250) = iVar12;
          param_2[0x10] = uVar6;
          *(short *)(param_3 + -0x744) = sVar8;
          *(int *)((int)register0x00000054 + 0x290) = iVar12;
          param_2[0x10] = uVar7;
          *(short *)(param_3 + -0x744) = sVar8;
          *(int *)((int)register0x00000054 + 0x3e0) = iVar12;
          *(short *)(param_3 + -0x744) = sVar8;
          *(int *)((int)register0x00000054 + 0x2c0) = iVar23;
          iVar12 = *(int *)((int)register0x00000054 + 0xd0);
          uVar6 = (ushort)*(undefined4 *)((int)register0x00000054 + 0x1f0);
          *param_2 = uVar6;
          *(short *)(iVar12 + 4) = sVar8;
          iVar12 = *(int *)((int)register0x00000054 + 0x100);
          param_2[0x10] = uVar7 + 0xac;
          *(short *)(iVar12 + 4) = sVar8;
          iVar12 = *(int *)((int)register0x00000054 + 400);
          param_2[0x10] = uVar6;
          *(short *)(iVar12 + 4) = sVar8;
          iVar12 = *(int *)((int)register0x00000054 + 0x1c0);
          *(short *)(iVar12 + 4) = sVar8;
          param_2[0x10] = uVar6;
          *(short *)(iVar12 + 4) = sVar8;
          *param_2 = uVar6;
          *(short *)(iVar12 + 4) = sVar8;
          uVar5 = (undefined2)((int)puVar20 << 10);
          *(undefined2 *)(iVar12 + -0xe0) = uVar5;
          *(undefined2 *)(iVar12 + -0xe0) = uVar5;
          *param_2 = uVar6;
          *(undefined2 *)(iVar12 + -0xe0) = uVar5;
          param_2[0x10] = uVar6;
          *(undefined2 *)(iVar12 + -0xe0) = uVar5;
          uVar24 = *(undefined4 *)((int)register0x00000054 + 0x170);
          *param_2 = uVar6;
          *(short *)(iVar12 + -0x114) = (short)uVar24;
          uVar24 = *(undefined4 *)((int)register0x00000054 + 0x340);
          param_2[0x10] = uVar6;
          *(short *)(iVar12 + -0x114) = (short)uVar24;
          unaff_r7 = *(uint *)((int)register0x00000054 + 0x3a0);
          param_3 = (undefined1 *)(iVar12 + -0x140);
          *param_2 = 0xf9e8;
          uVar5 = (undefined2)unaff_r7;
          *(undefined2 *)(iVar12 + -0x13c) = uVar5;
          param_2[0x10] = 0xfa70;
          *(undefined2 *)(iVar12 + -0x13c) = uVar5;
          *param_2 = (ushort)param_2;
          *(undefined2 *)(iVar12 + -0x13c) = uVar5;
          param_2[0x10] = 0xfc40;
          *(undefined2 *)(iVar12 + -0x13c) = uVar5;
          *param_2 = 0xfcb8;
          *(undefined2 *)(iVar12 + -0x13c) = uVar5;
          param_1 = (int *)0xca5fd50;
          puVar19 = (undefined1 *)register0x00000054;
LAB_0ca5fa10:
          param_2[0x10] = (ushort)param_1;
          uRam0ca5fa3c = (undefined2)unaff_r7;
          *(undefined2 *)(param_3 + 4) = uRam0ca5fa3c;
          *param_2 = 0xfdd8;
          *(undefined2 *)(param_3 + 4) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fac0) is written */
          uRam0ca5fac0 = 0xfac0;
          *(undefined2 *)(param_3 + 4) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fbe8) is written */
          uRam0ca5fbe8 = 0xfdd8;
          *(undefined2 *)(param_3 + 4) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fd10) is written */
          *(undefined2 *)(param_3 + 4) = uRam0ca5fa3c;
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
          piVar16 = (int *)(puVar19 + 0x120);
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
          _UNK_0ca5fdf4 = 0xfe28;
          param_3 = puVar19 + 0x3e0;
          *(undefined2 *)(puVar19 + 0x3e4) = 0xfe28;
          *(undefined2 *)(puVar19 + 0x3e4) = 0xfe28;
          uVar6 = (ushort)piVar16;
          *(ushort *)(puVar19 + 0x35c) = uVar6;
          *(undefined2 *)(puVar19 + 0x3e4) = 0xfe28;
          *(ushort *)(puVar19 + 0x29c) = uVar6;
          *(undefined2 *)(puVar19 + 0x3e4) = 0xfe28;
          *(short *)(puVar19 + 0x220) = (short)(puVar19 + 0x3f0);
          *(undefined2 *)(puVar19 + 0x3e4) = 0xfe28;
          *(ushort *)(puVar19 + 0x200) = uVar6;
          *(undefined2 *)(puVar19 + 0x3e4) = 0xfe28;
          param_2 = (ushort *)(puVar19 + 0x170);
          *(undefined2 *)(puVar19 + 0x3e4) = 0xfe28;
          *(ushort *)(puVar19 + 400) = uVar6;
          *(undefined2 *)(puVar19 + 0x3e4) = 0xfe28;
          piVar17 = (int *)(puVar19 + 0x150);
          *(short *)(puVar19 + 400) = (short)(puVar19 + 0x3f0);
          *(undefined2 *)(puVar19 + 0x3e4) = 0xfe28;
          puVar21 = puVar19 + 0x130;
          iVar12 = (int)piVar17 * 4;
          uVar5 = (undefined2)iVar12;
          *(undefined2 *)(puVar19 + 0x3e4) = uVar5;
          register0x00000054 = (BADSPACEBASE *)(puVar19 + 0xf0);
          piVar14 = (int *)((int)piVar17 * 4);
          *(undefined2 *)(puVar19 + 0x3e4) = uVar5;
          puVar25 = puVar19 + 0xf0;
          if (puVar19[0x14f] != '\0') {
            *param_2 = uVar6;
            *(undefined2 *)(puVar19 + 0x3e4) = uVar5;
            if (puVar19[0x14f] == '\0') {
              _UNK_0ca5f4ac = 0xf4ac;
              _UNK_0ca5f594 = 0xfe28;
              uRam0ca5f748 = 0xfdd8;
              uRam0ca5fb64 = uRam0ca5fa3c;
              _UNK_0ca5fd10 = 0xfdd8;
              _UNK_0ca5fdf4 = 0xfe28;
              halt_baddata();
            }
            *(ushort *)(puVar19 + 400) = uVar6;
            *(undefined2 *)(puVar19 + 0x3e4) = uVar5;
            if (puVar19[0x14f] == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
LAB_0ca5fb60:
            param_2[0x10] = (ushort)piVar14;
            *(short *)(param_3 + 4) = (short)iVar12;
            puVar25 = (undefined1 *)register0x00000054;
            if (piVar16 == (int *)0x0) {
LAB_0ca5fba8:
              do {
                param_2[0x10] = (ushort)piVar14;
                *(short *)(param_3 + 4) = (short)iVar12;
                software_bkpt(0x3c);
                *(short *)(param_3 + 4) = (short)iVar12;
                *piVar16 = (int)piVar14;
                piVar16[1] = (int)((int)register0x00000054 + 0x2c0);
                piVar16[2] = (int)puVar21;
                piVar16[3] = iVar12;
                piVar16 = piVar16 + 4;
                do {
                  param_2[0x10] = (ushort)piVar16;
                  uVar5 = (undefined2)iVar12;
                  *(undefined2 *)(param_3 + 4) = uVar5;
                  *(int **)param_2 = piVar17;
                  *(undefined2 *)(param_3 + 4) = uVar5;
                  *(undefined1 **)(param_2 + 2) = param_3;
                  *(int *)(param_2 + 4) = (int)piVar17 << 2;
                  *(undefined1 **)(param_2 + 6) = puVar21;
                  *(int *)(param_2 + 8) = iVar12;
                  param_2[0x1a] = (ushort)piVar14;
                  *(undefined2 *)(param_3 + 4) = uVar5;
                  *piVar14 = (int)puVar21;
                  piVar14[1] = iVar12;
                  piVar14 = (int *)((int)piVar17 << 0x14);
                  *(undefined2 *)(param_3 + 4) = 0;
                  puVar11 = param_2 + 10;
LAB_0ca5fbd4:
                  *piVar14 = (int)param_3;
                  piVar14[1] = (int)piVar14;
                  *(undefined2 *)(param_3 + 4) = 0;
                  iVar12 = *piVar16;
                  *(short *)(iVar12 + 4) = (short)piVar16[4];
                  param_2 = puVar11 + 8;
                  piVar10 = piVar16 + -0x36;
                  *param_2 = (ushort)piVar10;
                  *(short *)(iVar12 + 0x10) = (short)*(undefined4 *)(puVar11 + 6);
                  param_3 = *(undefined1 **)(iVar12 + 0xc);
                  piVar14 = *(int **)(iVar12 + 0x10);
                  iVar12 = *(int *)(iVar12 + 0x18);
LAB_0ca5fbf8:
                  piVar10 = piVar10 + -0x3a;
                  puVar15 = (undefined4 *)*piVar14;
                  puVar11[0x18] = (ushort)piVar10;
                  *(short *)(param_3 + 4) = (short)iVar12;
                  piVar14 = puVar15 + 2;
                  piVar16 = (int *)*puVar15;
                  while( true ) {
                    puVar11[0x18] = (ushort)piVar14;
                    *(short *)(param_3 + 4) = (short)iVar12;
                    *(short *)(param_3 + 4) = (short)piVar14[1];
                    piVar9 = piVar10 + -0x35;
                    param_3 = (undefined1 *)*piVar16;
                    piVar14 = (int *)piVar16[1];
                    piVar17 = (int *)piVar16[3];
                    puVar21 = (undefined1 *)piVar16[4];
                    iVar12 = (int)piVar17 << 0x1a;
                    *(undefined2 *)(param_3 + 4) = 0;
                    if (iVar12 != 0) break;
                    puVar11[0x18] = (ushort)piVar9;
                    *(undefined2 *)(param_3 + 4) = 0;
                    if (SBORROW4((int)piVar10,0xd4)) {
                      *(undefined2 *)(param_3 + 4) = 0;
                      coprocessor_store(0xf,in_cr7,piVar10 + -0x3d);
                      coprocessor_storelong(0xf,in_cr7,unaff_r8);
                      piVar17 = (int *)((int)piVar17 << 2);
                      *(undefined2 *)(param_3 + 4) = 0;
                      coprocessor_storelong(0xf,in_cr7,in_r12 + -0x3d0);
                      piVar10 = piVar10 + 0xa6;
                      in_r12 = in_r12 + -0x3d0;
                      coprocessor_loadlong(0xf,in_cr7,in_r12);
LAB_0ca5fd58:
                      *param_2 = (ushort)piVar10;
                      *(undefined2 *)(param_3 + 4) = 0;
                      coprocessor_store(0xf,in_cr7,in_r12 + 0x3d0);
                      piVar14 = (int *)((int)piVar17 << 10);
                      *(undefined2 *)(param_3 + 4) = 0;
                      coprocessor_moveto(0xf,4,7,iVar12,in_cr8,in_cr4);
LAB_0ca5fd68:
                      puVar11[0x18] = (ushort)piVar14;
                      *(undefined2 *)(param_3 + 4) = 0;
                      coprocessor_moveto(0xf,7,7,iVar12,in_cr12,in_cr4);
LAB_0ca5fd70:
                      *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    piVar16 = piVar10 + -0x61;
                    if (SBORROW4((int)piVar9,0xb0)) {
                      puVar11[0x18] = (ushort)piVar14;
                      *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    *(undefined2 *)(param_3 + 4) = 0;
                    if (!SBORROW4((int)piVar9,0xb0)) {
                      *(undefined2 *)(param_3 + 4) = 0;
                      piVar14 = (int *)0x0;
                      puVar11 = param_2;
                      if ((undefined1 *)register0x00000054 != (undefined1 *)0xfffffd40)
                      goto LAB_0ca5fbd4;
                      *(undefined2 *)(param_3 + 4) = 0;
                      software_hlt(0x3c);
                      puVar21 = (undefined1 *)((int)piVar17 << 0x1e);
                      *(undefined2 *)(param_3 + 4) = 0;
                      register0x00000054 = (BADSPACEBASE *)0xfffffd48;
                      piVar14 = piRamfffffd40;
                      goto LAB_0ca5fba8;
                    }
                    bVar26 = SBORROW4((int)piVar16,0xac);
                    piVar9 = piVar10 + -0x8c;
                    if ((int *)0xab < piVar16 && piVar9 != (int *)0x0) {
LAB_0ca5fce0:
                      *(short *)(param_3 + 4) = (short)((int)piVar17 << 10);
                    /* WARNING: Does not return */
                      pcVar1 = (code *)software_udf(0x34,0xca5fce4);
                      (*pcVar1)();
                    }
                    do {
                      *(undefined2 *)(param_3 + 4) = 0;
                      puVar21 = (undefined1 *)((uint)piVar17 >> 0xe);
                      *(undefined2 *)(param_3 + 4) = 0;
                    } while (!bVar26);
                    while( true ) {
                      *param_2 = (ushort)piVar9;
                      *(undefined2 *)(param_3 + 4) = 0;
                      if (bVar26 != false) {
                        *(undefined2 *)(param_3 + 4) = 0;
                        software_interrupt(0xec);
                        puVar19 = (undefined1 *)((uint)piVar17 >> 0x12);
                        uVar7 = (ushort)((uint)piVar17 >> 0x12);
                        *(ushort *)(param_3 + 4) = uVar7;
                        *(ushort *)(param_3 + 4) = uVar7;
                        piVar17[6] = (int)piVar9;
                        *(int **)(puVar21 + 0x4c) = piVar9;
                        *(int **)(param_3 + 0x50) = piVar9;
                        *(ushort *)(param_3 + 4) = uVar7;
                        piVar16 = piVar17 + 0x2b;
                        *(ushort *)(param_3 + 4) = uVar7;
                        bVar2 = puVar21[0x1f];
                        *(ushort *)(param_3 + 4) = uVar7;
                        uVar24 = *(undefined4 *)(bVar2 + 0x74);
                        uVar13 = (uint)piVar16 >> 10;
                        *(ushort *)(param_3 + 4) = uVar7;
                        uVar4 = (undefined1)uVar24;
                        *puVar21 = uVar4;
                        uVar6 = (ushort)uVar24;
                        puVar11[0x18] = uVar6;
                        *(ushort *)(param_3 + 4) = uVar7;
                        *puVar19 = uVar4;
                        *(undefined1 *)(uVar13 - 0x3f) = uVar4;
                        *(undefined1 *)((int)piVar17 + 0xad) = uVar4;
                        *(undefined1 *)((int)piVar17 + 0xae) = uVar4;
                        puVar11[0x18] = uVar6;
                        *(ushort *)(param_3 + 4) = uVar7;
                        puVar21[2] = uVar4;
                        puVar19[3] = uVar4;
                        param_3[0xf] = puVar19[0x1f];
                        iVar23 = (int)piVar16 - (int)param_3;
                        uVar5 = (undefined2)iVar23;
                        *(undefined2 *)(param_3 + 4) = uVar5;
                        puVar11[0x18] = (short)uVar13 - 0x1e4;
                        *(undefined2 *)(param_3 + 4) = uVar5;
                        *param_2 = (ushort)*(byte *)(uVar13 - 0x1d8);
                        *(undefined2 *)(param_3 + 4) = uVar5;
                        *param_2 = (ushort)*(byte *)(iVar23 + 0xe);
                        *(undefined2 *)(param_3 + 4) = uVar5;
                        puVar11[0x18] = (short)uVar13 - 0x260;
                        *(undefined2 *)(param_3 + 4) = uVar5;
                        *(undefined2 *)(param_3 + 4) = uVar5;
                        bVar2 = *(byte *)((int)piVar16 * 0x400 + 0x14);
                        iVar12 = (int)piVar16 * 0x10000;
                        *(undefined2 *)(param_3 + 4) = uVar5;
                        puVar20 = (ushort *)((int)piVar16 * 0x100000);
                        *(undefined2 *)(param_3 + 4) = uVar5;
                        *param_2 = (ushort)*(byte *)(bVar2 + 0x1f);
                        *(undefined2 *)(param_3 + 4) = uVar5;
                        bVar2 = *(byte *)(uVar13 - 0x265);
                        param_1 = (int *)(uint)bVar2;
                        puVar11[0x18] = (ushort)(ushort *)(uVar13 - 0x284);
                        *(undefined2 *)(param_3 + 4) = uVar5;
                        *(ushort *)(uVar13 - 0x284) = (ushort)bVar2;
                        uVar18 = uVar13 - 0x294;
                        *puVar20 = (ushort)*(byte *)(iVar23 + 0x1f);
                        bVar3 = *(byte *)(iVar12 + 0x1f);
                        unaff_r7 = 0;
                        *(undefined2 *)(param_3 + 4) = 0;
                        *(ushort *)(uVar13 - 0x286) = (ushort)bVar3;
                        bVar3 = *(byte *)(iVar12 + 0x1f);
                        *param_2 = (ushort)bVar2;
                        *(undefined2 *)(param_3 + 4) = 0;
                        *(ushort *)(bVar3 + 0xe) = (ushort)bVar3;
                        goto LAB_0ca5f838;
                      }
                      puVar11[0x18] = (ushort)piVar9;
                      *(undefined2 *)(param_3 + 4) = 0;
                      bVar26 = SBORROW4((int)piVar9,0x90);
                      piVar10 = piVar9 + -0x24;
                      if ((int)piVar9 < 0x90) goto LAB_0ca5fd70;
                      *param_2 = (ushort)piVar10;
                      *(undefined2 *)(param_3 + 4) = 0;
                      if ((int)piVar9 < 0x90) goto LAB_0ca5fbf8;
LAB_0ca5fcc0:
                      puVar11[0x18] = (ushort)piVar10;
                      *(undefined2 *)(param_3 + 4) = 0;
                      piVar16 = piVar17;
                      if ((int)piVar10 < 0 != bVar26) break;
                      piVar14 = (int *)((int)piVar17 << 2);
                      *(undefined2 *)(param_3 + 4) = 0;
                      if (piVar14 != (int *)0x0 && (int)piVar14 < 0 == bVar26) goto LAB_0ca5fd58;
                      piVar17 = (int *)((uint)piVar17 >> 10);
                      *(undefined2 *)(param_3 + 4) = 0;
                      piVar9 = piVar10;
                      if (piVar17 == (int *)0x0 || bVar26 != false) {
                        if (0x74 < (int)piVar10) goto LAB_0ca5fce0;
                        goto LAB_0ca5fd68;
                      }
                    }
                  }
                  if (piVar10 == (int *)0x1a4) {
                    puVar11[0x18] = (ushort)piVar14;
                    *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  piVar16 = piVar10 + -0x9e;
                  if (piVar16 != (int *)0x0) goto LAB_0ca5fb60;
                  piVar16 = piVar10 + -0xd4;
                } while (piVar16 != (int *)0x0);
                piVar14 = (int *)((int)piVar17 << 2);
                *(undefined2 *)(param_3 + 4) = 0;
                piVar16 = (int *)0x0;
                if (((uint)piVar17 & 0x40000000) == 0) {
                  bVar26 = false;
                  piVar10 = piVar10 + -0x109;
                  puVar11[0x18] = (ushort)piVar10;
                  *(undefined2 *)(param_3 + 4) = 0;
                  goto LAB_0ca5fcc0;
                }
              } while( true );
            }
          }
          bVar2 = puVar21[0x1f];
          iVar12 = (int)piVar17 << 10;
          *(short *)(param_3 + 4) = (short)iVar12;
          *(int *)(puVar25 + -4) = iVar12;
          *(undefined1 **)(puVar25 + -8) = puVar21;
          *(uint *)(puVar25 + -0xc) = (uint)bVar2;
          *(int **)(puVar25 + -0x10) = piVar14;
          bVar2 = puVar21[0x1f];
          param_2[0x10] = (ushort)piVar14;
          *(short *)(param_3 + 4) = (short)iVar12;
          *(undefined4 *)(puVar25 + -0x14) = in_lr;
          *(int *)(puVar25 + -0x18) = iVar12;
          *(uint *)(puVar25 + -0x1c) = (uint)bVar2;
          *(int **)(puVar25 + -0x20) = piVar14;
                    /* WARNING: Read-only address (ram,0x0ca5f4ac) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f594) is written */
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
      *param_2 = uVar6;
      *(undefined2 *)(param_3 + 4) = 0;
      *piVar16 = (int)param_3;
      piVar16[1] = (int)piVar16;
      piVar16[2] = (int)puVar22;
      bVar2 = *(byte *)(iVar12 + 0x1f);
      *(undefined2 *)(param_3 + 4) = 0;
      *puVar22 = (uint)bVar2;
      puVar22[1] = (uint)puVar22;
      puVar22[2] = (uint)puVar20;
      puVar22[3] = unaff_r7;
      puVar22 = (uint *)((uint)puVar20 >> 0x1a);
      uVar7 = (ushort)((uint)puVar20 >> 0x10);
      uVar6 = uVar7 >> 10;
      *(ushort *)(param_3 + 4) = uVar6;
      *puVar22 = (uint)in_stack_000002df;
      puVar22[1] = (uint)puVar22;
      *(ushort *)(param_3 + 4) = uVar6;
      piVar16 = (int *)*param_1;
      puVar20 = (ushort *)param_1[2];
      param_1 = param_1 + 3;
      *(ushort *)(piVar16 + 1) = uVar7 >> 10;
      param_3 = (undefined1 *)*piVar16;
    }
  } while( true );
}


