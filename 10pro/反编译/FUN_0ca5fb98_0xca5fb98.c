// FUN_0ca5fb98 @ 0xca5fb98  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca5fc4e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fd18) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc56) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc5e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc66) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca5fb98(int *param_1,ushort *param_2,undefined4 *param_3)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  undefined2 uVar8;
  ushort uVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  ushort *puVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  ushort *puVar18;
  undefined4 *unaff_r5;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int iVar21;
  int unaff_r7;
  undefined1 *puVar22;
  undefined4 unaff_r8;
  int in_r12;
  undefined4 *puVar23;
  undefined4 in_lr;
  bool bVar24;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
code_r0x0ca5fb98:
  *(short *)(param_3 + 1) = (short)unaff_r7;
  software_hlt(0x3c);
  puVar20 = (undefined4 *)((int)unaff_r5 << 0x1e);
  *(short *)(param_3 + 1) = (short)unaff_r7;
  piVar17 = *(int **)register0x00000054;
  puVar23 = (undefined4 *)((int)register0x00000054 + 8);
LAB_0ca5fba8:
  do {
    param_2[0x10] = (ushort)piVar17;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    software_bkpt(0x3c);
    *(short *)(param_3 + 1) = (short)unaff_r7;
    *param_1 = (int)piVar17;
    param_1[1] = (int)(puVar23 + 0xb0);
    param_1[2] = (int)puVar20;
    param_1[3] = unaff_r7;
    param_1 = param_1 + 4;
    do {
      param_2[0x10] = (ushort)param_1;
      uVar8 = (undefined2)unaff_r7;
      *(undefined2 *)(param_3 + 1) = uVar8;
      *(undefined4 **)param_2 = unaff_r5;
      *(undefined2 *)(param_3 + 1) = uVar8;
      *(undefined4 **)(param_2 + 2) = param_3;
      *(int *)(param_2 + 4) = (int)unaff_r5 << 2;
      *(undefined4 **)(param_2 + 6) = puVar20;
      *(int *)(param_2 + 8) = unaff_r7;
      param_2[0x1a] = (ushort)piVar17;
      *(undefined2 *)(param_3 + 1) = uVar8;
      *piVar17 = (int)puVar20;
      piVar17[1] = unaff_r7;
      puVar20 = (undefined4 *)((int)unaff_r5 << 0x14);
      *(undefined2 *)(param_3 + 1) = 0;
      puVar14 = param_2 + 10;
LAB_0ca5fbd4:
      *puVar20 = param_3;
      puVar20[1] = puVar20;
      *(undefined2 *)(param_3 + 1) = 0;
      iVar15 = *param_1;
      *(short *)(iVar15 + 4) = (short)param_1[4];
      param_2 = puVar14 + 8;
      piVar13 = param_1 + -0x36;
      *param_2 = (ushort)piVar13;
      *(short *)(iVar15 + 0x10) = (short)*(undefined4 *)(puVar14 + 6);
      param_3 = *(undefined4 **)(iVar15 + 0xc);
      piVar17 = *(int **)(iVar15 + 0x10);
      unaff_r7 = *(int *)(iVar15 + 0x18);
LAB_0ca5fbf8:
      piVar13 = piVar13 + -0x3a;
      puVar20 = (undefined4 *)*piVar17;
      puVar14[0x18] = (ushort)piVar13;
      *(short *)(param_3 + 1) = (short)unaff_r7;
      piVar17 = puVar20 + 2;
      puVar19 = (undefined4 *)*puVar20;
      while( true ) {
        puVar14[0x18] = (ushort)piVar17;
        *(short *)(param_3 + 1) = (short)unaff_r7;
        *(short *)(param_3 + 1) = (short)piVar17[1];
        piVar12 = piVar13 + -0x35;
        param_3 = (undefined4 *)*puVar19;
        piVar17 = (int *)puVar19[1];
        unaff_r5 = (undefined4 *)puVar19[3];
        puVar20 = (undefined4 *)puVar19[4];
        unaff_r7 = (int)unaff_r5 << 0x1a;
        *(undefined2 *)(param_3 + 1) = 0;
        if (unaff_r7 != 0) break;
        puVar14[0x18] = (ushort)piVar12;
        *(undefined2 *)(param_3 + 1) = 0;
        if (SBORROW4((int)piVar13,0xd4)) {
          *(undefined2 *)(param_3 + 1) = 0;
          coprocessor_store(0xf,in_cr7,piVar13 + -0x3d);
          coprocessor_storelong(0xf,in_cr7,unaff_r8);
          unaff_r5 = (undefined4 *)((int)unaff_r5 << 2);
          *(undefined2 *)(param_3 + 1) = 0;
          coprocessor_storelong(0xf,in_cr7,in_r12 + -0x3d0);
          piVar13 = piVar13 + 0xa6;
          in_r12 = in_r12 + -0x3d0;
          coprocessor_loadlong(0xf,in_cr7,in_r12);
LAB_0ca5fd58:
          *param_2 = (ushort)piVar13;
          *(undefined2 *)(param_3 + 1) = 0;
          coprocessor_store(0xf,in_cr7,in_r12 + 0x3d0);
          piVar17 = (int *)((int)unaff_r5 << 10);
          *(undefined2 *)(param_3 + 1) = 0;
          coprocessor_moveto(0xf,4,7,unaff_r7,in_cr8,in_cr4);
LAB_0ca5fd68:
          puVar14[0x18] = (ushort)piVar17;
          *(undefined2 *)(param_3 + 1) = 0;
          coprocessor_moveto(0xf,7,7,unaff_r7,in_cr12,in_cr4);
LAB_0ca5fd70:
          *(undefined2 *)(param_3 + 1) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        param_1 = piVar13 + -0x61;
        if (SBORROW4((int)piVar12,0xb0)) {
          puVar14[0x18] = (ushort)piVar17;
          *(undefined2 *)(param_3 + 1) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(undefined2 *)(param_3 + 1) = 0;
        if (!SBORROW4((int)piVar12,0xb0)) {
          *(undefined2 *)(param_3 + 1) = 0;
          puVar20 = (undefined4 *)0x0;
          puVar14 = param_2;
          if (puVar23 != (undefined4 *)0xfffffd40) goto LAB_0ca5fbd4;
          register0x00000054 = (BADSPACEBASE *)0xfffffd40;
          goto code_r0x0ca5fb98;
        }
        bVar24 = SBORROW4((int)param_1,0xac);
        piVar12 = piVar13 + -0x8c;
        if ((int *)0xab < param_1 && piVar12 != (int *)0x0) {
LAB_0ca5fce0:
          *(short *)(param_3 + 1) = (short)((int)unaff_r5 << 10);
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x34,0xca5fce4);
          (*pcVar1)();
        }
        do {
          *(undefined2 *)(param_3 + 1) = 0;
          puVar20 = (undefined4 *)((uint)unaff_r5 >> 0xe);
          *(undefined2 *)(param_3 + 1) = 0;
        } while (!bVar24);
        while( true ) {
          *param_2 = (ushort)piVar12;
          *(undefined2 *)(param_3 + 1) = 0;
          if (bVar24 != false) {
            *(undefined2 *)(param_3 + 1) = 0;
            software_interrupt(0xec);
            puVar22 = (undefined1 *)((uint)unaff_r5 >> 0x12);
            uVar9 = (ushort)((uint)unaff_r5 >> 0x12);
            *(ushort *)(param_3 + 1) = uVar9;
            *(ushort *)(param_3 + 1) = uVar9;
            unaff_r5[6] = piVar12;
            *(int **)((int)puVar20 + 0x4c) = piVar12;
            param_3[0x14] = piVar12;
            *(ushort *)(param_3 + 1) = uVar9;
            puVar19 = unaff_r5 + 0x2b;
            *(ushort *)(param_3 + 1) = uVar9;
            bVar2 = *(byte *)((int)puVar20 + 0x1f);
            *(ushort *)(param_3 + 1) = uVar9;
            uVar10 = *(undefined4 *)(bVar2 + 0x74);
            uVar16 = (uint)puVar19 >> 10;
            *(ushort *)(param_3 + 1) = uVar9;
            uVar4 = (undefined1)uVar10;
            *(undefined1 *)puVar20 = uVar4;
            uVar5 = (ushort)uVar10;
            puVar14[0x18] = uVar5;
            *(ushort *)(param_3 + 1) = uVar9;
            *puVar22 = uVar4;
            *(undefined1 *)(uVar16 - 0x3f) = uVar4;
            *(undefined1 *)((int)unaff_r5 + 0xad) = uVar4;
            *(undefined1 *)((int)unaff_r5 + 0xae) = uVar4;
            puVar14[0x18] = uVar5;
            *(ushort *)(param_3 + 1) = uVar9;
            *(undefined1 *)((int)puVar20 + 2) = uVar4;
            puVar22[3] = uVar4;
            *(undefined1 *)((int)param_3 + 0xf) = puVar22[0x1f];
            iVar21 = (int)puVar19 - (int)param_3;
            uVar8 = (undefined2)iVar21;
            *(undefined2 *)(param_3 + 1) = uVar8;
            puVar14[0x18] = (short)uVar16 - 0x1e4;
            *(undefined2 *)(param_3 + 1) = uVar8;
            *param_2 = (ushort)*(byte *)(uVar16 - 0x1d8);
            *(undefined2 *)(param_3 + 1) = uVar8;
            *param_2 = (ushort)*(byte *)(iVar21 + 0xe);
            *(undefined2 *)(param_3 + 1) = uVar8;
            puVar14[0x18] = (short)uVar16 - 0x260;
            *(undefined2 *)(param_3 + 1) = uVar8;
            *(undefined2 *)(param_3 + 1) = uVar8;
            bVar2 = *(byte *)((int)puVar19 * 0x400 + 0x14);
            iVar15 = (int)puVar19 * 0x10000;
            *(undefined2 *)(param_3 + 1) = uVar8;
            puVar18 = (ushort *)((int)puVar19 * 0x100000);
            *(undefined2 *)(param_3 + 1) = uVar8;
            *param_2 = (ushort)*(byte *)(bVar2 + 0x1f);
            *(undefined2 *)(param_3 + 1) = uVar8;
            bVar2 = *(byte *)(uVar16 - 0x265);
            uVar11 = (uint)bVar2;
            puVar14[0x18] = (ushort)(ushort *)(uVar16 - 0x284);
            *(undefined2 *)(param_3 + 1) = uVar8;
            *(ushort *)(uVar16 - 0x284) = uVar6;
            *puVar18 = (ushort)*(byte *)(iVar21 + 0x1f);
            bVar3 = *(byte *)(iVar15 + 0x1f);
            *(undefined2 *)(param_3 + 1) = 0;
            *(ushort *)(uVar16 - 0x286) = (ushort)bVar3;
            bVar3 = *(byte *)(iVar15 + 0x1f);
            *param_2 = uVar6;
            *(undefined2 *)(param_3 + 1) = 0;
            *(ushort *)(bVar3 + 0xe) = (ushort)bVar3;
            *(undefined2 *)(param_3 + 1) = 0;
            *(undefined2 *)(uVar11 + 0x12) = 0;
            bVar3 = *(byte *)(iVar15 + 0x1f);
            *(undefined2 *)(param_3 + 1) = 0;
            *(ushort *)(bVar3 + 0x22) = (ushort)bVar3;
            bVar3 = *(byte *)(iVar15 + 0x1f);
            *param_2 = uVar6;
            *(undefined2 *)(param_3 + 1) = 0;
            puVar18[0x11] = (ushort)bVar3;
            puVar14[0x18] = uVar6;
            *(undefined2 *)(param_3 + 1) = 0;
            puVar14[0x1a] = uVar6;
            bVar3 = *(byte *)(iVar15 + 0x1f);
            iVar15 = (int)puVar19 * 0x4000000;
            *(undefined2 *)(param_3 + 1) = 0;
            *(ushort *)(uVar11 + 0x28) = (ushort)bVar3;
            bVar3 = *(byte *)(iVar15 + 0x1f);
            *param_2 = uVar6;
            *(undefined2 *)(param_3 + 1) = 0;
            *(ushort *)(uVar16 - 0x26c) = (ushort)bVar3;
            bVar3 = *(byte *)(iVar15 + 0x1f);
            *(undefined2 *)(param_3 + 1) = 0;
            *(ushort *)(uVar11 + 0x38) = (ushort)bVar3;
            *(ushort *)(param_3 + -0x25) = (ushort)*(byte *)((int)unaff_r5 * 0x40000000 + 0x1f);
            *(undefined2 *)(param_3 + -0x32) = 0;
            *(short *)((int)puVar23 + 0x2fa) = (short)(puVar23 + 0xb0);
            uVar6 = (ushort)bVar2;
            *(ushort *)(uVar11 + 0x3c) = uVar6;
            *(undefined2 *)(param_3 + -100) = 0;
            *(undefined2 *)(iVar15 + 0x3e) = 0;
            uVar5 = *puVar18;
            *(undefined2 *)(param_3 + -199) = 0;
            *param_2 = *(ushort *)(uVar5 + 0x10);
            *(undefined2 *)(param_3 + -199) = 0;
            *(undefined2 *)(param_3 + -199) = 0;
            puVar14[0x18] = 0;
            *(undefined2 *)(param_3 + -199) = 0;
            uVar5 = *(ushort *)((int)puVar19 * 0x400000 + 0x22);
            puVar14[0x18] = 0;
            *(undefined2 *)(param_3 + -0xf2) = 0;
            *(undefined2 *)(param_3 + -0xf2) = 0;
            *(undefined2 *)(param_3 + -0x11a) = 0;
            *(undefined2 *)(param_3 + -0x141) = 0;
            puVar23[0x50] = (uint)uVar5;
            iVar21 = (int)puVar18 >> 0x12;
            sVar7 = (short)((int)puVar18 >> 0x12);
            *(short *)(param_3 + -0x141) = sVar7;
            puVar23[0x90] = (int)puVar19 * 0x400000;
            puVar23[0x24] = (uint)*(byte *)(iVar21 + 0x1f);
            puVar23[0x70] = (uint)*(byte *)(iVar21 + 0x1f);
            bVar2 = *(byte *)(iVar15 + 0x1f);
            puVar14[0x18] = 0;
            *(short *)(param_3 + -0x18a) = sVar7;
            puVar23[0x98] = (uint)bVar2;
            puVar23[0xe8] = (uint)*(byte *)(iVar21 + 0x1f);
            puVar14[0x18] = 0;
            *(short *)(param_3 + -0x1ae) = sVar7;
            puVar23[0x10] = puVar18;
            puVar23[0x28] = iVar15;
            *param_2 = uVar5;
            *(short *)(param_3 + -0x1d1) = sVar7;
            puVar23[0x94] = iVar15;
            puVar14[0x18] = uVar5;
            *(short *)(param_3 + -0x1d1) = sVar7;
            puVar23[0xa4] = iVar15;
            puVar14[0x18] = 0;
            *(short *)(param_3 + -0x1d1) = sVar7;
            puVar23[0xf8] = iVar15;
            *(short *)(param_3 + -0x1d1) = sVar7;
            puVar23[0xb0] = iVar21;
            iVar15 = puVar23[0x34];
            uVar5 = (ushort)puVar23[0x7c];
            *param_2 = uVar5;
            *(short *)(iVar15 + 4) = sVar7;
            iVar15 = puVar23[0x40];
            puVar14[0x18] = 0xac;
            *(short *)(iVar15 + 4) = sVar7;
            iVar15 = puVar23[100];
            puVar14[0x18] = uVar5;
            *(short *)(iVar15 + 4) = sVar7;
            iVar15 = puVar23[0x70];
            *(short *)(iVar15 + 4) = sVar7;
            puVar14[0x18] = uVar5;
            *(short *)(iVar15 + 4) = sVar7;
            *param_2 = uVar5;
            *(short *)(iVar15 + 4) = sVar7;
            *(undefined2 *)(iVar15 + -0xe0) = 0;
            *(undefined2 *)(iVar15 + -0xe0) = 0;
            *param_2 = uVar5;
            *(undefined2 *)(iVar15 + -0xe0) = 0;
            puVar14[0x18] = uVar5;
            *(undefined2 *)(iVar15 + -0xe0) = 0;
            uVar10 = puVar23[0x5c];
            *param_2 = uVar5;
            *(short *)(iVar15 + -0x114) = (short)uVar10;
            uVar10 = puVar23[0xd0];
            puVar14[0x18] = uVar5;
            *(short *)(iVar15 + -0x114) = (short)uVar10;
            uVar10 = puVar23[0xe8];
            *param_2 = 0xf9e8;
            uRam0ca5fa3c = (undefined2)uVar10;
            *(undefined2 *)(iVar15 + -0x13c) = uRam0ca5fa3c;
            puVar14[0x18] = 0xfa70;
            *(undefined2 *)(iVar15 + -0x13c) = uRam0ca5fa3c;
            *param_2 = (ushort)param_2;
            *(undefined2 *)(iVar15 + -0x13c) = uRam0ca5fa3c;
            puVar14[0x18] = 0xfc40;
            *(undefined2 *)(iVar15 + -0x13c) = uRam0ca5fa3c;
            *param_2 = 0xfcb8;
            *(undefined2 *)(iVar15 + -0x13c) = uRam0ca5fa3c;
            puVar14[0x18] = 0xfd50;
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
            param_1 = puVar23 + 0x48;
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
            _UNK_0ca5fdf4 = 0xfe28;
            param_3 = puVar23 + 0xf8;
            *(undefined2 *)(puVar23 + 0xf9) = 0xfe28;
            *(undefined2 *)(puVar23 + 0xf9) = 0xfe28;
            uVar5 = (ushort)param_1;
            *(ushort *)(puVar23 + 0xd7) = uVar5;
            *(undefined2 *)(puVar23 + 0xf9) = 0xfe28;
            *(ushort *)(puVar23 + 0xa7) = uVar5;
            *(undefined2 *)(puVar23 + 0xf9) = 0xfe28;
            *(short *)(puVar23 + 0x88) = (short)(puVar23 + 0xfc);
            *(undefined2 *)(puVar23 + 0xf9) = 0xfe28;
            *(ushort *)(puVar23 + 0x80) = uVar5;
            *(undefined2 *)(puVar23 + 0xf9) = 0xfe28;
            param_2 = (ushort *)(puVar23 + 0x5c);
            *(undefined2 *)(puVar23 + 0xf9) = 0xfe28;
            *(ushort *)(puVar23 + 100) = uVar5;
            *(undefined2 *)(puVar23 + 0xf9) = 0xfe28;
            unaff_r5 = puVar23 + 0x54;
            *(short *)(puVar23 + 100) = (short)(puVar23 + 0xfc);
            *(undefined2 *)(puVar23 + 0xf9) = 0xfe28;
            puVar20 = puVar23 + 0x4c;
            unaff_r7 = (int)unaff_r5 * 4;
            uVar8 = (undefined2)unaff_r7;
            *(undefined2 *)(puVar23 + 0xf9) = uVar8;
            puVar19 = puVar23 + 0x3c;
            piVar17 = (int *)((int)unaff_r5 * 4);
            *(undefined2 *)(puVar23 + 0xf9) = uVar8;
            if (*(char *)((int)puVar23 + 0x14f) == '\0') goto LAB_0ca5fb66;
            *param_2 = uVar5;
            *(undefined2 *)(puVar23 + 0xf9) = uVar8;
            if (*(char *)((int)puVar23 + 0x14f) == '\0') {
              uRam0ca5f4ac = 0xf4ac;
              FUN_0ca5f590 = 0xfe28;
              uRam0ca5f748 = 0xfdd8;
              uRam0ca5fb64 = uRam0ca5fa3c;
              _UNK_0ca5fd10 = 0xfdd8;
              _UNK_0ca5fdf4 = 0xfe28;
              halt_baddata();
            }
            *(ushort *)(puVar23 + 100) = uVar5;
            *(undefined2 *)(puVar23 + 0xf9) = uVar8;
            puVar19 = puVar23 + 0x3c;
            if (*(char *)((int)puVar23 + 0x14f) == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            goto LAB_0ca5fb60;
          }
          puVar14[0x18] = (ushort)piVar12;
          *(undefined2 *)(param_3 + 1) = 0;
          bVar24 = SBORROW4((int)piVar12,0x90);
          piVar13 = piVar12 + -0x24;
          if ((int)piVar12 < 0x90) goto LAB_0ca5fd70;
          *param_2 = (ushort)piVar13;
          *(undefined2 *)(param_3 + 1) = 0;
          if ((int)piVar12 < 0x90) goto LAB_0ca5fbf8;
LAB_0ca5fcc0:
          puVar14[0x18] = (ushort)piVar13;
          *(undefined2 *)(param_3 + 1) = 0;
          puVar19 = unaff_r5;
          if ((int)piVar13 < 0 != bVar24) break;
          piVar17 = (int *)((int)unaff_r5 << 2);
          *(undefined2 *)(param_3 + 1) = 0;
          if (piVar17 != (int *)0x0 && (int)piVar17 < 0 == bVar24) goto LAB_0ca5fd58;
          unaff_r5 = (undefined4 *)((uint)unaff_r5 >> 10);
          *(undefined2 *)(param_3 + 1) = 0;
          piVar12 = piVar13;
          if (unaff_r5 == (undefined4 *)0x0 || bVar24 != false) {
            if (0x74 < (int)piVar13) goto LAB_0ca5fce0;
            goto LAB_0ca5fd68;
          }
        }
      }
      if (piVar13 == (int *)0x1a4) {
        puVar14[0x18] = (ushort)piVar17;
        *(undefined2 *)(param_3 + 1) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      param_1 = piVar13 + -0x9e;
      puVar19 = puVar23;
      if (param_1 != (int *)0x0) {
LAB_0ca5fb60:
        param_2[0x10] = (ushort)piVar17;
        *(short *)(param_3 + 1) = (short)unaff_r7;
        puVar23 = puVar19;
        if (param_1 != (int *)0x0) {
LAB_0ca5fb66:
          bVar2 = *(byte *)((int)puVar20 + 0x1f);
          iVar15 = (int)unaff_r5 << 10;
          *(short *)(param_3 + 1) = (short)iVar15;
          *(int *)((int)puVar19 + -4) = iVar15;
          *(undefined4 **)((int)puVar19 + -8) = puVar20;
          *(uint *)((int)puVar19 + -0xc) = (uint)bVar2;
          *(int **)((int)puVar19 + -0x10) = piVar17;
          bVar2 = *(byte *)((int)puVar20 + 0x1f);
          param_2[0x10] = (ushort)piVar17;
          *(short *)(param_3 + 1) = (short)iVar15;
          *(undefined4 *)((int)puVar19 + -0x14) = in_lr;
          *(int *)((int)puVar19 + -0x18) = iVar15;
          *(uint *)((int)puVar19 + -0x1c) = (uint)bVar2;
          *(int **)((int)puVar19 + -0x20) = piVar17;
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
        goto LAB_0ca5fba8;
      }
      param_1 = piVar13 + -0xd4;
    } while (param_1 != (int *)0x0);
    piVar17 = (int *)((int)unaff_r5 << 2);
    *(undefined2 *)(param_3 + 1) = 0;
    param_1 = (int *)0x0;
    if (((uint)unaff_r5 & 0x40000000) == 0) {
      bVar24 = false;
      piVar13 = piVar13 + -0x109;
      puVar14[0x18] = (ushort)piVar13;
      *(undefined2 *)(param_3 + 1) = 0;
      goto LAB_0ca5fcc0;
    }
  } while( true );
}


