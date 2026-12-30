// FUN_0ca5f914 @ 0xca5f914  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca5fc4e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fd18) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc56) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc5e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc66) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca5f914(uint param_1,ushort *param_2,undefined1 *param_3,int param_4)

{
  char *pcVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  ushort uVar6;
  short sVar7;
  ushort uVar8;
  undefined2 uVar9;
  ushort uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  ushort *puVar15;
  int iVar16;
  undefined1 *puVar17;
  uint uVar18;
  int *piVar19;
  undefined4 *puVar20;
  uint unaff_r4;
  ushort *unaff_r5;
  int *piVar21;
  int unaff_r6;
  undefined1 *puVar22;
  int iVar23;
  int unaff_r7;
  undefined4 uVar24;
  undefined1 *puVar25;
  undefined4 unaff_r8;
  int in_r12;
  undefined4 in_lr;
  bool bVar26;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
code_r0x0ca5f914:
  *(uint *)((int)register0x00000054 + 0x260) = unaff_r4;
  *(uint *)((int)register0x00000054 + 0x3a0) = (uint)*(byte *)(unaff_r7 + 0x1f);
  uVar8 = (ushort)param_4;
  param_2[0x10] = uVar8;
  uVar9 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + -0x8c) = uVar9;
  *(ushort **)((int)register0x00000054 + 0x40) = unaff_r5;
  *(int *)((int)register0x00000054 + 0xa0) = unaff_r6;
  *param_2 = (ushort)param_1;
  *(undefined2 *)(param_3 + -0x118) = uVar9;
  *(int *)((int)register0x00000054 + 0x250) = unaff_r6;
  param_2[0x10] = (ushort)param_1;
  *(undefined2 *)(param_3 + -0x118) = uVar9;
  *(int *)((int)register0x00000054 + 0x290) = unaff_r6;
  param_2[0x10] = uVar8;
  *(undefined2 *)(param_3 + -0x118) = uVar9;
  *(int *)((int)register0x00000054 + 0x3e0) = unaff_r6;
  *(undefined2 *)(param_3 + -0x118) = uVar9;
  *(int *)((int)register0x00000054 + 0x2c0) = unaff_r7;
  iVar16 = *(int *)((int)register0x00000054 + 0xd0);
  uVar10 = (ushort)*(undefined4 *)((int)register0x00000054 + 0x1f0);
  *param_2 = uVar10;
  *(undefined2 *)(iVar16 + 4) = uVar9;
  iVar16 = *(int *)((int)register0x00000054 + 0x100);
  param_2[0x10] = uVar8 + 0xac;
  *(undefined2 *)(iVar16 + 4) = uVar9;
  iVar16 = *(int *)((int)register0x00000054 + 400);
  param_2[0x10] = uVar10;
  *(undefined2 *)(iVar16 + 4) = uVar9;
  iVar16 = *(int *)((int)register0x00000054 + 0x1c0);
  *(undefined2 *)(iVar16 + 4) = uVar9;
  param_2[0x10] = uVar10;
  *(undefined2 *)(iVar16 + 4) = uVar9;
  *param_2 = uVar10;
  *(undefined2 *)(iVar16 + 4) = uVar9;
  uVar9 = (undefined2)((int)unaff_r5 << 10);
  *(undefined2 *)(iVar16 + -0xe0) = uVar9;
  *(undefined2 *)(iVar16 + -0xe0) = uVar9;
  *param_2 = uVar10;
  *(undefined2 *)(iVar16 + -0xe0) = uVar9;
  param_2[0x10] = uVar10;
  *(undefined2 *)(iVar16 + -0xe0) = uVar9;
  uVar24 = *(undefined4 *)((int)register0x00000054 + 0x170);
  *param_2 = uVar10;
  *(short *)(iVar16 + -0x114) = (short)uVar24;
  uVar24 = *(undefined4 *)((int)register0x00000054 + 0x340);
  param_2[0x10] = uVar10;
  *(short *)(iVar16 + -0x114) = (short)uVar24;
  uVar24 = *(undefined4 *)((int)register0x00000054 + 0x3a0);
  *param_2 = 0xf9e8;
  uRam0ca5fa3c = (undefined2)uVar24;
  *(undefined2 *)(iVar16 + -0x13c) = uRam0ca5fa3c;
  param_2[0x10] = 0xfa70;
  *(undefined2 *)(iVar16 + -0x13c) = uRam0ca5fa3c;
  *param_2 = (ushort)param_2;
  *(undefined2 *)(iVar16 + -0x13c) = uRam0ca5fa3c;
  param_2[0x10] = 0xfc40;
  *(undefined2 *)(iVar16 + -0x13c) = uRam0ca5fa3c;
  *param_2 = 0xfcb8;
  *(undefined2 *)(iVar16 + -0x13c) = uRam0ca5fa3c;
  param_2[0x10] = 0xfd50;
  *(undefined2 *)(iVar16 + -0x13c) = uRam0ca5fa3c;
  *param_2 = 0xfdd8;
  *(undefined2 *)(iVar16 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fac0) is written */
  uRam0ca5fac0 = 0xfac0;
  *(undefined2 *)(iVar16 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fbe8) is written */
  uRam0ca5fbe8 = 0xfdd8;
  *(undefined2 *)(iVar16 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fd10) is written */
  *(undefined2 *)(iVar16 + -0x13c) = uRam0ca5fa3c;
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
  piVar12 = (int *)((int)register0x00000054 + 0x120);
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
  _UNK_0ca5fdf4 = 0xfe28;
  puVar17 = (undefined1 *)((int)register0x00000054 + 0x3e0);
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  uVar8 = (ushort)piVar12;
  *(ushort *)((int)register0x00000054 + 0x35c) = uVar8;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(ushort *)((int)register0x00000054 + 0x29c) = uVar8;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(short *)((int)register0x00000054 + 0x220) =
       (short)(undefined1 *)((int)register0x00000054 + 0x3f0);
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(ushort *)((int)register0x00000054 + 0x200) = uVar8;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  param_2 = (ushort *)((int)register0x00000054 + 0x170);
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(ushort *)((int)register0x00000054 + 400) = uVar8;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  piVar21 = (int *)((int)register0x00000054 + 0x150);
  *(short *)((int)register0x00000054 + 400) = (short)(undefined1 *)((int)register0x00000054 + 0x3f0)
  ;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  puVar22 = (undefined1 *)((int)register0x00000054 + 0x130);
  iVar16 = (int)piVar21 * 4;
  uVar9 = (undefined2)iVar16;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar9;
  piVar19 = (int *)((int)piVar21 * 4);
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar9;
  puVar25 = (undefined1 *)((int)register0x00000054 + 0xf0);
  if (*(char *)((int)register0x00000054 + 0x14f) != '\0') {
    *param_2 = uVar8;
    *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar9;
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
    *(ushort *)((int)register0x00000054 + 400) = uVar8;
    *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar9;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xf0);
    if (*pcVar1 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_0ca5fb60:
    param_2[0x10] = (ushort)piVar19;
    *(short *)(puVar17 + 4) = (short)iVar16;
    puVar25 = (undefined1 *)register0x00000054;
    if (piVar12 == (int *)0x0) {
LAB_0ca5fba8:
      do {
        param_2[0x10] = (ushort)piVar19;
        *(short *)(puVar17 + 4) = (short)iVar16;
        software_bkpt(0x3c);
        *(short *)(puVar17 + 4) = (short)iVar16;
        *piVar12 = (int)piVar19;
        piVar12[1] = (int)((int)register0x00000054 + 0x2c0);
        piVar12[2] = (int)puVar22;
        piVar12[3] = iVar16;
        piVar12 = piVar12 + 4;
        do {
          param_2[0x10] = (ushort)piVar12;
          uVar9 = (undefined2)iVar16;
          *(undefined2 *)(puVar17 + 4) = uVar9;
          *(int **)param_2 = piVar21;
          *(undefined2 *)(puVar17 + 4) = uVar9;
          *(undefined1 **)(param_2 + 2) = puVar17;
          *(int *)(param_2 + 4) = (int)piVar21 << 2;
          *(undefined1 **)(param_2 + 6) = puVar22;
          *(int *)(param_2 + 8) = iVar16;
          param_2[0x1a] = (ushort)piVar19;
          *(undefined2 *)(puVar17 + 4) = uVar9;
          *piVar19 = (int)puVar22;
          piVar19[1] = iVar16;
          piVar19 = (int *)((int)piVar21 << 0x14);
          *(undefined2 *)(puVar17 + 4) = 0;
          puVar15 = param_2 + 10;
LAB_0ca5fbd4:
          *piVar19 = (int)puVar17;
          piVar19[1] = (int)piVar19;
          *(undefined2 *)(puVar17 + 4) = 0;
          iVar16 = *piVar12;
          *(short *)(iVar16 + 4) = (short)piVar12[4];
          param_2 = puVar15 + 8;
          piVar14 = piVar12 + -0x36;
          *param_2 = (ushort)piVar14;
          *(short *)(iVar16 + 0x10) = (short)*(undefined4 *)(puVar15 + 6);
          puVar17 = *(undefined1 **)(iVar16 + 0xc);
          piVar19 = *(int **)(iVar16 + 0x10);
          iVar16 = *(int *)(iVar16 + 0x18);
LAB_0ca5fbf8:
          piVar14 = piVar14 + -0x3a;
          puVar20 = (undefined4 *)*piVar19;
          puVar15[0x18] = (ushort)piVar14;
          *(short *)(puVar17 + 4) = (short)iVar16;
          piVar19 = puVar20 + 2;
          piVar12 = (int *)*puVar20;
          while( true ) {
            puVar15[0x18] = (ushort)piVar19;
            *(short *)(puVar17 + 4) = (short)iVar16;
            *(short *)(puVar17 + 4) = (short)piVar19[1];
            piVar13 = piVar14 + -0x35;
            puVar17 = (undefined1 *)*piVar12;
            piVar19 = (int *)piVar12[1];
            piVar21 = (int *)piVar12[3];
            puVar22 = (undefined1 *)piVar12[4];
            iVar16 = (int)piVar21 << 0x1a;
            *(undefined2 *)(puVar17 + 4) = 0;
            if (iVar16 != 0) break;
            puVar15[0x18] = (ushort)piVar13;
            *(undefined2 *)(puVar17 + 4) = 0;
            if (SBORROW4((int)piVar14,0xd4)) {
              *(undefined2 *)(puVar17 + 4) = 0;
              coprocessor_store(0xf,in_cr7,piVar14 + -0x3d);
              coprocessor_storelong(0xf,in_cr7,unaff_r8);
              piVar21 = (int *)((int)piVar21 << 2);
              *(undefined2 *)(puVar17 + 4) = 0;
              coprocessor_storelong(0xf,in_cr7,in_r12 + -0x3d0);
              piVar14 = piVar14 + 0xa6;
              in_r12 = in_r12 + -0x3d0;
              coprocessor_loadlong(0xf,in_cr7,in_r12);
LAB_0ca5fd58:
              *param_2 = (ushort)piVar14;
              *(undefined2 *)(puVar17 + 4) = 0;
              coprocessor_store(0xf,in_cr7,in_r12 + 0x3d0);
              piVar19 = (int *)((int)piVar21 << 10);
              *(undefined2 *)(puVar17 + 4) = 0;
              coprocessor_moveto(0xf,4,7,iVar16,in_cr8,in_cr4);
LAB_0ca5fd68:
              puVar15[0x18] = (ushort)piVar19;
              *(undefined2 *)(puVar17 + 4) = 0;
              coprocessor_moveto(0xf,7,7,iVar16,in_cr12,in_cr4);
LAB_0ca5fd70:
              *(undefined2 *)(puVar17 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            piVar12 = piVar14 + -0x61;
            if (SBORROW4((int)piVar13,0xb0)) {
              puVar15[0x18] = (ushort)piVar19;
              *(undefined2 *)(puVar17 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            *(undefined2 *)(puVar17 + 4) = 0;
            if (!SBORROW4((int)piVar13,0xb0)) {
              *(undefined2 *)(puVar17 + 4) = 0;
              piVar19 = (int *)0x0;
              puVar15 = param_2;
              if ((undefined1 *)register0x00000054 != (undefined1 *)0xfffffd40) goto LAB_0ca5fbd4;
              *(undefined2 *)(puVar17 + 4) = 0;
              software_hlt(0x3c);
              puVar22 = (undefined1 *)((int)piVar21 << 0x1e);
              *(undefined2 *)(puVar17 + 4) = 0;
              register0x00000054 = (BADSPACEBASE *)0xfffffd48;
              piVar19 = piRamfffffd40;
              goto LAB_0ca5fba8;
            }
            bVar26 = SBORROW4((int)piVar12,0xac);
            piVar13 = piVar14 + -0x8c;
            if ((int *)0xab < piVar12 && piVar13 != (int *)0x0) {
LAB_0ca5fce0:
              *(short *)(puVar17 + 4) = (short)((int)piVar21 << 10);
                    /* WARNING: Does not return */
              pcVar2 = (code *)software_udf(0x34,0xca5fce4);
              (*pcVar2)();
            }
            do {
              *(undefined2 *)(puVar17 + 4) = 0;
              puVar22 = (undefined1 *)((uint)piVar21 >> 0xe);
              *(undefined2 *)(puVar17 + 4) = 0;
            } while (!bVar26);
            while( true ) {
              *param_2 = (ushort)piVar13;
              *(undefined2 *)(puVar17 + 4) = 0;
              if (bVar26 != false) {
                *(undefined2 *)(puVar17 + 4) = 0;
                software_interrupt(0xec);
                puVar25 = (undefined1 *)((uint)piVar21 >> 0x12);
                uVar10 = (ushort)((uint)piVar21 >> 0x12);
                *(ushort *)(puVar17 + 4) = uVar10;
                *(ushort *)(puVar17 + 4) = uVar10;
                piVar21[6] = (int)piVar13;
                *(int **)(puVar22 + 0x4c) = piVar13;
                *(int **)(puVar17 + 0x50) = piVar13;
                *(ushort *)(puVar17 + 4) = uVar10;
                piVar12 = piVar21 + 0x2b;
                *(ushort *)(puVar17 + 4) = uVar10;
                bVar4 = puVar22[0x1f];
                *(ushort *)(puVar17 + 4) = uVar10;
                uVar24 = *(undefined4 *)(bVar4 + 0x74);
                uVar18 = (uint)piVar12 >> 10;
                *(ushort *)(puVar17 + 4) = uVar10;
                uVar5 = (undefined1)uVar24;
                *puVar22 = uVar5;
                uVar8 = (ushort)uVar24;
                puVar15[0x18] = uVar8;
                *(ushort *)(puVar17 + 4) = uVar10;
                *puVar25 = uVar5;
                *(undefined1 *)(uVar18 - 0x3f) = uVar5;
                *(undefined1 *)((int)piVar21 + 0xad) = uVar5;
                *(undefined1 *)((int)piVar21 + 0xae) = uVar5;
                puVar15[0x18] = uVar8;
                *(ushort *)(puVar17 + 4) = uVar10;
                puVar22[2] = uVar5;
                puVar25[3] = uVar5;
                puVar17[0xf] = puVar25[0x1f];
                iVar23 = (int)piVar12 - (int)puVar17;
                uVar9 = (undefined2)iVar23;
                *(undefined2 *)(puVar17 + 4) = uVar9;
                puVar15[0x18] = (short)uVar18 - 0x1e4;
                *(undefined2 *)(puVar17 + 4) = uVar9;
                *param_2 = (ushort)*(byte *)(uVar18 - 0x1d8);
                *(undefined2 *)(puVar17 + 4) = uVar9;
                *param_2 = (ushort)*(byte *)(iVar23 + 0xe);
                *(undefined2 *)(puVar17 + 4) = uVar9;
                puVar15[0x18] = (short)uVar18 - 0x260;
                *(undefined2 *)(puVar17 + 4) = uVar9;
                *(undefined2 *)(puVar17 + 4) = uVar9;
                bVar4 = *(byte *)((int)piVar12 * 0x400 + 0x14);
                iVar16 = (int)piVar12 * 0x10000;
                *(undefined2 *)(puVar17 + 4) = uVar9;
                unaff_r5 = (ushort *)((int)piVar12 * 0x100000);
                *(undefined2 *)(puVar17 + 4) = uVar9;
                *param_2 = (ushort)*(byte *)(bVar4 + 0x1f);
                *(undefined2 *)(puVar17 + 4) = uVar9;
                bVar4 = *(byte *)(uVar18 - 0x265);
                uVar11 = (uint)bVar4;
                puVar15[0x18] = (ushort)(ushort *)(uVar18 - 0x284);
                *(undefined2 *)(puVar17 + 4) = uVar9;
                *(ushort *)(uVar18 - 0x284) = uVar6;
                *unaff_r5 = (ushort)*(byte *)(iVar23 + 0x1f);
                bVar3 = *(byte *)(iVar16 + 0x1f);
                *(undefined2 *)(puVar17 + 4) = 0;
                *(ushort *)(uVar18 - 0x286) = (ushort)bVar3;
                bVar3 = *(byte *)(iVar16 + 0x1f);
                *param_2 = uVar6;
                *(undefined2 *)(puVar17 + 4) = 0;
                *(ushort *)(bVar3 + 0xe) = (ushort)bVar3;
                *(undefined2 *)(puVar17 + 4) = 0;
                *(undefined2 *)(uVar11 + 0x12) = 0;
                bVar3 = *(byte *)(iVar16 + 0x1f);
                *(undefined2 *)(puVar17 + 4) = 0;
                *(ushort *)(bVar3 + 0x22) = (ushort)bVar3;
                bVar3 = *(byte *)(iVar16 + 0x1f);
                *param_2 = uVar6;
                *(undefined2 *)(puVar17 + 4) = 0;
                unaff_r5[0x11] = (ushort)bVar3;
                puVar15[0x18] = uVar6;
                *(undefined2 *)(puVar17 + 4) = 0;
                puVar15[0x1a] = uVar6;
                bVar3 = *(byte *)(iVar16 + 0x1f);
                unaff_r6 = (int)piVar12 * 0x4000000;
                *(undefined2 *)(puVar17 + 4) = 0;
                *(ushort *)(uVar11 + 0x28) = (ushort)bVar3;
                bVar3 = *(byte *)(unaff_r6 + 0x1f);
                *param_2 = uVar6;
                *(undefined2 *)(puVar17 + 4) = 0;
                *(ushort *)(uVar18 - 0x26c) = (ushort)bVar3;
                bVar3 = *(byte *)(unaff_r6 + 0x1f);
                *(undefined2 *)(puVar17 + 4) = 0;
                *(ushort *)(uVar11 + 0x38) = (ushort)bVar3;
                *(ushort *)(puVar17 + -0x94) = (ushort)*(byte *)((int)piVar21 * 0x40000000 + 0x1f);
                *(undefined2 *)(puVar17 + -200) = 0;
                *(short *)((int)register0x00000054 + 0x2fa) =
                     (short)(undefined1 *)((int)register0x00000054 + 0x2c0);
                uVar6 = (ushort)bVar4;
                *(ushort *)(uVar11 + 0x3c) = uVar6;
                *(undefined2 *)(puVar17 + -400) = 0;
                *(undefined2 *)(unaff_r6 + 0x3e) = 0;
                uVar8 = *unaff_r5;
                *(undefined2 *)(puVar17 + -0x31c) = 0;
                *param_2 = *(ushort *)(uVar8 + 0x10);
                *(undefined2 *)(puVar17 + -0x31c) = 0;
                *(undefined2 *)(puVar17 + -0x31c) = 0;
                puVar15[0x18] = 0;
                *(undefined2 *)(puVar17 + -0x31c) = 0;
                param_1 = (uint)*(ushort *)((int)piVar12 * 0x400000 + 0x22);
                puVar15[0x18] = 0;
                *(undefined2 *)(puVar17 + -0x3c8) = 0;
                *(undefined2 *)(puVar17 + -0x3c8) = 0;
                param_4 = (int)piVar12 * 0x400000;
                *(undefined2 *)(puVar17 + -0x468) = 0;
                *(undefined2 *)(puVar17 + -0x504) = 0;
                *(uint *)((int)register0x00000054 + 0x140) = param_1;
                unaff_r7 = (int)unaff_r5 >> 0x12;
                sVar7 = (short)((int)unaff_r5 >> 0x12);
                *(short *)(puVar17 + -0x504) = sVar7;
                *(int *)((int)register0x00000054 + 0x240) = param_4;
                *(uint *)((int)register0x00000054 + 0x90) = (uint)*(byte *)(unaff_r7 + 0x1f);
                param_3 = puVar17 + -0x62c;
                *(uint *)((int)register0x00000054 + 0x1c0) = (uint)*(byte *)(unaff_r7 + 0x1f);
                unaff_r4 = (uint)*(byte *)(unaff_r6 + 0x1f);
                puVar15[0x18] = 0;
                *(short *)(puVar17 + -0x628) = sVar7;
                goto code_r0x0ca5f914;
              }
              puVar15[0x18] = (ushort)piVar13;
              *(undefined2 *)(puVar17 + 4) = 0;
              bVar26 = SBORROW4((int)piVar13,0x90);
              piVar14 = piVar13 + -0x24;
              if ((int)piVar13 < 0x90) goto LAB_0ca5fd70;
              *param_2 = (ushort)piVar14;
              *(undefined2 *)(puVar17 + 4) = 0;
              if ((int)piVar13 < 0x90) goto LAB_0ca5fbf8;
LAB_0ca5fcc0:
              puVar15[0x18] = (ushort)piVar14;
              *(undefined2 *)(puVar17 + 4) = 0;
              piVar12 = piVar21;
              if ((int)piVar14 < 0 != bVar26) break;
              piVar19 = (int *)((int)piVar21 << 2);
              *(undefined2 *)(puVar17 + 4) = 0;
              if (piVar19 != (int *)0x0 && (int)piVar19 < 0 == bVar26) goto LAB_0ca5fd58;
              piVar21 = (int *)((uint)piVar21 >> 10);
              *(undefined2 *)(puVar17 + 4) = 0;
              piVar13 = piVar14;
              if (piVar21 == (int *)0x0 || bVar26 != false) {
                if (0x74 < (int)piVar14) goto LAB_0ca5fce0;
                goto LAB_0ca5fd68;
              }
            }
          }
          if (piVar14 == (int *)0x1a4) {
            puVar15[0x18] = (ushort)piVar19;
            *(undefined2 *)(puVar17 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          piVar12 = piVar14 + -0x9e;
          if (piVar12 != (int *)0x0) goto LAB_0ca5fb60;
          piVar12 = piVar14 + -0xd4;
        } while (piVar12 != (int *)0x0);
        piVar19 = (int *)((int)piVar21 << 2);
        *(undefined2 *)(puVar17 + 4) = 0;
        piVar12 = (int *)0x0;
        if (((uint)piVar21 & 0x40000000) == 0) {
          bVar26 = false;
          piVar14 = piVar14 + -0x109;
          puVar15[0x18] = (ushort)piVar14;
          *(undefined2 *)(puVar17 + 4) = 0;
          goto LAB_0ca5fcc0;
        }
      } while( true );
    }
  }
  bVar4 = puVar22[0x1f];
  iVar16 = (int)piVar21 << 10;
  *(short *)(puVar17 + 4) = (short)iVar16;
  *(int *)(puVar25 + -4) = iVar16;
  *(undefined1 **)(puVar25 + -8) = puVar22;
  *(uint *)(puVar25 + -0xc) = (uint)bVar4;
  *(int **)(puVar25 + -0x10) = piVar19;
  bVar4 = puVar22[0x1f];
  param_2[0x10] = (ushort)piVar19;
  *(short *)(puVar17 + 4) = (short)iVar16;
  *(undefined4 *)(puVar25 + -0x14) = in_lr;
  *(int *)(puVar25 + -0x18) = iVar16;
  *(uint *)(puVar25 + -0x1c) = (uint)bVar4;
  *(int **)(puVar25 + -0x20) = piVar19;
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


