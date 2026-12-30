// FUN_0ca5f77a @ 0xca5f77a  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca5fc4e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fd18) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc56) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc5e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc66) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca5f77a(undefined4 param_1,ushort *param_2,undefined1 *param_3,int param_4)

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
  int *piVar13;
  undefined4 *puVar14;
  int *unaff_r5;
  ushort *puVar15;
  int *piVar16;
  undefined1 *unaff_r6;
  int iVar17;
  undefined1 *unaff_r7;
  int iVar18;
  undefined4 uVar19;
  undefined4 unaff_r8;
  int in_r12;
  undefined1 *puVar20;
  undefined4 in_lr;
  bool bVar21;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
code_r0x0ca5f77a:
  uVar5 = (undefined1)param_1;
  *(undefined1 *)(param_4 + 1) = uVar5;
  *(undefined1 *)((int)unaff_r5 + 1) = uVar5;
  *(undefined1 *)((int)unaff_r5 + 2) = uVar5;
  param_2[0x10] = (ushort)param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  unaff_r6[2] = uVar5;
  unaff_r7[3] = uVar5;
  param_3[0xf] = unaff_r7[0x1f];
  iVar18 = (int)unaff_r5 - (int)param_3;
  uVar6 = (undefined2)iVar18;
  *(undefined2 *)(param_3 + 4) = uVar6;
  param_2[0x10] = (short)param_4 - 0x1a4;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = (ushort)*(byte *)(param_4 + -0x198);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = (ushort)*(byte *)(iVar18 + 0xe);
  *(undefined2 *)(param_3 + 4) = uVar6;
  param_2[0x10] = (short)param_4 - 0x220;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  bVar3 = *(byte *)((int)unaff_r5 * 0x400 + 0x14);
  iVar17 = (int)unaff_r5 * 0x10000;
  *(undefined2 *)(param_3 + 4) = uVar6;
  puVar15 = (ushort *)((int)unaff_r5 * 0x100000);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = (ushort)*(byte *)(bVar3 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar6;
  bVar3 = *(byte *)(param_4 + -0x225);
  uVar9 = (uint)bVar3;
  param_2[0x10] = (ushort)(ushort *)(param_4 + -0x244);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(ushort *)(param_4 + -0x244) = (ushort)bVar3;
  *puVar15 = (ushort)*(byte *)(iVar18 + 0x1f);
  bVar4 = *(byte *)(iVar17 + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(param_4 + -0x246) = (ushort)bVar4;
  bVar4 = *(byte *)(iVar17 + 0x1f);
  *param_2 = (ushort)bVar3;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(bVar4 + 0xe) = (ushort)bVar4;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(uVar9 + 0x12) = 0;
  bVar4 = *(byte *)(iVar17 + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(bVar4 + 0x22) = (ushort)bVar4;
  bVar4 = *(byte *)(iVar17 + 0x1f);
  uVar7 = (ushort)bVar3;
  *param_2 = uVar7;
  *(undefined2 *)(param_3 + 4) = 0;
  puVar15[0x11] = (ushort)bVar4;
  param_2[0x10] = uVar7;
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x12] = uVar7;
  bVar4 = *(byte *)(iVar17 + 0x1f);
  iVar17 = (int)unaff_r5 * 0x4000000;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(uVar9 + 0x28) = (ushort)bVar4;
  bVar4 = *(byte *)(iVar17 + 0x1f);
  *param_2 = uVar7;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(param_4 + -0x22c) = (ushort)bVar4;
  bVar4 = *(byte *)(iVar17 + 0x1f);
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(uVar9 + 0x38) = (ushort)bVar4;
  *(ushort *)(param_3 + -0x94) = (ushort)*(byte *)((int)unaff_r5 * 0x40000000 + 0x1f);
  *(undefined2 *)(param_3 + -200) = 0;
  *(short *)((int)register0x00000054 + 0x2fa) =
       (short)(undefined1 *)((int)register0x00000054 + 0x2c0);
  *(ushort *)(uVar9 + 0x3c) = (ushort)bVar3;
  *(undefined2 *)(param_3 + -400) = 0;
  *(undefined2 *)(iVar17 + 0x3e) = 0;
  uVar7 = *puVar15;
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
  iVar18 = (int)puVar15 >> 0x12;
  sVar8 = (short)((int)puVar15 >> 0x12);
  *(short *)(param_3 + -0x504) = sVar8;
  *(int *)((int)register0x00000054 + 0x240) = (int)unaff_r5 * 0x400000;
  *(uint *)((int)register0x00000054 + 0x90) = (uint)*(byte *)(iVar18 + 0x1f);
  *(uint *)((int)register0x00000054 + 0x1c0) = (uint)*(byte *)(iVar18 + 0x1f);
  bVar3 = *(byte *)(iVar17 + 0x1f);
  param_2[0x10] = 0;
  *(short *)(param_3 + -0x628) = sVar8;
  *(uint *)((int)register0x00000054 + 0x260) = (uint)bVar3;
  *(uint *)((int)register0x00000054 + 0x3a0) = (uint)*(byte *)(iVar18 + 0x1f);
  param_2[0x10] = 0;
  *(short *)(param_3 + -0x6b8) = sVar8;
  *(ushort **)((int)register0x00000054 + 0x40) = puVar15;
  *(int *)((int)register0x00000054 + 0xa0) = iVar17;
  *param_2 = uVar7;
  *(short *)(param_3 + -0x744) = sVar8;
  *(int *)((int)register0x00000054 + 0x250) = iVar17;
  param_2[0x10] = uVar7;
  *(short *)(param_3 + -0x744) = sVar8;
  *(int *)((int)register0x00000054 + 0x290) = iVar17;
  param_2[0x10] = 0;
  *(short *)(param_3 + -0x744) = sVar8;
  *(int *)((int)register0x00000054 + 0x3e0) = iVar17;
  *(short *)(param_3 + -0x744) = sVar8;
  *(int *)((int)register0x00000054 + 0x2c0) = iVar18;
  iVar17 = *(int *)((int)register0x00000054 + 0xd0);
  uVar7 = (ushort)*(undefined4 *)((int)register0x00000054 + 0x1f0);
  *param_2 = uVar7;
  *(short *)(iVar17 + 4) = sVar8;
  iVar17 = *(int *)((int)register0x00000054 + 0x100);
  param_2[0x10] = 0xac;
  *(short *)(iVar17 + 4) = sVar8;
  iVar17 = *(int *)((int)register0x00000054 + 400);
  param_2[0x10] = uVar7;
  *(short *)(iVar17 + 4) = sVar8;
  iVar17 = *(int *)((int)register0x00000054 + 0x1c0);
  *(short *)(iVar17 + 4) = sVar8;
  param_2[0x10] = uVar7;
  *(short *)(iVar17 + 4) = sVar8;
  *param_2 = uVar7;
  *(short *)(iVar17 + 4) = sVar8;
  *(undefined2 *)(iVar17 + -0xe0) = 0;
  *(undefined2 *)(iVar17 + -0xe0) = 0;
  *param_2 = uVar7;
  *(undefined2 *)(iVar17 + -0xe0) = 0;
  param_2[0x10] = uVar7;
  *(undefined2 *)(iVar17 + -0xe0) = 0;
  uVar19 = *(undefined4 *)((int)register0x00000054 + 0x170);
  *param_2 = uVar7;
  *(short *)(iVar17 + -0x114) = (short)uVar19;
  uVar19 = *(undefined4 *)((int)register0x00000054 + 0x340);
  param_2[0x10] = uVar7;
  *(short *)(iVar17 + -0x114) = (short)uVar19;
  uVar19 = *(undefined4 *)((int)register0x00000054 + 0x3a0);
  *param_2 = 0xf9e8;
  uRam0ca5fa3c = (undefined2)uVar19;
  *(undefined2 *)(iVar17 + -0x13c) = uRam0ca5fa3c;
  param_2[0x10] = 0xfa70;
  *(undefined2 *)(iVar17 + -0x13c) = uRam0ca5fa3c;
  *param_2 = (ushort)param_2;
  *(undefined2 *)(iVar17 + -0x13c) = uRam0ca5fa3c;
  param_2[0x10] = 0xfc40;
  *(undefined2 *)(iVar17 + -0x13c) = uRam0ca5fa3c;
  *param_2 = 0xfcb8;
  *(undefined2 *)(iVar17 + -0x13c) = uRam0ca5fa3c;
  param_2[0x10] = 0xfd50;
  *(undefined2 *)(iVar17 + -0x13c) = uRam0ca5fa3c;
  *param_2 = 0xfdd8;
  *(undefined2 *)(iVar17 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fac0) is written */
  uRam0ca5fac0 = 0xfac0;
  *(undefined2 *)(iVar17 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fbe8) is written */
  uRam0ca5fbe8 = 0xfdd8;
  *(undefined2 *)(iVar17 + -0x13c) = uRam0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fd10) is written */
  *(undefined2 *)(iVar17 + -0x13c) = uRam0ca5fa3c;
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
  piVar16 = (int *)((int)register0x00000054 + 0x150);
  *(short *)((int)register0x00000054 + 400) = (short)(undefined1 *)((int)register0x00000054 + 0x3f0)
  ;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = 0xfe28;
  unaff_r6 = (undefined1 *)((int)register0x00000054 + 0x130);
  iVar17 = (int)piVar16 * 4;
  uVar6 = (undefined2)iVar17;
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar6;
  piVar13 = (int *)((int)piVar16 * 4);
  *(undefined2 *)((int)register0x00000054 + 0x3e4) = uVar6;
  puVar20 = (undefined1 *)((int)register0x00000054 + 0xf0);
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
    param_2[0x10] = (ushort)piVar13;
    *(short *)(param_3 + 4) = (short)iVar17;
    puVar20 = (undefined1 *)register0x00000054;
    if (piVar10 == (int *)0x0) {
LAB_0ca5fba8:
      do {
        param_2[0x10] = (ushort)piVar13;
        *(short *)(param_3 + 4) = (short)iVar17;
        software_bkpt(0x3c);
        *(short *)(param_3 + 4) = (short)iVar17;
        *piVar10 = (int)piVar13;
        piVar10[1] = (int)((int)register0x00000054 + 0x2c0);
        piVar10[2] = (int)unaff_r6;
        piVar10[3] = iVar17;
        piVar10 = piVar10 + 4;
        do {
          param_2[0x10] = (ushort)piVar10;
          uVar6 = (undefined2)iVar17;
          *(undefined2 *)(param_3 + 4) = uVar6;
          *(int **)param_2 = piVar16;
          *(undefined2 *)(param_3 + 4) = uVar6;
          *(undefined1 **)(param_2 + 2) = param_3;
          *(int *)(param_2 + 4) = (int)piVar16 << 2;
          *(undefined1 **)(param_2 + 6) = unaff_r6;
          *(int *)(param_2 + 8) = iVar17;
          param_2[0x1a] = (ushort)piVar13;
          *(undefined2 *)(param_3 + 4) = uVar6;
          *piVar13 = (int)unaff_r6;
          piVar13[1] = iVar17;
          piVar13 = (int *)((int)piVar16 << 0x14);
          *(undefined2 *)(param_3 + 4) = 0;
          puVar15 = param_2 + 10;
LAB_0ca5fbd4:
          *piVar13 = (int)param_3;
          piVar13[1] = (int)piVar13;
          *(undefined2 *)(param_3 + 4) = 0;
          iVar17 = *piVar10;
          *(short *)(iVar17 + 4) = (short)piVar10[4];
          param_2 = puVar15 + 8;
          piVar12 = piVar10 + -0x36;
          *param_2 = (ushort)piVar12;
          *(short *)(iVar17 + 0x10) = (short)*(undefined4 *)(puVar15 + 6);
          param_3 = *(undefined1 **)(iVar17 + 0xc);
          piVar13 = *(int **)(iVar17 + 0x10);
          iVar17 = *(int *)(iVar17 + 0x18);
LAB_0ca5fbf8:
          piVar12 = piVar12 + -0x3a;
          puVar14 = (undefined4 *)*piVar13;
          puVar15[0x18] = (ushort)piVar12;
          *(short *)(param_3 + 4) = (short)iVar17;
          piVar13 = puVar14 + 2;
          piVar10 = (int *)*puVar14;
          while( true ) {
            puVar15[0x18] = (ushort)piVar13;
            *(short *)(param_3 + 4) = (short)iVar17;
            *(short *)(param_3 + 4) = (short)piVar13[1];
            piVar11 = piVar12 + -0x35;
            param_3 = (undefined1 *)*piVar10;
            piVar13 = (int *)piVar10[1];
            piVar16 = (int *)piVar10[3];
            unaff_r6 = (undefined1 *)piVar10[4];
            iVar17 = (int)piVar16 << 0x1a;
            *(undefined2 *)(param_3 + 4) = 0;
            if (iVar17 != 0) break;
            puVar15[0x18] = (ushort)piVar11;
            *(undefined2 *)(param_3 + 4) = 0;
            if (SBORROW4((int)piVar12,0xd4)) {
              *(undefined2 *)(param_3 + 4) = 0;
              coprocessor_store(0xf,in_cr7,piVar12 + -0x3d);
              coprocessor_storelong(0xf,in_cr7,unaff_r8);
              piVar16 = (int *)((int)piVar16 << 2);
              *(undefined2 *)(param_3 + 4) = 0;
              coprocessor_storelong(0xf,in_cr7,in_r12 + -0x3d0);
              piVar12 = piVar12 + 0xa6;
              in_r12 = in_r12 + -0x3d0;
              coprocessor_loadlong(0xf,in_cr7,in_r12);
LAB_0ca5fd58:
              *param_2 = (ushort)piVar12;
              *(undefined2 *)(param_3 + 4) = 0;
              coprocessor_store(0xf,in_cr7,in_r12 + 0x3d0);
              piVar13 = (int *)((int)piVar16 << 10);
              *(undefined2 *)(param_3 + 4) = 0;
              coprocessor_moveto(0xf,4,7,iVar17,in_cr8,in_cr4);
LAB_0ca5fd68:
              puVar15[0x18] = (ushort)piVar13;
              *(undefined2 *)(param_3 + 4) = 0;
              coprocessor_moveto(0xf,7,7,iVar17,in_cr12,in_cr4);
LAB_0ca5fd70:
              *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            piVar10 = piVar12 + -0x61;
            if (SBORROW4((int)piVar11,0xb0)) {
              puVar15[0x18] = (ushort)piVar13;
              *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            *(undefined2 *)(param_3 + 4) = 0;
            if (!SBORROW4((int)piVar11,0xb0)) {
              *(undefined2 *)(param_3 + 4) = 0;
              piVar13 = (int *)0x0;
              puVar15 = param_2;
              if ((undefined1 *)register0x00000054 != (undefined1 *)0xfffffd40) goto LAB_0ca5fbd4;
              *(undefined2 *)(param_3 + 4) = 0;
              software_hlt(0x3c);
              unaff_r6 = (undefined1 *)((int)piVar16 << 0x1e);
              *(undefined2 *)(param_3 + 4) = 0;
              register0x00000054 = (BADSPACEBASE *)0xfffffd48;
              piVar13 = piRamfffffd40;
              goto LAB_0ca5fba8;
            }
            bVar21 = SBORROW4((int)piVar10,0xac);
            piVar11 = piVar12 + -0x8c;
            if ((int *)0xab < piVar10 && piVar11 != (int *)0x0) {
LAB_0ca5fce0:
              *(short *)(param_3 + 4) = (short)((int)piVar16 << 10);
                    /* WARNING: Does not return */
              pcVar2 = (code *)software_udf(0x34,0xca5fce4);
              (*pcVar2)();
            }
            do {
              *(undefined2 *)(param_3 + 4) = 0;
              unaff_r6 = (undefined1 *)((uint)piVar16 >> 0xe);
              *(undefined2 *)(param_3 + 4) = 0;
            } while (!bVar21);
            while( true ) {
              *param_2 = (ushort)piVar11;
              *(undefined2 *)(param_3 + 4) = 0;
              if (bVar21 != false) {
                *(undefined2 *)(param_3 + 4) = 0;
                software_interrupt(0xec);
                unaff_r7 = (undefined1 *)((uint)piVar16 >> 0x12);
                uVar7 = (ushort)((uint)piVar16 >> 0x12);
                *(ushort *)(param_3 + 4) = uVar7;
                *(ushort *)(param_3 + 4) = uVar7;
                piVar16[6] = (int)piVar11;
                *(int **)(unaff_r6 + 0x4c) = piVar11;
                *(int **)(param_3 + 0x50) = piVar11;
                *(ushort *)(param_3 + 4) = uVar7;
                unaff_r5 = piVar16 + 0x2b;
                *(ushort *)(param_3 + 4) = uVar7;
                bVar3 = unaff_r6[0x1f];
                *(ushort *)(param_3 + 4) = uVar7;
                param_1 = *(undefined4 *)(bVar3 + 0x74);
                *(ushort *)(param_3 + 4) = uVar7;
                *unaff_r6 = (char)param_1;
                puVar15[0x18] = (ushort)param_1;
                *(ushort *)(param_3 + 4) = uVar7;
                *unaff_r7 = (char)param_1;
                param_4 = ((uint)unaff_r5 >> 10) - 0x40;
                goto code_r0x0ca5f77a;
              }
              puVar15[0x18] = (ushort)piVar11;
              *(undefined2 *)(param_3 + 4) = 0;
              bVar21 = SBORROW4((int)piVar11,0x90);
              piVar12 = piVar11 + -0x24;
              if ((int)piVar11 < 0x90) goto LAB_0ca5fd70;
              *param_2 = (ushort)piVar12;
              *(undefined2 *)(param_3 + 4) = 0;
              if ((int)piVar11 < 0x90) goto LAB_0ca5fbf8;
LAB_0ca5fcc0:
              puVar15[0x18] = (ushort)piVar12;
              *(undefined2 *)(param_3 + 4) = 0;
              piVar10 = piVar16;
              if ((int)piVar12 < 0 != bVar21) break;
              piVar13 = (int *)((int)piVar16 << 2);
              *(undefined2 *)(param_3 + 4) = 0;
              if (piVar13 != (int *)0x0 && (int)piVar13 < 0 == bVar21) goto LAB_0ca5fd58;
              piVar16 = (int *)((uint)piVar16 >> 10);
              *(undefined2 *)(param_3 + 4) = 0;
              piVar11 = piVar12;
              if (piVar16 == (int *)0x0 || bVar21 != false) {
                if (0x74 < (int)piVar12) goto LAB_0ca5fce0;
                goto LAB_0ca5fd68;
              }
            }
          }
          if (piVar12 == (int *)0x1a4) {
            puVar15[0x18] = (ushort)piVar13;
            *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          piVar10 = piVar12 + -0x9e;
          if (piVar10 != (int *)0x0) goto LAB_0ca5fb60;
          piVar10 = piVar12 + -0xd4;
        } while (piVar10 != (int *)0x0);
        piVar13 = (int *)((int)piVar16 << 2);
        *(undefined2 *)(param_3 + 4) = 0;
        piVar10 = (int *)0x0;
        if (((uint)piVar16 & 0x40000000) == 0) {
          bVar21 = false;
          piVar12 = piVar12 + -0x109;
          puVar15[0x18] = (ushort)piVar12;
          *(undefined2 *)(param_3 + 4) = 0;
          goto LAB_0ca5fcc0;
        }
      } while( true );
    }
  }
  bVar3 = unaff_r6[0x1f];
  iVar17 = (int)piVar16 << 10;
  *(short *)(param_3 + 4) = (short)iVar17;
  *(int *)(puVar20 + -4) = iVar17;
  *(undefined1 **)(puVar20 + -8) = unaff_r6;
  *(uint *)(puVar20 + -0xc) = (uint)bVar3;
  *(int **)(puVar20 + -0x10) = piVar13;
  bVar3 = unaff_r6[0x1f];
  param_2[0x10] = (ushort)piVar13;
  *(short *)(param_3 + 4) = (short)iVar17;
  *(undefined4 *)(puVar20 + -0x14) = in_lr;
  *(int *)(puVar20 + -0x18) = iVar17;
  *(uint *)(puVar20 + -0x1c) = (uint)bVar3;
  *(int **)(puVar20 + -0x20) = piVar13;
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


