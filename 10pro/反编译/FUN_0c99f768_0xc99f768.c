// FUN_0c99f768 @ 0xc99f768  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca5fc4e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fd18) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc56) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc5e) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc66) */
/* WARNING: Removing unreachable block (ram,0x0ca5fc6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c99f768(undefined4 param_1,ushort *param_2)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  ushort *puVar14;
  undefined2 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined *puVar18;
  int *piVar19;
  undefined4 *puVar20;
  uint uVar21;
  ushort *puVar22;
  undefined1 *unaff_r6;
  int iVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined4 uVar29;
  undefined4 *puVar30;
  undefined1 *puVar31;
  undefined4 unaff_r8;
  int in_r12;
  undefined1 *puVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  undefined1 *puVar35;
  undefined1 *puVar36;
  undefined4 uVar37;
  bool bVar38;
  undefined1 *puVar39;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined8 uVar40;
  byte abStack_1fe1 [8129];
  undefined1 auStack_20 [3];
  undefined1 auStack_1d [9];
  undefined1 uStack_1;
  
  puVar39 = auStack_20;
  puVar31 = auStack_20;
  puVar24 = auStack_20;
  puVar27 = auStack_20;
  iVar9 = func_0x0ca00358(0x2cdba3a4);
  if (iVar9 == 1) {
    iVar10 = func_0x0ca01068(param_2);
    uVar37 = 0xc99f78f;
    uVar40 = func_0x0ca004b0(param_2);
    uVar21 = (uint)uVar40;
    iVar10 = iVar10 + -1;
    puVar18 = &UNK_0c99f79c;
    iVar9 = iVar10;
    puVar22 = param_2;
    puVar28 = auStack_20;
    puVar25 = auStack_20;
    puVar26 = auStack_20;
    puVar32 = auStack_20;
    puVar33 = auStack_20;
    puVar34 = auStack_20;
    puVar35 = auStack_20;
    puVar36 = auStack_20;
    switch(iVar10) {
    case 0:
      while( true ) {
        *(short *)(puVar18 + 4) = (short)puVar26;
        *(int *)(puVar34 + 0x140) = (int)uVar40;
        puVar27 = (undefined1 *)((int)puVar22 >> 0x12);
        *(short *)(puVar18 + 4) = (short)((int)puVar22 >> 0x12);
        *(int *)(puVar34 + 0x240) = iVar10;
        *(uint *)(puVar34 + 0x90) = (uint)(byte)puVar27[0x1f];
        puVar18 = puVar18 + -0x124;
        *(uint *)(puVar34 + 0x1c0) = (uint)(byte)puVar27[0x1f];
        puVar35 = puVar34;
FUN_0ca5f90e:
        uVar21 = (uint)(byte)unaff_r6[0x1f];
        *(short *)((int)((ulonglong)uVar40 >> 0x20) + 0x20) = (short)iVar10;
        *(short *)(puVar18 + 4) = (short)puVar27;
        puVar28 = puVar27;
        puVar36 = puVar35;
FUN_0ca5f914:
        puVar15 = (undefined2 *)((ulonglong)uVar40 >> 0x20);
        *(uint *)(puVar36 + 0x260) = uVar21;
        *(uint *)(puVar36 + 0x3a0) = (uint)(byte)puVar28[0x1f];
        sVar5 = (short)iVar10;
        puVar15[0x10] = sVar5;
        uVar6 = SUB42(puVar28,0);
        *(undefined2 *)(puVar18 + -0x8c) = uVar6;
        *(ushort **)(puVar36 + 0x40) = puVar22;
        *(undefined1 **)(puVar36 + 0xa0) = unaff_r6;
        *puVar15 = (short)uVar40;
        *(undefined2 *)(puVar18 + -0x118) = uVar6;
        *(undefined1 **)(puVar36 + 0x250) = unaff_r6;
        puVar15[0x10] = (short)uVar40;
        *(undefined2 *)(puVar18 + -0x118) = uVar6;
        *(undefined1 **)(puVar36 + 0x290) = unaff_r6;
        puVar15[0x10] = sVar5;
        *(undefined2 *)(puVar18 + -0x118) = uVar6;
        *(undefined1 **)(puVar36 + 0x3e0) = unaff_r6;
        *(undefined2 *)(puVar18 + -0x118) = uVar6;
        *(undefined1 **)(puVar36 + 0x2c0) = puVar28;
        iVar9 = *(int *)(puVar36 + 0xd0);
        uVar7 = (undefined2)*(undefined4 *)(puVar36 + 0x1f0);
        *puVar15 = uVar7;
        *(undefined2 *)(iVar9 + 4) = uVar6;
        iVar9 = *(int *)(puVar36 + 0x100);
        puVar15[0x10] = sVar5 + 0xac;
        *(undefined2 *)(iVar9 + 4) = uVar6;
        iVar9 = *(int *)(puVar36 + 400);
        puVar15[0x10] = uVar7;
        *(undefined2 *)(iVar9 + 4) = uVar6;
        iVar9 = *(int *)(puVar36 + 0x1c0);
        *(undefined2 *)(iVar9 + 4) = uVar6;
        puVar15[0x10] = uVar7;
        *(undefined2 *)(iVar9 + 4) = uVar6;
        *puVar15 = uVar7;
        *(undefined2 *)(iVar9 + 4) = uVar6;
        uVar6 = (undefined2)((int)puVar22 << 10);
        *(undefined2 *)(iVar9 + -0xe0) = uVar6;
        *(undefined2 *)(iVar9 + -0xe0) = uVar6;
        *puVar15 = uVar7;
        *(undefined2 *)(iVar9 + -0xe0) = uVar6;
        puVar15[0x10] = uVar7;
        *(undefined2 *)(iVar9 + -0xe0) = uVar6;
        uVar29 = *(undefined4 *)(puVar36 + 0x170);
        *puVar15 = uVar7;
        *(short *)(iVar9 + -0x114) = (short)uVar29;
        uVar29 = *(undefined4 *)(puVar36 + 0x340);
        puVar15[0x10] = uVar7;
        *(short *)(iVar9 + -0x114) = (short)uVar29;
        uVar29 = *(undefined4 *)(puVar36 + 0x3a0);
        *puVar15 = 0xf9e8;
        _UNK_0ca5fa3c = (undefined2)uVar29;
        *(undefined2 *)(iVar9 + -0x13c) = _UNK_0ca5fa3c;
        puVar15[0x10] = 0xfa70;
        *(undefined2 *)(iVar9 + -0x13c) = _UNK_0ca5fa3c;
        *puVar15 = (short)((ulonglong)uVar40 >> 0x20);
        *(undefined2 *)(iVar9 + -0x13c) = _UNK_0ca5fa3c;
        puVar15[0x10] = 0xfc40;
        *(undefined2 *)(iVar9 + -0x13c) = _UNK_0ca5fa3c;
        *puVar15 = 0xfcb8;
        *(undefined2 *)(iVar9 + -0x13c) = _UNK_0ca5fa3c;
        puVar15[0x10] = 0xfd50;
        *(undefined2 *)(iVar9 + -0x13c) = _UNK_0ca5fa3c;
        *puVar15 = 0xfdd8;
        *(undefined2 *)(iVar9 + -0x13c) = _UNK_0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fac0) is written */
        _UNK_0ca5fac0 = 0xfac0;
        *(undefined2 *)(iVar9 + -0x13c) = _UNK_0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fbe8) is written */
        _UNK_0ca5fbe8 = 0xfdd8;
        *(undefined2 *)(iVar9 + -0x13c) = _UNK_0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fd10) is written */
        *(undefined2 *)(iVar9 + -0x13c) = _UNK_0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5fd10) is written */
        _UNK_0ca5fd10 = 0xfdd8;
                    /* WARNING: Read-only address (ram,0x0ca5fa3c) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fb64) is written */
        _UNK_0ca5fb64 = _UNK_0ca5fa3c;
                    /* WARNING: Read-only address (ram,0x0ca5f748) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f748) is written */
        _UNK_0ca5f748 = 0xfdd8;
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f594) is written */
        _UNK_0ca5f594 = 0xfe28;
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5f4ac) is written */
        _UNK_0ca5f4ac = 0xf4ac;
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
        piVar11 = (int *)(puVar36 + 0x120);
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5fdf4) is written */
        _UNK_0ca5fdf4 = 0xfe28;
        puVar18 = puVar36 + 0x3e0;
        *(undefined2 *)(puVar36 + 0x3e4) = 0xfe28;
        *(undefined2 *)(puVar36 + 0x3e4) = 0xfe28;
        uVar6 = SUB42(piVar11,0);
        *(undefined2 *)(puVar36 + 0x35c) = uVar6;
        *(undefined2 *)(puVar36 + 0x3e4) = 0xfe28;
        *(undefined2 *)(puVar36 + 0x29c) = uVar6;
        *(undefined2 *)(puVar36 + 0x3e4) = 0xfe28;
        *(short *)(puVar36 + 0x220) = (short)(puVar36 + 0x3f0);
        *(undefined2 *)(puVar36 + 0x3e4) = 0xfe28;
        *(undefined2 *)(puVar36 + 0x200) = uVar6;
        *(undefined2 *)(puVar36 + 0x3e4) = 0xfe28;
        puVar16 = (undefined4 *)(puVar36 + 0x170);
        *(undefined2 *)(puVar36 + 0x3e4) = 0xfe28;
        *(undefined2 *)(puVar36 + 400) = uVar6;
        *(undefined2 *)(puVar36 + 0x3e4) = 0xfe28;
        puVar20 = (undefined4 *)(puVar36 + 0x150);
        *(short *)(puVar36 + 400) = (short)(puVar36 + 0x3f0);
        *(undefined2 *)(puVar36 + 0x3e4) = 0xfe28;
        unaff_r6 = puVar36 + 0x130;
        iVar9 = (int)puVar20 * 4;
        uVar7 = (undefined2)iVar9;
        *(undefined2 *)(puVar36 + 0x3e4) = uVar7;
        puVar39 = puVar36 + 0xf0;
        piVar19 = (int *)((int)puVar20 * 4);
        *(undefined2 *)(puVar36 + 0x3e4) = uVar7;
        puVar31 = puVar36 + 0xf0;
        if (puVar36[0x14f] == '\0') break;
        *(undefined2 *)puVar16 = uVar6;
        *(undefined2 *)(puVar36 + 0x3e4) = uVar7;
        if (puVar36[0x14f] == '\0') {
          _UNK_0ca5f4ac = 0xf4ac;
          _UNK_0ca5f594 = 0xfe28;
          _UNK_0ca5f748 = 0xfdd8;
          _UNK_0ca5fb64 = _UNK_0ca5fa3c;
          _UNK_0ca5fd10 = 0xfdd8;
          _UNK_0ca5fdf4 = 0xfe28;
          halt_baddata();
        }
        *(undefined2 *)(puVar36 + 400) = uVar6;
        *(undefined2 *)(puVar36 + 0x3e4) = uVar7;
        if (puVar36[0x14f] == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca5fb60:
        *(short *)(puVar16 + 8) = (short)piVar19;
        *(short *)(puVar18 + 4) = (short)iVar9;
        puVar31 = puVar39;
        if (piVar11 != (int *)0x0) break;
code_r0x0ca5fba8:
        *(short *)(puVar16 + 8) = (short)piVar19;
        *(short *)(puVar18 + 4) = (short)iVar9;
        software_bkpt(0x3c);
        *(short *)(puVar18 + 4) = (short)iVar9;
        *piVar11 = (int)piVar19;
        piVar11[1] = (int)(puVar39 + 0x2c0);
        piVar11[2] = (int)unaff_r6;
        piVar11[3] = iVar9;
        piVar11 = piVar11 + 4;
code_r0x0ca5fbb8:
        *(short *)(puVar16 + 8) = (short)piVar11;
        uVar6 = (undefined2)iVar9;
        *(undefined2 *)(puVar18 + 4) = uVar6;
        *puVar16 = puVar20;
        *(undefined2 *)(puVar18 + 4) = uVar6;
        puVar16[1] = puVar18;
        puVar16[2] = (int)puVar20 << 2;
        puVar16[3] = unaff_r6;
        puVar16[4] = iVar9;
        *(short *)(puVar16 + 0xd) = (short)piVar19;
        *(undefined2 *)(puVar18 + 4) = uVar6;
        *piVar19 = (int)unaff_r6;
        piVar19[1] = iVar9;
        puVar30 = (undefined4 *)((int)puVar20 << 0x14);
        *(undefined2 *)(puVar18 + 4) = 0;
        puVar17 = puVar16 + 5;
code_r0x0ca5fbd4:
        *puVar30 = puVar18;
        puVar30[1] = puVar30;
        *(undefined2 *)(puVar18 + 4) = 0;
        iVar9 = *piVar11;
        *(short *)(iVar9 + 4) = (short)piVar11[4];
        puVar16 = puVar17 + 4;
        piVar13 = piVar11 + -0x36;
        *(short *)puVar16 = (short)piVar13;
        *(short *)(iVar9 + 0x10) = (short)puVar17[3];
        puVar18 = *(undefined **)(iVar9 + 0xc);
        piVar19 = *(int **)(iVar9 + 0x10);
        iVar9 = *(int *)(iVar9 + 0x18);
code_r0x0ca5fbf8:
        piVar13 = piVar13 + -0x3a;
        puVar20 = (undefined4 *)*piVar19;
        *(short *)(puVar17 + 0xc) = (short)piVar13;
        *(short *)(puVar18 + 4) = (short)iVar9;
        piVar19 = puVar20 + 2;
        puVar30 = (undefined4 *)*puVar20;
code_r0x0ca5fc08:
        *(short *)(puVar17 + 0xc) = (short)piVar19;
        *(short *)(puVar18 + 4) = (short)iVar9;
        *(short *)(puVar18 + 4) = (short)piVar19[1];
        piVar12 = piVar13 + -0x35;
        puVar18 = (undefined *)*puVar30;
        piVar19 = (int *)puVar30[1];
        puVar20 = (undefined4 *)puVar30[3];
        unaff_r6 = (undefined1 *)puVar30[4];
        iVar9 = (int)puVar20 << 0x1a;
        *(undefined2 *)(puVar18 + 4) = 0;
        if (iVar9 == 0) {
          *(short *)(puVar17 + 0xc) = (short)piVar12;
          *(undefined2 *)(puVar18 + 4) = 0;
          if (SBORROW4((int)piVar13,0xd4)) {
            *(undefined2 *)(puVar18 + 4) = 0;
            coprocessor_store(0xf,in_cr7,piVar13 + -0x3d);
            coprocessor_storelong(0xf,in_cr7,unaff_r8);
            puVar20 = (undefined4 *)((int)puVar20 << 2);
            *(undefined2 *)(puVar18 + 4) = 0;
            coprocessor_storelong(0xf,in_cr7,in_r12 + -0x3d0);
            piVar13 = piVar13 + 0xa6;
            in_r12 = in_r12 + -0x3d0;
            coprocessor_loadlong(0xf,in_cr7,in_r12);
code_r0x0ca5fd58:
            *(short *)puVar16 = (short)piVar13;
            *(undefined2 *)(puVar18 + 4) = 0;
            coprocessor_store(0xf,in_cr7,in_r12 + 0x3d0);
            piVar19 = (int *)((int)puVar20 << 10);
            *(undefined2 *)(puVar18 + 4) = 0;
            coprocessor_moveto(0xf,4,7,iVar9,in_cr8,in_cr4);
code_r0x0ca5fd68:
            *(short *)(puVar17 + 0xc) = (short)piVar19;
            *(undefined2 *)(puVar18 + 4) = 0;
            coprocessor_moveto(0xf,7,7,iVar9,in_cr12,in_cr4);
code_r0x0ca5fd70:
            *(undefined2 *)(puVar18 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          piVar11 = piVar13 + -0x61;
          if (SBORROW4((int)piVar12,0xb0)) {
            *(short *)(puVar17 + 0xc) = (short)piVar19;
            *(undefined2 *)(puVar18 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          *(undefined2 *)(puVar18 + 4) = 0;
          if (SBORROW4((int)piVar12,0xb0)) {
            bVar38 = SBORROW4((int)piVar11,0xac);
            piVar12 = piVar13 + -0x8c;
            if (piVar11 < (int *)0xac || piVar12 == (int *)0x0) {
              do {
                *(undefined2 *)(puVar18 + 4) = 0;
                unaff_r6 = (undefined1 *)((uint)puVar20 >> 0xe);
                *(undefined2 *)(puVar18 + 4) = 0;
                if (bVar38) goto code_r0x0ca5fca0;
              } while( true );
            }
code_r0x0ca5fce0:
            *(short *)(puVar18 + 4) = (short)((int)puVar20 << 10);
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0x34,0xca5fce4);
            (*pcVar1)();
          }
          *(undefined2 *)(puVar18 + 4) = 0;
          puVar30 = (undefined4 *)0x0;
          puVar17 = puVar16;
          if (puVar39 != (undefined1 *)0xfffffd40) goto code_r0x0ca5fbd4;
          *(undefined2 *)(puVar18 + 4) = 0;
          software_hlt(0x3c);
          unaff_r6 = (undefined1 *)((int)puVar20 << 0x1e);
          *(undefined2 *)(puVar18 + 4) = 0;
          puVar39 = (undefined1 *)0xfffffd48;
          piVar19 = piRamfffffd40;
          goto code_r0x0ca5fba8;
        }
        if (piVar13 == (int *)0x1a4) {
          *(short *)(puVar17 + 0xc) = (short)piVar19;
          *(undefined2 *)(puVar18 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        piVar11 = piVar13 + -0x9e;
        if (piVar11 != (int *)0x0) goto code_r0x0ca5fb60;
        piVar11 = piVar13 + -0xd4;
        if (piVar11 != (int *)0x0) goto code_r0x0ca5fbb8;
        piVar19 = (int *)((int)puVar20 << 2);
        *(undefined2 *)(puVar18 + 4) = 0;
        piVar11 = (int *)0x0;
        if (((uint)puVar20 & 0x40000000) != 0) goto code_r0x0ca5fba8;
        bVar38 = false;
        piVar13 = piVar13 + -0x109;
        *(short *)(puVar17 + 0xc) = (short)piVar13;
        *(undefined2 *)(puVar18 + 4) = 0;
        while( true ) {
          *(short *)(puVar17 + 0xc) = (short)piVar13;
          *(undefined2 *)(puVar18 + 4) = 0;
          puVar30 = puVar20;
          if ((int)piVar13 < 0 != bVar38) goto code_r0x0ca5fc08;
          piVar19 = (int *)((int)puVar20 << 2);
          *(undefined2 *)(puVar18 + 4) = 0;
          if (piVar19 != (int *)0x0 && (int)piVar19 < 0 == bVar38) goto code_r0x0ca5fd58;
          puVar20 = (undefined4 *)((uint)puVar20 >> 10);
          *(undefined2 *)(puVar18 + 4) = 0;
          piVar12 = piVar13;
          if (puVar20 == (undefined4 *)0x0 || bVar38 != false) {
            if (0x74 < (int)piVar13) goto code_r0x0ca5fce0;
            goto code_r0x0ca5fd68;
          }
code_r0x0ca5fca0:
          *(short *)puVar16 = (short)piVar12;
          *(undefined2 *)(puVar18 + 4) = 0;
          if (bVar38 != false) break;
          *(short *)(puVar17 + 0xc) = (short)piVar12;
          *(undefined2 *)(puVar18 + 4) = 0;
          bVar38 = SBORROW4((int)piVar12,0x90);
          piVar13 = piVar12 + -0x24;
          if ((int)piVar12 < 0x90) goto code_r0x0ca5fd70;
          *(short *)puVar16 = (short)piVar13;
          *(undefined2 *)(puVar18 + 4) = 0;
          if ((int)piVar12 < 0x90) goto code_r0x0ca5fbf8;
        }
        *(undefined2 *)(puVar18 + 4) = 0;
        software_interrupt(0xec);
        puVar31 = (undefined1 *)((uint)puVar20 >> 0x12);
        uVar8 = (ushort)((uint)puVar20 >> 0x12);
        *(ushort *)(puVar18 + 4) = uVar8;
        *(ushort *)(puVar18 + 4) = uVar8;
        puVar20[6] = piVar12;
        *(int **)(unaff_r6 + 0x4c) = piVar12;
        *(int **)(puVar18 + 0x50) = piVar12;
        *(ushort *)(puVar18 + 4) = uVar8;
        param_2 = (ushort *)(puVar20 + 0x2b);
        *(ushort *)(puVar18 + 4) = uVar8;
        bVar3 = unaff_r6[0x1f];
        *(ushort *)(puVar18 + 4) = uVar8;
        uVar29 = *(undefined4 *)(bVar3 + 0x74);
        uVar40 = CONCAT44(puVar16,uVar29);
        *(ushort *)(puVar18 + 4) = uVar8;
        *unaff_r6 = (char)uVar29;
        *(short *)(puVar17 + 0xc) = (short)uVar29;
        *(ushort *)(puVar18 + 4) = uVar8;
        *puVar31 = (char)uVar29;
        iVar10 = ((uint)param_2 >> 10) - 0x40;
FUN_0ca5f77a:
        puVar14 = (ushort *)((ulonglong)uVar40 >> 0x20);
        uVar4 = (undefined1)uVar40;
        *(undefined1 *)(iVar10 + 1) = uVar4;
        *(undefined1 *)((int)param_2 + 1) = uVar4;
        *(undefined1 *)(param_2 + 1) = uVar4;
        puVar14[0x10] = (ushort)uVar40;
        *(short *)(puVar18 + 4) = (short)puVar31;
        unaff_r6[2] = uVar4;
        puVar31[3] = uVar4;
        puVar18[0xf] = puVar31[0x1f];
        iVar23 = (int)param_2 - (int)puVar18;
        uVar6 = (undefined2)iVar23;
        *(undefined2 *)(puVar18 + 4) = uVar6;
        puVar14[0x10] = (short)iVar10 - 0x1a4;
        *(undefined2 *)(puVar18 + 4) = uVar6;
        *puVar14 = (ushort)*(byte *)(iVar10 + -0x198);
        *(undefined2 *)(puVar18 + 4) = uVar6;
        *puVar14 = (ushort)*(byte *)(iVar23 + 0xe);
        *(undefined2 *)(puVar18 + 4) = uVar6;
        puVar14[0x10] = (short)iVar10 - 0x220;
        *(undefined2 *)(puVar18 + 4) = uVar6;
        *(undefined2 *)(puVar18 + 4) = uVar6;
        bVar3 = *(byte *)((int)param_2 * 0x400 + 0x14);
        unaff_r6 = (undefined1 *)((int)param_2 * 0x10000);
        *(undefined2 *)(puVar18 + 4) = uVar6;
        puVar22 = (ushort *)((int)param_2 * 0x100000);
        *(undefined2 *)(puVar18 + 4) = uVar6;
        *puVar14 = (ushort)*(byte *)(bVar3 + 0x1f);
        *(undefined2 *)(puVar18 + 4) = uVar6;
        bVar3 = *(byte *)(iVar10 + -0x225);
        uVar40 = CONCAT44(puVar14,(uint)bVar3);
        puVar14[0x10] = (ushort)(ushort *)(iVar10 + -0x244);
        *(undefined2 *)(puVar18 + 4) = uVar6;
        *(ushort *)(iVar10 + -0x244) = (ushort)bVar3;
        iVar9 = iVar10 + -0x254;
        *puVar22 = (ushort)*(byte *)(iVar23 + 0x1f);
        bVar2 = unaff_r6[0x1f];
        *(undefined2 *)(puVar18 + 4) = 0;
        *(ushort *)(iVar10 + -0x246) = (ushort)bVar2;
        bVar2 = unaff_r6[0x1f];
        *puVar14 = (ushort)bVar3;
        *(undefined2 *)(puVar18 + 4) = 0;
        *(ushort *)(bVar2 + 0xe) = (ushort)bVar2;
        *(undefined2 *)(puVar18 + 4) = 0;
        *(undefined2 *)(bVar3 + 0x12) = 0;
        bVar2 = unaff_r6[0x1f];
        puVar24 = (undefined1 *)((int)param_2 << 0x1e);
        *(undefined2 *)(puVar18 + 4) = 0;
        *(ushort *)(bVar2 + 0x22) = (ushort)bVar2;
        uVar21 = (uint)(byte)unaff_r6[0x1f];
        *puVar14 = (ushort)bVar3;
        *(undefined2 *)(puVar18 + 4) = 0;
        puVar32 = puVar39;
FUN_0ca5f84c:
        iVar10 = (int)((ulonglong)uVar40 >> 0x20);
        puVar22[0x11] = (ushort)uVar21;
        *(short *)(iVar10 + 0x20) = (short)uVar40;
        *(short *)(puVar18 + 4) = (short)puVar24;
        *(short *)(iVar10 + 0x24) = (short)uVar40;
        uVar21 = (uint)(byte)unaff_r6[0x1f];
        puVar25 = puVar24;
        puVar33 = puVar32;
FUN_0ca5f858:
        puVar15 = (undefined2 *)((ulonglong)uVar40 >> 0x20);
        iVar10 = (int)uVar40;
        unaff_r6 = (undefined1 *)((int)puVar22 * 0x40);
        uVar6 = SUB42(puVar25,0);
        *(undefined2 *)(puVar18 + 4) = uVar6;
        *(short *)(iVar10 + 0x28) = (short)uVar21;
        bVar3 = unaff_r6[0x1f];
        *puVar15 = (short)uVar40;
        *(undefined2 *)(puVar18 + 4) = uVar6;
        *(ushort *)(iVar9 + 0x28) = (ushort)bVar3;
        bVar3 = unaff_r6[0x1f];
        *(undefined2 *)(puVar18 + 4) = uVar6;
        *(ushort *)(iVar10 + 0x38) = (ushort)bVar3;
        *(ushort *)(puVar18 + -0x94) = (ushort)(byte)puVar25[0x1f];
        *(undefined2 *)(puVar18 + -200) = uVar6;
        *(short *)(puVar33 + 0x2fa) = (short)(puVar33 + 0x2c0);
        *(short *)(iVar10 + 0x3c) = (short)uVar40;
        *(undefined2 *)(puVar18 + -400) = uVar6;
        *(short *)(unaff_r6 + 0x3e) = (short)((int)puVar22 << 6);
        uVar8 = *puVar22;
        *(undefined2 *)(puVar18 + -0x31c) = uVar6;
        *puVar15 = *(undefined2 *)(uVar8 + 0x10);
        *(undefined2 *)(puVar18 + -0x31c) = uVar6;
        *(undefined2 *)(puVar18 + -0x31c) = uVar6;
        uVar7 = (undefined2)((int)puVar22 * 4);
        puVar15[0x10] = uVar7;
        *(undefined2 *)(puVar18 + -0x31c) = uVar6;
        uVar40 = CONCAT44(puVar15,(uint)*(ushort *)((int)puVar22 * 4 + 0x22));
        puVar15[0x10] = uVar7;
        *(undefined2 *)(puVar18 + -0x3c8) = uVar6;
        *(undefined2 *)(puVar18 + -0x3c8) = uVar6;
        iVar10 = (int)puVar22 << 2;
        *(undefined2 *)(puVar18 + -0x468) = uVar6;
        puVar18 = puVar18 + -0x508;
        puVar26 = puVar25;
        puVar34 = puVar33;
      }
      bVar3 = unaff_r6[0x1f];
      iVar9 = (int)puVar20 << 10;
      *(short *)(puVar18 + 4) = (short)iVar9;
      *(int *)(puVar31 + -4) = iVar9;
      *(undefined1 **)(puVar31 + -8) = unaff_r6;
      *(uint *)(puVar31 + -0xc) = (uint)bVar3;
      *(int **)(puVar31 + -0x10) = piVar19;
      bVar3 = unaff_r6[0x1f];
      *(short *)(puVar16 + 8) = (short)piVar19;
      *(short *)(puVar18 + 4) = (short)iVar9;
      *(undefined4 *)(puVar31 + -0x14) = uVar37;
      *(int *)(puVar31 + -0x18) = iVar9;
      *(uint *)(puVar31 + -0x1c) = (uint)bVar3;
      *(int **)(puVar31 + -0x20) = piVar19;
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
    case 1:
      goto FUN_0ca5f858;
    case 2:
    case 7:
      goto FUN_0ca5f84c;
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
      goto FUN_0ca5f77a;
    case 0x17:
      goto FUN_0ca5f914;
    case 0x2b:
      goto FUN_0ca5f90e;
    }
  }
  return;
}


