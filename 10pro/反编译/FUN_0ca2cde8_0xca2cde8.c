// FUN_0ca2cde8 @ 0xca2cde8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca2d10e) */
/* WARNING: Removing unreachable block (ram,0x0ca2d116) */
/* WARNING: Removing unreachable block (ram,0x0ca2d11e) */
/* WARNING: Removing unreachable block (ram,0x0ca2d97e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0ca2cde8(undefined4 param_1,ushort *param_2,int param_3,int param_4)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  short sVar8;
  byte bVar9;
  short sVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  ushort *puVar14;
  int *piVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  undefined *puVar19;
  int *piVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  uint uVar23;
  int unaff_r6;
  int *piVar24;
  undefined1 *puVar25;
  undefined2 unaff_r7;
  short sVar26;
  int iVar27;
  int iVar28;
  int *piVar29;
  undefined *puVar30;
  undefined1 **ppuVar31;
  undefined4 *puVar32;
  undefined1 *puVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  ushort *puStack00000000;
  byte in_stack_0000029d;
  byte in_stack_000002da;
  undefined1 *apuStack_1d0 [116];
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uVar4 = SUB41(&stack0x000002c0,0);
  *(undefined1 *)(param_2 + 10) = uVar4;
  bVar2 = *(byte *)(unaff_r6 + 0x1d);
  iVar27 = (uint)bVar2 * 0x400;
  uVar6 = (undefined2)iVar27;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined1 *)(bVar2 + 0x1f) = uVar4;
  *param_2 = (ushort)param_2;
  *(undefined2 *)(param_3 + 4) = uVar6;
  uVar7 = (ushort)param_4;
  *param_2 = uVar7;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = (ushort)*(byte *)((int)param_2 + 3);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined1 *)(unaff_r6 + 0xd) = uVar4;
  *(undefined1 *)(iVar27 + 0xd) = *(undefined1 *)(iVar27 + 3);
  *(undefined1 *)(iVar27 + 0xd) = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = (ushort)*(byte *)(unaff_r6 + 0xc);
  *(undefined2 *)(param_3 + 4) = uVar6;
  iVar27 = (uint)*(byte *)(unaff_r6 + 0x1d) * 0x400;
  uVar6 = (undefined2)iVar27;
  *(undefined2 *)(param_3 + 4) = uVar6;
  bVar2 = *(byte *)(iVar27 + 0xf);
  param_2[0x10] = uVar7;
  *(undefined2 *)(param_3 + 4) = uVar6;
  param_2[0x10] = (ushort)bVar2;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(undefined2 *)(param_3 + 4) = uVar6;
  param_2[0x10] = (ushort)*(byte *)(iVar27 + 0x15);
  *(undefined2 *)(param_3 + 4) = uVar6;
  iVar27 = (uint)*(byte *)(unaff_r6 + 0x1d) * 0x400;
  uVar6 = (undefined2)iVar27;
  *(undefined2 *)(param_3 + 4) = uVar6;
  param_2[0x10] = (ushort)in_stack_000002da;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = uVar7;
  *(undefined2 *)(param_3 + 4) = uVar6;
  bVar2 = *(byte *)(iVar27 + 0x1c);
  param_2[0x10] = uVar7;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(short *)(*(byte *)(iVar27 + 0x1f) + 10) = (short)&stack0x000002c0;
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r6 + 0x1d) << 10;
  uVar4 = SUB41(&stack0x000002c0,0);
  *(undefined1 *)(param_4 + 0xc) = uVar4;
  uVar7 = (ushort)bVar2;
  *(ushort *)(param_3 + 0x16) = uVar7;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(unaff_r6 + 0x20) = uVar7;
  *(byte *)(param_4 + 0xc) = bVar2;
  *(ushort *)(param_4 + 0x24) = uVar7;
  *(undefined1 *)(param_4 + 0xc) = uVar4;
  *(ushort *)(bVar2 + 0x28) = uVar7;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r6 + 0x1d) << 10;
  sVar26 = *(byte *)(unaff_r6 + 0x1d) - 2;
  *(short *)(param_3 + 4) = sVar26;
  *(byte *)(bVar2 + 0xc) = bVar2;
  *(short *)(param_3 + 4) = sVar26;
  *(ushort *)(param_3 + 4) = *(byte *)(unaff_r6 + 0x1d) + 2;
  uVar7 = (ushort)(*(byte *)(unaff_r6 + 0x1d) >> 2);
  *(ushort *)(param_3 + 4) = uVar7;
  *(ushort *)(param_3 + 4) = uVar7;
  *(ushort *)(param_3 + 4) = *(byte *)(unaff_r6 + 0x1d) - 2;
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
  puVar16 = &stack0x00000230;
  iVar27 = 0;
  sVar26 = 0;
  ppuVar31 = apuStack_1d0;
  if (&stack0x00000000 == (ushort **)0xfffffd40) {
    piVar12 = (int *)&stack0x00000390;
    piVar13 = (int *)&stack0x00000240;
    if ((int *)&stack0x00000390 != (int *)0x0) {
      do {
        *(short *)(puVar16 + 4) = (short)iVar27;
        puVar16 = (undefined1 *)*piVar12;
        piVar11 = piVar12 + 4;
        *(undefined2 *)(puVar16 + 4) = 0;
        piVar20 = (int *)piVar13[1];
        piVar24 = (int *)piVar13[2];
        piVar15 = piVar13 + 4;
        bVar2 = *(byte *)((int)piVar24 + 0x1d);
LAB_0ca2d020:
        bVar36 = SCARRY4((uint)bVar2,2);
        *(ushort *)(puVar16 + 4) = bVar2 + 2;
        puVar16 = (undefined1 *)*piVar20;
        piVar20 = (int *)piVar20[2];
        uVar4 = SUB41(piVar11,0);
        *(undefined1 *)(*(byte *)((int)piVar24 + 0x1d) + 8) = uVar4;
        iVar27 = *piVar20;
        iVar28 = piVar20[2];
        sVar26 = (short)piVar11;
        *(short *)(piVar13 + 0xc) = sVar26;
        *(short *)(puVar16 + 4) = (short)iVar28;
        piVar20 = *(int **)(iVar27 + 4);
        puVar19 = &UNK_0ca2d2fc;
        *(short *)(puVar16 + 4) = (short)*(undefined4 *)(iVar27 + 0xc);
FUN_0ca2d040:
        puVar19[8] = (char)piVar20;
        piVar29 = (int *)((uint)*(byte *)((int)piVar24 + 0x1d) * 0x400);
        *(short *)(puVar16 + 4) = (short)piVar29;
        iVar27 = *piVar29;
        piVar24 = (int *)piVar29[2];
        puVar19[8] = uVar4;
        iVar28 = piVar29[4];
        *(char *)(piVar29[3] + 8) = (char)piVar20;
        piVar20 = *(int **)(iVar28 + 8);
        *(short *)(piVar13 + 0xc) = sVar26;
        *(short *)(iVar27 + 4) = (short)piVar20;
        puVar16 = (undefined1 *)*piVar20;
        iVar27 = piVar20[3];
        uVar23 = (uint)*(byte *)((int)piVar24 + 0x1d);
        piVar20 = (int *)(uVar23 << 0xe);
        uVar6 = (undefined2)iVar27;
        *(undefined2 *)(puVar16 + 4) = uVar6;
        puStack00000000 = param_2;
        if (uVar23 == 0) {
LAB_0ca2d128:
          uVar6 = (undefined2)(uVar23 << 2);
          *(undefined2 *)(puVar16 + 4) = uVar6;
          if (uVar23 == 0 || bVar36) {
            *(char *)((int)piVar20 + 5) = (char)piVar20;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0x6c,0xca2d15c);
            (*pcVar1)();
          }
          *(undefined2 *)(puVar16 + 4) = uVar6;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x1c,0xca2d134);
          (*pcVar1)();
        }
        bVar34 = (*(byte *)((int)piVar24 + 0x1d) & 0x40) != 0;
        puVar19 = (undefined *)((uint)*(byte *)((int)piVar24 + 0x1d) * 0x4000000);
        bVar35 = (int)puVar19 < 0;
        *(undefined2 *)(puVar16 + 4) = uVar6;
        if (puVar19 != (undefined *)0x0) goto LAB_0ca2d098;
        piVar24 = (int *)0x0;
        *(undefined2 *)(puVar16 + 4) = uVar6;
        uVar23 = (uint)bRam0000001d;
        bVar34 = ((int)uVar23 >> 1 & 1U) != 0;
        iVar27 = (int)uVar23 >> 2;
        bVar35 = false;
        *(short *)(puVar16 + 4) = (short)iVar27;
        if (!bVar34) goto LAB_0ca2d100;
LAB_0ca2d088:
        bVar35 = false;
        *(short *)(piVar13 + 0xc) = sVar26;
        uVar6 = (undefined2)iVar27;
        *(undefined2 *)(puVar16 + 4) = uVar6;
        if (!bVar34) goto LAB_0ca2d140;
        bVar2 = *(byte *)((int)piVar24 + 0x1d);
        *(short *)(piVar13 + 0xc) = 0;
        *(undefined2 *)(puVar16 + 4) = uVar6;
        if (bVar34) {
LAB_0ca2d098:
          do {
            *(short *)(piVar13 + 0xc) = sVar26;
            uVar6 = (undefined2)iVar27;
            *(undefined2 *)(puVar16 + 4) = uVar6;
            if (!bVar34) goto FUN_0ca2d040;
            *(short *)(piVar13 + 0xc) = (short)piVar15;
            *(undefined2 *)(puVar16 + 4) = uVar6;
          } while (!bVar34);
          *(short *)(piVar13 + 0xc) = 0;
          *(undefined2 *)(puVar16 + 4) = uVar6;
          if (!bVar35) {
            *(short *)(piVar13 + 0xc) = sVar26;
            *(undefined2 *)(puVar16 + 4) = uVar6;
            if (bVar35) {
              *(char *)((int)piVar20 + 5) = (char)piVar20;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xa0,0xca2d174);
              (*pcVar1)();
            }
            do {
              *(short *)piVar15 = sVar26;
              uVar6 = (undefined2)iVar27;
              *(undefined2 *)(puVar16 + 4) = uVar6;
              if (bVar35) {
LAB_0ca2d1a0:
                *(char *)((int)piVar20 + 5) = (char)piVar20;
                software_interrupt(0x20);
                *(short *)(piVar13 + 0xc) = sVar26;
                *(undefined2 *)(puVar16 + 4) = uVar6;
                software_interrupt(0x40);
                *(undefined1 *)((int)piVar20 + 5) = uVar4;
                software_interrupt(0x4c);
FUN_0ca2d1b8:
                uVar5 = SUB41(piVar20,0);
                *(undefined1 *)((int)piVar20 + 5) = uVar5;
                software_interrupt(0x5c);
                *(short *)(piVar13 + 0xc) = sVar26;
                *(undefined2 *)(puVar16 + 4) = uVar6;
                software_interrupt(0x6c);
                *(undefined1 *)((int)piVar20 + 5) = uVar4;
                software_interrupt(0x7c);
                *(short *)(piVar13 + 0xc) = sVar26;
                *(undefined2 *)(puVar16 + 4) = uVar6;
                software_interrupt(0x84);
                puVar19[5] = uVar5;
                software_interrupt(0x90);
                *(undefined1 *)((int)piVar20 + 5) = uVar4;
                software_interrupt(0xa0);
                *(short *)(piVar13 + 0xc) = sVar26;
                *(undefined2 *)(puVar16 + 4) = uVar6;
                software_interrupt(0xd4);
                puVar19[5] = uVar5;
                software_interrupt(0xe0);
                *(undefined1 *)((int)piVar20 + 5) = uVar4;
                software_interrupt(0xf4);
                *(short *)(piVar13 + 0xc) = sVar26;
                *(undefined2 *)(puVar16 + 4) = uVar6;
                *(undefined1 *)((int)piVar20 + 5) = uVar4;
                *(short *)(piVar13 + 0xc) = sVar26;
                *(undefined2 *)(puVar16 + 4) = uVar6;
                *(undefined1 *)((int)piVar11 * 0x20000 + 3) = uVar5;
                *(undefined1 *)((int)piVar13 + 0x13) = 0;
                bVar2 = *(byte *)(iVar27 + 0x1f);
                iVar27 = (uint)bVar2 * 0x400;
                *(short *)(puVar16 + 4) = (short)iVar27;
                *(short *)(puVar16 + 4) = (short)iVar27;
                bVar2 = *(byte *)((uint)bVar2 * 0x40 + 0x1d);
                *(undefined1 *)(iVar27 + 2) = 0;
                bVar3 = *(byte *)(iVar27 + 0x1f);
                puVar25 = (undefined1 *)(uint)*(byte *)(bVar2 + 0x1d);
                do {
                  iVar27 = (uint)bVar3 * 4;
                  *(short *)(puVar16 + 4) = (short)iVar27;
                  bVar2 = puVar25[0x1d];
                  *(undefined1 *)(iVar27 + 2) = 0;
                  bVar3 = *(byte *)(iVar27 + 0x1f);
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(char *)(bVar3 + 2) = (char)((uint)piVar15 >> 8);
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  puVar19[2] = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  sVar26 = (short)puVar19;
                  *(short *)(piVar15 + 8) = sVar26;
                  *(undefined2 *)(puVar16 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  puVar16[2] = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  puVar19[2] = (byte)((uint)piVar15 >> 0x1e);
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  puVar19[2] = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  bVar3 = bRam0000001f >> 2;
                  *(ushort *)(puVar16 + 4) = (ushort)bVar3;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(ushort *)(puVar16 + 4) = (ushort)bVar3;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  puVar16[2] = (char)((int)piVar15 >> 3);
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(ushort *)(puVar16 + 4) = (ushort)bVar3;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 4) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 4) = 0;
                  *(undefined1 *)(*(byte *)(bVar2 + 0x1d) + 1) = 0;
                  sVar10 = bRam0000001f - 6;
                  *(undefined2 *)(puVar16 + 4) = 0;
                  *(short *)piVar15 = sVar26;
                  *(undefined2 *)(puVar16 + 4) = 0x34;
                  *(short *)piVar15 = sVar10;
                  *(undefined2 *)(puVar16 + 4) = 0x6c;
                  *(short *)(piVar15 + 8) = sVar26;
                  *(undefined2 *)(puVar16 + 4) = 0x9c;
                  puVar19[1] = 0x51;
                  uRamffffff52 = 0x51;
                  *(short *)(piVar15 + 8) = sVar26;
                  *(undefined2 *)(puVar16 + 4) = 0x9c;
                  *(short *)(piVar15 + 8) = sVar10;
                  *(undefined2 *)(puVar16 + 4) = 0x9c;
                  puVar19[1] = (char)sVar10;
                  uVar23 = (uint)bRam000000bb;
                  *(undefined2 *)(puVar16 + 4) = 0;
                  sVar8 = (short)(uVar23 * 0x400);
                  *(short *)(puVar16 + 4) = sVar8;
                  *(short *)piVar15 = sVar10;
                  *(short *)(puVar16 + 4) = sVar8;
                  *(short *)piVar15 = sVar26;
                  *(short *)(puVar16 + 4) = sVar8;
                  *(short *)(puVar16 + 4) = sVar8;
                  *(short *)(puVar16 + 4) = sVar8;
                  *(short *)(piVar15 + 0x18) = sVar26;
                  *(short *)(puVar16 + 0x7c) = sVar8;
                  puVar25 = puVar16 + 0x158;
                  *(short *)(puVar16 + 0x15c) = sVar8;
                  *(short *)(puVar16 + 0x15c) = sVar8;
                  *puVar25 = 0x75;
                  *(short *)(puVar16 + 0x15c) = sVar8;
                  *(short *)(puVar16 + 0x15c) = sVar8;
                  sVar26 = sVar8 + 0x20;
                  *(short *)(puVar16 + 0x15c) = sVar26;
                  *(short *)(puVar16 + 0x15c) = sVar26;
                  *(short *)(puVar16 + 0x15c) = sVar26;
                  puVar14 = (ushort *)(piVar15 + -0x13);
                  bVar2 = *(byte *)(uVar23 * 0x400 + 0x3f);
                  *(short *)(puVar16 + 0x15c) = sVar8 + -0x20;
                  *(ushort *)(puVar16 + 0x15c) = (ushort)bVar2 << 10;
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  *(undefined2 *)(puVar16 + 0x15c) = 0x5b8e;
                  bVar2 = *(byte *)(*(byte *)(bRam80978425 + 0x1d) + 0x1d);
                  uVar7 = (ushort)uRam7ffd7028;
                  *(ushort *)(piVar15 + -0xb) = uVar7;
                  *(undefined2 *)(puVar16 + 0x15c) = 0x8408;
                  uVar23 = (uint)*(byte *)(bVar2 + 0x1d);
                  uVar21 = *(undefined4 *)(uVar23 + 0x78);
                  bVar2 = *(byte *)(uVar23 + 0x1d);
                  *puVar14 = uVar7;
                  *(undefined2 *)(puVar16 + 0x15c) = 0x800b;
                  bVar3 = bRam8097802a;
                  uVar23 = (uint)bRam8097802a;
                  bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1d) + 0x1d);
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  sVar26 = *(short *)(bVar2 + 0xac);
                  uVar6 = (undefined2)(uVar23 * 0x400);
                  *(undefined2 *)(puVar16 + 0x15c) = uVar6;
                  *(undefined4 *)(uVar23 * 0x400 + 8) = uVar21;
                  *(short *)(piVar15 + -0xb) = sVar26;
                  *(undefined2 *)(puVar16 + 0x15c) = uVar6;
                  *(undefined4 *)(sVar26 + 0xc) = uVar21;
                  *(ushort *)(puVar16 + 0x15c) = (ushort)(bVar3 >> 2);
                  *(undefined4 *)(sVar26 + 0x4c) = uVar21;
                  bVar2 = *(byte *)((bVar3 >> 2) + 0x1f);
                  *(undefined4 *)(puVar16 + 0x1bc) = *(undefined4 *)(puVar16 + 0x1d0);
                  *(ushort *)(puVar16 + 0x15c) = (ushort)(bVar2 >> 2);
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  iVar27 = (uint)bVar2 * 0x4000000;
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  bVar2 = *(byte *)((uint)bVar2 * 0x4000000 + 0x1f);
                  *puVar14 = (ushort)*(undefined4 *)(piVar15[-3] + 0x40);
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  sVar26 = (ushort)bVar2 + (short)puVar25;
                  *(short *)(puVar16 + 0x15c) = sVar26;
                  *(short *)(puVar16 + 0x15c) = sVar26;
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  iVar28 = *(int *)(piVar15[0xc] + 0x74);
                  uVar23 = (uint)bRam0000001f;
                  *puVar25 = (char)iVar28;
                  uVar21 = *(undefined4 *)(uVar23 + 0x74);
                  *(char *)(iVar27 + 3) = (char)uVar21;
                  uVar7 = (ushort)uVar21;
                  *(ushort *)(piVar15 + -0xb) = uVar7;
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  *(char *)(iVar28 + 3) = (char)iVar28;
                  iVar28 = *(int *)(iVar28 + 0x74);
                  uVar23 = (uint)bRam0000001f;
                    /* WARNING: Ignoring partial resolution of indirect */
                  uVar4 = (undefined1)iVar28;
                  puRam00000000._3_1_ = uVar4;
                  *puVar14 = uVar7;
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  *(undefined1 *)(uVar23 + 4) = uVar4;
                  uVar21 = *(undefined4 *)(iVar28 + 0x74);
                  *(undefined1 *)(iVar28 + 6) = uVar4;
                  sVar26 = (short)uVar21;
                  *(short *)(piVar15 + -0xb) = sVar26;
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  *(undefined1 *)(iVar27 + 8) = uVar4;
                  uVar22 = *(undefined4 *)(iVar27 + 0x74);
                  *(char *)(bRam0000001f + 0xb) = (char)uVar21;
                  *(short *)(piVar15 + -0xb) = sVar26;
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  uRam00000010 = (undefined1)uVar22;
                  uRam0000001e = (undefined1)*(undefined4 *)(iVar27 + 0x74);
                  *puVar14 = (ushort)*(undefined4 *)(iVar27 + 0x74);
                  uRam00000013 = uRam0000001e;
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  puVar16[0x16c] = uRam0000001e;
                  *(undefined1 *)(*(int *)(puVar16 + 0x1cc) + 0x18) = uRam0000001e;
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  uVar23 = (uint)bRam0000001f;
                  bVar2 = *(byte *)(bRam0000001d + 0x1d);
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(short *)(piVar15 + -0xb) = 0;
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(ushort *)(piVar15 + -0xb) = (ushort)*(byte *)(iVar27 + 0xc);
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 0x15c) = 0;
                  bVar3 = *(byte *)(((int)uVar23 >> 2) * 0x40000 + 0xd);
                  uVar23 = (uint)bVar3;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  puVar25 = puVar16 + 0x207;
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  *(ushort *)(bVar2 + 0x16) = (ushort)bVar3;
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  *(ushort *)(uVar23 + 0x1c) = (ushort)bVar3;
                  bVar9 = bRam0000001f;
                  bVar2 = *(byte *)((int)ppuVar31 + 0x2dd);
                  *(undefined2 *)(bVar2 + 0x1e) = 0xec84;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  *(ushort *)(uVar23 + 0x26) = (ushort)bVar3;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *puVar14 = (ushort)bVar3;
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  *(short *)((int)piVar15 + -0x26) = -0x137c;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  *(ushort *)(uVar23 + 0x2c) = (ushort)(bVar9 >> 6);
                  uVar23 = (uint)*(byte *)(bVar2 + 0x1d);
                  *(short *)(uVar23 + 0x2e) = (short)piVar15[9];
                  uRam0000003a = (undefined2)piVar15[9];
                  uVar23 = (uint)*(byte *)(*(byte *)(uVar23 + 0x1d) + 0x1d);
                  iVar27 = *(int *)(puVar16 + 0x277);
                  uRam00000032 = uRam0000003a;
                  *(undefined2 *)(uVar23 + 0x32) = uRam0000003a;
                  uVar23 = (uint)*(byte *)(uVar23 + 0x1d);
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  *(undefined2 *)(uVar23 + 0x3a) = uRam0000003a;
                  bVar2 = *(byte *)(uVar23 + 0x1d);
                  sRam0000003e = (short)iVar27;
                  *(short *)(piVar15 + -0xb) = sRam0000003e;
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  iVar27 = *(int *)(iVar27 + 0x70);
                  bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1d) + 0x1d);
                  uVar23 = (uint)bRam0000001f;
                  *(short *)(iVar27 + 0x3e) = (short)iVar27;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(short *)(puVar16 + 0x20b) = (short)((int)uVar23 >> 2);
                  uVar23 = (uint)*(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  uVar7 = *(ushort *)(uVar23 + 0x20);
                  bVar2 = *(byte *)(uVar23 + 0x1d);
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *puVar14 = uVar7;
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1d) + 0x1d);
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  uVar7 = (ushort)puVar14;
                  *puVar14 = uVar7;
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *puVar14 = uVar7;
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *puVar14 = uVar7;
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  bVar2 = *(byte *)(bVar2 + 0x1d);
                  *(undefined2 *)(puVar16 + 0x20b) = 0;
                  ppuVar31[0xc] = (undefined1 *)*(undefined4 *)(*(byte *)(bVar2 + 0x1d) + 0x68);
                  puVar30 = (undefined *)((uint)bRam0000001f * 4);
                  uVar6 = SUB42(puVar30,0);
                  *(undefined2 *)(puVar16 + 0x20b) = uVar6;
                  *ppuVar31 = (undefined1 *)puVar14;
                  *(undefined2 *)(puVar16 + 0x20b) = uVar6;
                  ppuVar31[0xf4] = (undefined1 *)puVar14;
                  bVar2 = puVar30[0x1f];
                  ppuVar31[0x5c] = puVar25;
                  uVar21 = *(undefined4 *)(bVar2 + 0x68);
                  ppuVar31[200] = puVar25;
                  uVar7 = (ushort)uVar21;
                  *puVar14 = uVar7;
                  *(undefined2 *)(puVar16 + 0x20b) = uVar6;
                  ppuVar31[0xd4] = puVar25;
                  *(undefined2 *)(puVar16 + 0x20b) = uVar6;
                  ppuVar31[0xcc] = puVar30;
                  ppuVar31[0xec] = puVar30;
                  *puVar14 = uVar7;
                  *(undefined2 *)(puVar16 + 0x20b) = uVar6;
                  ppuVar31[0xf8] = puVar30;
                  *puVar14 = (ushort)ppuVar31[0x10];
                  *(undefined2 *)(puVar16 + 0x20b) = uVar6;
                  bVar2 = puVar30[0x1f];
                  *(short *)(piVar15 + -0xb) = (short)ppuVar31[0x54];
                  *(undefined2 *)(puVar16 + 0x20b) = uVar6;
                  uVar21 = ppuVar31[100];
                  *(undefined2 *)(puVar16 + 0x20b) = uVar6;
                  piVar15 = (int *)ppuVar31[0x2c];
                  *(undefined2 *)(bVar2 + 0x26) = uVar6;
                  *(undefined2 *)(puVar16 + 0x20b) = uVar6;
                  puVar16 = ppuVar31[0x3c];
                  *(undefined2 *)(puVar16 + 4) = uVar6;
                  *(short *)(piVar15 + 8) = (short)ppuVar31[0x1c];
                  *(undefined2 *)(puVar16 + 4) = uVar6;
                  sVar26 = (short)uVar21;
                  *(short *)(piVar15 + 8) = sVar26;
                  *(undefined2 *)(puVar16 + 4) = uVar6;
                  *(short *)piVar15 = sVar26;
                  *(undefined2 *)(puVar16 + 4) = uVar6;
                  *(short *)piVar15 = (short)ppuVar31[0xe0];
                  *(undefined2 *)(puVar16 + 4) = uVar6;
                  *(short *)piVar15 = sVar26;
                  *(undefined2 *)(puVar16 + 4) = uVar6;
                  *(short *)(piVar15 + 8) = sVar26;
                  *(undefined2 *)(puVar16 + 4) = uVar6;
                  *(short *)(piVar15 + 8) = (short)piVar15[0x19];
                  *(undefined2 *)(puVar16 + 4) = uVar6;
                  *(undefined2 *)(puVar16 + 4) = uVar6;
                  *(undefined2 *)(puVar16 + 4) = uVar6;
                  *(short *)(piVar15 + 8) = (short)*(undefined4 *)(puVar30 + 0x60);
                  *(undefined2 *)(puVar16 + 4) = uVar6;
                  uVar21 = *(undefined4 *)(puVar30 + 0x60);
                  puVar32 = ppuVar31;
                  while( true ) {
                    *(short *)piVar15 = (short)uVar21;
                    *(short *)(puVar16 + 4) = (short)puVar30;
                    piVar15 = (int *)&UNK_0ca2dad0;
                    puVar25 = (undefined1 *)puVar32;
                    do {
                      puVar33 = puVar25;
                      puVar17 = puVar16;
                      *(short *)(puVar17 + 4) = (short)puVar30;
                      puVar18 = (undefined4 *)(puVar17 + -0xaf);
                      *(short *)(puVar17 + -0xab) = (short)puVar30;
                      puVar30 = &UNK_0ca2dc68;
                      *(undefined2 *)(puVar17 + -0xab) = 0xdc68;
                    /* WARNING: Read-only address (ram,0x0ca2daf0) is written */
                      *(undefined2 *)(puVar17 + -0xab) = 0xdc68;
                      *(undefined2 *)(puVar17 + -0xab) = 0xdc68;
                      bVar2 = puVar33[0x1fd];
                      *(undefined2 *)(puVar17 + -0xab) = 0xdc68;
                      ppuVar31 = (undefined1 **)(puVar33 + -0x160);
                      puVar32 = (undefined4 *)(puVar33 + -0x160);
                      bVar2 = *(byte *)(bVar2 + 0x1d);
                      *(undefined2 *)(puVar17 + -0xab) = 0xdc68;
                      bVar2 = *(byte *)(bVar2 + 0x1d);
                      *(undefined2 *)(puVar17 + -0xab) = 0xdc68;
                      *puVar18 = puVar18;
                      *(undefined4 *)(puVar17 + -0xab) = 0;
                      *(undefined **)(puVar17 + -0xa7) = &UNK_0ca2dc68;
                      bVar2 = *(byte *)(bVar2 + 0x1d);
                    /* WARNING: Read-only address (ram,0x0ca2daf0) is written */
                      _UNK_0ca2daf0 = 0;
                      *(undefined2 *)(puVar17 + -0xab) = 0xdc68;
                      *puVar18 = 0x7c000000;
                      *(undefined4 *)(puVar17 + -0xab) = 0;
                      *(undefined4 *)(puVar17 + -0xa7) = 0;
                      *(undefined **)(puVar17 + -0xa3) = &UNK_0ca2dc68;
                      puVar16 = puVar17 + -0x9f;
                      uVar23 = (uint)*(byte *)(bVar2 + 0x1d);
                      puVar19 = &UNK_0ca2dcb4;
                      *(undefined2 *)(puVar17 + -0x9b) = 0xdc68;
                      *(undefined1 **)puVar16 = puVar16;
                      *(undefined **)(puVar17 + -0x9b) = &UNK_0ca2dcb4;
                      *(undefined4 *)(puVar17 + -0x97) = 0;
                      *(uint *)(puVar17 + -0x93) = uVar23;
                      *(undefined **)(puVar17 + -0x8f) = &UNK_0ca2dc68;
                      bVar36 = SCARRY4((uint)*(byte *)(uVar23 + 0x1d),0xaf);
                      *(undefined2 *)(puVar17 + -0x9b) = 0xdc68;
                      puVar25 = puVar33 + -0x160;
                    } while (!bVar36);
                    puVar25 = puVar33 + 0x160;
                    *(undefined2 *)(puVar17 + -0x9b) = 0xdc68;
                    if (bVar36) break;
                    uVar21 = 0x80978408;
                    if (!bVar36) {
                      *(undefined2 *)(puVar17 + -0x9b) = 0xdc68;
                      if ((int)puVar16 < 0x7f) {
                        *(undefined2 *)(puVar17 + -0x9b) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                        halt_baddata();
                      }
                      *(undefined2 *)(puVar17 + -0x9b) = 0;
                    /* WARNING: Does not return */
                      pcVar1 = (code *)software_udf(0xb8,0xca2da1c);
                      (*pcVar1)();
                    }
                  }
                  bVar3 = 0x7f;
                } while( true );
              }
              bVar2 = *(byte *)((int)piVar24 + 0x1d);
              *(short *)(piVar13 + 0xc) = 0;
              *(undefined2 *)(puVar16 + 4) = uVar6;
              if (bVar35) goto LAB_0ca2d020;
              piVar20 = (int *)0xfffffe30;
              *(undefined2 *)(puVar16 + 4) = uVar6;
              if (bVar35) {
                *(short *)piVar15 = sVar26;
                *(undefined2 *)(puVar16 + 4) = uVar6;
                if (!bVar35) {
                  puVar16[5] = 0x30;
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(0x28,0xca2d13c);
                  (*pcVar1)();
                }
                *(short *)(piVar13 + 0xc) = (short)piVar15;
                *(undefined2 *)(puVar16 + 4) = uVar6;
                if (!bVar35) goto LAB_0ca2d1a0;
                *(short *)(piVar13 + 0xc) = sVar26;
                *(undefined2 *)(puVar16 + 4) = uVar6;
                if (!bVar35) goto FUN_0ca2d1b8;
              }
              puVar19[6] = uVar4;
              bVar2 = *(byte *)(iVar27 + 0x1f);
              if (!bVar35) goto LAB_0ca2d010;
              uVar23 = (uint)*(byte *)((int)piVar24 + 0x1d);
              while( true ) {
                *(short *)(piVar13 + 0xc) = 0;
                uVar6 = (undefined2)iVar27;
                *(undefined2 *)(puVar16 + 4) = uVar6;
                if (bVar36) {
                  *(undefined2 *)(puVar16 + 4) = uVar6;
                  if (uVar23 != 0 && !bVar36) {
                    *(undefined1 *)((int)piVar20 + 5) = uVar4;
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0x60,0xca2d154);
                    (*pcVar1)();
                  }
                  uVar23 = (uint)*(byte *)(uVar23 * 0x40 + 0x1d);
                  goto LAB_0ca2d128;
                }
                piVar20 = (int *)0xfffffe30;
                *(undefined2 *)(puVar16 + 4) = uVar6;
                if (bVar36) break;
                uVar23 = (uint)*(byte *)((int)piVar24 + 0x1d);
LAB_0ca2d100:
                *(short *)piVar15 = sVar26;
                *(short *)(puVar16 + 4) = (short)iVar27;
                if (!bVar36) {
                  bVar34 = false;
                  iVar27 = (uint)*(byte *)((int)piVar24 + 0x1d) << 10;
                  *(short *)(puVar16 + 4) = (short)iVar27;
                  goto LAB_0ca2d088;
                }
              }
            } while( true );
          }
LAB_0ca2d140:
          puVar19[5] = uVar4;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x38,0xca2d144);
          (*pcVar1)();
        }
        iVar27 = (uint)bVar2 << 10;
        *(undefined2 *)(puVar16 + 4) = uVar6;
        *piVar11 = (int)piVar20;
        piVar11 = piVar12 + 5;
        bVar2 = *(byte *)((int)piVar24 + 0x1d);
        *(ushort *)(puVar16 + 4) = (ushort)bVar2 << 10;
        *piVar15 = iVar27;
        piVar13[5] = (int)piVar20;
        piVar13[6] = (uint)bVar2;
        piVar13[7] = (int)piVar24;
        piVar15 = piVar13 + 8;
        *(undefined2 *)(puVar16 + 4) = 0;
        *piVar24 = (int)puVar16;
        piVar24[1] = iVar27;
        piVar24[2] = (int)piVar20;
        piVar24[3] = (int)piVar24;
        piVar24[4] = 0;
        *(undefined2 *)(puVar16 + 4) = 0;
        uRam00000008 = 0;
        bVar2 = *(byte *)((int)piVar24 + 0x1d);
        puRam00000000 = puVar16;
        piRam00000004 = piVar24;
LAB_0ca2d010:
        iVar27 = (uint)bVar2 << 10;
        piVar12 = piVar11;
        piVar13 = piVar15;
      } while( true );
    }
    sVar26 = (ushort)in_stack_0000029d << 10;
  }
  else {
    apuStack_1d0[0] = puVar16;
    if ((int *)&stack0x00000390 != (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(short *)(apuStack_1d0[0] + 4) = sVar26;
  return;
}


