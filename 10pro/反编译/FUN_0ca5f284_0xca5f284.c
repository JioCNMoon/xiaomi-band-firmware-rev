// FUN_0ca5f284 @ 0xca5f284  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca5fc4e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fd18) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc56) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc5e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc66) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca5f284(int *param_1,ushort *param_2,uint *param_3,uint param_4)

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
  int *piVar11;
  ushort *puVar12;
  uint *puVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint *unaff_r4;
  int *piVar18;
  uint uVar19;
  undefined1 *puVar20;
  ushort *unaff_r5;
  uint unaff_r6;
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
  undefined2 in_stack_00000044;
  byte in_stack_000002df;
  
  *param_3 = (uint)param_3;
  param_3[1] = param_4;
  param_3[2] = (uint)unaff_r4;
  param_3[3] = unaff_r7;
  bVar2 = *(byte *)(unaff_r6 + 0x1f);
  param_2[0x10] = (ushort)param_1;
  uVar5 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 1) = uVar5;
  *param_3 = (uint)bVar2;
  param_3[1] = (uint)unaff_r4;
  param_3[2] = unaff_r6;
  param_3[3] = unaff_r7;
  bVar2 = *(byte *)(unaff_r6 + 0x1f);
  *param_2 = (ushort)param_1;
  *(undefined2 *)(param_3 + 5) = uVar5;
  param_3[4] = (uint)bVar2;
  param_3[5] = (uint)unaff_r5;
  param_3[6] = unaff_r6;
  param_3[7] = unaff_r7;
  puVar13 = param_3 + 8;
  bVar2 = *(byte *)(unaff_r6 + 0x1f);
  param_2[0x10] = (ushort)bVar2;
  *(undefined2 *)(param_3 + 9) = uVar5;
  *(uint **)(uint)bVar2 = puVar13;
  bVar2 = *(byte *)(unaff_r6 + 0x1f);
LAB_0ca5f2a0:
  piVar9 = param_1;
  piVar15 = (int *)(uint)bVar2;
  *param_2 = (ushort)piVar9;
  *(short *)(puVar13 + 1) = (short)unaff_r7;
  *piVar15 = (int)puVar13;
  piVar15[1] = (int)piVar15;
  piVar15[2] = (int)unaff_r4;
  bVar2 = *(byte *)(unaff_r6 + 0x1f);
  *(short *)(puVar13 + 1) = (short)unaff_r7;
  *unaff_r4 = (uint)bVar2;
  unaff_r4[1] = (uint)unaff_r4;
  unaff_r4[2] = (uint)unaff_r5;
  unaff_r4[3] = unaff_r7;
  puVar22 = (uint *)((uint)unaff_r5 >> 0x1a);
  uVar7 = (ushort)((uint)unaff_r5 >> 0x10);
  uVar6 = uVar7 >> 10;
  *(ushort *)(puVar13 + 1) = uVar6;
  *puVar22 = (uint)in_stack_000002df;
  puVar22[1] = (uint)puVar22;
  *(ushort *)(puVar13 + 1) = uVar6;
  piVar15 = (int *)*piVar9;
  unaff_r5 = (ushort *)piVar9[2];
  param_1 = piVar9 + 3;
  *(ushort *)(piVar15 + 1) = uVar7 >> 10;
  puVar13 = (uint *)*piVar15;
  do {
    piVar15 = (int *)((int)unaff_r5 * 0x40);
    *(short *)(puVar13 + 1) = (short)puVar22;
    iVar14 = *piVar15;
    piVar18 = (int *)piVar15[1];
    param_2[0x10] = (ushort)*(byte *)(piVar15[2] + 0x1f);
    *(short *)(iVar14 + 4) = (short)puVar22;
    puVar13 = (uint *)*piVar18;
    uVar19 = piVar18[1];
    unaff_r5 = (ushort *)piVar18[2];
    unaff_r6 = piVar18[3];
    *(undefined2 *)(puVar13 + 1) = 0;
    uVar6 = (ushort)param_1;
    if (((uint)unaff_r5 & 0x3fff) != 0) {
      param_2[0x10] = uVar6;
      *(undefined2 *)(puVar13 + 1) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar20 = (undefined1 *)(uint)bRam0000001f;
    if (0xcb < uVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r7 = (int)unaff_r5 * 0x40000;
    *(undefined2 *)(puVar13 + 1) = 0;
    if (((uint)unaff_r5 & 0x4000) != 0) {
      bVar2 = *(byte *)(unaff_r6 + 0x1f);
      uVar19 = (uint)*(byte *)(unaff_r7 + 0x1f);
      if (-1 < (int)(puVar20 + -200)) {
        bVar2 = *(byte *)(unaff_r6 + 0x1f);
      }
      bVar28 = SBORROW4(uVar19,0xcc);
      bVar26 = (int)(uVar19 - 0xcc) < 0;
      bVar27 = uVar19 == 0xcc;
      unaff_r4 = (uint *)(uint)*(byte *)(unaff_r7 + 0x1f);
      if (!bVar26) {
        bVar2 = *(byte *)(unaff_r6 + 0x1f);
        param_2[0x10] = uVar6;
        *(undefined2 *)(puVar13 + 1) = 0;
        if (bVar26) goto LAB_0ca5f340;
        if ((int)(unaff_r4 + -0x32) < 0) {
          bVar2 = *(byte *)(unaff_r7 + 0x1f);
          *(uint *)(bVar2 - 0x3cc) = unaff_r7;
          *(undefined4 *)(bVar2 - 0x3c8) = in_pc;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar2 = *(byte *)(unaff_r6 + 0x1f);
        bVar26 = (int)(*(byte *)(unaff_r7 + 0x1f) - 0xcc) < 0;
        unaff_r4 = (uint *)(uint)*(byte *)(unaff_r7 + 0x1f);
        if (bVar26) {
          *param_2 = uVar6;
          *(undefined2 *)(puVar13 + 1) = 0;
          uVar24 = coprocessor_movefromRt(0xf,2,7,in_cr0,in_cr3);
          param_2[0x10] = (ushort)bVar2;
          *(short *)(puVar13 + 1) = (short)uVar24;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar2 = *(byte *)(unaff_r6 + 0x1f);
      }
      *param_2 = (ushort)param_2;
      *(undefined2 *)(puVar13 + 1) = 0;
      if (bVar26) {
        param_2[0x10] = (ushort)bVar2;
        *(undefined2 *)(puVar13 + 1) = 0;
        unaff_r5 = (ushort *)0xca5f298;
        unaff_r7 = 0x97ca6000;
        *(undefined2 *)(puVar13 + 1) = 0x6000;
      }
      else {
        bVar2 = *(byte *)(unaff_r6 + 0x1f);
        *param_2 = uVar6;
        *(undefined2 *)(puVar13 + 1) = 0;
        if (bVar26) goto LAB_0ca5f2a0;
        if (SBORROW4((int)unaff_r4,0xc0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(undefined2 *)(puVar13 + 1) = 0;
        if (!SBORROW4((int)unaff_r4,0xc0)) {
          *(undefined2 *)(puVar13 + 1) = 0;
          puVar20 = (undefined1 *)register0x00000054;
          goto LAB_0ca5fa10;
        }
        bVar28 = SBORROW4((int)unaff_r5,(int)puVar13);
        unaff_r7 = (int)unaff_r5 - (int)puVar13;
        bVar26 = (int)unaff_r7 < 0;
        bVar27 = unaff_r7 == 0;
        *(short *)(puVar13 + 1) = (short)unaff_r7;
        if (bVar27 || (int)unaff_r5 < (int)puVar13) {
          bVar2 = *(byte *)(unaff_r6 + 0x1f);
LAB_0ca5f340:
          param_2[0x10] = (ushort)bVar2;
          *(short *)(puVar13 + 1) = (short)unaff_r7;
          if (bVar27 || bVar26 != bVar28) {
            uVar5 = (undefined2)((int)unaff_r5 << 2);
            *(undefined2 *)(puVar13 + 1) = uVar5;
            *(undefined2 *)((int)piVar9 + 0xfff) = uVar5;
            *(undefined2 *)(puVar13 + 1) = uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar19 = (uint)*(byte *)(unaff_r6 + 0x1f);
          iVar14 = (int)unaff_r5 << 6;
          *(short *)(puVar13 + 1) = (short)unaff_r7;
LAB_0ca5f838:
          *(short *)(puVar13 + 1) = (short)unaff_r7;
          *(short *)((int)param_1 + 0x12) = (short)((int)unaff_r5 << 0xe);
          bVar2 = *(byte *)(iVar14 + 0x1f);
          uVar5 = (undefined2)((int)unaff_r5 * 0x400);
          *(undefined2 *)(puVar13 + 1) = uVar5;
          *(ushort *)(bVar2 + 0x22) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar14 + 0x1f);
          uVar6 = (ushort)param_1;
          *param_2 = uVar6;
          *(undefined2 *)(puVar13 + 1) = uVar5;
          unaff_r5[0x11] = (ushort)bVar2;
          param_2[0x10] = uVar6;
          *(undefined2 *)(puVar13 + 1) = uVar5;
          param_2[0x12] = uVar6;
          bVar2 = *(byte *)(iVar14 + 0x1f);
          iVar14 = (int)unaff_r5 * 0x40;
          *(undefined2 *)(puVar13 + 1) = uVar5;
          *(ushort *)(param_1 + 10) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar14 + 0x1f);
          *param_2 = uVar6;
          *(undefined2 *)(puVar13 + 1) = uVar5;
          *(ushort *)(uVar19 + 0x28) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar14 + 0x1f);
          *(undefined2 *)(puVar13 + 1) = uVar5;
          *(ushort *)(param_1 + 0xe) = (ushort)bVar2;
          *(ushort *)(puVar13 + -0x25) = (ushort)*(byte *)((int)unaff_r5 * 0x400 + 0x1f);
          *(undefined2 *)(puVar13 + -0x32) = uVar5;
          *(short *)((int)register0x00000054 + 0x2fa) =
               (short)(undefined1 *)((int)register0x00000054 + 0x2c0);
          *(ushort *)(param_1 + 0xf) = uVar6;
          *(undefined2 *)(puVar13 + -100) = uVar5;
          *(short *)(iVar14 + 0x3e) = (short)((int)unaff_r5 << 6);
          uVar6 = *unaff_r5;
          *(undefined2 *)(puVar13 + -199) = uVar5;
          *param_2 = *(ushort *)(uVar6 + 0x10);
          *(undefined2 *)(puVar13 + -199) = uVar5;
          *(undefined2 *)(puVar13 + -199) = uVar5;
          uVar7 = (ushort)((int)unaff_r5 * 4);
          param_2[0x10] = uVar7;
          *(undefined2 *)(puVar13 + -199) = uVar5;
          uVar6 = *(ushort *)((int)unaff_r5 * 4 + 0x22);
          param_2[0x10] = uVar7;
          *(undefined2 *)(puVar13 + -0xf2) = uVar5;
          *(undefined2 *)(puVar13 + -0xf2) = uVar5;
          *(undefined2 *)(puVar13 + -0x11a) = uVar5;
          *(undefined2 *)(puVar13 + -0x141) = uVar5;
          *(uint *)((int)register0x00000054 + 0x140) = (uint)uVar6;
          iVar23 = (int)unaff_r5 >> 0x12;
          sVar8 = (short)((int)unaff_r5 >> 0x12);
          *(short *)(puVar13 + -0x141) = sVar8;
          *(int *)((int)register0x00000054 + 0x240) = (int)unaff_r5 * 4;
          *(uint *)((int)register0x00000054 + 0x90) = (uint)*(byte *)(iVar23 + 0x1f);
          *(uint *)((int)register0x00000054 + 0x1c0) = (uint)*(byte *)(iVar23 + 0x1f);
          bVar2 = *(byte *)(iVar14 + 0x1f);
          uVar7 = (ushort)((int)unaff_r5 * 4);
          param_2[0x10] = uVar7;
          *(short *)(puVar13 + -0x18a) = sVar8;
          *(uint *)((int)register0x00000054 + 0x260) = (uint)bVar2;
          *(uint *)((int)register0x00000054 + 0x3a0) = (uint)*(byte *)(iVar23 + 0x1f);
          param_2[0x10] = uVar7;
          *(short *)(puVar13 + -0x1ae) = sVar8;
          *(ushort **)((int)register0x00000054 + 0x40) = unaff_r5;
          *(int *)((int)register0x00000054 + 0xa0) = iVar14;
          *param_2 = uVar6;
          *(short *)(puVar13 + -0x1d1) = sVar8;
          *(int *)((int)register0x00000054 + 0x250) = iVar14;
          param_2[0x10] = uVar6;
          *(short *)(puVar13 + -0x1d1) = sVar8;
          *(int *)((int)register0x00000054 + 0x290) = iVar14;
          param_2[0x10] = uVar7;
          *(short *)(puVar13 + -0x1d1) = sVar8;
          *(int *)((int)register0x00000054 + 0x3e0) = iVar14;
          *(short *)(puVar13 + -0x1d1) = sVar8;
          *(int *)((int)register0x00000054 + 0x2c0) = iVar23;
          iVar14 = *(int *)((int)register0x00000054 + 0xd0);
          uVar6 = (ushort)*(undefined4 *)((int)register0x00000054 + 0x1f0);
          *param_2 = uVar6;
          *(short *)(iVar14 + 4) = sVar8;
          iVar14 = *(int *)((int)register0x00000054 + 0x100);
          param_2[0x10] = uVar7 + 0xac;
          *(short *)(iVar14 + 4) = sVar8;
          iVar14 = *(int *)((int)register0x00000054 + 400);
          param_2[0x10] = uVar6;
          *(short *)(iVar14 + 4) = sVar8;
          iVar14 = *(int *)((int)register0x00000054 + 0x1c0);
          *(short *)(iVar14 + 4) = sVar8;
          param_2[0x10] = uVar6;
          *(short *)(iVar14 + 4) = sVar8;
          *param_2 = uVar6;
          *(short *)(iVar14 + 4) = sVar8;
          uVar5 = (undefined2)((int)unaff_r5 << 10);
          *(undefined2 *)(iVar14 + -0xe0) = uVar5;
          *(undefined2 *)(iVar14 + -0xe0) = uVar5;
          *param_2 = uVar6;
          *(undefined2 *)(iVar14 + -0xe0) = uVar5;
          param_2[0x10] = uVar6;
          *(undefined2 *)(iVar14 + -0xe0) = uVar5;
          uVar24 = *(undefined4 *)((int)register0x00000054 + 0x170);
          *param_2 = uVar6;
          *(short *)(iVar14 + -0x114) = (short)uVar24;
          uVar24 = *(undefined4 *)((int)register0x00000054 + 0x340);
          param_2[0x10] = uVar6;
          *(short *)(iVar14 + -0x114) = (short)uVar24;
          unaff_r7 = *(uint *)((int)register0x00000054 + 0x3a0);
          puVar13 = (uint *)(iVar14 + -0x140);
          *param_2 = 0xf9e8;
          uVar5 = (undefined2)unaff_r7;
          *(undefined2 *)(iVar14 + -0x13c) = uVar5;
          param_2[0x10] = 0xfa70;
          *(undefined2 *)(iVar14 + -0x13c) = uVar5;
          *param_2 = (ushort)param_2;
          *(undefined2 *)(iVar14 + -0x13c) = uVar5;
          param_2[0x10] = 0xfc40;
          *(undefined2 *)(iVar14 + -0x13c) = uVar5;
          *param_2 = 0xfcb8;
          *(undefined2 *)(iVar14 + -0x13c) = uVar5;
          param_1 = (int *)0xca5fd50;
          puVar20 = (undefined1 *)register0x00000054;
LAB_0ca5fa10:
          param_2[0x10] = (ushort)param_1;
          uRam0ca5fa3c = (undefined2)unaff_r7;
          *(undefined2 *)(puVar13 + 1) = uRam0ca5fa3c;
          *param_2 = 0xfdd8;
          *(undefined2 *)(puVar13 + 1) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fac0) is written */
          uRam0ca5fac0 = 0xfac0;
          *(undefined2 *)(puVar13 + 1) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fbe8) is written */
          uRam0ca5fbe8 = 0xfdd8;
          *(undefined2 *)(puVar13 + 1) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fd10) is written */
          *(undefined2 *)(puVar13 + 1) = uRam0ca5fa3c;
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
          piVar9 = (int *)(puVar20 + 0x120);
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
          _UNK_0ca5fdf4 = 0xfe28;
          puVar13 = (uint *)(puVar20 + 0x3e0);
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          uVar6 = (ushort)piVar9;
          *(ushort *)(puVar20 + 0x35c) = uVar6;
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          *(ushort *)(puVar20 + 0x29c) = uVar6;
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          *(short *)(puVar20 + 0x220) = (short)(puVar20 + 0x3f0);
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          *(ushort *)(puVar20 + 0x200) = uVar6;
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          param_2 = (ushort *)(puVar20 + 0x170);
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          *(ushort *)(puVar20 + 400) = uVar6;
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          piVar15 = (int *)(puVar20 + 0x150);
          *(short *)(puVar20 + 400) = (short)(puVar20 + 0x3f0);
          *(undefined2 *)(puVar20 + 0x3e4) = 0xfe28;
          puVar21 = puVar20 + 0x130;
          iVar14 = (int)piVar15 * 4;
          uVar5 = (undefined2)iVar14;
          *(undefined2 *)(puVar20 + 0x3e4) = uVar5;
          register0x00000054 = (BADSPACEBASE *)(puVar20 + 0xf0);
          piVar18 = (int *)((int)piVar15 * 4);
          *(undefined2 *)(puVar20 + 0x3e4) = uVar5;
          puVar25 = puVar20 + 0xf0;
          if (puVar20[0x14f] != '\0') {
            *param_2 = uVar6;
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
            *(ushort *)(puVar20 + 400) = uVar6;
            *(undefined2 *)(puVar20 + 0x3e4) = uVar5;
            if (puVar20[0x14f] == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
LAB_0ca5fb60:
            param_2[0x10] = (ushort)piVar18;
            *(short *)(puVar13 + 1) = (short)iVar14;
            puVar25 = (undefined1 *)register0x00000054;
            if (piVar9 == (int *)0x0) {
LAB_0ca5fba8:
              do {
                param_2[0x10] = (ushort)piVar18;
                *(short *)(puVar13 + 1) = (short)iVar14;
                software_bkpt(0x3c);
                *(short *)(puVar13 + 1) = (short)iVar14;
                *piVar9 = (int)piVar18;
                piVar9[1] = (int)((int)register0x00000054 + 0x2c0);
                piVar9[2] = (int)puVar21;
                piVar9[3] = iVar14;
                piVar9 = piVar9 + 4;
                do {
                  param_2[0x10] = (ushort)piVar9;
                  uVar5 = (undefined2)iVar14;
                  *(undefined2 *)(puVar13 + 1) = uVar5;
                  *(int **)param_2 = piVar15;
                  *(undefined2 *)(puVar13 + 1) = uVar5;
                  *(uint **)(param_2 + 2) = puVar13;
                  *(int *)(param_2 + 4) = (int)piVar15 << 2;
                  *(undefined1 **)(param_2 + 6) = puVar21;
                  *(int *)(param_2 + 8) = iVar14;
                  param_2[0x1a] = (ushort)piVar18;
                  *(undefined2 *)(puVar13 + 1) = uVar5;
                  *piVar18 = (int)puVar21;
                  piVar18[1] = iVar14;
                  piVar18 = (int *)((int)piVar15 << 0x14);
                  *(undefined2 *)(puVar13 + 1) = 0;
                  puVar12 = param_2 + 10;
LAB_0ca5fbd4:
                  *piVar18 = (int)puVar13;
                  piVar18[1] = (int)piVar18;
                  *(undefined2 *)(puVar13 + 1) = 0;
                  iVar14 = *piVar9;
                  *(short *)(iVar14 + 4) = (short)piVar9[4];
                  param_2 = puVar12 + 8;
                  piVar11 = piVar9 + -0x36;
                  *param_2 = (ushort)piVar11;
                  *(short *)(iVar14 + 0x10) = (short)*(undefined4 *)(puVar12 + 6);
                  puVar13 = *(uint **)(iVar14 + 0xc);
                  piVar18 = *(int **)(iVar14 + 0x10);
                  iVar14 = *(int *)(iVar14 + 0x18);
LAB_0ca5fbf8:
                  piVar11 = piVar11 + -0x3a;
                  puVar17 = (undefined4 *)*piVar18;
                  puVar12[0x18] = (ushort)piVar11;
                  *(short *)(puVar13 + 1) = (short)iVar14;
                  piVar18 = puVar17 + 2;
                  piVar9 = (int *)*puVar17;
                  while( true ) {
                    puVar12[0x18] = (ushort)piVar18;
                    *(short *)(puVar13 + 1) = (short)iVar14;
                    *(short *)(puVar13 + 1) = (short)piVar18[1];
                    piVar10 = piVar11 + -0x35;
                    puVar13 = (uint *)*piVar9;
                    piVar18 = (int *)piVar9[1];
                    piVar15 = (int *)piVar9[3];
                    puVar21 = (undefined1 *)piVar9[4];
                    iVar14 = (int)piVar15 << 0x1a;
                    *(undefined2 *)(puVar13 + 1) = 0;
                    if (iVar14 != 0) break;
                    puVar12[0x18] = (ushort)piVar10;
                    *(undefined2 *)(puVar13 + 1) = 0;
                    if (SBORROW4((int)piVar11,0xd4)) {
                      *(undefined2 *)(puVar13 + 1) = 0;
                      coprocessor_store(0xf,in_cr7,piVar11 + -0x3d);
                      coprocessor_storelong(0xf,in_cr7,unaff_r8);
                      piVar15 = (int *)((int)piVar15 << 2);
                      *(undefined2 *)(puVar13 + 1) = 0;
                      coprocessor_storelong(0xf,in_cr7,in_r12 + -0x3d0);
                      piVar11 = piVar11 + 0xa6;
                      in_r12 = in_r12 + -0x3d0;
                      coprocessor_loadlong(0xf,in_cr7,in_r12);
LAB_0ca5fd58:
                      *param_2 = (ushort)piVar11;
                      *(undefined2 *)(puVar13 + 1) = 0;
                      coprocessor_store(0xf,in_cr7,in_r12 + 0x3d0);
                      piVar18 = (int *)((int)piVar15 << 10);
                      *(undefined2 *)(puVar13 + 1) = 0;
                      coprocessor_moveto(0xf,4,7,iVar14,in_cr8,in_cr4);
LAB_0ca5fd68:
                      puVar12[0x18] = (ushort)piVar18;
                      *(undefined2 *)(puVar13 + 1) = 0;
                      coprocessor_moveto(0xf,7,7,iVar14,in_cr12,in_cr4);
LAB_0ca5fd70:
                      *(undefined2 *)(puVar13 + 1) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    piVar9 = piVar11 + -0x61;
                    if (SBORROW4((int)piVar10,0xb0)) {
                      puVar12[0x18] = (ushort)piVar18;
                      *(undefined2 *)(puVar13 + 1) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    *(undefined2 *)(puVar13 + 1) = 0;
                    if (!SBORROW4((int)piVar10,0xb0)) {
                      *(undefined2 *)(puVar13 + 1) = 0;
                      piVar18 = (int *)0x0;
                      puVar12 = param_2;
                      if ((undefined1 *)register0x00000054 != (undefined1 *)0xfffffd40)
                      goto LAB_0ca5fbd4;
                      *(undefined2 *)(puVar13 + 1) = 0;
                      software_hlt(0x3c);
                      puVar21 = (undefined1 *)((int)piVar15 << 0x1e);
                      *(undefined2 *)(puVar13 + 1) = 0;
                      register0x00000054 = (BADSPACEBASE *)0xfffffd48;
                      piVar18 = piRamfffffd40;
                      goto LAB_0ca5fba8;
                    }
                    bVar26 = SBORROW4((int)piVar9,0xac);
                    piVar10 = piVar11 + -0x8c;
                    if ((int *)0xab < piVar9 && piVar10 != (int *)0x0) {
LAB_0ca5fce0:
                      *(short *)(puVar13 + 1) = (short)((int)piVar15 << 10);
                    /* WARNING: Does not return */
                      pcVar1 = (code *)software_udf(0x34,0xca5fce4);
                      (*pcVar1)();
                    }
                    do {
                      *(undefined2 *)(puVar13 + 1) = 0;
                      puVar21 = (undefined1 *)((uint)piVar15 >> 0xe);
                      *(undefined2 *)(puVar13 + 1) = 0;
                    } while (!bVar26);
                    while( true ) {
                      *param_2 = (ushort)piVar10;
                      *(undefined2 *)(puVar13 + 1) = 0;
                      if (bVar26 != false) {
                        *(undefined2 *)(puVar13 + 1) = 0;
                        software_interrupt(0xec);
                        puVar20 = (undefined1 *)((uint)piVar15 >> 0x12);
                        uVar7 = (ushort)((uint)piVar15 >> 0x12);
                        *(ushort *)(puVar13 + 1) = uVar7;
                        *(ushort *)(puVar13 + 1) = uVar7;
                        piVar15[6] = (int)piVar10;
                        *(int **)(puVar21 + 0x4c) = piVar10;
                        puVar13[0x14] = (uint)piVar10;
                        *(ushort *)(puVar13 + 1) = uVar7;
                        piVar9 = piVar15 + 0x2b;
                        *(ushort *)(puVar13 + 1) = uVar7;
                        bVar2 = puVar21[0x1f];
                        *(ushort *)(puVar13 + 1) = uVar7;
                        uVar24 = *(undefined4 *)(bVar2 + 0x74);
                        uVar16 = (uint)piVar9 >> 10;
                        *(ushort *)(puVar13 + 1) = uVar7;
                        uVar4 = (undefined1)uVar24;
                        *puVar21 = uVar4;
                        uVar6 = (ushort)uVar24;
                        puVar12[0x18] = uVar6;
                        *(ushort *)(puVar13 + 1) = uVar7;
                        *puVar20 = uVar4;
                        *(undefined1 *)(uVar16 - 0x3f) = uVar4;
                        *(undefined1 *)((int)piVar15 + 0xad) = uVar4;
                        *(undefined1 *)((int)piVar15 + 0xae) = uVar4;
                        puVar12[0x18] = uVar6;
                        *(ushort *)(puVar13 + 1) = uVar7;
                        puVar21[2] = uVar4;
                        puVar20[3] = uVar4;
                        *(undefined1 *)((int)puVar13 + 0xf) = puVar20[0x1f];
                        iVar23 = (int)piVar9 - (int)puVar13;
                        uVar5 = (undefined2)iVar23;
                        *(undefined2 *)(puVar13 + 1) = uVar5;
                        puVar12[0x18] = (short)uVar16 - 0x1e4;
                        *(undefined2 *)(puVar13 + 1) = uVar5;
                        *param_2 = (ushort)*(byte *)(uVar16 - 0x1d8);
                        *(undefined2 *)(puVar13 + 1) = uVar5;
                        *param_2 = (ushort)*(byte *)(iVar23 + 0xe);
                        *(undefined2 *)(puVar13 + 1) = uVar5;
                        puVar12[0x18] = (short)uVar16 - 0x260;
                        *(undefined2 *)(puVar13 + 1) = uVar5;
                        *(undefined2 *)(puVar13 + 1) = uVar5;
                        bVar2 = *(byte *)((int)piVar9 * 0x400 + 0x14);
                        iVar14 = (int)piVar9 * 0x10000;
                        *(undefined2 *)(puVar13 + 1) = uVar5;
                        unaff_r5 = (ushort *)((int)piVar9 * 0x100000);
                        *(undefined2 *)(puVar13 + 1) = uVar5;
                        *param_2 = (ushort)*(byte *)(bVar2 + 0x1f);
                        *(undefined2 *)(puVar13 + 1) = uVar5;
                        bVar2 = *(byte *)(uVar16 - 0x265);
                        param_1 = (int *)(uint)bVar2;
                        puVar12[0x18] = (ushort)(ushort *)(uVar16 - 0x284);
                        *(undefined2 *)(puVar13 + 1) = uVar5;
                        *(ushort *)(uVar16 - 0x284) = (ushort)bVar2;
                        uVar19 = uVar16 - 0x294;
                        *unaff_r5 = (ushort)*(byte *)(iVar23 + 0x1f);
                        bVar3 = *(byte *)(iVar14 + 0x1f);
                        unaff_r7 = 0;
                        *(undefined2 *)(puVar13 + 1) = 0;
                        *(ushort *)(uVar16 - 0x286) = (ushort)bVar3;
                        bVar3 = *(byte *)(iVar14 + 0x1f);
                        *param_2 = (ushort)bVar2;
                        *(undefined2 *)(puVar13 + 1) = 0;
                        *(ushort *)(bVar3 + 0xe) = (ushort)bVar3;
                        goto LAB_0ca5f838;
                      }
                      puVar12[0x18] = (ushort)piVar10;
                      *(undefined2 *)(puVar13 + 1) = 0;
                      bVar26 = SBORROW4((int)piVar10,0x90);
                      piVar11 = piVar10 + -0x24;
                      if ((int)piVar10 < 0x90) goto LAB_0ca5fd70;
                      *param_2 = (ushort)piVar11;
                      *(undefined2 *)(puVar13 + 1) = 0;
                      if ((int)piVar10 < 0x90) goto LAB_0ca5fbf8;
LAB_0ca5fcc0:
                      puVar12[0x18] = (ushort)piVar11;
                      *(undefined2 *)(puVar13 + 1) = 0;
                      piVar9 = piVar15;
                      if ((int)piVar11 < 0 != bVar26) break;
                      piVar18 = (int *)((int)piVar15 << 2);
                      *(undefined2 *)(puVar13 + 1) = 0;
                      if (piVar18 != (int *)0x0 && (int)piVar18 < 0 == bVar26) goto LAB_0ca5fd58;
                      piVar15 = (int *)((uint)piVar15 >> 10);
                      *(undefined2 *)(puVar13 + 1) = 0;
                      piVar10 = piVar11;
                      if (piVar15 == (int *)0x0 || bVar26 != false) {
                        if (0x74 < (int)piVar11) goto LAB_0ca5fce0;
                        goto LAB_0ca5fd68;
                      }
                    }
                  }
                  if (piVar11 == (int *)0x1a4) {
                    puVar12[0x18] = (ushort)piVar18;
                    *(undefined2 *)(puVar13 + 1) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  piVar9 = piVar11 + -0x9e;
                  if (piVar9 != (int *)0x0) goto LAB_0ca5fb60;
                  piVar9 = piVar11 + -0xd4;
                } while (piVar9 != (int *)0x0);
                piVar18 = (int *)((int)piVar15 << 2);
                *(undefined2 *)(puVar13 + 1) = 0;
                piVar9 = (int *)0x0;
                if (((uint)piVar15 & 0x40000000) == 0) {
                  bVar26 = false;
                  piVar11 = piVar11 + -0x109;
                  puVar12[0x18] = (ushort)piVar11;
                  *(undefined2 *)(puVar13 + 1) = 0;
                  goto LAB_0ca5fcc0;
                }
              } while( true );
            }
          }
          bVar2 = puVar21[0x1f];
          iVar14 = (int)piVar15 << 10;
          *(short *)(puVar13 + 1) = (short)iVar14;
          *(int *)(puVar25 + -4) = iVar14;
          *(undefined1 **)(puVar25 + -8) = puVar21;
          *(uint *)(puVar25 + -0xc) = (uint)bVar2;
          *(int **)(puVar25 + -0x10) = piVar18;
          bVar2 = puVar21[0x1f];
          param_2[0x10] = (ushort)piVar18;
          *(short *)(puVar13 + 1) = (short)iVar14;
          *(undefined4 *)(puVar25 + -0x14) = in_lr;
          *(int *)(puVar25 + -0x18) = iVar14;
          *(uint *)(puVar25 + -0x1c) = (uint)bVar2;
          *(int **)(puVar25 + -0x20) = piVar18;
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
      }
      puVar20 = &stack0x000002c0;
      *(short *)(puVar13 + 1) = (short)unaff_r7;
      *(short *)(puVar13 + 1) = (short)((uint)unaff_r5 >> 2);
      puVar13 = (uint *)&stack0x00000040;
      in_stack_00000044 = (undefined2)((uint)unaff_r5 >> 10);
    }
    puVar22 = (uint *)((uint)unaff_r5 >> 2);
    *(short *)(puVar13 + 1) = (short)puVar22;
    if (puVar20 != (undefined1 *)0x0) {
      *(short *)(puVar13 + 1) = (short)((int)unaff_r5 >> 2);
      return;
    }
  } while( true );
}


