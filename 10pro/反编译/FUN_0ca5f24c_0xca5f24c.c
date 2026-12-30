// FUN_0ca5f24c @ 0xca5f24c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca5fc4e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fd18) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc56) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc5e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc66) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca5f24c(int *param_1,ushort *param_2)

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
  undefined1 *puVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined1 *unaff_r4;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  ushort *unaff_r5;
  undefined1 *puVar21;
  uint *puVar22;
  int iVar23;
  undefined4 uVar24;
  undefined1 *puVar25;
  undefined4 unaff_r8;
  int in_r12;
  undefined1 *puVar26;
  undefined4 in_lr;
  undefined4 in_pc;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined2 uStack00000044;
  byte in_stack_000002df;
  
code_r0x0ca5f24c:
  puVar13 = &stack0x00000040;
  uStack00000044 = (undefined2)((uint)unaff_r5 >> 10);
  do {
    puVar22 = (uint *)((uint)unaff_r5 >> 2);
    *(short *)(puVar13 + 4) = (short)puVar22;
    if (unaff_r4 != (undefined1 *)0x0) {
      *(short *)(puVar13 + 4) = (short)((int)unaff_r5 >> 2);
      return;
    }
    while( true ) {
      piVar17 = (int *)((int)unaff_r5 * 0x40);
      *(short *)(puVar13 + 4) = (short)puVar22;
      iVar12 = *piVar17;
      piVar18 = (int *)piVar17[1];
      param_2[0x10] = (ushort)*(byte *)(piVar17[2] + 0x1f);
      *(short *)(iVar12 + 4) = (short)puVar22;
      puVar13 = (undefined1 *)*piVar18;
      uVar19 = piVar18[1];
      unaff_r5 = (ushort *)piVar18[2];
      iVar12 = piVar18[3];
      *(undefined2 *)(puVar13 + 4) = 0;
      uVar6 = (ushort)param_1;
      if (((uint)unaff_r5 & 0x3fff) != 0) {
        param_2[0x10] = uVar6;
        *(undefined2 *)(puVar13 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      unaff_r4 = (undefined1 *)(uint)bRam0000001f;
      if (0xcb < uVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar19 = (int)unaff_r5 * 0x40000;
      *(undefined2 *)(puVar13 + 4) = 0;
      if (((uint)unaff_r5 & 0x4000) == 0) break;
      bVar2 = *(byte *)(iVar12 + 0x1f);
      uVar20 = (uint)*(byte *)(uVar19 + 0x1f);
      if (-1 < (int)(unaff_r4 + -200)) {
        bVar2 = *(byte *)(iVar12 + 0x1f);
      }
      bVar29 = SBORROW4(uVar20,0xcc);
      bVar27 = (int)(uVar20 - 0xcc) < 0;
      bVar28 = uVar20 == 0xcc;
      puVar22 = (uint *)(uint)*(byte *)(uVar19 + 0x1f);
      if (!bVar27) {
        bVar2 = *(byte *)(iVar12 + 0x1f);
        param_2[0x10] = uVar6;
        *(undefined2 *)(puVar13 + 4) = 0;
        if (bVar27) goto LAB_0ca5f340;
        if ((int)(puVar22 + -0x32) < 0) {
          bVar2 = *(byte *)(uVar19 + 0x1f);
          *(uint *)(bVar2 - 0x3cc) = uVar19;
          *(undefined4 *)(bVar2 - 0x3c8) = in_pc;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar2 = *(byte *)(iVar12 + 0x1f);
        bVar27 = (int)(*(byte *)(uVar19 + 0x1f) - 0xcc) < 0;
        puVar22 = (uint *)(uint)*(byte *)(uVar19 + 0x1f);
        if (bVar27) {
          *param_2 = uVar6;
          *(undefined2 *)(puVar13 + 4) = 0;
          uVar24 = coprocessor_movefromRt(0xf,2,7,in_cr0,in_cr3);
          param_2[0x10] = (ushort)bVar2;
          *(short *)(puVar13 + 4) = (short)uVar24;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar2 = *(byte *)(iVar12 + 0x1f);
      }
      *param_2 = (ushort)param_2;
      *(undefined2 *)(puVar13 + 4) = 0;
      if (bVar27) {
        param_2[0x10] = (ushort)bVar2;
        *(undefined2 *)(puVar13 + 4) = 0;
        unaff_r5 = (ushort *)&UNK_0ca5f298;
        uVar19 = 0x97ca6000;
        *(undefined2 *)(puVar13 + 4) = 0x6000;
LAB_0ca5f240:
        unaff_r4 = &stack0x000002c0;
        *(short *)(puVar13 + 4) = (short)uVar19;
        *(short *)(puVar13 + 4) = (short)((uint)unaff_r5 >> 2);
        goto code_r0x0ca5f24c;
      }
      piVar17 = (int *)(uint)*(byte *)(iVar12 + 0x1f);
      *param_2 = uVar6;
      *(undefined2 *)(puVar13 + 4) = 0;
      if (!bVar27) {
        if (SBORROW4((int)puVar22,0xc0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(undefined2 *)(puVar13 + 4) = 0;
        if (!SBORROW4((int)puVar22,0xc0)) {
          *(undefined2 *)(puVar13 + 4) = 0;
          puVar25 = (undefined1 *)register0x00000054;
          goto LAB_0ca5fa10;
        }
        bVar29 = SBORROW4((int)unaff_r5,(int)puVar13);
        uVar19 = (int)unaff_r5 - (int)puVar13;
        bVar27 = (int)uVar19 < 0;
        bVar28 = uVar19 == 0;
        *(short *)(puVar13 + 4) = (short)uVar19;
        if (bVar28 || (int)unaff_r5 < (int)puVar13) {
          bVar2 = *(byte *)(iVar12 + 0x1f);
LAB_0ca5f340:
          param_2[0x10] = (ushort)bVar2;
          *(short *)(puVar13 + 4) = (short)uVar19;
          if (bVar28 || bVar27 != bVar29) {
            uVar5 = (undefined2)((int)unaff_r5 << 2);
            *(undefined2 *)(puVar13 + 4) = uVar5;
            *(undefined2 *)((int)param_1 + 0xff3) = uVar5;
            *(undefined2 *)(puVar13 + 4) = uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar20 = (uint)*(byte *)(iVar12 + 0x1f);
          iVar12 = (int)unaff_r5 << 6;
          *(short *)(puVar13 + 4) = (short)uVar19;
LAB_0ca5f838:
          *(short *)(puVar13 + 4) = (short)uVar19;
          *(short *)((int)param_1 + 0x12) = (short)((int)unaff_r5 << 0xe);
          bVar2 = *(byte *)(iVar12 + 0x1f);
          uVar5 = (undefined2)((int)unaff_r5 * 0x400);
          *(undefined2 *)(puVar13 + 4) = uVar5;
          *(ushort *)(bVar2 + 0x22) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar12 + 0x1f);
          uVar6 = (ushort)param_1;
          *param_2 = uVar6;
          *(undefined2 *)(puVar13 + 4) = uVar5;
          unaff_r5[0x11] = (ushort)bVar2;
          param_2[0x10] = uVar6;
          *(undefined2 *)(puVar13 + 4) = uVar5;
          param_2[0x12] = uVar6;
          bVar2 = *(byte *)(iVar12 + 0x1f);
          iVar12 = (int)unaff_r5 * 0x40;
          *(undefined2 *)(puVar13 + 4) = uVar5;
          *(ushort *)(param_1 + 10) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar12 + 0x1f);
          *param_2 = uVar6;
          *(undefined2 *)(puVar13 + 4) = uVar5;
          *(ushort *)(uVar20 + 0x28) = (ushort)bVar2;
          bVar2 = *(byte *)(iVar12 + 0x1f);
          *(undefined2 *)(puVar13 + 4) = uVar5;
          *(ushort *)(param_1 + 0xe) = (ushort)bVar2;
          *(ushort *)(puVar13 + -0x94) = (ushort)*(byte *)((int)unaff_r5 * 0x400 + 0x1f);
          *(undefined2 *)(puVar13 + -200) = uVar5;
          *(short *)((int)register0x00000054 + 0x2fa) =
               (short)(undefined1 *)((int)register0x00000054 + 0x2c0);
          *(ushort *)(param_1 + 0xf) = uVar6;
          *(undefined2 *)(puVar13 + -400) = uVar5;
          *(short *)(iVar12 + 0x3e) = (short)((int)unaff_r5 << 6);
          uVar6 = *unaff_r5;
          *(undefined2 *)(puVar13 + -0x31c) = uVar5;
          *param_2 = *(ushort *)(uVar6 + 0x10);
          *(undefined2 *)(puVar13 + -0x31c) = uVar5;
          *(undefined2 *)(puVar13 + -0x31c) = uVar5;
          uVar7 = (ushort)((int)unaff_r5 * 4);
          param_2[0x10] = uVar7;
          *(undefined2 *)(puVar13 + -0x31c) = uVar5;
          uVar6 = *(ushort *)((int)unaff_r5 * 4 + 0x22);
          param_2[0x10] = uVar7;
          *(undefined2 *)(puVar13 + -0x3c8) = uVar5;
          *(undefined2 *)(puVar13 + -0x3c8) = uVar5;
          *(undefined2 *)(puVar13 + -0x468) = uVar5;
          *(undefined2 *)(puVar13 + -0x504) = uVar5;
          *(uint *)((int)register0x00000054 + 0x140) = (uint)uVar6;
          iVar23 = (int)unaff_r5 >> 0x12;
          sVar8 = (short)((int)unaff_r5 >> 0x12);
          *(short *)(puVar13 + -0x504) = sVar8;
          *(int *)((int)register0x00000054 + 0x240) = (int)unaff_r5 * 4;
          *(uint *)((int)register0x00000054 + 0x90) = (uint)*(byte *)(iVar23 + 0x1f);
          *(uint *)((int)register0x00000054 + 0x1c0) = (uint)*(byte *)(iVar23 + 0x1f);
          bVar2 = *(byte *)(iVar12 + 0x1f);
          uVar7 = (ushort)((int)unaff_r5 * 4);
          param_2[0x10] = uVar7;
          *(short *)(puVar13 + -0x628) = sVar8;
          *(uint *)((int)register0x00000054 + 0x260) = (uint)bVar2;
          *(uint *)((int)register0x00000054 + 0x3a0) = (uint)*(byte *)(iVar23 + 0x1f);
          param_2[0x10] = uVar7;
          *(short *)(puVar13 + -0x6b8) = sVar8;
          *(ushort **)((int)register0x00000054 + 0x40) = unaff_r5;
          *(int *)((int)register0x00000054 + 0xa0) = iVar12;
          *param_2 = uVar6;
          *(short *)(puVar13 + -0x744) = sVar8;
          *(int *)((int)register0x00000054 + 0x250) = iVar12;
          param_2[0x10] = uVar6;
          *(short *)(puVar13 + -0x744) = sVar8;
          *(int *)((int)register0x00000054 + 0x290) = iVar12;
          param_2[0x10] = uVar7;
          *(short *)(puVar13 + -0x744) = sVar8;
          *(int *)((int)register0x00000054 + 0x3e0) = iVar12;
          *(short *)(puVar13 + -0x744) = sVar8;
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
          uVar5 = (undefined2)((int)unaff_r5 << 10);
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
          uVar19 = *(uint *)((int)register0x00000054 + 0x3a0);
          puVar13 = (undefined1 *)(iVar12 + -0x140);
          *param_2 = 0xf9e8;
          uVar5 = (undefined2)uVar19;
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
          puVar25 = (undefined1 *)register0x00000054;
LAB_0ca5fa10:
          param_2[0x10] = (ushort)param_1;
          uRam0ca5fa3c = (undefined2)uVar19;
          *(undefined2 *)(puVar13 + 4) = uRam0ca5fa3c;
          *param_2 = 0xfdd8;
          *(undefined2 *)(puVar13 + 4) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fac0) is written */
          uRam0ca5fac0 = 0xfac0;
          *(undefined2 *)(puVar13 + 4) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fbe8) is written */
          uRam0ca5fbe8 = 0xfdd8;
          *(undefined2 *)(puVar13 + 4) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fd10) is written */
          *(undefined2 *)(puVar13 + 4) = uRam0ca5fa3c;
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
          piVar17 = (int *)(puVar25 + 0x120);
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
          _UNK_0ca5fdf4 = 0xfe28;
          puVar13 = puVar25 + 0x3e0;
          *(undefined2 *)(puVar25 + 0x3e4) = 0xfe28;
          *(undefined2 *)(puVar25 + 0x3e4) = 0xfe28;
          uVar6 = (ushort)piVar17;
          *(ushort *)(puVar25 + 0x35c) = uVar6;
          *(undefined2 *)(puVar25 + 0x3e4) = 0xfe28;
          *(ushort *)(puVar25 + 0x29c) = uVar6;
          *(undefined2 *)(puVar25 + 0x3e4) = 0xfe28;
          *(short *)(puVar25 + 0x220) = (short)(puVar25 + 0x3f0);
          *(undefined2 *)(puVar25 + 0x3e4) = 0xfe28;
          *(ushort *)(puVar25 + 0x200) = uVar6;
          *(undefined2 *)(puVar25 + 0x3e4) = 0xfe28;
          param_2 = (ushort *)(puVar25 + 0x170);
          *(undefined2 *)(puVar25 + 0x3e4) = 0xfe28;
          *(ushort *)(puVar25 + 400) = uVar6;
          *(undefined2 *)(puVar25 + 0x3e4) = 0xfe28;
          piVar18 = (int *)(puVar25 + 0x150);
          *(short *)(puVar25 + 400) = (short)(puVar25 + 0x3f0);
          *(undefined2 *)(puVar25 + 0x3e4) = 0xfe28;
          puVar21 = puVar25 + 0x130;
          iVar12 = (int)piVar18 * 4;
          uVar5 = (undefined2)iVar12;
          *(undefined2 *)(puVar25 + 0x3e4) = uVar5;
          register0x00000054 = (BADSPACEBASE *)(puVar25 + 0xf0);
          piVar15 = (int *)((int)piVar18 * 4);
          *(undefined2 *)(puVar25 + 0x3e4) = uVar5;
          puVar26 = puVar25 + 0xf0;
          if (puVar25[0x14f] != '\0') {
            *param_2 = uVar6;
            *(undefined2 *)(puVar25 + 0x3e4) = uVar5;
            if (puVar25[0x14f] == '\0') {
              _UNK_0ca5f4ac = 0xf4ac;
              _UNK_0ca5f594 = 0xfe28;
              uRam0ca5f748 = 0xfdd8;
              uRam0ca5fb64 = uRam0ca5fa3c;
              _UNK_0ca5fd10 = 0xfdd8;
              _UNK_0ca5fdf4 = 0xfe28;
              halt_baddata();
            }
            *(ushort *)(puVar25 + 400) = uVar6;
            *(undefined2 *)(puVar25 + 0x3e4) = uVar5;
            if (puVar25[0x14f] == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
LAB_0ca5fb60:
            param_2[0x10] = (ushort)piVar15;
            *(short *)(puVar13 + 4) = (short)iVar12;
            puVar26 = (undefined1 *)register0x00000054;
            if (piVar17 == (int *)0x0) {
LAB_0ca5fba8:
              do {
                param_2[0x10] = (ushort)piVar15;
                *(short *)(puVar13 + 4) = (short)iVar12;
                software_bkpt(0x3c);
                *(short *)(puVar13 + 4) = (short)iVar12;
                *piVar17 = (int)piVar15;
                piVar17[1] = (int)((int)register0x00000054 + 0x2c0);
                piVar17[2] = (int)puVar21;
                piVar17[3] = iVar12;
                piVar17 = piVar17 + 4;
                do {
                  param_2[0x10] = (ushort)piVar17;
                  uVar5 = (undefined2)iVar12;
                  *(undefined2 *)(puVar13 + 4) = uVar5;
                  *(int **)param_2 = piVar18;
                  *(undefined2 *)(puVar13 + 4) = uVar5;
                  *(undefined1 **)(param_2 + 2) = puVar13;
                  *(int *)(param_2 + 4) = (int)piVar18 << 2;
                  *(undefined1 **)(param_2 + 6) = puVar21;
                  *(int *)(param_2 + 8) = iVar12;
                  param_2[0x1a] = (ushort)piVar15;
                  *(undefined2 *)(puVar13 + 4) = uVar5;
                  *piVar15 = (int)puVar21;
                  piVar15[1] = iVar12;
                  piVar15 = (int *)((int)piVar18 << 0x14);
                  *(undefined2 *)(puVar13 + 4) = 0;
                  puVar11 = param_2 + 10;
LAB_0ca5fbd4:
                  *piVar15 = (int)puVar13;
                  piVar15[1] = (int)piVar15;
                  *(undefined2 *)(puVar13 + 4) = 0;
                  iVar12 = *piVar17;
                  *(short *)(iVar12 + 4) = (short)piVar17[4];
                  param_2 = puVar11 + 8;
                  piVar10 = piVar17 + -0x36;
                  *param_2 = (ushort)piVar10;
                  *(short *)(iVar12 + 0x10) = (short)*(undefined4 *)(puVar11 + 6);
                  puVar13 = *(undefined1 **)(iVar12 + 0xc);
                  piVar15 = *(int **)(iVar12 + 0x10);
                  iVar12 = *(int *)(iVar12 + 0x18);
LAB_0ca5fbf8:
                  piVar10 = piVar10 + -0x3a;
                  puVar16 = (undefined4 *)*piVar15;
                  puVar11[0x18] = (ushort)piVar10;
                  *(short *)(puVar13 + 4) = (short)iVar12;
                  piVar15 = puVar16 + 2;
                  piVar17 = (int *)*puVar16;
                  while( true ) {
                    puVar11[0x18] = (ushort)piVar15;
                    *(short *)(puVar13 + 4) = (short)iVar12;
                    *(short *)(puVar13 + 4) = (short)piVar15[1];
                    piVar9 = piVar10 + -0x35;
                    puVar13 = (undefined1 *)*piVar17;
                    piVar15 = (int *)piVar17[1];
                    piVar18 = (int *)piVar17[3];
                    puVar21 = (undefined1 *)piVar17[4];
                    iVar12 = (int)piVar18 << 0x1a;
                    *(undefined2 *)(puVar13 + 4) = 0;
                    if (iVar12 != 0) break;
                    puVar11[0x18] = (ushort)piVar9;
                    *(undefined2 *)(puVar13 + 4) = 0;
                    if (SBORROW4((int)piVar10,0xd4)) {
                      *(undefined2 *)(puVar13 + 4) = 0;
                      coprocessor_store(0xf,in_cr7,piVar10 + -0x3d);
                      coprocessor_storelong(0xf,in_cr7,unaff_r8);
                      piVar18 = (int *)((int)piVar18 << 2);
                      *(undefined2 *)(puVar13 + 4) = 0;
                      coprocessor_storelong(0xf,in_cr7,in_r12 + -0x3d0);
                      piVar10 = piVar10 + 0xa6;
                      in_r12 = in_r12 + -0x3d0;
                      coprocessor_loadlong(0xf,in_cr7,in_r12);
LAB_0ca5fd58:
                      *param_2 = (ushort)piVar10;
                      *(undefined2 *)(puVar13 + 4) = 0;
                      coprocessor_store(0xf,in_cr7,in_r12 + 0x3d0);
                      piVar15 = (int *)((int)piVar18 << 10);
                      *(undefined2 *)(puVar13 + 4) = 0;
                      coprocessor_moveto(0xf,4,7,iVar12,in_cr8,in_cr4);
LAB_0ca5fd68:
                      puVar11[0x18] = (ushort)piVar15;
                      *(undefined2 *)(puVar13 + 4) = 0;
                      coprocessor_moveto(0xf,7,7,iVar12,in_cr12,in_cr4);
LAB_0ca5fd70:
                      *(undefined2 *)(puVar13 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    piVar17 = piVar10 + -0x61;
                    if (SBORROW4((int)piVar9,0xb0)) {
                      puVar11[0x18] = (ushort)piVar15;
                      *(undefined2 *)(puVar13 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    *(undefined2 *)(puVar13 + 4) = 0;
                    if (!SBORROW4((int)piVar9,0xb0)) {
                      *(undefined2 *)(puVar13 + 4) = 0;
                      piVar15 = (int *)0x0;
                      puVar11 = param_2;
                      if ((undefined1 *)register0x00000054 != (undefined1 *)0xfffffd40)
                      goto LAB_0ca5fbd4;
                      *(undefined2 *)(puVar13 + 4) = 0;
                      software_hlt(0x3c);
                      puVar21 = (undefined1 *)((int)piVar18 << 0x1e);
                      *(undefined2 *)(puVar13 + 4) = 0;
                      register0x00000054 = (BADSPACEBASE *)0xfffffd48;
                      piVar15 = piRamfffffd40;
                      goto LAB_0ca5fba8;
                    }
                    bVar27 = SBORROW4((int)piVar17,0xac);
                    piVar9 = piVar10 + -0x8c;
                    if ((int *)0xab < piVar17 && piVar9 != (int *)0x0) {
LAB_0ca5fce0:
                      *(short *)(puVar13 + 4) = (short)((int)piVar18 << 10);
                    /* WARNING: Does not return */
                      pcVar1 = (code *)software_udf(0x34,0xca5fce4);
                      (*pcVar1)();
                    }
                    do {
                      *(undefined2 *)(puVar13 + 4) = 0;
                      puVar21 = (undefined1 *)((uint)piVar18 >> 0xe);
                      *(undefined2 *)(puVar13 + 4) = 0;
                    } while (!bVar27);
                    while( true ) {
                      *param_2 = (ushort)piVar9;
                      *(undefined2 *)(puVar13 + 4) = 0;
                      if (bVar27 != false) {
                        *(undefined2 *)(puVar13 + 4) = 0;
                        software_interrupt(0xec);
                        puVar25 = (undefined1 *)((uint)piVar18 >> 0x12);
                        uVar7 = (ushort)((uint)piVar18 >> 0x12);
                        *(ushort *)(puVar13 + 4) = uVar7;
                        *(ushort *)(puVar13 + 4) = uVar7;
                        piVar18[6] = (int)piVar9;
                        *(int **)(puVar21 + 0x4c) = piVar9;
                        *(int **)(puVar13 + 0x50) = piVar9;
                        *(ushort *)(puVar13 + 4) = uVar7;
                        piVar17 = piVar18 + 0x2b;
                        *(ushort *)(puVar13 + 4) = uVar7;
                        bVar2 = puVar21[0x1f];
                        *(ushort *)(puVar13 + 4) = uVar7;
                        uVar24 = *(undefined4 *)(bVar2 + 0x74);
                        uVar14 = (uint)piVar17 >> 10;
                        *(ushort *)(puVar13 + 4) = uVar7;
                        uVar4 = (undefined1)uVar24;
                        *puVar21 = uVar4;
                        uVar6 = (ushort)uVar24;
                        puVar11[0x18] = uVar6;
                        *(ushort *)(puVar13 + 4) = uVar7;
                        *puVar25 = uVar4;
                        *(undefined1 *)(uVar14 - 0x3f) = uVar4;
                        *(undefined1 *)((int)piVar18 + 0xad) = uVar4;
                        *(undefined1 *)((int)piVar18 + 0xae) = uVar4;
                        puVar11[0x18] = uVar6;
                        *(ushort *)(puVar13 + 4) = uVar7;
                        puVar21[2] = uVar4;
                        puVar25[3] = uVar4;
                        puVar13[0xf] = puVar25[0x1f];
                        iVar23 = (int)piVar17 - (int)puVar13;
                        uVar5 = (undefined2)iVar23;
                        *(undefined2 *)(puVar13 + 4) = uVar5;
                        puVar11[0x18] = (short)uVar14 - 0x1e4;
                        *(undefined2 *)(puVar13 + 4) = uVar5;
                        *param_2 = (ushort)*(byte *)(uVar14 - 0x1d8);
                        *(undefined2 *)(puVar13 + 4) = uVar5;
                        *param_2 = (ushort)*(byte *)(iVar23 + 0xe);
                        *(undefined2 *)(puVar13 + 4) = uVar5;
                        puVar11[0x18] = (short)uVar14 - 0x260;
                        *(undefined2 *)(puVar13 + 4) = uVar5;
                        *(undefined2 *)(puVar13 + 4) = uVar5;
                        bVar2 = *(byte *)((int)piVar17 * 0x400 + 0x14);
                        iVar12 = (int)piVar17 * 0x10000;
                        *(undefined2 *)(puVar13 + 4) = uVar5;
                        unaff_r5 = (ushort *)((int)piVar17 * 0x100000);
                        *(undefined2 *)(puVar13 + 4) = uVar5;
                        *param_2 = (ushort)*(byte *)(bVar2 + 0x1f);
                        *(undefined2 *)(puVar13 + 4) = uVar5;
                        bVar2 = *(byte *)(uVar14 - 0x265);
                        param_1 = (int *)(uint)bVar2;
                        puVar11[0x18] = (ushort)(ushort *)(uVar14 - 0x284);
                        *(undefined2 *)(puVar13 + 4) = uVar5;
                        *(ushort *)(uVar14 - 0x284) = (ushort)bVar2;
                        uVar20 = uVar14 - 0x294;
                        *unaff_r5 = (ushort)*(byte *)(iVar23 + 0x1f);
                        bVar3 = *(byte *)(iVar12 + 0x1f);
                        uVar19 = 0;
                        *(undefined2 *)(puVar13 + 4) = 0;
                        *(ushort *)(uVar14 - 0x286) = (ushort)bVar3;
                        bVar3 = *(byte *)(iVar12 + 0x1f);
                        *param_2 = (ushort)bVar2;
                        *(undefined2 *)(puVar13 + 4) = 0;
                        *(ushort *)(bVar3 + 0xe) = (ushort)bVar3;
                        goto LAB_0ca5f838;
                      }
                      puVar11[0x18] = (ushort)piVar9;
                      *(undefined2 *)(puVar13 + 4) = 0;
                      bVar27 = SBORROW4((int)piVar9,0x90);
                      piVar10 = piVar9 + -0x24;
                      if ((int)piVar9 < 0x90) goto LAB_0ca5fd70;
                      *param_2 = (ushort)piVar10;
                      *(undefined2 *)(puVar13 + 4) = 0;
                      if ((int)piVar9 < 0x90) goto LAB_0ca5fbf8;
LAB_0ca5fcc0:
                      puVar11[0x18] = (ushort)piVar10;
                      *(undefined2 *)(puVar13 + 4) = 0;
                      piVar17 = piVar18;
                      if ((int)piVar10 < 0 != bVar27) break;
                      piVar15 = (int *)((int)piVar18 << 2);
                      *(undefined2 *)(puVar13 + 4) = 0;
                      if (piVar15 != (int *)0x0 && (int)piVar15 < 0 == bVar27) goto LAB_0ca5fd58;
                      piVar18 = (int *)((uint)piVar18 >> 10);
                      *(undefined2 *)(puVar13 + 4) = 0;
                      piVar9 = piVar10;
                      if (piVar18 == (int *)0x0 || bVar27 != false) {
                        if (0x74 < (int)piVar10) goto LAB_0ca5fce0;
                        goto LAB_0ca5fd68;
                      }
                    }
                  }
                  if (piVar10 == (int *)0x1a4) {
                    puVar11[0x18] = (ushort)piVar15;
                    *(undefined2 *)(puVar13 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  piVar17 = piVar10 + -0x9e;
                  if (piVar17 != (int *)0x0) goto LAB_0ca5fb60;
                  piVar17 = piVar10 + -0xd4;
                } while (piVar17 != (int *)0x0);
                piVar15 = (int *)((int)piVar18 << 2);
                *(undefined2 *)(puVar13 + 4) = 0;
                piVar17 = (int *)0x0;
                if (((uint)piVar18 & 0x40000000) == 0) {
                  bVar27 = false;
                  piVar10 = piVar10 + -0x109;
                  puVar11[0x18] = (ushort)piVar10;
                  *(undefined2 *)(puVar13 + 4) = 0;
                  goto LAB_0ca5fcc0;
                }
              } while( true );
            }
          }
          bVar2 = puVar21[0x1f];
          iVar12 = (int)piVar18 << 10;
          *(short *)(puVar13 + 4) = (short)iVar12;
          *(int *)(puVar26 + -4) = iVar12;
          *(undefined1 **)(puVar26 + -8) = puVar21;
          *(uint *)(puVar26 + -0xc) = (uint)bVar2;
          *(int **)(puVar26 + -0x10) = piVar15;
          bVar2 = puVar21[0x1f];
          param_2[0x10] = (ushort)piVar15;
          *(short *)(puVar13 + 4) = (short)iVar12;
          *(undefined4 *)(puVar26 + -0x14) = in_lr;
          *(int *)(puVar26 + -0x18) = iVar12;
          *(uint *)(puVar26 + -0x1c) = (uint)bVar2;
          *(int **)(puVar26 + -0x20) = piVar15;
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
      *(undefined2 *)(puVar13 + 4) = 0;
      *piVar17 = (int)puVar13;
      piVar17[1] = (int)piVar17;
      piVar17[2] = (int)puVar22;
      bVar2 = *(byte *)(iVar12 + 0x1f);
      *(undefined2 *)(puVar13 + 4) = 0;
      *puVar22 = (uint)bVar2;
      puVar22[1] = (uint)puVar22;
      puVar22[2] = (uint)unaff_r5;
      puVar22[3] = uVar19;
      puVar22 = (uint *)((uint)unaff_r5 >> 0x1a);
      uVar7 = (ushort)((uint)unaff_r5 >> 0x10);
      uVar6 = uVar7 >> 10;
      *(ushort *)(puVar13 + 4) = uVar6;
      *puVar22 = (uint)in_stack_000002df;
      puVar22[1] = (uint)puVar22;
      *(ushort *)(puVar13 + 4) = uVar6;
      piVar17 = (int *)*param_1;
      unaff_r5 = (ushort *)param_1[2];
      param_1 = param_1 + 3;
      *(ushort *)(piVar17 + 1) = uVar7 >> 10;
      puVar13 = (undefined1 *)*piVar17;
    }
  } while( true );
}


