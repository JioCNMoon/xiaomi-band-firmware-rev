// FUN_0ca5f768 @ 0xca5f768  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca5fc4e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fd18) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc56) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc5e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc66) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca5f768(undefined4 param_1,ushort *param_2,undefined1 *param_3)

{
  char *pcVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  short sVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *unaff_r5;
  ushort *puVar16;
  int *piVar17;
  undefined1 *unaff_r6;
  int iVar18;
  undefined1 *unaff_r7;
  int iVar19;
  undefined4 uVar20;
  undefined4 unaff_r8;
  int in_r12;
  undefined1 *puVar21;
  undefined4 in_lr;
  bool bVar22;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
code_r0x0ca5f768:
  uVar13 = (uint)unaff_r5 >> 10;
  uVar6 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 4) = uVar6;
  uVar5 = (undefined1)param_1;
  *unaff_r6 = uVar5;
  param_2[0x10] = (ushort)param_1;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *unaff_r7 = uVar5;
  *(undefined1 *)(uVar13 - 0x3f) = uVar5;
  *(undefined1 *)((int)unaff_r5 + 1) = uVar5;
  *(undefined1 *)((int)unaff_r5 + 2) = uVar5;
  param_2[0x10] = (ushort)param_1;
  *(undefined2 *)(param_3 + 4) = uVar6;
  unaff_r6[2] = uVar5;
  unaff_r7[3] = uVar5;
  param_3[0xf] = unaff_r7[0x1f];
  iVar19 = (int)unaff_r5 - (int)param_3;
  uVar6 = (undefined2)iVar19;
  *(undefined2 *)(param_3 + 4) = uVar6;
  param_2[0x10] = (short)uVar13 - 0x1e4;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = (ushort)*(byte *)(uVar13 - 0x1d8);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = (ushort)*(byte *)(iVar19 + 0xe);
  *(undefined2 *)(param_3 + 4) = uVar6;
  param_2[0x10] = (short)uVar13 - 0x260;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  bVar3 = *(byte *)((int)unaff_r5 * 0x400 + 0x14);
  iVar18 = (int)unaff_r5 * 0x10000;
  *(undefined2 *)(param_3 + 4) = uVar6;
  puVar16 = (ushort *)((int)unaff_r5 * 0x100000);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = (ushort)*(byte *)(bVar3 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar6;
  bVar3 = *(byte *)(uVar13 - 0x265);
  uVar9 = (uint)bVar3;
  param_2[0x10] = (ushort)(ushort *)(uVar13 - 0x284);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(ushort *)(uVar13 - 0x284) = (ushort)bVar3;
  *puVar16 = (ushort)*(byte *)(iVar19 + 0x1f);
  bVar4 = *(byte *)(iVar18 + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(uVar13 - 0x286) = (ushort)bVar4;
  bVar4 = *(byte *)(iVar18 + 0x1f);
  *param_2 = (ushort)bVar3;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(bVar4 + 0xe) = (ushort)bVar4;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(uVar9 + 0x12) = 0;
  bVar4 = *(byte *)(iVar18 + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(bVar4 + 0x22) = (ushort)bVar4;
  bVar4 = *(byte *)(iVar18 + 0x1f);
  uVar7 = (ushort)bVar3;
  *param_2 = uVar7;
  *(undefined2 *)(param_3 + 4) = 0;
  puVar16[0x11] = (ushort)bVar4;
  param_2[0x10] = uVar7;
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x12] = uVar7;
  bVar4 = *(byte *)(iVar18 + 0x1f);
  iVar18 = (int)unaff_r5 * 0x4000000;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(uVar9 + 0x28) = (ushort)bVar4;
  bVar4 = *(byte *)(iVar18 + 0x1f);
  *param_2 = uVar7;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(uVar13 - 0x26c) = (ushort)bVar4;
  bVar4 = *(byte *)(iVar18 + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(uVar9 + 0x38) = (ushort)bVar4;
  *(ushort *)(param_3 + -0x94) = (ushort)*(byte *)((int)unaff_r5 * 0x40000000 + 0x1f);
  *(undefined2 *)(param_3 + -200) = 0;
  *(short *)((int)register0x00000054 + 0x2fa) =
       (short)(undefined1 *)((int)register0x00000054 + 0x2c0);
  *(ushort *)(uVar9 + 0x3c) = (ushort)bVar3;
  *(undefined2 *)(param_3 + -400) = 0;
  *(undefined2 *)(iVar18 + 0x3e) = 0;
  uVar7 = *puVar16;
  *(undefined2 *)(param_3 + -0x31c) = 0;
  *param_2 = *(ushort *)(uVar7 + 0x10);
  *(undefined2 *)(param_3 + -0x31c) = 0;
  *(undefined2 *)(param_3 + -0x31c) = 0;
  param_2[0x10] = 0;
  *(undefined2 *)(param_3 + -0x31c) = 0;
  uVar7 = *(ushort *)((int)unaff_r5 * 0x400000 + 0x22);
  param_2[0x10] = 0;
  *(undefined2 *)(param_3 + -0x3c8) = 0;
  *(undefined2 *)(param_3 + -0x3c8) = 0;
  *(undefined2 *)(param_3 + -0x468) = 0;
  *(undefined2 *)(param_3 + -0x504) = 0;
  *(uint *)((int)register0x00000054 + 0x140) = (uint)uVar7;
  iVar19 = (int)puVar16 >> 0x12;
  sVar8 = (short)((int)puVar16 >> 0x12);
  *(short *)(param_3 + -0x504) = sVar8;
  *(int *)((int)register0x00000054 + 0x240) = (int)unaff_r5 * 0x400000;
  *(uint *)((int)register0x00000054 + 0x90) = (uint)*(byte *)(iVar19 + 0x1f);
  *(uint *)((int)register0x00000054 + 0x1c0) = (uint)*(byte *)(iVar19 + 0x1f);
  bVar3 = *(byte *)(iVar18 + 0x1f);
  param_2[0x10] = 0;
  *(short *)(param_3 + -0x628) = sVar8;
  *(uint *)((int)register0x00000054 + 0x260) = (uint)bVar3;
  *(uint *)((int)register0x00000054 + 0x3a0) = (uint)*(byte *)(iVar19 + 0x1f);
  param_2[0x10] = 0;
  *(short *)(param_3 + -0x6b8) = sVar8;
  *(ushort **)((int)register0x00000054 + 0x40) = puVar16;
  *(int *)((int)register0x00000054 + 0xa0) = iVar18;
  *param_2 = uVar7;
  *(short *)(param_3 + -0x744) = sVar8;
  *(int *)((int)register0x00000054 + 0x250) = iVar18;
  param_2[0x10] = uVar7;
  *(short *)(param_3 + -0x744) = sVar8;
  *(int *)((int)register0x00000054 + 0x290) = iVar18;
  param_2[0x10] = 0;
  *(short *)(param_3 + -0x744) = sVar8;
  *(int *)((int)register0x00000054 + 0x3e0) = iVar18;
  *(short *)(param_3 + -0x744) = sVar8;
  *(int *)((int)register0x00000054 + 0x2c0) = iVar19;
  iVar18 = *(int *)((int)register0x00000054 + 0xd0);
  uVar7 = (ushort)*(undefined4 *)((int)register0x00000054 + 0x1f0);
  *param_2 = uVar7;
  *(short *)(iVar18 + 4) = sVar8;
  iVar18 = *(int *)((int)register0x00000054 + 0x100);
  param_2[0x10] = 0xac;
  *(short *)(iVar18 + 4) = sVar8;
  iVar18 = *(int *)((int)register0x00000054 + 400);
  param_2[0x10] = uVar7;
  *(short *)(iVar18 + 4) = sVar8;
  iVar18 = *(int *)((int)register0x00000054 + 0x1c0);
  *(short *)(iVar18 + 4) = sVar8;
  param_2[0x10] = uVar7;
  *(short *)(iVar18 + 4) = sVar8;
  *param_2 = uVar7;
  *(short *)(iVar18 + 4) = sVar8;
  *(undefined2 *)(iVar18 + -0xe0) = 0;
  *(undefined2 *)(iVar18 + -0xe0) = 0;
  *param_2 = uVar7;
  *(undefined2 *)(iVar18 + -0xe0) = 0;
  param_2[0x10] = uVar7;
  *(undefined2 *)(iVar18 + -0xe0) = 0;
  uVar20 = *(undefined4 *)((int)register0x00000054 + 0x170);
  *param_2 = uVar7;
  *(short *)(iVar18 + -0x114) = (short)uVar20;
  uVar20 = *(undefined4 *)((int)register0x00000054 + 0x340);
  param_2[0x10] = uVar7;
  *(short *)(iVar18 + -0x114) = (short)uVar20;
  uVar20 = *(undefined4 *)((int)register0x00000054 + 0x3a0);
  *param_2 = 0xf9e8;
  uRam0ca5fa3c = (undefined2)uVar20;
  *(undefined2 *)(iVar18 + -0x13c) = uRam0ca5fa3c;
  param_2[0x10] = 0xfa70;
  *(undefined2 *)(iVar18 + -0x13c) = uRam0ca5fa3c;
  *param_2 = (ushort)param_2;
  *(undefined2 *)(iVar18 + -0x13c) = uRam0ca5fa3c;
  param_2[0x10] = 0xfc40;
  *(undefined2 *)(iVar18 + -0x13c) = uRam0ca5fa3c;
  *param_2 = 0xfcb8;
  *(undefined2 *)(iVar18 + -0x13c) = uRam0ca5fa3c;
  param_2[0x10] = 0xfd50;
  *(undefined2 *)(iVar18 + -0x13c) = uRam0ca5fa3c;
  *param_2 = 0xfdd8;
  *(undefined2 *)(iVar18 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fac0) is written */
  uRam0ca5fac0 = 0xfac0;
  *(undefined2 *)(iVar18 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fbe8) is written */
  uRam0ca5fbe8 = 0xfdd8;
  *(undefined2 *)(iVar18 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fd10) is written */
  *(undefined2 *)(iVar18 + -0x13c) = uRam0ca5fa3c;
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
  piVar10 = (int *)((int)register0x00000054 + 0x120);
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
  _UNK_0ca5fdf4 = 0xfe28;
  param_3 = (undefined1 *)((int)register0x00000054 + 0x3e0);
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  uVar7 = (ushort)piVar10;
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
  piVar17 = (int *)((int)register0x00000054 + 0x150);
  *(short *)((int)register0x00000054 + 400) = (short)(undefined1 *)((int)register0x00000054 + 0x3f0)
  ;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  unaff_r6 = (undefined1 *)((int)register0x00000054 + 0x130);
  iVar18 = (int)piVar17 * 4;
  uVar6 = (undefined2)iVar18;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar6;
  piVar14 = (int *)((int)piVar17 * 4);
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar6;
  puVar21 = (undefined1 *)((int)register0x00000054 + 0xf0);
  if (*(char *)((int)register0x00000054 + 0x14f) != '\0') {
    *param_2 = uVar7;
    *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar6;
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
    *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar6;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xf0);
    if (*pcVar1 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_0ca5fb60:
    param_2[0x10] = (ushort)piVar14;
    *(short *)(param_3 + 4) = (short)iVar18;
    puVar21 = (undefined1 *)register0x00000054;
    if (piVar10 == (int *)0x0) {
LAB_0ca5fba8:
      do {
        param_2[0x10] = (ushort)piVar14;
        *(short *)(param_3 + 4) = (short)iVar18;
        software_bkpt(0x3c);
        *(short *)(param_3 + 4) = (short)iVar18;
        *piVar10 = (int)piVar14;
        piVar10[1] = (int)((int)register0x00000054 + 0x2c0);
        piVar10[2] = (int)unaff_r6;
        piVar10[3] = iVar18;
        piVar10 = piVar10 + 4;
        do {
          param_2[0x10] = (ushort)piVar10;
          uVar6 = (undefined2)iVar18;
          *(undefined2 *)(param_3 + 4) = uVar6;
          *(int **)param_2 = piVar17;
          *(undefined2 *)(param_3 + 4) = uVar6;
          *(undefined1 **)(param_2 + 2) = param_3;
          *(int *)(param_2 + 4) = (int)piVar17 << 2;
          *(undefined1 **)(param_2 + 6) = unaff_r6;
          *(int *)(param_2 + 8) = iVar18;
          param_2[0x1a] = (ushort)piVar14;
          *(undefined2 *)(param_3 + 4) = uVar6;
          *piVar14 = (int)unaff_r6;
          piVar14[1] = iVar18;
          piVar14 = (int *)((int)piVar17 << 0x14);
          *(undefined2 *)(param_3 + 4) = 0;
          puVar16 = param_2 + 10;
LAB_0ca5fbd4:
          *piVar14 = (int)param_3;
          piVar14[1] = (int)piVar14;
          *(undefined2 *)(param_3 + 4) = 0;
          iVar18 = *piVar10;
          *(short *)(iVar18 + 4) = (short)piVar10[4];
          param_2 = puVar16 + 8;
          piVar12 = piVar10 + -0x36;
          *param_2 = (ushort)piVar12;
          *(short *)(iVar18 + 0x10) = (short)*(undefined4 *)(puVar16 + 6);
          param_3 = *(undefined1 **)(iVar18 + 0xc);
          piVar14 = *(int **)(iVar18 + 0x10);
          iVar18 = *(int *)(iVar18 + 0x18);
LAB_0ca5fbf8:
          piVar12 = piVar12 + -0x3a;
          puVar15 = (undefined4 *)*piVar14;
          puVar16[0x18] = (ushort)piVar12;
          *(short *)(param_3 + 4) = (short)iVar18;
          piVar14 = puVar15 + 2;
          piVar10 = (int *)*puVar15;
          while( true ) {
            puVar16[0x18] = (ushort)piVar14;
            *(short *)(param_3 + 4) = (short)iVar18;
            *(short *)(param_3 + 4) = (short)piVar14[1];
            piVar11 = piVar12 + -0x35;
            param_3 = (undefined1 *)*piVar10;
            piVar14 = (int *)piVar10[1];
            piVar17 = (int *)piVar10[3];
            unaff_r6 = (undefined1 *)piVar10[4];
            iVar18 = (int)piVar17 << 0x1a;
            *(undefined2 *)(param_3 + 4) = 0;
            if (iVar18 != 0) break;
            puVar16[0x18] = (ushort)piVar11;
            *(undefined2 *)(param_3 + 4) = 0;
            if (SBORROW4((int)piVar12,0xd4)) {
              *(undefined2 *)(param_3 + 4) = 0;
              coprocessor_store(0xf,in_cr7,piVar12 + -0x3d);
              coprocessor_storelong(0xf,in_cr7,unaff_r8);
              piVar17 = (int *)((int)piVar17 << 2);
              *(undefined2 *)(param_3 + 4) = 0;
              coprocessor_storelong(0xf,in_cr7,in_r12 + -0x3d0);
              piVar12 = piVar12 + 0xa6;
              in_r12 = in_r12 + -0x3d0;
              coprocessor_loadlong(0xf,in_cr7,in_r12);
LAB_0ca5fd58:
              *param_2 = (ushort)piVar12;
              *(undefined2 *)(param_3 + 4) = 0;
              coprocessor_store(0xf,in_cr7,in_r12 + 0x3d0);
              piVar14 = (int *)((int)piVar17 << 10);
              *(undefined2 *)(param_3 + 4) = 0;
              coprocessor_moveto(0xf,4,7,iVar18,in_cr8,in_cr4);
LAB_0ca5fd68:
              puVar16[0x18] = (ushort)piVar14;
              *(undefined2 *)(param_3 + 4) = 0;
              coprocessor_moveto(0xf,7,7,iVar18,in_cr12,in_cr4);
LAB_0ca5fd70:
              *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            piVar10 = piVar12 + -0x61;
            if (SBORROW4((int)piVar11,0xb0)) {
              puVar16[0x18] = (ushort)piVar14;
              *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            *(undefined2 *)(param_3 + 4) = 0;
            if (!SBORROW4((int)piVar11,0xb0)) {
              *(undefined2 *)(param_3 + 4) = 0;
              piVar14 = (int *)0x0;
              puVar16 = param_2;
              if ((undefined1 *)register0x00000054 != (undefined1 *)0xfffffd40) goto LAB_0ca5fbd4;
              *(undefined2 *)(param_3 + 4) = 0;
              software_hlt(0x3c);
              unaff_r6 = (undefined1 *)((int)piVar17 << 0x1e);
              *(undefined2 *)(param_3 + 4) = 0;
              register0x00000054 = (BADSPACEBASE *)0xfffffd48;
              piVar14 = piRamfffffd40;
              goto LAB_0ca5fba8;
            }
            bVar22 = SBORROW4((int)piVar10,0xac);
            piVar11 = piVar12 + -0x8c;
            if ((int *)0xab < piVar10 && piVar11 != (int *)0x0) {
LAB_0ca5fce0:
              *(short *)(param_3 + 4) = (short)((int)piVar17 << 10);
                    /* WARNING: Does not return */
              pcVar2 = (code *)software_udf(0x34,0xca5fce4);
              (*pcVar2)();
            }
            do {
              *(undefined2 *)(param_3 + 4) = 0;
              unaff_r6 = (undefined1 *)((uint)piVar17 >> 0xe);
              *(undefined2 *)(param_3 + 4) = 0;
            } while (!bVar22);
            while( true ) {
              *param_2 = (ushort)piVar11;
              *(undefined2 *)(param_3 + 4) = 0;
              if (bVar22 != false) {
                *(undefined2 *)(param_3 + 4) = 0;
                software_interrupt(0xec);
                unaff_r7 = (undefined1 *)((uint)piVar17 >> 0x12);
                uVar7 = (ushort)((uint)piVar17 >> 0x12);
                *(ushort *)(param_3 + 4) = uVar7;
                *(ushort *)(param_3 + 4) = uVar7;
                piVar17[6] = (int)piVar11;
                *(int **)(unaff_r6 + 0x4c) = piVar11;
                *(int **)(param_3 + 0x50) = piVar11;
                *(ushort *)(param_3 + 4) = uVar7;
                unaff_r5 = piVar17 + 0x2b;
                *(ushort *)(param_3 + 4) = uVar7;
                bVar3 = unaff_r6[0x1f];
                *(ushort *)(param_3 + 4) = uVar7;
                param_1 = *(undefined4 *)(bVar3 + 0x74);
                goto code_r0x0ca5f768;
              }
              puVar16[0x18] = (ushort)piVar11;
              *(undefined2 *)(param_3 + 4) = 0;
              bVar22 = SBORROW4((int)piVar11,0x90);
              piVar12 = piVar11 + -0x24;
              if ((int)piVar11 < 0x90) goto LAB_0ca5fd70;
              *param_2 = (ushort)piVar12;
              *(undefined2 *)(param_3 + 4) = 0;
              if ((int)piVar11 < 0x90) goto LAB_0ca5fbf8;
LAB_0ca5fcc0:
              puVar16[0x18] = (ushort)piVar12;
              *(undefined2 *)(param_3 + 4) = 0;
              piVar10 = piVar17;
              if ((int)piVar12 < 0 != bVar22) break;
              piVar14 = (int *)((int)piVar17 << 2);
              *(undefined2 *)(param_3 + 4) = 0;
              if (piVar14 != (int *)0x0 && (int)piVar14 < 0 == bVar22) goto LAB_0ca5fd58;
              piVar17 = (int *)((uint)piVar17 >> 10);
              *(undefined2 *)(param_3 + 4) = 0;
              piVar11 = piVar12;
              if (piVar17 == (int *)0x0 || bVar22 != false) {
                if (0x74 < (int)piVar12) goto LAB_0ca5fce0;
                goto LAB_0ca5fd68;
              }
            }
          }
          if (piVar12 == (int *)0x1a4) {
            puVar16[0x18] = (ushort)piVar14;
            *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          piVar10 = piVar12 + -0x9e;
          if (piVar10 != (int *)0x0) goto LAB_0ca5fb60;
          piVar10 = piVar12 + -0xd4;
        } while (piVar10 != (int *)0x0);
        piVar14 = (int *)((int)piVar17 << 2);
        *(undefined2 *)(param_3 + 4) = 0;
        piVar10 = (int *)0x0;
        if (((uint)piVar17 & 0x40000000) == 0) {
          bVar22 = false;
          piVar12 = piVar12 + -0x109;
          puVar16[0x18] = (ushort)piVar12;
          *(undefined2 *)(param_3 + 4) = 0;
          goto LAB_0ca5fcc0;
        }
      } while( true );
    }
  }
  bVar3 = unaff_r6[0x1f];
  iVar18 = (int)piVar17 << 10;
  *(short *)(param_3 + 4) = (short)iVar18;
  *(int *)(puVar21 + -4) = iVar18;
  *(undefined1 **)(puVar21 + -8) = unaff_r6;
  *(uint *)(puVar21 + -0xc) = (uint)bVar3;
  *(int **)(puVar21 + -0x10) = piVar14;
  bVar3 = unaff_r6[0x1f];
  param_2[0x10] = (ushort)piVar14;
  *(short *)(param_3 + 4) = (short)iVar18;
  *(undefined4 *)(puVar21 + -0x14) = in_lr;
  *(int *)(puVar21 + -0x18) = iVar18;
  *(uint *)(puVar21 + -0x1c) = (uint)bVar3;
  *(int **)(puVar21 + -0x20) = piVar14;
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


