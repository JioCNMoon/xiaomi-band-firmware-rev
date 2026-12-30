// FUN_0ca2cd50 @ 0xca2cd50  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca2d10e) */
/* WARNING: Removing unreachable block (ram,0x0ca2d116) */
/* WARNING: Removing unreachable block (ram,0x0ca2d11e) */
/* WARNING: Removing unreachable block (ram,0x0ca2d97e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0ca2cd50(undefined4 param_1,ushort *param_2,int param_3,int param_4)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  ushort uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  ushort uVar10;
  short sVar11;
  byte bVar12;
  short sVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  ushort *puVar17;
  int *piVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined4 *puVar21;
  int iVar22;
  undefined *puVar23;
  int unaff_r4;
  int *piVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  int unaff_r5;
  uint uVar27;
  int unaff_r6;
  int iVar28;
  int *piVar29;
  undefined1 *puVar30;
  short sVar31;
  int iVar32;
  int *piVar33;
  undefined *puVar34;
  undefined1 **ppuVar35;
  undefined4 *puVar36;
  undefined1 *puVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  ushort *puStack00000000;
  byte in_stack_0000029d;
  byte in_stack_000002da;
  undefined1 *apuStack_1d0 [116];
  
  *(short *)(param_3 + 4) = (short)(unaff_r5 << 10);
  *(int *)(unaff_r4 + 8) = unaff_r4;
  iVar32 = (uint)*(byte *)(unaff_r6 + 0x1d) * 0x40000;
  *(undefined2 *)(param_3 + 4) = 0;
  *(int *)(param_4 + 0x34) = unaff_r4;
  param_2[0x10] = (ushort)param_1;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined4 *)(iVar32 + 0x34) = param_1;
  iVar28 = (uint)*(byte *)(unaff_r6 + 0x1d) * 0x4000;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 0x44) = param_1;
  *(char *)(param_4 + 0xf) = (char)param_1;
  *(int *)(iVar32 + 0x4c) = unaff_r4;
  sVar31 = (ushort)*(byte *)(iVar28 + 0x1d) << 10;
  *(short *)(param_3 + 4) = sVar31;
  *(int *)(param_2 + 0x30) = unaff_r4;
  uVar6 = (ushort)param_2;
  param_2[0x10] = uVar6;
  *(short *)(param_3 + 4) = sVar31;
  iVar22 = (uint)*(byte *)(iVar28 + 0x1d) * 0x400;
  *(short *)(param_3 + 4) = sVar31;
  uVar7 = (ushort)iVar22;
  param_2[0x10] = uVar7;
  *(short *)(param_3 + 4) = sVar31;
  param_2[0x10] = uVar6;
  *(short *)(param_3 + 4) = sVar31;
  *(char *)(iVar28 + 0xe) = (char)*(undefined4 *)(param_2 + 0x1c);
  iVar32 = *(int *)(iVar22 + 0x38);
  bVar2 = *(byte *)(iVar28 + 0x1d);
  *(undefined2 *)(param_3 + 4) = 0;
  *(char *)(iVar28 + 0xe) = (char)*(undefined4 *)(iVar32 + 0x4c);
  bVar3 = *(byte *)(iVar28 + 0x1d);
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined1 *)(*(byte *)(iVar28 + 0x1d) + 0xe) = 0;
  iVar32 = *(int *)(iVar28 + 0x7c);
  *param_2 = uVar6;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined1 *)((uint)bVar3 * 0x4000 + 3) = 0;
  *param_2 = (ushort)iVar32;
  *(undefined2 *)(param_3 + 4) = 0;
  *(char *)(iVar32 + 4) = (char)iVar32;
  *(undefined2 *)(param_3 + 4) = 0;
  *(char *)(iVar22 + 0xe) = (char)iVar32;
  *(char *)((uint)bVar2 * 0x40000 + 0xd) = (char)&stack0x000002c0;
  *(undefined2 *)(param_3 + 4) = 0;
  uVar4 = SUB41(&stack0x000002c0,0);
  *(undefined1 *)(param_2 + 10) = uVar4;
  bVar2 = *(byte *)(iVar28 + 0x1d);
  iVar32 = (uint)bVar2 * 0x400;
  uVar8 = (undefined2)iVar32;
  *(undefined2 *)(param_3 + 4) = uVar8;
  *(undefined1 *)(bVar2 + 0x1f) = uVar4;
  *param_2 = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar8;
  *param_2 = uVar7;
  *(undefined2 *)(param_3 + 4) = uVar8;
  *param_2 = (ushort)*(byte *)((int)param_2 + 3);
  *(undefined2 *)(param_3 + 4) = uVar8;
  *(undefined1 *)(iVar28 + 0xd) = uVar4;
  *(undefined1 *)(iVar32 + 0xd) = *(undefined1 *)(iVar32 + 3);
  *(undefined1 *)(iVar32 + 0xd) = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar8;
  *(undefined2 *)(param_3 + 4) = uVar8;
  *param_2 = (ushort)*(byte *)(iVar28 + 0xc);
  *(undefined2 *)(param_3 + 4) = uVar8;
  iVar32 = (uint)*(byte *)(iVar28 + 0x1d) * 0x400;
  uVar8 = (undefined2)iVar32;
  *(undefined2 *)(param_3 + 4) = uVar8;
  bVar2 = *(byte *)(iVar32 + 0xf);
  param_2[0x10] = uVar7;
  *(undefined2 *)(param_3 + 4) = uVar8;
  param_2[0x10] = (ushort)bVar2;
  *(undefined2 *)(param_3 + 4) = uVar8;
  *(undefined2 *)(param_3 + 4) = uVar8;
  param_2[0x10] = (ushort)*(byte *)(iVar32 + 0x15);
  *(undefined2 *)(param_3 + 4) = uVar8;
  iVar32 = (uint)*(byte *)(iVar28 + 0x1d) * 0x400;
  *(undefined2 *)(param_3 + 4) = uVar9;
  param_2[0x10] = (ushort)in_stack_000002da;
  *(undefined2 *)(param_3 + 4) = uVar9;
  *param_2 = uVar7;
  *(undefined2 *)(param_3 + 4) = uVar9;
  bVar2 = *(byte *)(iVar32 + 0x1c);
  param_2[0x10] = uVar7;
  uVar9 = (undefined2)iVar32;
  *(undefined2 *)(param_3 + 4) = uVar9;
  *(short *)(*(byte *)(iVar32 + 0x1f) + 10) = (short)&stack0x000002c0;
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(iVar28 + 0x1d) << 10;
  *(undefined1 *)(iVar22 + 0xc) = uVar5;
  *(ushort *)(param_3 + 0x16) = uVar10;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(iVar28 + 0x20) = uVar10;
  *(byte *)(iVar22 + 0xc) = bVar2;
  *(ushort *)(iVar22 + 0x24) = uVar10;
  uVar5 = SUB41(&stack0x000002c0,0);
  *(undefined1 *)(iVar22 + 0xc) = uVar5;
  uVar10 = (ushort)bVar2;
  *(ushort *)(bVar2 + 0x28) = uVar10;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(iVar28 + 0x1d) << 10;
  sVar31 = *(byte *)(iVar28 + 0x1d) - 2;
  *(short *)(param_3 + 4) = sVar31;
  *(byte *)(uVar10 + 0xc) = bVar2;
  *(short *)(param_3 + 4) = sVar31;
  *(ushort *)(param_3 + 4) = *(byte *)(iVar28 + 0x1d) + 2;
  uVar6 = (ushort)(*(byte *)(iVar28 + 0x1d) >> 2);
  *(ushort *)(param_3 + 4) = uVar6;
  *(ushort *)(param_3 + 4) = uVar6;
  *(ushort *)(param_3 + 4) = *(byte *)(iVar28 + 0x1d) - 2;
  *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Read-only address (ram,0x0ca2d1e0) is written */
  uRam0ca2d1e0 = 0xd1e0;
  *(undefined2 *)(param_3 + 4) = 0xd170;
                    /* WARNING: Read-only address (ram,0x0ca2d200) is written */
  uRam0ca2d200 = 0xd088;
  *(undefined2 *)(param_3 + 4) = 0xd2b8;
  *(undefined2 *)(param_3 + 4) = 0xd300;
                    /* WARNING: Read-only address (ram,0x0ca2d30a) is written */
  *(undefined2 *)(param_3 + 4) = 0xd300;
                    /* WARNING: Read-only address (ram,0x0ca2d30a) is written */
                    /* WARNING: Read-only address (ram,0x0ca2d30a) is written */
  UNK_0ca2d30a = SUB41(&stack0x000002c0,0);
  puVar19 = &stack0x00000230;
  iVar32 = 0;
  sVar31 = 0;
  ppuVar35 = apuStack_1d0;
  if (&stack0x00000000 == (ushort **)0xfffffd40) {
    piVar15 = (int *)&stack0x00000390;
    piVar16 = (int *)&stack0x00000240;
    if ((int *)&stack0x00000390 != (int *)0x0) {
      do {
        *(short *)(puVar19 + 4) = (short)iVar32;
        puVar19 = (undefined1 *)*piVar15;
        piVar14 = piVar15 + 4;
        *(undefined2 *)(puVar19 + 4) = 0;
        piVar24 = (int *)piVar16[1];
        piVar29 = (int *)piVar16[2];
        piVar18 = piVar16 + 4;
        bVar2 = *(byte *)((int)piVar29 + 0x1d);
LAB_0ca2d020:
        bVar40 = SCARRY4((uint)bVar2,2);
        *(ushort *)(puVar19 + 4) = bVar2 + 2;
        puVar19 = (undefined1 *)*piVar24;
        piVar24 = (int *)piVar24[2];
        uVar4 = SUB41(piVar14,0);
        *(undefined1 *)(*(byte *)((int)piVar29 + 0x1d) + 8) = uVar4;
        iVar32 = *piVar24;
        iVar22 = piVar24[2];
        sVar31 = (short)piVar14;
        *(short *)(piVar16 + 0xc) = sVar31;
        *(short *)(puVar19 + 4) = (short)iVar22;
        piVar24 = *(int **)(iVar32 + 4);
        puVar23 = &UNK_0ca2d2fc;
        *(short *)(puVar19 + 4) = (short)*(undefined4 *)(iVar32 + 0xc);
FUN_0ca2d040:
        puVar23[8] = (char)piVar24;
        piVar33 = (int *)((uint)*(byte *)((int)piVar29 + 0x1d) * 0x400);
        *(short *)(puVar19 + 4) = (short)piVar33;
        iVar32 = *piVar33;
        piVar29 = (int *)piVar33[2];
        puVar23[8] = uVar4;
        iVar22 = piVar33[4];
        *(char *)(piVar33[3] + 8) = (char)piVar24;
        piVar24 = *(int **)(iVar22 + 8);
        *(short *)(piVar16 + 0xc) = sVar31;
        *(short *)(iVar32 + 4) = (short)piVar24;
        puVar19 = (undefined1 *)*piVar24;
        iVar32 = piVar24[3];
        uVar27 = (uint)*(byte *)((int)piVar29 + 0x1d);
        piVar24 = (int *)(uVar27 << 0xe);
        uVar8 = (undefined2)iVar32;
        *(undefined2 *)(puVar19 + 4) = uVar8;
        puStack00000000 = param_2;
        if (uVar27 == 0) {
LAB_0ca2d128:
          uVar8 = (undefined2)(uVar27 << 2);
          *(undefined2 *)(puVar19 + 4) = uVar8;
          if (uVar27 == 0 || bVar40) {
            *(char *)((int)piVar24 + 5) = (char)piVar24;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0x6c,0xca2d15c);
            (*pcVar1)();
          }
          *(undefined2 *)(puVar19 + 4) = uVar8;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x1c,0xca2d134);
          (*pcVar1)();
        }
        bVar38 = (*(byte *)((int)piVar29 + 0x1d) & 0x40) != 0;
        puVar23 = (undefined *)((uint)*(byte *)((int)piVar29 + 0x1d) * 0x4000000);
        bVar39 = (int)puVar23 < 0;
        *(undefined2 *)(puVar19 + 4) = uVar8;
        if (puVar23 != (undefined *)0x0) goto LAB_0ca2d098;
        piVar29 = (int *)0x0;
        *(undefined2 *)(puVar19 + 4) = uVar8;
        uVar27 = (uint)bRam0000001d;
        bVar38 = ((int)uVar27 >> 1 & 1U) != 0;
        iVar32 = (int)uVar27 >> 2;
        bVar39 = false;
        *(short *)(puVar19 + 4) = (short)iVar32;
        if (!bVar38) goto LAB_0ca2d100;
LAB_0ca2d088:
        bVar39 = false;
        *(short *)(piVar16 + 0xc) = sVar31;
        uVar8 = (undefined2)iVar32;
        *(undefined2 *)(puVar19 + 4) = uVar8;
        if (!bVar38) goto LAB_0ca2d140;
        bVar2 = *(byte *)((int)piVar29 + 0x1d);
        *(short *)(piVar16 + 0xc) = 0;
        *(undefined2 *)(puVar19 + 4) = uVar8;
        if (bVar38) {
LAB_0ca2d098:
          do {
            *(short *)(piVar16 + 0xc) = sVar31;
            uVar8 = (undefined2)iVar32;
            *(undefined2 *)(puVar19 + 4) = uVar8;
            if (!bVar38) goto FUN_0ca2d040;
            *(short *)(piVar16 + 0xc) = (short)piVar18;
            *(undefined2 *)(puVar19 + 4) = uVar8;
          } while (!bVar38);
          *(short *)(piVar16 + 0xc) = 0;
          *(undefined2 *)(puVar19 + 4) = uVar8;
          if (!bVar39) {
            *(short *)(piVar16 + 0xc) = sVar31;
            *(undefined2 *)(puVar19 + 4) = uVar8;
            if (bVar39) {
              *(char *)((int)piVar24 + 5) = (char)piVar24;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xa0,0xca2d174);
              (*pcVar1)();
            }
            do {
              *(short *)piVar18 = sVar31;
              uVar8 = (undefined2)iVar32;
              *(undefined2 *)(puVar19 + 4) = uVar8;
              if (bVar39) {
LAB_0ca2d1a0:
                *(char *)((int)piVar24 + 5) = (char)piVar24;
                software_interrupt(0x20);
                *(short *)(piVar16 + 0xc) = sVar31;
                *(undefined2 *)(puVar19 + 4) = uVar8;
                software_interrupt(0x40);
                *(undefined1 *)((int)piVar24 + 5) = uVar4;
                software_interrupt(0x4c);
FUN_0ca2d1b8:
                uVar5 = SUB41(piVar24,0);
                *(undefined1 *)((int)piVar24 + 5) = uVar5;
                software_interrupt(0x5c);
                *(short *)(piVar16 + 0xc) = sVar31;
                *(undefined2 *)(puVar19 + 4) = uVar8;
                software_interrupt(0x6c);
                *(undefined1 *)((int)piVar24 + 5) = uVar4;
                software_interrupt(0x7c);
                *(short *)(piVar16 + 0xc) = sVar31;
                *(undefined2 *)(puVar19 + 4) = uVar8;
                software_interrupt(0x84);
                puVar23[5] = uVar5;
                software_interrupt(0x90);
                *(undefined1 *)((int)piVar24 + 5) = uVar4;
                software_interrupt(0xa0);
                *(short *)(piVar16 + 0xc) = sVar31;
                *(undefined2 *)(puVar19 + 4) = uVar8;
                software_interrupt(0xd4);
                puVar23[5] = uVar5;
                software_interrupt(0xe0);
                *(undefined1 *)((int)piVar24 + 5) = uVar4;
                software_interrupt(0xf4);
                *(short *)(piVar16 + 0xc) = sVar31;
                *(undefined2 *)(puVar19 + 4) = uVar8;
                *(undefined1 *)((int)piVar24 + 5) = uVar4;
                *(short *)(piVar16 + 0xc) = sVar31;
                *(undefined2 *)(puVar19 + 4) = uVar8;
                *(undefined1 *)((int)piVar14 * 0x20000 + 3) = uVar5;
                *(undefined1 *)((int)piVar16 + 0x13) = 0;
                bVar2 = *(byte *)(iVar32 + 0x1f);
                iVar32 = (uint)bVar2 * 0x400;
                *(short *)(puVar19 + 4) = (short)iVar32;
                *(short *)(puVar19 + 4) = (short)iVar32;
                bVar2 = *(byte *)((uint)bVar2 * 0x40 + 0x1d);
                *(undefined1 *)(iVar32 + 2) = 0;
                bVar3 = *(byte *)(iVar32 + 0x1f);
                puVar30 = (undefined1 *)(uint)*(byte *)(bVar2 + 0x1d);
                do {
                  iVar32 = (uint)bVar3 * 4;
                  *(short *)(puVar19 + 4) = (short)iVar32;
                  bVar2 = puVar30[0x1d];
                  *(undefined1 *)(iVar32 + 2) = 0;
                  bVar3 = *(byte *)(iVar32 + 0x1f);
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(char *)(bVar3 + 2) = (char)((uint)piVar18 >> 8);
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  puVar23[2] = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  sVar31 = (short)puVar23;
                  *(short *)(piVar18 + 8) = sVar31;
                  *(undefined2 *)(puVar19 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  puVar19[2] = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  puVar23[2] = (byte)((uint)piVar18 >> 0x1e);
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  puVar23[2] = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  bVar3 = bRam0000001f >> 2;
                  *(ushort *)(puVar19 + 4) = (ushort)bVar3;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(ushort *)(puVar19 + 4) = (ushort)bVar3;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  puVar19[2] = (char)((int)piVar18 >> 3);
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(ushort *)(puVar19 + 4) = (ushort)bVar3;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 4) = 0;
                  *(undefined1 *)(*(byte *)(bVar2 + 0x1d) + 1) = 0;
                  sVar13 = bRam0000001f - 6;
                  *(undefined2 *)(puVar19 + 4) = 0;
                  *(short *)piVar18 = sVar31;
                  *(undefined2 *)(puVar19 + 4) = 0x34;
                  *(short *)piVar18 = sVar13;
                  *(undefined2 *)(puVar19 + 4) = 0x6c;
                  *(short *)(piVar18 + 8) = sVar31;
                  *(undefined2 *)(puVar19 + 4) = 0x9c;
                  puVar23[1] = 0x51;
                  uRamffffff52 = 0x51;
                  *(short *)(piVar18 + 8) = sVar31;
                  *(undefined2 *)(puVar19 + 4) = 0x9c;
                  *(short *)(piVar18 + 8) = sVar13;
                  *(undefined2 *)(puVar19 + 4) = 0x9c;
                  puVar23[1] = (char)sVar13;
                  uVar27 = (uint)bRam000000bb;
                  *(undefined2 *)(puVar19 + 4) = 0;
                  sVar11 = (short)(uVar27 * 0x400);
                  *(short *)(puVar19 + 4) = sVar11;
                  *(short *)piVar18 = sVar13;
                  *(short *)(puVar19 + 4) = sVar11;
                  *(short *)piVar18 = sVar31;
                  *(short *)(puVar19 + 4) = sVar11;
                  *(short *)(puVar19 + 4) = sVar11;
                  *(short *)(puVar19 + 4) = sVar11;
                  *(short *)(piVar18 + 0x18) = sVar31;
                  *(short *)(puVar19 + 0x7c) = sVar11;
                  puVar30 = puVar19 + 0x158;
                  *(short *)(puVar19 + 0x15c) = sVar11;
                  *(short *)(puVar19 + 0x15c) = sVar11;
                  *puVar30 = 0x75;
                  *(short *)(puVar19 + 0x15c) = sVar11;
                  *(short *)(puVar19 + 0x15c) = sVar11;
                  sVar31 = sVar11 + 0x20;
                  *(short *)(puVar19 + 0x15c) = sVar31;
                  *(short *)(puVar19 + 0x15c) = sVar31;
                  *(short *)(puVar19 + 0x15c) = sVar31;
                  puVar17 = (ushort *)(piVar18 + -0x13);
                  bVar2 = *(byte *)(uVar27 * 0x400 + 0x3f);
                  *(short *)(puVar19 + 0x15c) = sVar11 + -0x20;
                  *(ushort *)(puVar19 + 0x15c) = (ushort)bVar2 << 10;
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  *(undefined2 *)(puVar19 + 0x15c) = 0x5b8e;
                  bVar2 = *(byte *)(*(byte *)(bRam80978425 + 0x1d) + 0x1d);
                  uVar6 = (ushort)uRam7ffd7028;
                  *(ushort *)(piVar18 + -0xb) = uVar6;
                  *(undefined2 *)(puVar19 + 0x15c) = 0x8408;
                  uVar27 = (uint)*(byte *)(bVar2 + 0x1d);
                  uVar25 = *(undefined4 *)(uVar27 + 0x78);
                  bVar2 = *(byte *)(uVar27 + 0x1d);
                  *puVar17 = uVar6;
                  *(undefined2 *)(puVar19 + 0x15c) = 0x800b;
                  bVar3 = bRam8097802a;
                  uVar27 = (uint)bRam8097802a;
                  bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1d) + 0x1d);
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  sVar31 = *(short *)(bVar2 + 0xac);
                  uVar8 = (undefined2)(uVar27 * 0x400);
                  *(undefined2 *)(puVar19 + 0x15c) = uVar8;
                  *(undefined4 *)(uVar27 * 0x400 + 8) = uVar25;
                  *(short *)(piVar18 + -0xb) = sVar31;
                  *(undefined2 *)(puVar19 + 0x15c) = uVar8;
                  *(undefined4 *)(sVar31 + 0xc) = uVar25;
                  *(ushort *)(puVar19 + 0x15c) = (ushort)(bVar3 >> 2);
                  *(undefined4 *)(sVar31 + 0x4c) = uVar25;
                  bVar2 = *(byte *)((bVar3 >> 2) + 0x1f);
                  *(undefined4 *)(puVar19 + 0x1bc) = *(undefined4 *)(puVar19 + 0x1d0);
                  *(ushort *)(puVar19 + 0x15c) = (ushort)(bVar2 >> 2);
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  iVar32 = (uint)bVar2 * 0x4000000;
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  bVar2 = *(byte *)((uint)bVar2 * 0x4000000 + 0x1f);
                  *puVar17 = (ushort)*(undefined4 *)(piVar18[-3] + 0x40);
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  sVar31 = (ushort)bVar2 + (short)puVar30;
                  *(short *)(puVar19 + 0x15c) = sVar31;
                  *(short *)(puVar19 + 0x15c) = sVar31;
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  iVar22 = *(int *)(piVar18[0xc] + 0x74);
                  uVar27 = (uint)bRam0000001f;
                  *puVar30 = (char)iVar22;
                  uVar25 = *(undefined4 *)(uVar27 + 0x74);
                  *(char *)(iVar32 + 3) = (char)uVar25;
                  uVar6 = (ushort)uVar25;
                  *(ushort *)(piVar18 + -0xb) = uVar6;
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  *(char *)(iVar22 + 3) = (char)iVar22;
                  iVar22 = *(int *)(iVar22 + 0x74);
                  uVar27 = (uint)bRam0000001f;
                    /* WARNING: Ignoring partial resolution of indirect */
                  uVar4 = (undefined1)iVar22;
                  puRam00000000._3_1_ = uVar4;
                  *puVar17 = uVar6;
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  *(undefined1 *)(uVar27 + 4) = uVar4;
                  uVar25 = *(undefined4 *)(iVar22 + 0x74);
                  *(undefined1 *)(iVar22 + 6) = uVar4;
                  sVar31 = (short)uVar25;
                  *(short *)(piVar18 + -0xb) = sVar31;
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  *(undefined1 *)(iVar32 + 8) = uVar4;
                  uVar26 = *(undefined4 *)(iVar32 + 0x74);
                  *(char *)(bRam0000001f + 0xb) = (char)uVar25;
                  *(short *)(piVar18 + -0xb) = sVar31;
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  uRam00000010 = (undefined1)uVar26;
                  uRam0000001e = (undefined1)*(undefined4 *)(iVar32 + 0x74);
                  *puVar17 = (ushort)*(undefined4 *)(iVar32 + 0x74);
                  uRam00000013 = uRam0000001e;
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  puVar19[0x16c] = uRam0000001e;
                  *(undefined1 *)(*(int *)(puVar19 + 0x1cc) + 0x18) = uRam0000001e;
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  uVar27 = (uint)bRam0000001f;
                  bVar2 = *(byte *)(bRam0000001d + 0x1d);
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(short *)(piVar18 + -0xb) = 0;
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(ushort *)(piVar18 + -0xb) = (ushort)*(byte *)(iVar32 + 0xc);
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 0x15c) = 0;
                  bVar3 = *(byte *)(((int)uVar27 >> 2) * 0x40000 + 0xd);
                  uVar27 = (uint)bVar3;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  puVar30 = puVar19 + 0x207;
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  *(ushort *)(bVar2 + 0x16) = (ushort)bVar3;
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  *(ushort *)(uVar27 + 0x1c) = (ushort)bVar3;
                  bVar12 = bRam0000001f;
                  bVar2 = *(byte *)((int)ppuVar35 + 0x2dd);
                  *(undefined2 *)(bVar2 + 0x1e) = 0xec84;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  *(ushort *)(uVar27 + 0x26) = (ushort)bVar3;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *puVar17 = (ushort)bVar3;
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  *(short *)((int)piVar18 + -0x26) = -0x137c;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  *(ushort *)(uVar27 + 0x2c) = (ushort)(bVar12 >> 6);
                  uVar27 = (uint)*(byte *)(bVar2 + 0x1d);
                  *(short *)(uVar27 + 0x2e) = (short)piVar18[9];
                  uRam0000003a = (undefined2)piVar18[9];
                  uVar27 = (uint)*(byte *)(*(byte *)(uVar27 + 0x1d) + 0x1d);
                  iVar32 = *(int *)(puVar19 + 0x277);
                  uRam00000032 = uRam0000003a;
                  *(undefined2 *)(uVar27 + 0x32) = uRam0000003a;
                  uVar27 = (uint)*(byte *)(uVar27 + 0x1d);
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  *(undefined2 *)(uVar27 + 0x3a) = uRam0000003a;
                  bVar2 = *(byte *)(uVar27 + 0x1d);
                  sRam0000003e = (short)iVar32;
                  *(short *)(piVar18 + -0xb) = sRam0000003e;
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  iVar32 = *(int *)(iVar32 + 0x70);
                  bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1d) + 0x1d);
                  uVar27 = (uint)bRam0000001f;
                  *(short *)(iVar32 + 0x3e) = (short)iVar32;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(short *)(puVar19 + 0x20b) = (short)((int)uVar27 >> 2);
                  uVar27 = (uint)*(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  uVar6 = *(ushort *)(uVar27 + 0x20);
                  bVar2 = *(byte *)(uVar27 + 0x1d);
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *puVar17 = uVar6;
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1d) + 0x1d);
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  uVar6 = (ushort)puVar17;
                  *puVar17 = uVar6;
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *puVar17 = uVar6;
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *puVar17 = uVar6;
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar19 + 0x20b) = 0;
                  ppuVar35[0xc] = (undefined1 *)*(undefined4 *)(*(byte *)(bVar2 + 0x1d) + 0x68);
                  puVar34 = (undefined *)((uint)bRam0000001f * 4);
                  uVar8 = SUB42(puVar34,0);
                  *(undefined2 *)(puVar19 + 0x20b) = uVar8;
                  *ppuVar35 = (undefined1 *)puVar17;
                  *(undefined2 *)(puVar19 + 0x20b) = uVar8;
                  ppuVar35[0xf4] = (undefined1 *)puVar17;
                  bVar2 = puVar34[0x1f];
                  ppuVar35[0x5c] = puVar30;
                  uVar25 = *(undefined4 *)(bVar2 + 0x68);
                  ppuVar35[200] = puVar30;
                  uVar6 = (ushort)uVar25;
                  *puVar17 = uVar6;
                  *(undefined2 *)(puVar19 + 0x20b) = uVar8;
                  ppuVar35[0xd4] = puVar30;
                  *(undefined2 *)(puVar19 + 0x20b) = uVar8;
                  ppuVar35[0xcc] = puVar34;
                  ppuVar35[0xec] = puVar34;
                  *puVar17 = uVar6;
                  *(undefined2 *)(puVar19 + 0x20b) = uVar8;
                  ppuVar35[0xf8] = puVar34;
                  *puVar17 = (ushort)ppuVar35[0x10];
                  *(undefined2 *)(puVar19 + 0x20b) = uVar8;
                  bVar2 = puVar34[0x1f];
                  *(short *)(piVar18 + -0xb) = (short)ppuVar35[0x54];
                  *(undefined2 *)(puVar19 + 0x20b) = uVar8;
                  uVar25 = ppuVar35[100];
                  *(undefined2 *)(puVar19 + 0x20b) = uVar8;
                  piVar18 = (int *)ppuVar35[0x2c];
                  *(undefined2 *)(bVar2 + 0x26) = uVar8;
                  *(undefined2 *)(puVar19 + 0x20b) = uVar8;
                  puVar19 = ppuVar35[0x3c];
                  *(undefined2 *)(puVar19 + 4) = uVar8;
                  *(short *)(piVar18 + 8) = (short)ppuVar35[0x1c];
                  *(undefined2 *)(puVar19 + 4) = uVar8;
                  sVar31 = (short)uVar25;
                  *(short *)(piVar18 + 8) = sVar31;
                  *(undefined2 *)(puVar19 + 4) = uVar8;
                  *(short *)piVar18 = sVar31;
                  *(undefined2 *)(puVar19 + 4) = uVar8;
                  *(short *)piVar18 = (short)ppuVar35[0xe0];
                  *(undefined2 *)(puVar19 + 4) = uVar8;
                  *(short *)piVar18 = sVar31;
                  *(undefined2 *)(puVar19 + 4) = uVar8;
                  *(short *)(piVar18 + 8) = sVar31;
                  *(undefined2 *)(puVar19 + 4) = uVar8;
                  *(short *)(piVar18 + 8) = (short)piVar18[0x19];
                  *(undefined2 *)(puVar19 + 4) = uVar8;
                  *(undefined2 *)(puVar19 + 4) = uVar8;
                  *(undefined2 *)(puVar19 + 4) = uVar8;
                  *(short *)(piVar18 + 8) = (short)*(undefined4 *)(puVar34 + 0x60);
                  *(undefined2 *)(puVar19 + 4) = uVar8;
                  uVar25 = *(undefined4 *)(puVar34 + 0x60);
                  puVar36 = ppuVar35;
                  while( true ) {
                    *(short *)piVar18 = (short)uVar25;
                    *(short *)(puVar19 + 4) = (short)puVar34;
                    piVar18 = (int *)&UNK_0ca2dad0;
                    puVar30 = (undefined1 *)puVar36;
                    do {
                      puVar37 = puVar30;
                      puVar20 = puVar19;
                      *(short *)(puVar20 + 4) = (short)puVar34;
                      puVar21 = (undefined4 *)(puVar20 + -0xaf);
                      *(short *)(puVar20 + -0xab) = (short)puVar34;
                      puVar34 = &UNK_0ca2dc68;
                      *(undefined2 *)(puVar20 + -0xab) = 0xdc68;
                    /* WARNING: Read-only address (ram,0x0ca2daf0) is written */
                      *(undefined2 *)(puVar20 + -0xab) = 0xdc68;
                      *(undefined2 *)(puVar20 + -0xab) = 0xdc68;
                      bVar2 = puVar37[0x1fd];
                      *(undefined2 *)(puVar20 + -0xab) = 0xdc68;
                      ppuVar35 = (undefined1 **)(puVar37 + -0x160);
                      puVar36 = (undefined4 *)(puVar37 + -0x160);
                      bVar2 = *(byte *)(bVar2 + 0x1d);
                      *(undefined2 *)(puVar20 + -0xab) = 0xdc68;
                      bVar2 = *(byte *)(bVar2 + 0x1d);
                      *(undefined2 *)(puVar20 + -0xab) = 0xdc68;
                      *puVar21 = puVar21;
                      *(undefined4 *)(puVar20 + -0xab) = 0;
                      *(undefined **)(puVar20 + -0xa7) = &UNK_0ca2dc68;
                      bVar2 = *(byte *)(bVar2 + 0x1d);
                    /* WARNING: Read-only address (ram,0x0ca2daf0) is written */
                      _UNK_0ca2daf0 = 0;
                      *(undefined2 *)(puVar20 + -0xab) = 0xdc68;
                      *puVar21 = 0x7c000000;
                      *(undefined4 *)(puVar20 + -0xab) = 0;
                      *(undefined4 *)(puVar20 + -0xa7) = 0;
                      *(undefined **)(puVar20 + -0xa3) = &UNK_0ca2dc68;
                      puVar19 = puVar20 + -0x9f;
                      uVar27 = (uint)*(byte *)(bVar2 + 0x1d);
                      puVar23 = &UNK_0ca2dcb4;
                      *(undefined2 *)(puVar20 + -0x9b) = 0xdc68;
                      *(undefined1 **)puVar19 = puVar19;
                      *(undefined **)(puVar20 + -0x9b) = &UNK_0ca2dcb4;
                      *(undefined4 *)(puVar20 + -0x97) = 0;
                      *(uint *)(puVar20 + -0x93) = uVar27;
                      *(undefined **)(puVar20 + -0x8f) = &UNK_0ca2dc68;
                      bVar40 = SCARRY4((uint)*(byte *)(uVar27 + 0x1d),0xaf);
                      *(undefined2 *)(puVar20 + -0x9b) = 0xdc68;
                      puVar30 = puVar37 + -0x160;
                    } while (!bVar40);
                    puVar30 = puVar37 + 0x160;
                    *(undefined2 *)(puVar20 + -0x9b) = 0xdc68;
                    if (bVar40) break;
                    uVar25 = 0x80978408;
                    if (!bVar40) {
                      *(undefined2 *)(puVar20 + -0x9b) = 0xdc68;
                      if ((int)puVar19 < 0x7f) {
                        *(undefined2 *)(puVar20 + -0x9b) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                        halt_baddata();
                      }
                      *(undefined2 *)(puVar20 + -0x9b) = 0;
                    /* WARNING: Does not return */
                      pcVar1 = (code *)software_udf(0xb8,0xca2da1c);
                      (*pcVar1)();
                    }
                  }
                  bVar3 = 0x7f;
                } while( true );
              }
              bVar2 = *(byte *)((int)piVar29 + 0x1d);
              *(short *)(piVar16 + 0xc) = 0;
              *(undefined2 *)(puVar19 + 4) = uVar8;
              if (bVar39) goto LAB_0ca2d020;
              piVar24 = (int *)0xfffffe30;
              *(undefined2 *)(puVar19 + 4) = uVar8;
              if (bVar39) {
                *(short *)piVar18 = sVar31;
                *(undefined2 *)(puVar19 + 4) = uVar8;
                if (!bVar39) {
                  puVar19[5] = 0x30;
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(0x28,0xca2d13c);
                  (*pcVar1)();
                }
                *(short *)(piVar16 + 0xc) = (short)piVar18;
                *(undefined2 *)(puVar19 + 4) = uVar8;
                if (!bVar39) goto LAB_0ca2d1a0;
                *(short *)(piVar16 + 0xc) = sVar31;
                *(undefined2 *)(puVar19 + 4) = uVar8;
                if (!bVar39) goto FUN_0ca2d1b8;
              }
              puVar23[6] = uVar4;
              bVar2 = *(byte *)(iVar32 + 0x1f);
              if (!bVar39) goto LAB_0ca2d010;
              uVar27 = (uint)*(byte *)((int)piVar29 + 0x1d);
              while( true ) {
                *(short *)(piVar16 + 0xc) = 0;
                uVar8 = (undefined2)iVar32;
                *(undefined2 *)(puVar19 + 4) = uVar8;
                if (bVar40) {
                  *(undefined2 *)(puVar19 + 4) = uVar8;
                  if (uVar27 != 0 && !bVar40) {
                    *(undefined1 *)((int)piVar24 + 5) = uVar4;
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0x60,0xca2d154);
                    (*pcVar1)();
                  }
                  uVar27 = (uint)*(byte *)(uVar27 * 0x40 + 0x1d);
                  goto LAB_0ca2d128;
                }
                piVar24 = (int *)0xfffffe30;
                *(undefined2 *)(puVar19 + 4) = uVar8;
                if (bVar40) break;
                uVar27 = (uint)*(byte *)((int)piVar29 + 0x1d);
LAB_0ca2d100:
                *(short *)piVar18 = sVar31;
                *(short *)(puVar19 + 4) = (short)iVar32;
                if (!bVar40) {
                  bVar38 = false;
                  iVar32 = (uint)*(byte *)((int)piVar29 + 0x1d) << 10;
                  *(short *)(puVar19 + 4) = (short)iVar32;
                  goto LAB_0ca2d088;
                }
              }
            } while( true );
          }
LAB_0ca2d140:
          puVar23[5] = uVar4;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x38,0xca2d144);
          (*pcVar1)();
        }
        iVar32 = (uint)bVar2 << 10;
        *(undefined2 *)(puVar19 + 4) = uVar8;
        *piVar14 = (int)piVar24;
        piVar14 = piVar15 + 5;
        bVar2 = *(byte *)((int)piVar29 + 0x1d);
        *(ushort *)(puVar19 + 4) = (ushort)bVar2 << 10;
        *piVar18 = iVar32;
        piVar16[5] = (int)piVar24;
        piVar16[6] = (uint)bVar2;
        piVar16[7] = (int)piVar29;
        piVar18 = piVar16 + 8;
        *(undefined2 *)(puVar19 + 4) = 0;
        *piVar29 = (int)puVar19;
        piVar29[1] = iVar32;
        piVar29[2] = (int)piVar24;
        piVar29[3] = (int)piVar29;
        piVar29[4] = 0;
        *(undefined2 *)(puVar19 + 4) = 0;
        uRam00000008 = 0;
        bVar2 = *(byte *)((int)piVar29 + 0x1d);
        puRam00000000 = puVar19;
        piRam00000004 = piVar29;
LAB_0ca2d010:
        iVar32 = (uint)bVar2 << 10;
        piVar15 = piVar14;
        piVar16 = piVar18;
      } while( true );
    }
    sVar31 = (ushort)in_stack_0000029d << 10;
  }
  else {
    apuStack_1d0[0] = puVar19;
    if ((int *)&stack0x00000390 != (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(short *)(apuStack_1d0[0] + 4) = sVar31;
  return;
}


