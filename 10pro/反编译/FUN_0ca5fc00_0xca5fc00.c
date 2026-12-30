// FUN_0ca5fc00 @ 0xca5fc00  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca5fc4e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fd18) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc56) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc5e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc66) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca5fc00(int *param_1,ushort *param_2,undefined1 *param_3,undefined4 *param_4)

{
  char *pcVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  ushort uVar6;
  undefined2 uVar7;
  ushort uVar8;
  short sVar9;
  ushort uVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  ushort *puVar17;
  int *piVar18;
  int iVar19;
  undefined1 *puVar20;
  int iVar21;
  int unaff_r7;
  undefined1 *puVar22;
  undefined4 unaff_r8;
  int in_r12;
  undefined4 in_lr;
  bool bVar23;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
  do {
    param_2[0x10] = (ushort)param_1;
    *(short *)(param_3 + 4) = (short)unaff_r7;
    piVar16 = param_4 + 2;
    piVar13 = (int *)*param_4;
    while( true ) {
      param_2[0x10] = (ushort)piVar16;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      *(short *)(param_3 + 4) = (short)piVar16[1];
      piVar14 = param_1 + -0x35;
      param_3 = (undefined1 *)*piVar13;
      piVar16 = (int *)piVar13[1];
      piVar18 = (int *)piVar13[3];
      puVar20 = (undefined1 *)piVar13[4];
      unaff_r7 = (int)piVar18 << 0x1a;
      *(undefined2 *)(param_3 + 4) = 0;
      if (unaff_r7 != 0) break;
      param_2[0x10] = (ushort)piVar14;
      *(undefined2 *)(param_3 + 4) = 0;
      if (SBORROW4((int)param_1,0xd4)) {
        *(undefined2 *)(param_3 + 4) = 0;
        coprocessor_store(0xf,in_cr7,param_1 + -0x3d);
        coprocessor_storelong(0xf,in_cr7,unaff_r8);
        piVar18 = (int *)((int)piVar18 << 2);
        *(undefined2 *)(param_3 + 4) = 0;
        coprocessor_storelong(0xf,in_cr7,in_r12 + -0x3d0);
        param_1 = param_1 + 0xa6;
        in_r12 = in_r12 + -0x3d0;
        coprocessor_loadlong(0xf,in_cr7,in_r12);
LAB_0ca5fd58:
        *param_2 = (ushort)param_1;
        *(undefined2 *)(param_3 + 4) = 0;
        coprocessor_store(0xf,in_cr7,in_r12 + 0x3d0);
        piVar16 = (int *)((int)piVar18 << 10);
        *(undefined2 *)(param_3 + 4) = 0;
        coprocessor_moveto(0xf,4,7,unaff_r7,in_cr8,in_cr4);
LAB_0ca5fd68:
        param_2[0x10] = (ushort)piVar16;
        *(undefined2 *)(param_3 + 4) = 0;
        coprocessor_moveto(0xf,7,7,unaff_r7,in_cr12,in_cr4);
LAB_0ca5fd70:
        *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      piVar13 = param_1 + -0x61;
      if (SBORROW4((int)piVar14,0xb0)) {
        param_2[0x10] = (ushort)piVar16;
        *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(undefined2 *)(param_3 + 4) = 0;
      if (!SBORROW4((int)piVar14,0xb0)) {
        *(undefined2 *)(param_3 + 4) = 0;
        piVar16 = (int *)0x0;
        if ((undefined1 *)register0x00000054 != (undefined1 *)0xfffffd40) goto LAB_0ca5fbd4;
        *(undefined2 *)(param_3 + 4) = 0;
        software_hlt(0x3c);
        puVar20 = (undefined1 *)((int)piVar18 << 0x1e);
        *(undefined2 *)(param_3 + 4) = 0;
        register0x00000054 = (BADSPACEBASE *)0xfffffd48;
        piVar16 = piRamfffffd40;
        goto LAB_0ca5fba8;
      }
      bVar23 = SBORROW4((int)piVar13,0xac);
      piVar14 = param_1 + -0x8c;
      if ((int *)0xab < piVar13 && piVar14 != (int *)0x0) {
LAB_0ca5fce0:
        *(short *)(param_3 + 4) = (short)((int)piVar18 << 10);
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(0x34,0xca5fce4);
        (*pcVar2)();
      }
      do {
        *(undefined2 *)(param_3 + 4) = 0;
        puVar20 = (undefined1 *)((uint)piVar18 >> 0xe);
        *(undefined2 *)(param_3 + 4) = 0;
      } while (!bVar23);
      while( true ) {
        *param_2 = (ushort)piVar14;
        *(undefined2 *)(param_3 + 4) = 0;
        if (bVar23 != false) {
          *(undefined2 *)(param_3 + 4) = 0;
          software_interrupt(0xec);
          puVar22 = (undefined1 *)((uint)piVar18 >> 0x12);
          uVar10 = (ushort)((uint)piVar18 >> 0x12);
          *(ushort *)(param_3 + 4) = uVar10;
          *(ushort *)(param_3 + 4) = uVar10;
          piVar18[6] = (int)piVar14;
          *(int **)(puVar20 + 0x4c) = piVar14;
          *(int **)(param_3 + 0x50) = piVar14;
          *(ushort *)(param_3 + 4) = uVar10;
          piVar16 = piVar18 + 0x2b;
          *(ushort *)(param_3 + 4) = uVar10;
          bVar3 = puVar20[0x1f];
          *(ushort *)(param_3 + 4) = uVar10;
          uVar11 = *(undefined4 *)(bVar3 + 0x74);
          uVar15 = (uint)piVar16 >> 10;
          *(ushort *)(param_3 + 4) = uVar10;
          uVar5 = (undefined1)uVar11;
          *puVar20 = uVar5;
          uVar6 = (ushort)uVar11;
          param_2[0x10] = uVar6;
          *(ushort *)(param_3 + 4) = uVar10;
          *puVar22 = uVar5;
          *(undefined1 *)(uVar15 - 0x3f) = uVar5;
          *(undefined1 *)((int)piVar18 + 0xad) = uVar5;
          *(undefined1 *)((int)piVar18 + 0xae) = uVar5;
          param_2[0x10] = uVar6;
          *(ushort *)(param_3 + 4) = uVar10;
          puVar20[2] = uVar5;
          puVar22[3] = uVar5;
          param_3[0xf] = puVar22[0x1f];
          iVar21 = (int)piVar16 - (int)param_3;
          uVar7 = (undefined2)iVar21;
          *(undefined2 *)(param_3 + 4) = uVar7;
          param_2[0x10] = (short)uVar15 - 0x1e4;
          *(undefined2 *)(param_3 + 4) = uVar7;
          *param_2 = (ushort)*(byte *)(uVar15 - 0x1d8);
          *(undefined2 *)(param_3 + 4) = uVar7;
          *param_2 = (ushort)*(byte *)(iVar21 + 0xe);
          *(undefined2 *)(param_3 + 4) = uVar7;
          param_2[0x10] = (short)uVar15 - 0x260;
          *(undefined2 *)(param_3 + 4) = uVar7;
          *(undefined2 *)(param_3 + 4) = uVar7;
          bVar3 = *(byte *)((int)piVar16 * 0x400 + 0x14);
          iVar19 = (int)piVar16 * 0x10000;
          *(undefined2 *)(param_3 + 4) = uVar7;
          puVar17 = (ushort *)((int)piVar16 * 0x100000);
          *(undefined2 *)(param_3 + 4) = uVar7;
          *param_2 = (ushort)*(byte *)(bVar3 + 0x1f);
          *(undefined2 *)(param_3 + 4) = uVar7;
          bVar3 = *(byte *)(uVar15 - 0x265);
          uVar12 = (uint)bVar3;
          param_2[0x10] = (ushort)(ushort *)(uVar15 - 0x284);
          *(undefined2 *)(param_3 + 4) = uVar7;
          *(ushort *)(uVar15 - 0x284) = uVar8;
          *puVar17 = (ushort)*(byte *)(iVar21 + 0x1f);
          bVar4 = *(byte *)(iVar19 + 0x1f);
          *(undefined2 *)(param_3 + 4) = 0;
          *(ushort *)(uVar15 - 0x286) = (ushort)bVar4;
          bVar4 = *(byte *)(iVar19 + 0x1f);
          *param_2 = uVar8;
          *(undefined2 *)(param_3 + 4) = 0;
          *(ushort *)(bVar4 + 0xe) = (ushort)bVar4;
          *(undefined2 *)(param_3 + 4) = 0;
          *(undefined2 *)(uVar12 + 0x12) = 0;
          bVar4 = *(byte *)(iVar19 + 0x1f);
          *(undefined2 *)(param_3 + 4) = 0;
          *(ushort *)(bVar4 + 0x22) = (ushort)bVar4;
          bVar4 = *(byte *)(iVar19 + 0x1f);
          *param_2 = uVar8;
          *(undefined2 *)(param_3 + 4) = 0;
          puVar17[0x11] = (ushort)bVar4;
          param_2[0x10] = uVar8;
          *(undefined2 *)(param_3 + 4) = 0;
          param_2[0x12] = uVar8;
          bVar4 = *(byte *)(iVar19 + 0x1f);
          iVar19 = (int)piVar16 * 0x4000000;
          *(undefined2 *)(param_3 + 4) = 0;
          *(ushort *)(uVar12 + 0x28) = (ushort)bVar4;
          bVar4 = *(byte *)(iVar19 + 0x1f);
          *param_2 = uVar8;
          *(undefined2 *)(param_3 + 4) = 0;
          *(ushort *)(uVar15 - 0x26c) = (ushort)bVar4;
          bVar4 = *(byte *)(iVar19 + 0x1f);
          *(undefined2 *)(param_3 + 4) = 0;
          *(ushort *)(uVar12 + 0x38) = (ushort)bVar4;
          *(ushort *)(param_3 + -0x94) = (ushort)*(byte *)((int)piVar18 * 0x40000000 + 0x1f);
          *(undefined2 *)(param_3 + -200) = 0;
          *(short *)((int)register0x00000054 + 0x2fa) =
               (short)(undefined1 *)((int)register0x00000054 + 0x2c0);
          uVar8 = (ushort)bVar3;
          *(ushort *)(uVar12 + 0x3c) = uVar8;
          *(undefined2 *)(param_3 + -400) = 0;
          *(undefined2 *)(iVar19 + 0x3e) = 0;
          uVar6 = *puVar17;
          *(undefined2 *)(param_3 + -0x31c) = 0;
          *param_2 = *(ushort *)(uVar6 + 0x10);
          *(undefined2 *)(param_3 + -0x31c) = 0;
          *(undefined2 *)(param_3 + -0x31c) = 0;
          param_2[0x10] = 0;
          *(undefined2 *)(param_3 + -0x31c) = 0;
          uVar6 = *(ushort *)((int)piVar16 * 0x400000 + 0x22);
          param_2[0x10] = 0;
          *(undefined2 *)(param_3 + -0x3c8) = 0;
          *(undefined2 *)(param_3 + -0x3c8) = 0;
          *(undefined2 *)(param_3 + -0x468) = 0;
          *(undefined2 *)(param_3 + -0x504) = 0;
          *(uint *)((int)register0x00000054 + 0x140) = (uint)uVar6;
          iVar21 = (int)puVar17 >> 0x12;
          sVar9 = (short)((int)puVar17 >> 0x12);
          *(short *)(param_3 + -0x504) = sVar9;
          *(int *)((int)register0x00000054 + 0x240) = (int)piVar16 * 0x400000;
          *(uint *)((int)register0x00000054 + 0x90) = (uint)*(byte *)(iVar21 + 0x1f);
          *(uint *)((int)register0x00000054 + 0x1c0) = (uint)*(byte *)(iVar21 + 0x1f);
          bVar3 = *(byte *)(iVar19 + 0x1f);
          param_2[0x10] = 0;
          *(short *)(param_3 + -0x628) = sVar9;
          *(uint *)((int)register0x00000054 + 0x260) = (uint)bVar3;
          *(uint *)((int)register0x00000054 + 0x3a0) = (uint)*(byte *)(iVar21 + 0x1f);
          param_2[0x10] = 0;
          *(short *)(param_3 + -0x6b8) = sVar9;
          *(ushort **)((int)register0x00000054 + 0x40) = puVar17;
          *(int *)((int)register0x00000054 + 0xa0) = iVar19;
          *param_2 = uVar6;
          *(short *)(param_3 + -0x744) = sVar9;
          *(int *)((int)register0x00000054 + 0x250) = iVar19;
          param_2[0x10] = uVar6;
          *(short *)(param_3 + -0x744) = sVar9;
          *(int *)((int)register0x00000054 + 0x290) = iVar19;
          param_2[0x10] = 0;
          *(short *)(param_3 + -0x744) = sVar9;
          *(int *)((int)register0x00000054 + 0x3e0) = iVar19;
          *(short *)(param_3 + -0x744) = sVar9;
          *(int *)((int)register0x00000054 + 0x2c0) = iVar21;
          iVar19 = *(int *)((int)register0x00000054 + 0xd0);
          uVar6 = (ushort)*(undefined4 *)((int)register0x00000054 + 0x1f0);
          *param_2 = uVar6;
          *(short *)(iVar19 + 4) = sVar9;
          iVar19 = *(int *)((int)register0x00000054 + 0x100);
          param_2[0x10] = 0xac;
          *(short *)(iVar19 + 4) = sVar9;
          iVar19 = *(int *)((int)register0x00000054 + 400);
          param_2[0x10] = uVar6;
          *(short *)(iVar19 + 4) = sVar9;
          iVar19 = *(int *)((int)register0x00000054 + 0x1c0);
          *(short *)(iVar19 + 4) = sVar9;
          param_2[0x10] = uVar6;
          *(short *)(iVar19 + 4) = sVar9;
          *param_2 = uVar6;
          *(short *)(iVar19 + 4) = sVar9;
          *(undefined2 *)(iVar19 + -0xe0) = 0;
          *(undefined2 *)(iVar19 + -0xe0) = 0;
          *param_2 = uVar6;
          *(undefined2 *)(iVar19 + -0xe0) = 0;
          param_2[0x10] = uVar6;
          *(undefined2 *)(iVar19 + -0xe0) = 0;
          uVar11 = *(undefined4 *)((int)register0x00000054 + 0x170);
          *param_2 = uVar6;
          *(short *)(iVar19 + -0x114) = (short)uVar11;
          uVar11 = *(undefined4 *)((int)register0x00000054 + 0x340);
          param_2[0x10] = uVar6;
          *(short *)(iVar19 + -0x114) = (short)uVar11;
          uVar11 = *(undefined4 *)((int)register0x00000054 + 0x3a0);
          *param_2 = 0xf9e8;
          uRam0ca5fa3c = (undefined2)uVar11;
          *(undefined2 *)(iVar19 + -0x13c) = uRam0ca5fa3c;
          param_2[0x10] = 0xfa70;
          *(undefined2 *)(iVar19 + -0x13c) = uRam0ca5fa3c;
          *param_2 = (ushort)param_2;
          *(undefined2 *)(iVar19 + -0x13c) = uRam0ca5fa3c;
          param_2[0x10] = 0xfc40;
          *(undefined2 *)(iVar19 + -0x13c) = uRam0ca5fa3c;
          *param_2 = 0xfcb8;
          *(undefined2 *)(iVar19 + -0x13c) = uRam0ca5fa3c;
          param_2[0x10] = 0xfd50;
          *(undefined2 *)(iVar19 + -0x13c) = uRam0ca5fa3c;
          *param_2 = 0xfdd8;
          *(undefined2 *)(iVar19 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fac0) is written */
          uRam0ca5fac0 = 0xfac0;
          *(undefined2 *)(iVar19 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fbe8) is written */
          uRam0ca5fbe8 = 0xfdd8;
          *(undefined2 *)(iVar19 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fd10) is written */
          *(undefined2 *)(iVar19 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fd10) is written */
          uRam0ca5fd10 = 0xfdd8;
                    /* WARNING: Read-only address (ram,0x0ca5fa3c) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fb64) is written */
          uRam0ca5fb64 = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5f748) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f748) is written */
          uRam0ca5f748 = 0xfdd8;
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
          FUN_0ca5f590 = 0xfe28;
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f4ac) is written */
          uRam0ca5f4ac = 0xf4ac;
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
          piVar13 = (int *)((int)register0x00000054 + 0x120);
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
          _UNK_0ca5fdf4 = 0xfe28;
          param_3 = (undefined1 *)((int)register0x00000054 + 0x3e0);
          *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
          *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
          uVar6 = (ushort)piVar13;
          *(ushort *)((int)register0x00000054 + 0x35c) = uVar6;
          *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
          *(ushort *)((int)register0x00000054 + 0x29c) = uVar6;
          *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
          *(short *)((int)register0x00000054 + 0x220) =
               (short)(undefined1 *)((int)register0x00000054 + 0x3f0);
          *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
          *(ushort *)((int)register0x00000054 + 0x200) = uVar6;
          *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
          param_2 = (ushort *)((int)register0x00000054 + 0x170);
          *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
          *(ushort *)((int)register0x00000054 + 400) = uVar6;
          *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
          piVar18 = (int *)((int)register0x00000054 + 0x150);
          *(short *)((int)register0x00000054 + 400) =
               (short)(undefined1 *)((int)register0x00000054 + 0x3f0);
          *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
          puVar20 = (undefined1 *)((int)register0x00000054 + 0x130);
          unaff_r7 = (int)piVar18 * 4;
          uVar7 = (undefined2)unaff_r7;
          *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar7;
          piVar16 = (int *)((int)piVar18 * 4);
          *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar7;
          puVar22 = (undefined1 *)((int)register0x00000054 + 0xf0);
          if (*(char *)((int)register0x00000054 + 0x14f) == '\0') goto LAB_0ca5fb66;
          *param_2 = uVar6;
          *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar7;
          if (*(char *)((int)register0x00000054 + 0x14f) == '\0') {
            uRam0ca5f4ac = 0xf4ac;
            FUN_0ca5f590 = 0xfe28;
            uRam0ca5f748 = 0xfdd8;
            uRam0ca5fb64 = uRam0ca5fa3c;
            uRam0ca5fd10 = 0xfdd8;
            _UNK_0ca5fdf4 = 0xfe28;
            halt_baddata();
          }
          pcVar1 = (char *)((int)register0x00000054 + 0x14f);
          *(ushort *)((int)register0x00000054 + 400) = uVar6;
          *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar7;
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xf0);
          if (*pcVar1 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          goto LAB_0ca5fb60;
        }
        param_2[0x10] = (ushort)piVar14;
        *(undefined2 *)(param_3 + 4) = 0;
        bVar23 = SBORROW4((int)piVar14,0x90);
        param_1 = piVar14 + -0x24;
        if ((int)piVar14 < 0x90) goto LAB_0ca5fd70;
        *param_2 = (ushort)param_1;
        *(undefined2 *)(param_3 + 4) = 0;
        if ((int)piVar14 < 0x90) goto LAB_0ca5fbf8;
LAB_0ca5fcc0:
        param_2[0x10] = (ushort)param_1;
        *(undefined2 *)(param_3 + 4) = 0;
        piVar13 = piVar18;
        if ((int)param_1 < 0 != bVar23) break;
        piVar16 = (int *)((int)piVar18 << 2);
        *(undefined2 *)(param_3 + 4) = 0;
        if (piVar16 != (int *)0x0 && (int)piVar16 < 0 == bVar23) goto LAB_0ca5fd58;
        piVar18 = (int *)((uint)piVar18 >> 10);
        *(undefined2 *)(param_3 + 4) = 0;
        piVar14 = param_1;
        if (piVar18 == (int *)0x0 || bVar23 != false) {
          if (0x74 < (int)param_1) goto LAB_0ca5fce0;
          goto LAB_0ca5fd68;
        }
      }
    }
    if (param_1 == (int *)0x1a4) {
      param_2[0x10] = (ushort)piVar16;
      *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar13 = param_1 + -0x9e;
    if (piVar13 == (int *)0x0) {
      piVar13 = param_1 + -0xd4;
      if (piVar13 == (int *)0x0) {
        piVar16 = (int *)((int)piVar18 << 2);
        *(undefined2 *)(param_3 + 4) = 0;
        piVar13 = (int *)0x0;
        if (((uint)piVar18 & 0x40000000) == 0) {
          bVar23 = false;
          param_1 = param_1 + -0x109;
          param_2[0x10] = (ushort)param_1;
          *(undefined2 *)(param_3 + 4) = 0;
          goto LAB_0ca5fcc0;
        }
        goto LAB_0ca5fba8;
      }
    }
    else {
LAB_0ca5fb60:
      param_2[0x10] = (ushort)piVar16;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      puVar22 = (undefined1 *)register0x00000054;
      if (piVar13 != (int *)0x0) {
LAB_0ca5fb66:
        bVar3 = puVar20[0x1f];
        iVar19 = (int)piVar18 << 10;
        *(short *)(param_3 + 4) = (short)iVar19;
        *(int *)(puVar22 + -4) = iVar19;
        *(undefined1 **)(puVar22 + -8) = puVar20;
        *(uint *)(puVar22 + -0xc) = (uint)bVar3;
        *(int **)(puVar22 + -0x10) = piVar16;
        bVar3 = puVar20[0x1f];
        param_2[0x10] = (ushort)piVar16;
        *(short *)(param_3 + 4) = (short)iVar19;
        *(undefined4 *)(puVar22 + -0x14) = in_lr;
        *(int *)(puVar22 + -0x18) = iVar19;
        *(uint *)(puVar22 + -0x1c) = (uint)bVar3;
        *(int **)(puVar22 + -0x20) = piVar16;
                    /* WARNING: Read-only address (ram,0x0ca5f4ac) is written */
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
LAB_0ca5fba8:
      param_2[0x10] = (ushort)piVar16;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      software_bkpt(0x3c);
      *(short *)(param_3 + 4) = (short)unaff_r7;
      *piVar13 = (int)piVar16;
      piVar13[1] = (int)((int)register0x00000054 + 0x2c0);
      piVar13[2] = (int)puVar20;
      piVar13[3] = unaff_r7;
      piVar13 = piVar13 + 4;
    }
    param_2[0x10] = (ushort)piVar13;
    uVar7 = (undefined2)unaff_r7;
    *(undefined2 *)(param_3 + 4) = uVar7;
    *(int **)param_2 = piVar18;
    *(undefined2 *)(param_3 + 4) = uVar7;
    *(undefined1 **)(param_2 + 2) = param_3;
    *(int *)(param_2 + 4) = (int)piVar18 << 2;
    *(undefined1 **)(param_2 + 6) = puVar20;
    *(int *)(param_2 + 8) = unaff_r7;
    param_2[0x1a] = (ushort)piVar16;
    *(undefined2 *)(param_3 + 4) = uVar7;
    *piVar16 = (int)puVar20;
    piVar16[1] = unaff_r7;
    piVar16 = (int *)((int)piVar18 << 0x14);
    *(undefined2 *)(param_3 + 4) = 0;
    param_2 = param_2 + 10;
LAB_0ca5fbd4:
    *piVar16 = (int)param_3;
    piVar16[1] = (int)piVar16;
    *(undefined2 *)(param_3 + 4) = 0;
    iVar19 = *piVar13;
    *(short *)(iVar19 + 4) = (short)piVar13[4];
    puVar17 = param_2 + 6;
    param_2 = param_2 + 8;
    param_1 = piVar13 + -0x36;
    *param_2 = (ushort)param_1;
    *(short *)(iVar19 + 0x10) = (short)*(undefined4 *)puVar17;
    param_3 = *(undefined1 **)(iVar19 + 0xc);
    piVar16 = *(int **)(iVar19 + 0x10);
    unaff_r7 = *(int *)(iVar19 + 0x18);
LAB_0ca5fbf8:
    param_1 = param_1 + -0x3a;
    param_4 = (undefined4 *)*piVar16;
  } while( true );
}


