// FUN_0ca5f90e @ 0xca5f90e  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca5fc4e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fd18) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc56) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc5e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc66) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca5f90e(uint param_1,ushort *param_2,undefined1 *param_3,int param_4)

{
  char *pcVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  ushort uVar6;
  ushort uVar7;
  undefined2 uVar8;
  ushort uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  ushort *puVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  undefined4 *puVar18;
  ushort *unaff_r5;
  int *piVar19;
  int unaff_r6;
  undefined1 *puVar20;
  int iVar21;
  int unaff_r7;
  undefined4 uVar22;
  undefined1 *puVar23;
  undefined4 unaff_r8;
  int in_r12;
  undefined4 in_lr;
  bool bVar24;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
code_r0x0ca5f90e:
  bVar4 = *(byte *)(unaff_r6 + 0x1f);
  uVar7 = (ushort)param_4;
  param_2[0x10] = uVar7;
  uVar8 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar8;
  *(uint *)((int)register0x00000054 + 0x260) = (uint)bVar4;
  *(uint *)((int)register0x00000054 + 0x3a0) = (uint)*(byte *)(unaff_r7 + 0x1f);
  param_2[0x10] = uVar7;
  *(undefined2 *)(param_3 + -0x8c) = uVar8;
  *(ushort **)((int)register0x00000054 + 0x40) = unaff_r5;
  *(int *)((int)register0x00000054 + 0xa0) = unaff_r6;
  *param_2 = (ushort)param_1;
  *(undefined2 *)(param_3 + -0x118) = uVar8;
  *(int *)((int)register0x00000054 + 0x250) = unaff_r6;
  param_2[0x10] = (ushort)param_1;
  *(undefined2 *)(param_3 + -0x118) = uVar8;
  *(int *)((int)register0x00000054 + 0x290) = unaff_r6;
  param_2[0x10] = uVar7;
  *(undefined2 *)(param_3 + -0x118) = uVar8;
  *(int *)((int)register0x00000054 + 0x3e0) = unaff_r6;
  *(undefined2 *)(param_3 + -0x118) = uVar8;
  *(int *)((int)register0x00000054 + 0x2c0) = unaff_r7;
  iVar15 = *(int *)((int)register0x00000054 + 0xd0);
  uVar9 = (ushort)*(undefined4 *)((int)register0x00000054 + 0x1f0);
  *param_2 = uVar9;
  *(undefined2 *)(iVar15 + 4) = uVar8;
  iVar15 = *(int *)((int)register0x00000054 + 0x100);
  param_2[0x10] = uVar7 + 0xac;
  *(undefined2 *)(iVar15 + 4) = uVar8;
  iVar15 = *(int *)((int)register0x00000054 + 400);
  param_2[0x10] = uVar9;
  *(undefined2 *)(iVar15 + 4) = uVar8;
  iVar15 = *(int *)((int)register0x00000054 + 0x1c0);
  *(undefined2 *)(iVar15 + 4) = uVar8;
  param_2[0x10] = uVar9;
  *(undefined2 *)(iVar15 + 4) = uVar8;
  *param_2 = uVar9;
  *(undefined2 *)(iVar15 + 4) = uVar8;
  uVar8 = (undefined2)((int)unaff_r5 << 10);
  *(undefined2 *)(iVar15 + -0xe0) = uVar8;
  *(undefined2 *)(iVar15 + -0xe0) = uVar8;
  *param_2 = uVar9;
  *(undefined2 *)(iVar15 + -0xe0) = uVar8;
  param_2[0x10] = uVar9;
  *(undefined2 *)(iVar15 + -0xe0) = uVar8;
  uVar22 = *(undefined4 *)((int)register0x00000054 + 0x170);
  *param_2 = uVar9;
  *(short *)(iVar15 + -0x114) = (short)uVar22;
  uVar22 = *(undefined4 *)((int)register0x00000054 + 0x340);
  param_2[0x10] = uVar9;
  *(short *)(iVar15 + -0x114) = (short)uVar22;
  uVar22 = *(undefined4 *)((int)register0x00000054 + 0x3a0);
  *param_2 = 0xf9e8;
  uRam0ca5fa3c = (undefined2)uVar22;
  *(undefined2 *)(iVar15 + -0x13c) = uRam0ca5fa3c;
  param_2[0x10] = 0xfa70;
  *(undefined2 *)(iVar15 + -0x13c) = uRam0ca5fa3c;
  *param_2 = (ushort)param_2;
  *(undefined2 *)(iVar15 + -0x13c) = uRam0ca5fa3c;
  param_2[0x10] = 0xfc40;
  *(undefined2 *)(iVar15 + -0x13c) = uRam0ca5fa3c;
  *param_2 = 0xfcb8;
  *(undefined2 *)(iVar15 + -0x13c) = uRam0ca5fa3c;
  param_2[0x10] = 0xfd50;
  *(undefined2 *)(iVar15 + -0x13c) = uRam0ca5fa3c;
  *param_2 = 0xfdd8;
  *(undefined2 *)(iVar15 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fac0) is written */
  uRam0ca5fac0 = 0xfac0;
  *(undefined2 *)(iVar15 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fbe8) is written */
  uRam0ca5fbe8 = 0xfdd8;
  *(undefined2 *)(iVar15 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fd10) is written */
  *(undefined2 *)(iVar15 + -0x13c) = uRam0ca5fa3c;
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
  FUN_0ca5f590 = 0xfe28;
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f4ac) is written */
  uRam0ca5f4ac = 0xf4ac;
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
  piVar11 = (int *)((int)register0x00000054 + 0x120);
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
  _UNK_0ca5fdf4 = 0xfe28;
  param_3 = (undefined1 *)((int)register0x00000054 + 0x3e0);
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  uVar7 = (ushort)piVar11;
  *(ushort *)((int)register0x00000054 + 0x35c) = uVar7;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(ushort *)((int)register0x00000054 + 0x29c) = uVar7;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(short *)((int)register0x00000054 + 0x220) =
       (short)(undefined1 *)((int)register0x00000054 + 0x3f0);
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(ushort *)((int)register0x00000054 + 0x200) = uVar7;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  param_2 = (ushort *)((int)register0x00000054 + 0x170);
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(ushort *)((int)register0x00000054 + 400) = uVar7;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  piVar19 = (int *)((int)register0x00000054 + 0x150);
  *(short *)((int)register0x00000054 + 400) = (short)(undefined1 *)((int)register0x00000054 + 0x3f0)
  ;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  puVar20 = (undefined1 *)((int)register0x00000054 + 0x130);
  iVar15 = (int)piVar19 * 4;
  uVar8 = (undefined2)iVar15;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar8;
  piVar17 = (int *)((int)piVar19 * 4);
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar8;
  puVar23 = (undefined1 *)((int)register0x00000054 + 0xf0);
  if (*(char *)((int)register0x00000054 + 0x14f) != '\0') {
    *param_2 = uVar7;
    *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar8;
    if (*(char *)((int)register0x00000054 + 0x14f) == '\0') {
      uRam0ca5f4ac = 0xf4ac;
      FUN_0ca5f590 = 0xfe28;
      uRam0ca5f748 = 0xfdd8;
      uRam0ca5fb64 = uRam0ca5fa3c;
      _UNK_0ca5fd10 = 0xfdd8;
      _UNK_0ca5fdf4 = 0xfe28;
      halt_baddata();
    }
    pcVar1 = (char *)((int)register0x00000054 + 0x14f);
    *(ushort *)((int)register0x00000054 + 400) = uVar7;
    *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar8;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xf0);
    if (*pcVar1 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_0ca5fb60:
    param_2[0x10] = (ushort)piVar17;
    *(short *)(param_3 + 4) = (short)iVar15;
    puVar23 = (undefined1 *)register0x00000054;
    if (piVar11 == (int *)0x0) {
LAB_0ca5fba8:
      do {
        param_2[0x10] = (ushort)piVar17;
        *(short *)(param_3 + 4) = (short)iVar15;
        software_bkpt(0x3c);
        *(short *)(param_3 + 4) = (short)iVar15;
        *piVar11 = (int)piVar17;
        piVar11[1] = (int)((int)register0x00000054 + 0x2c0);
        piVar11[2] = (int)puVar20;
        piVar11[3] = iVar15;
        piVar11 = piVar11 + 4;
        do {
          param_2[0x10] = (ushort)piVar11;
          uVar8 = (undefined2)iVar15;
          *(undefined2 *)(param_3 + 4) = uVar8;
          *(int **)param_2 = piVar19;
          *(undefined2 *)(param_3 + 4) = uVar8;
          *(undefined1 **)(param_2 + 2) = param_3;
          *(int *)(param_2 + 4) = (int)piVar19 << 2;
          *(undefined1 **)(param_2 + 6) = puVar20;
          *(int *)(param_2 + 8) = iVar15;
          param_2[0x1a] = (ushort)piVar17;
          *(undefined2 *)(param_3 + 4) = uVar8;
          *piVar17 = (int)puVar20;
          piVar17[1] = iVar15;
          piVar17 = (int *)((int)piVar19 << 0x14);
          *(undefined2 *)(param_3 + 4) = 0;
          puVar14 = param_2 + 10;
LAB_0ca5fbd4:
          *piVar17 = (int)param_3;
          piVar17[1] = (int)piVar17;
          *(undefined2 *)(param_3 + 4) = 0;
          iVar15 = *piVar11;
          *(short *)(iVar15 + 4) = (short)piVar11[4];
          param_2 = puVar14 + 8;
          piVar13 = piVar11 + -0x36;
          *param_2 = (ushort)piVar13;
          *(short *)(iVar15 + 0x10) = (short)*(undefined4 *)(puVar14 + 6);
          param_3 = *(undefined1 **)(iVar15 + 0xc);
          piVar17 = *(int **)(iVar15 + 0x10);
          iVar15 = *(int *)(iVar15 + 0x18);
LAB_0ca5fbf8:
          piVar13 = piVar13 + -0x3a;
          puVar18 = (undefined4 *)*piVar17;
          puVar14[0x18] = (ushort)piVar13;
          *(short *)(param_3 + 4) = (short)iVar15;
          piVar17 = puVar18 + 2;
          piVar11 = (int *)*puVar18;
          while( true ) {
            puVar14[0x18] = (ushort)piVar17;
            *(short *)(param_3 + 4) = (short)iVar15;
            *(short *)(param_3 + 4) = (short)piVar17[1];
            piVar12 = piVar13 + -0x35;
            param_3 = (undefined1 *)*piVar11;
            piVar17 = (int *)piVar11[1];
            piVar19 = (int *)piVar11[3];
            puVar20 = (undefined1 *)piVar11[4];
            iVar15 = (int)piVar19 << 0x1a;
            *(undefined2 *)(param_3 + 4) = 0;
            if (iVar15 != 0) break;
            puVar14[0x18] = (ushort)piVar12;
            *(undefined2 *)(param_3 + 4) = 0;
            if (SBORROW4((int)piVar13,0xd4)) {
              *(undefined2 *)(param_3 + 4) = 0;
              coprocessor_store(0xf,in_cr7,piVar13 + -0x3d);
              coprocessor_storelong(0xf,in_cr7,unaff_r8);
              piVar19 = (int *)((int)piVar19 << 2);
              *(undefined2 *)(param_3 + 4) = 0;
              coprocessor_storelong(0xf,in_cr7,in_r12 + -0x3d0);
              piVar13 = piVar13 + 0xa6;
              in_r12 = in_r12 + -0x3d0;
              coprocessor_loadlong(0xf,in_cr7,in_r12);
LAB_0ca5fd58:
              *param_2 = (ushort)piVar13;
              *(undefined2 *)(param_3 + 4) = 0;
              coprocessor_store(0xf,in_cr7,in_r12 + 0x3d0);
              piVar17 = (int *)((int)piVar19 << 10);
              *(undefined2 *)(param_3 + 4) = 0;
              coprocessor_moveto(0xf,4,7,iVar15,in_cr8,in_cr4);
LAB_0ca5fd68:
              puVar14[0x18] = (ushort)piVar17;
              *(undefined2 *)(param_3 + 4) = 0;
              coprocessor_moveto(0xf,7,7,iVar15,in_cr12,in_cr4);
LAB_0ca5fd70:
              *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            piVar11 = piVar13 + -0x61;
            if (SBORROW4((int)piVar12,0xb0)) {
              puVar14[0x18] = (ushort)piVar17;
              *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            *(undefined2 *)(param_3 + 4) = 0;
            if (!SBORROW4((int)piVar12,0xb0)) {
              *(undefined2 *)(param_3 + 4) = 0;
              piVar17 = (int *)0x0;
              puVar14 = param_2;
              if ((undefined1 *)register0x00000054 != (undefined1 *)0xfffffd40) goto LAB_0ca5fbd4;
              *(undefined2 *)(param_3 + 4) = 0;
              software_hlt(0x3c);
              puVar20 = (undefined1 *)((int)piVar19 << 0x1e);
              *(undefined2 *)(param_3 + 4) = 0;
              register0x00000054 = (BADSPACEBASE *)0xfffffd48;
              piVar17 = piRamfffffd40;
              goto LAB_0ca5fba8;
            }
            bVar24 = SBORROW4((int)piVar11,0xac);
            piVar12 = piVar13 + -0x8c;
            if ((int *)0xab < piVar11 && piVar12 != (int *)0x0) {
LAB_0ca5fce0:
              *(short *)(param_3 + 4) = (short)((int)piVar19 << 10);
                    /* WARNING: Does not return */
              pcVar2 = (code *)software_udf(0x34,0xca5fce4);
              (*pcVar2)();
            }
            do {
              *(undefined2 *)(param_3 + 4) = 0;
              puVar20 = (undefined1 *)((uint)piVar19 >> 0xe);
              *(undefined2 *)(param_3 + 4) = 0;
            } while (!bVar24);
            while( true ) {
              *param_2 = (ushort)piVar12;
              *(undefined2 *)(param_3 + 4) = 0;
              if (bVar24 != false) {
                *(undefined2 *)(param_3 + 4) = 0;
                software_interrupt(0xec);
                puVar23 = (undefined1 *)((uint)piVar19 >> 0x12);
                uVar9 = (ushort)((uint)piVar19 >> 0x12);
                *(ushort *)(param_3 + 4) = uVar9;
                *(ushort *)(param_3 + 4) = uVar9;
                piVar19[6] = (int)piVar12;
                *(int **)(puVar20 + 0x4c) = piVar12;
                *(int **)(param_3 + 0x50) = piVar12;
                *(ushort *)(param_3 + 4) = uVar9;
                piVar11 = piVar19 + 0x2b;
                *(ushort *)(param_3 + 4) = uVar9;
                bVar4 = puVar20[0x1f];
                *(ushort *)(param_3 + 4) = uVar9;
                uVar22 = *(undefined4 *)(bVar4 + 0x74);
                uVar16 = (uint)piVar11 >> 10;
                *(ushort *)(param_3 + 4) = uVar9;
                uVar5 = (undefined1)uVar22;
                *puVar20 = uVar5;
                uVar7 = (ushort)uVar22;
                puVar14[0x18] = uVar7;
                *(ushort *)(param_3 + 4) = uVar9;
                *puVar23 = uVar5;
                *(undefined1 *)(uVar16 - 0x3f) = uVar5;
                *(undefined1 *)((int)piVar19 + 0xad) = uVar5;
                *(undefined1 *)((int)piVar19 + 0xae) = uVar5;
                puVar14[0x18] = uVar7;
                *(ushort *)(param_3 + 4) = uVar9;
                puVar20[2] = uVar5;
                puVar23[3] = uVar5;
                param_3[0xf] = puVar23[0x1f];
                iVar21 = (int)piVar11 - (int)param_3;
                uVar8 = (undefined2)iVar21;
                *(undefined2 *)(param_3 + 4) = uVar8;
                puVar14[0x18] = (short)uVar16 - 0x1e4;
                *(undefined2 *)(param_3 + 4) = uVar8;
                *param_2 = (ushort)*(byte *)(uVar16 - 0x1d8);
                *(undefined2 *)(param_3 + 4) = uVar8;
                *param_2 = (ushort)*(byte *)(iVar21 + 0xe);
                *(undefined2 *)(param_3 + 4) = uVar8;
                puVar14[0x18] = (short)uVar16 - 0x260;
                *(undefined2 *)(param_3 + 4) = uVar8;
                *(undefined2 *)(param_3 + 4) = uVar8;
                bVar4 = *(byte *)((int)piVar11 * 0x400 + 0x14);
                iVar15 = (int)piVar11 * 0x10000;
                *(undefined2 *)(param_3 + 4) = uVar8;
                unaff_r5 = (ushort *)((int)piVar11 * 0x100000);
                *(undefined2 *)(param_3 + 4) = uVar8;
                *param_2 = (ushort)*(byte *)(bVar4 + 0x1f);
                *(undefined2 *)(param_3 + 4) = uVar8;
                bVar4 = *(byte *)(uVar16 - 0x265);
                uVar10 = (uint)bVar4;
                puVar14[0x18] = (ushort)(ushort *)(uVar16 - 0x284);
                *(undefined2 *)(param_3 + 4) = uVar8;
                *(ushort *)(uVar16 - 0x284) = uVar6;
                *unaff_r5 = (ushort)*(byte *)(iVar21 + 0x1f);
                bVar3 = *(byte *)(iVar15 + 0x1f);
                *(undefined2 *)(param_3 + 4) = 0;
                *(ushort *)(uVar16 - 0x286) = (ushort)bVar3;
                bVar3 = *(byte *)(iVar15 + 0x1f);
                *param_2 = uVar6;
                *(undefined2 *)(param_3 + 4) = 0;
                *(ushort *)(bVar3 + 0xe) = (ushort)bVar3;
                *(undefined2 *)(param_3 + 4) = 0;
                *(undefined2 *)(uVar10 + 0x12) = 0;
                bVar3 = *(byte *)(iVar15 + 0x1f);
                *(undefined2 *)(param_3 + 4) = 0;
                *(ushort *)(bVar3 + 0x22) = (ushort)bVar3;
                bVar3 = *(byte *)(iVar15 + 0x1f);
                *param_2 = uVar6;
                *(undefined2 *)(param_3 + 4) = 0;
                unaff_r5[0x11] = (ushort)bVar3;
                puVar14[0x18] = uVar6;
                *(undefined2 *)(param_3 + 4) = 0;
                puVar14[0x1a] = uVar6;
                bVar3 = *(byte *)(iVar15 + 0x1f);
                unaff_r6 = (int)piVar11 * 0x4000000;
                *(undefined2 *)(param_3 + 4) = 0;
                *(ushort *)(uVar10 + 0x28) = (ushort)bVar3;
                bVar3 = *(byte *)(unaff_r6 + 0x1f);
                *param_2 = uVar6;
                *(undefined2 *)(param_3 + 4) = 0;
                *(ushort *)(uVar16 - 0x26c) = (ushort)bVar3;
                bVar3 = *(byte *)(unaff_r6 + 0x1f);
                *(undefined2 *)(param_3 + 4) = 0;
                *(ushort *)(uVar10 + 0x38) = (ushort)bVar3;
                *(ushort *)(param_3 + -0x94) = (ushort)*(byte *)((int)piVar19 * 0x40000000 + 0x1f);
                *(undefined2 *)(param_3 + -200) = 0;
                *(short *)((int)register0x00000054 + 0x2fa) =
                     (short)(undefined1 *)((int)register0x00000054 + 0x2c0);
                uVar6 = (ushort)bVar4;
                *(ushort *)(uVar10 + 0x3c) = uVar6;
                *(undefined2 *)(param_3 + -400) = 0;
                *(undefined2 *)(unaff_r6 + 0x3e) = 0;
                uVar7 = *unaff_r5;
                *(undefined2 *)(param_3 + -0x31c) = 0;
                *param_2 = *(ushort *)(uVar7 + 0x10);
                *(undefined2 *)(param_3 + -0x31c) = 0;
                *(undefined2 *)(param_3 + -0x31c) = 0;
                puVar14[0x18] = 0;
                *(undefined2 *)(param_3 + -0x31c) = 0;
                param_1 = (uint)*(ushort *)((int)piVar11 * 0x400000 + 0x22);
                puVar14[0x18] = 0;
                *(undefined2 *)(param_3 + -0x3c8) = 0;
                *(undefined2 *)(param_3 + -0x3c8) = 0;
                param_4 = (int)piVar11 * 0x400000;
                *(undefined2 *)(param_3 + -0x468) = 0;
                *(undefined2 *)(param_3 + -0x504) = 0;
                *(uint *)((int)register0x00000054 + 0x140) = param_1;
                unaff_r7 = (int)unaff_r5 >> 0x12;
                *(short *)(param_3 + -0x504) = (short)((int)unaff_r5 >> 0x12);
                *(int *)((int)register0x00000054 + 0x240) = param_4;
                *(uint *)((int)register0x00000054 + 0x90) = (uint)*(byte *)(unaff_r7 + 0x1f);
                param_3 = param_3 + -0x62c;
                *(uint *)((int)register0x00000054 + 0x1c0) = (uint)*(byte *)(unaff_r7 + 0x1f);
                goto code_r0x0ca5f90e;
              }
              puVar14[0x18] = (ushort)piVar12;
              *(undefined2 *)(param_3 + 4) = 0;
              bVar24 = SBORROW4((int)piVar12,0x90);
              piVar13 = piVar12 + -0x24;
              if ((int)piVar12 < 0x90) goto LAB_0ca5fd70;
              *param_2 = (ushort)piVar13;
              *(undefined2 *)(param_3 + 4) = 0;
              if ((int)piVar12 < 0x90) goto LAB_0ca5fbf8;
LAB_0ca5fcc0:
              puVar14[0x18] = (ushort)piVar13;
              *(undefined2 *)(param_3 + 4) = 0;
              piVar11 = piVar19;
              if ((int)piVar13 < 0 != bVar24) break;
              piVar17 = (int *)((int)piVar19 << 2);
              *(undefined2 *)(param_3 + 4) = 0;
              if (piVar17 != (int *)0x0 && (int)piVar17 < 0 == bVar24) goto LAB_0ca5fd58;
              piVar19 = (int *)((uint)piVar19 >> 10);
              *(undefined2 *)(param_3 + 4) = 0;
              piVar12 = piVar13;
              if (piVar19 == (int *)0x0 || bVar24 != false) {
                if (0x74 < (int)piVar13) goto LAB_0ca5fce0;
                goto LAB_0ca5fd68;
              }
            }
          }
          if (piVar13 == (int *)0x1a4) {
            puVar14[0x18] = (ushort)piVar17;
            *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          piVar11 = piVar13 + -0x9e;
          if (piVar11 != (int *)0x0) goto LAB_0ca5fb60;
          piVar11 = piVar13 + -0xd4;
        } while (piVar11 != (int *)0x0);
        piVar17 = (int *)((int)piVar19 << 2);
        *(undefined2 *)(param_3 + 4) = 0;
        piVar11 = (int *)0x0;
        if (((uint)piVar19 & 0x40000000) == 0) {
          bVar24 = false;
          piVar13 = piVar13 + -0x109;
          puVar14[0x18] = (ushort)piVar13;
          *(undefined2 *)(param_3 + 4) = 0;
          goto LAB_0ca5fcc0;
        }
      } while( true );
    }
  }
  bVar4 = puVar20[0x1f];
  iVar15 = (int)piVar19 << 10;
  *(short *)(param_3 + 4) = (short)iVar15;
  *(int *)(puVar23 + -4) = iVar15;
  *(undefined1 **)(puVar23 + -8) = puVar20;
  *(uint *)(puVar23 + -0xc) = (uint)bVar4;
  *(int **)(puVar23 + -0x10) = piVar17;
  bVar4 = puVar20[0x1f];
  param_2[0x10] = (ushort)piVar17;
  *(short *)(param_3 + 4) = (short)iVar15;
  *(undefined4 *)(puVar23 + -0x14) = in_lr;
  *(int *)(puVar23 + -0x18) = iVar15;
  *(uint *)(puVar23 + -0x1c) = (uint)bVar4;
  *(int **)(puVar23 + -0x20) = piVar17;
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


