// FUN_0ca2d040 @ 0xca2d040  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca2d10e) */
/* WARNING: Removing unreachable block (ram,0x0ca2d116) */
/* WARNING: Removing unreachable block (ram,0x0ca2d11e) */
/* WARNING: Removing unreachable block (ram,0x0ca2d97e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0ca2d040(int *param_1,int *param_2,int param_3,undefined *param_4)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  short sVar6;
  undefined2 uVar7;
  short sVar8;
  ushort uVar9;
  byte bVar10;
  short sVar11;
  ushort *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int *unaff_r4;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar17;
  int *unaff_r6;
  undefined1 *puVar18;
  int *piVar19;
  int iVar20;
  undefined *puVar21;
  undefined4 *puVar22;
  undefined1 *puVar23;
  char in_OV;
  bool bVar24;
  bool bVar25;
  
code_r0x0ca2d040:
  do {
    param_4[8] = (char)unaff_r4;
    piVar19 = (int *)((uint)*(byte *)((int)unaff_r6 + 0x1d) * 0x400);
    *(short *)(param_3 + 4) = (short)piVar19;
    iVar13 = *piVar19;
    unaff_r6 = (int *)piVar19[2];
    uVar4 = SUB41(param_1,0);
    param_4[8] = uVar4;
    iVar20 = piVar19[4];
    *(char *)(piVar19[3] + 8) = (char)unaff_r4;
    piVar19 = *(int **)(iVar20 + 8);
    sVar6 = (short)param_1;
    *(short *)(param_2 + 8) = sVar6;
    *(short *)(iVar13 + 4) = (short)piVar19;
    param_3 = *piVar19;
    iVar13 = piVar19[3];
    uVar17 = (uint)*(byte *)((int)unaff_r6 + 0x1d);
    unaff_r4 = (int *)(uVar17 << 0xe);
    uVar7 = (undefined2)iVar13;
    *(undefined2 *)(param_3 + 4) = uVar7;
    if (uVar17 == 0) {
LAB_0ca2d128:
      uVar7 = (undefined2)(uVar17 << 2);
      *(undefined2 *)(param_3 + 4) = uVar7;
      if (uVar17 == 0 || in_OV != '\0') {
        *(char *)((int)unaff_r4 + 5) = (char)unaff_r4;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0x6c,0xca2d15c);
        (*pcVar1)();
      }
      *(undefined2 *)(param_3 + 4) = uVar7;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x1c,0xca2d134);
      (*pcVar1)();
    }
    bVar25 = (*(byte *)((int)unaff_r6 + 0x1d) & 0x40) != 0;
    param_4 = (undefined *)((uint)*(byte *)((int)unaff_r6 + 0x1d) * 0x4000000);
    bVar24 = (int)param_4 < 0;
    *(undefined2 *)(param_3 + 4) = uVar7;
    if (param_4 != (undefined *)0x0) goto LAB_0ca2d098;
    unaff_r6 = (int *)0x0;
    *(undefined2 *)(param_3 + 4) = uVar7;
    uVar17 = (uint)bRam0000001d;
    bVar25 = ((int)uVar17 >> 1 & 1U) != 0;
    iVar13 = (int)uVar17 >> 2;
    *(short *)(param_3 + 4) = (short)iVar13;
    if (!bVar25) goto LAB_0ca2d100;
LAB_0ca2d088:
    bVar24 = false;
    *(short *)(param_2 + 8) = sVar6;
    uVar7 = (undefined2)iVar13;
    *(undefined2 *)(param_3 + 4) = uVar7;
    if (!bVar25) {
LAB_0ca2d140:
      param_4[5] = uVar4;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x38,0xca2d144);
      (*pcVar1)();
    }
    bVar2 = *(byte *)((int)unaff_r6 + 0x1d);
    *(short *)(param_2 + 8) = 0;
    *(undefined2 *)(param_3 + 4) = uVar7;
    if (bVar25) {
LAB_0ca2d098:
      do {
        *(short *)(param_2 + 8) = sVar6;
        uVar7 = (undefined2)iVar13;
        *(undefined2 *)(param_3 + 4) = uVar7;
        if (!bVar25) goto code_r0x0ca2d040;
        *(short *)(param_2 + 8) = (short)param_2;
        *(undefined2 *)(param_3 + 4) = uVar7;
      } while (!bVar25);
      *(short *)(param_2 + 8) = 0;
      *(undefined2 *)(param_3 + 4) = uVar7;
      if (bVar24) goto LAB_0ca2d140;
      *(short *)(param_2 + 8) = sVar6;
      *(undefined2 *)(param_3 + 4) = uVar7;
      if (bVar24) {
        *(char *)((int)unaff_r4 + 5) = (char)unaff_r4;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xa0,0xca2d174);
        (*pcVar1)();
      }
                    /* WARNING: Read-only address (ram,0x0ca2daf0) is written */
      *(short *)param_2 = sVar6;
      *(undefined2 *)(param_3 + 4) = uVar7;
      if (bVar24) {
LAB_0ca2d1a0:
        *(char *)((int)unaff_r4 + 5) = (char)unaff_r4;
        software_interrupt(0x20);
        *(short *)(param_2 + 8) = sVar6;
        *(undefined2 *)(param_3 + 4) = uVar7;
        software_interrupt(0x40);
        *(undefined1 *)((int)unaff_r4 + 5) = uVar4;
        software_interrupt(0x4c);
FUN_0ca2d1b8:
        uVar5 = SUB41(unaff_r4,0);
        *(undefined1 *)((int)unaff_r4 + 5) = uVar5;
        software_interrupt(0x5c);
        *(short *)(param_2 + 8) = sVar6;
        *(undefined2 *)(param_3 + 4) = uVar7;
        software_interrupt(0x6c);
        *(undefined1 *)((int)unaff_r4 + 5) = uVar4;
        software_interrupt(0x7c);
        *(short *)(param_2 + 8) = sVar6;
        *(undefined2 *)(param_3 + 4) = uVar7;
        software_interrupt(0x84);
        param_4[5] = uVar5;
        software_interrupt(0x90);
        *(undefined1 *)((int)unaff_r4 + 5) = uVar4;
        software_interrupt(0xa0);
        *(short *)(param_2 + 8) = sVar6;
        *(undefined2 *)(param_3 + 4) = uVar7;
        software_interrupt(0xd4);
        param_4[5] = uVar5;
        software_interrupt(0xe0);
        *(undefined1 *)((int)unaff_r4 + 5) = uVar4;
        software_interrupt(0xf4);
        *(short *)(param_2 + 8) = sVar6;
        *(undefined2 *)(param_3 + 4) = uVar7;
        *(undefined1 *)((int)unaff_r4 + 5) = uVar4;
        *(short *)(param_2 + 8) = sVar6;
        *(undefined2 *)(param_3 + 4) = uVar7;
        *(undefined1 *)((int)param_1 * 0x20000 + 3) = uVar5;
        *(undefined1 *)((int)param_2 + 3) = 0;
        bVar2 = *(byte *)(iVar13 + 0x1f);
        iVar13 = (uint)bVar2 * 0x400;
        *(short *)(param_3 + 4) = (short)iVar13;
        *(short *)(param_3 + 4) = (short)iVar13;
        bVar2 = *(byte *)((uint)bVar2 * 0x40 + 0x1d);
        *(undefined1 *)(iVar13 + 2) = 0;
        bVar3 = *(byte *)(iVar13 + 0x1f);
        puVar18 = (undefined1 *)(uint)*(byte *)(bVar2 + 0x1d);
        do {
          iVar13 = (uint)bVar3 * 4;
          *(short *)(param_3 + 4) = (short)iVar13;
          bVar2 = puVar18[0x1d];
          *(undefined1 *)(iVar13 + 2) = 0;
          bVar3 = *(byte *)(iVar13 + 0x1f);
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 4) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 4) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(char *)(bVar3 + 2) = (char)((uint)param_2 >> 8);
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 4) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 4) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 4) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          param_4[2] = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          sVar6 = (short)param_4;
          *(short *)(param_2 + 8) = sVar6;
          *(undefined2 *)(param_3 + 4) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined1 *)(param_3 + 2) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          param_4[2] = (byte)((uint)param_2 >> 0x1e);
          bVar2 = *(byte *)(bVar2 + 0x1d);
          param_4[2] = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          bVar3 = bRam0000001f >> 2;
          *(ushort *)(param_3 + 4) = (ushort)bVar3;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(ushort *)(param_3 + 4) = (ushort)bVar3;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(char *)(param_3 + 2) = (char)((int)param_2 >> 3);
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(ushort *)(param_3 + 4) = (ushort)bVar3;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 4) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 4) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 4) = 0;
          *(undefined1 *)(*(byte *)(bVar2 + 0x1d) + 1) = 0;
          sVar11 = bRam0000001f - 6;
          *(undefined2 *)(param_3 + 4) = 0;
          *(short *)param_2 = sVar6;
          *(undefined2 *)(param_3 + 4) = 0x34;
          *(short *)param_2 = sVar11;
          *(undefined2 *)(param_3 + 4) = 0x6c;
          *(short *)(param_2 + 8) = sVar6;
          *(undefined2 *)(param_3 + 4) = 0x9c;
          param_4[1] = 0x51;
          uRamffffff52 = 0x51;
          *(short *)(param_2 + 8) = sVar6;
          *(undefined2 *)(param_3 + 4) = 0x9c;
          *(short *)(param_2 + 8) = sVar11;
          *(undefined2 *)(param_3 + 4) = 0x9c;
          param_4[1] = (char)sVar11;
          uVar17 = (uint)bRam000000bb;
          *(undefined2 *)(param_3 + 4) = 0;
          sVar8 = (short)(uVar17 * 0x400);
          *(short *)(param_3 + 4) = sVar8;
          *(short *)param_2 = sVar11;
          *(short *)(param_3 + 4) = sVar8;
          *(short *)param_2 = sVar6;
          *(short *)(param_3 + 4) = sVar8;
          *(short *)(param_3 + 4) = sVar8;
          *(short *)(param_3 + 4) = sVar8;
          *(short *)(param_2 + 0x18) = sVar6;
          *(short *)(param_3 + 0x7c) = sVar8;
          puVar18 = (undefined1 *)(param_3 + 0x158);
          *(short *)(param_3 + 0x15c) = sVar8;
          *(short *)(param_3 + 0x15c) = sVar8;
          *puVar18 = 0x75;
          *(short *)(param_3 + 0x15c) = sVar8;
          *(short *)(param_3 + 0x15c) = sVar8;
          sVar6 = sVar8 + 0x20;
          *(short *)(param_3 + 0x15c) = sVar6;
          *(short *)(param_3 + 0x15c) = sVar6;
          *(short *)(param_3 + 0x15c) = sVar6;
          puVar12 = (ushort *)(param_2 + -0x13);
          bVar2 = *(byte *)(uVar17 * 0x400 + 0x3f);
          *(short *)(param_3 + 0x15c) = sVar8 + -0x20;
          *(ushort *)(param_3 + 0x15c) = (ushort)bVar2 << 10;
          *(undefined2 *)(param_3 + 0x15c) = 0;
          *(undefined2 *)(param_3 + 0x15c) = 0;
          *(undefined2 *)(param_3 + 0x15c) = 0;
          *(undefined2 *)(param_3 + 0x15c) = 0;
          *(undefined2 *)(param_3 + 0x15c) = 0;
          *(undefined2 *)(param_3 + 0x15c) = 0x5b8e;
          bVar2 = *(byte *)(*(byte *)(bRam80978425 + 0x1d) + 0x1d);
          uVar9 = (ushort)uRam7ffd7028;
          *(ushort *)(param_2 + -0xb) = uVar9;
          *(undefined2 *)(param_3 + 0x15c) = 0x8408;
          uVar17 = (uint)*(byte *)(bVar2 + 0x1d);
          uVar15 = *(undefined4 *)(uVar17 + 0x78);
          bVar2 = *(byte *)(uVar17 + 0x1d);
          *puVar12 = uVar9;
          *(undefined2 *)(param_3 + 0x15c) = 0x800b;
          bVar3 = bRam8097802a;
          uVar17 = (uint)bRam8097802a;
          bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1d) + 0x1d);
          *(undefined2 *)(param_3 + 0x15c) = 0;
          sVar6 = *(short *)(bVar2 + 0xac);
          uVar7 = (undefined2)(uVar17 * 0x400);
          *(undefined2 *)(param_3 + 0x15c) = uVar7;
          *(undefined4 *)(uVar17 * 0x400 + 8) = uVar15;
          *(short *)(param_2 + -0xb) = sVar6;
          *(undefined2 *)(param_3 + 0x15c) = uVar7;
          *(undefined4 *)(sVar6 + 0xc) = uVar15;
          *(ushort *)(param_3 + 0x15c) = (ushort)(bVar3 >> 2);
          *(undefined4 *)(sVar6 + 0x4c) = uVar15;
          bVar2 = *(byte *)((bVar3 >> 2) + 0x1f);
          *(undefined4 *)(param_3 + 0x1bc) = *(undefined4 *)(param_3 + 0x1d0);
          *(ushort *)(param_3 + 0x15c) = (ushort)(bVar2 >> 2);
          *(undefined2 *)(param_3 + 0x15c) = 0;
          *(undefined2 *)(param_3 + 0x15c) = 0;
          iVar13 = (uint)bVar2 * 0x4000000;
          *(undefined2 *)(param_3 + 0x15c) = 0;
          bVar2 = *(byte *)((uint)bVar2 * 0x4000000 + 0x1f);
          *puVar12 = (ushort)*(undefined4 *)(param_2[-3] + 0x40);
          *(undefined2 *)(param_3 + 0x15c) = 0;
          sVar6 = (ushort)bVar2 + (short)puVar18;
          *(short *)(param_3 + 0x15c) = sVar6;
          *(short *)(param_3 + 0x15c) = sVar6;
          *(undefined2 *)(param_3 + 0x15c) = 0;
          iVar20 = *(int *)(param_2[0xc] + 0x74);
          uVar17 = (uint)bRam0000001f;
          *puVar18 = (char)iVar20;
          uVar15 = *(undefined4 *)(uVar17 + 0x74);
          *(char *)(iVar13 + 3) = (char)uVar15;
          uVar9 = (ushort)uVar15;
          *(ushort *)(param_2 + -0xb) = uVar9;
          *(undefined2 *)(param_3 + 0x15c) = 0;
          *(char *)(iVar20 + 3) = (char)iVar20;
          iVar20 = *(int *)(iVar20 + 0x74);
          uVar17 = (uint)bRam0000001f;
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar4 = (undefined1)iVar20;
          iRam00000000._3_1_ = uVar4;
          *puVar12 = uVar9;
          *(undefined2 *)(param_3 + 0x15c) = 0;
          *(undefined1 *)(uVar17 + 4) = uVar4;
          uVar15 = *(undefined4 *)(iVar20 + 0x74);
          *(undefined1 *)(iVar20 + 6) = uVar4;
          sVar6 = (short)uVar15;
          *(short *)(param_2 + -0xb) = sVar6;
          *(undefined2 *)(param_3 + 0x15c) = 0;
          *(undefined1 *)(iVar13 + 8) = uVar4;
          uVar16 = *(undefined4 *)(iVar13 + 0x74);
          *(char *)(bRam0000001f + 0xb) = (char)uVar15;
          *(short *)(param_2 + -0xb) = sVar6;
          *(undefined2 *)(param_3 + 0x15c) = 0;
          uRam00000010 = (undefined1)uVar16;
          uRam0000001e = (undefined1)*(undefined4 *)(iVar13 + 0x74);
          uRam00000013 = uRam0000001e;
          *puVar12 = (ushort)*(undefined4 *)(iVar13 + 0x74);
          *(undefined2 *)(param_3 + 0x15c) = 0;
          *(undefined1 *)(param_3 + 0x16c) = uRam0000001e;
          *(undefined1 *)(*(int *)(param_3 + 0x1cc) + 0x18) = uRam0000001e;
          *(undefined2 *)(param_3 + 0x15c) = 0;
          uVar17 = (uint)bRam0000001f;
          bVar2 = *(byte *)(bRam0000001d + 0x1d);
          *(undefined2 *)(param_3 + 0x15c) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(short *)(param_2 + -0xb) = 0;
          *(undefined2 *)(param_3 + 0x15c) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 0x15c) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(ushort *)(param_2 + -0xb) = (ushort)*(byte *)(iVar13 + 0xc);
          *(undefined2 *)(param_3 + 0x15c) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 0x15c) = 0;
          bVar3 = *(byte *)(((int)uVar17 >> 2) * 0x40000 + 0xd);
          uVar17 = (uint)bVar3;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          iVar20 = param_3 + 0x207;
          *(undefined2 *)(param_3 + 0x20b) = 0;
          *(ushort *)(bVar2 + 0x16) = (ushort)bVar3;
          *(undefined2 *)(param_3 + 0x20b) = 0;
          *(ushort *)(uVar17 + 0x1c) = (ushort)bVar3;
          bVar10 = bRam0000001f;
          bVar2 = *(byte *)((int)register0x00000054 + 0x2dd);
          *(undefined2 *)(bVar2 + 0x1e) = 0xec84;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 0x20b) = 0;
          *(ushort *)(uVar17 + 0x26) = (ushort)bVar3;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *puVar12 = (ushort)bVar3;
          *(undefined2 *)(param_3 + 0x20b) = 0;
          *(short *)((int)param_2 + -0x26) = -0x137c;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 0x20b) = 0;
          *(ushort *)(uVar17 + 0x2c) = (ushort)(bVar10 >> 6);
          uVar17 = (uint)*(byte *)(bVar2 + 0x1d);
          *(short *)(uVar17 + 0x2e) = (short)param_2[9];
          uRam0000003a = (undefined2)param_2[9];
          uVar17 = (uint)*(byte *)(*(byte *)(uVar17 + 0x1d) + 0x1d);
          iVar13 = *(int *)(param_3 + 0x277);
          uRam00000032 = uRam0000003a;
          *(undefined2 *)(uVar17 + 0x32) = uRam0000003a;
          uVar17 = (uint)*(byte *)(uVar17 + 0x1d);
          *(undefined2 *)(param_3 + 0x20b) = 0;
          *(undefined2 *)(uVar17 + 0x3a) = uRam0000003a;
          bVar2 = *(byte *)(uVar17 + 0x1d);
          sRam0000003e = (short)iVar13;
          *(short *)(param_2 + -0xb) = sRam0000003e;
          *(undefined2 *)(param_3 + 0x20b) = 0;
          iVar13 = *(int *)(iVar13 + 0x70);
          bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1d) + 0x1d);
          uVar17 = (uint)bRam0000001f;
          *(short *)(iVar13 + 0x3e) = (short)iVar13;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(short *)(param_3 + 0x20b) = (short)((int)uVar17 >> 2);
          uVar17 = (uint)*(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 0x20b) = 0;
          uVar9 = *(ushort *)(uVar17 + 0x20);
          bVar2 = *(byte *)(uVar17 + 0x1d);
          *(undefined2 *)(param_3 + 0x20b) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *puVar12 = uVar9;
          *(undefined2 *)(param_3 + 0x20b) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 0x20b) = 0;
          bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1d) + 0x1d);
          *(undefined2 *)(param_3 + 0x20b) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          uVar9 = (ushort)puVar12;
          *puVar12 = uVar9;
          *(undefined2 *)(param_3 + 0x20b) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 0x20b) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *puVar12 = uVar9;
          *(undefined2 *)(param_3 + 0x20b) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 0x20b) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *puVar12 = uVar9;
          *(undefined2 *)(param_3 + 0x20b) = 0;
          bVar2 = *(byte *)(bVar2 + 0x1d);
          *(undefined2 *)(param_3 + 0x20b) = 0;
          *(undefined4 *)((int)register0x00000054 + 0x30) =
               *(undefined4 *)(*(byte *)(bVar2 + 0x1d) + 0x68);
          puVar21 = (undefined *)((uint)bRam0000001f * 4);
          uVar7 = SUB42(puVar21,0);
          *(undefined2 *)(param_3 + 0x20b) = uVar7;
          *(ushort **)register0x00000054 = puVar12;
          *(undefined2 *)(param_3 + 0x20b) = uVar7;
          *(ushort **)((int)register0x00000054 + 0x3d0) = puVar12;
          bVar2 = puVar21[0x1f];
          *(int *)((int)register0x00000054 + 0x170) = iVar20;
          uVar15 = *(undefined4 *)(bVar2 + 0x68);
          *(int *)((int)register0x00000054 + 800) = iVar20;
          uVar9 = (ushort)uVar15;
          *puVar12 = uVar9;
          *(undefined2 *)(param_3 + 0x20b) = uVar7;
          *(int *)((int)register0x00000054 + 0x350) = iVar20;
          *(undefined2 *)(param_3 + 0x20b) = uVar7;
          *(undefined **)((int)register0x00000054 + 0x330) = puVar21;
          *(undefined **)((int)register0x00000054 + 0x3b0) = puVar21;
          *puVar12 = uVar9;
          *(undefined2 *)(param_3 + 0x20b) = uVar7;
          *(undefined **)((int)register0x00000054 + 0x3e0) = puVar21;
          *puVar12 = (ushort)*(undefined4 *)((int)register0x00000054 + 0x40);
          *(undefined2 *)(param_3 + 0x20b) = uVar7;
          bVar2 = puVar21[0x1f];
          *(short *)(param_2 + -0xb) = (short)*(undefined4 *)((int)register0x00000054 + 0x150);
          *(undefined2 *)(param_3 + 0x20b) = uVar7;
          uVar15 = *(undefined4 *)((int)register0x00000054 + 400);
          *(undefined2 *)(param_3 + 0x20b) = uVar7;
          param_2 = *(int **)((int)register0x00000054 + 0xb0);
          *(undefined2 *)(bVar2 + 0x26) = uVar7;
          *(undefined2 *)(param_3 + 0x20b) = uVar7;
          param_3 = *(int *)((int)register0x00000054 + 0xf0);
          *(undefined2 *)(param_3 + 4) = uVar7;
          *(short *)(param_2 + 8) = (short)*(undefined4 *)((int)register0x00000054 + 0x70);
          *(undefined2 *)(param_3 + 4) = uVar7;
          sVar6 = (short)uVar15;
          *(short *)(param_2 + 8) = sVar6;
          *(undefined2 *)(param_3 + 4) = uVar7;
          *(short *)param_2 = sVar6;
          *(undefined2 *)(param_3 + 4) = uVar7;
          *(short *)param_2 = (short)*(undefined4 *)((int)register0x00000054 + 0x380);
          *(undefined2 *)(param_3 + 4) = uVar7;
          *(short *)param_2 = sVar6;
          *(undefined2 *)(param_3 + 4) = uVar7;
          *(short *)(param_2 + 8) = sVar6;
          *(undefined2 *)(param_3 + 4) = uVar7;
          *(short *)(param_2 + 8) = (short)param_2[0x19];
          *(undefined2 *)(param_3 + 4) = uVar7;
          *(undefined2 *)(param_3 + 4) = uVar7;
          *(undefined2 *)(param_3 + 4) = uVar7;
          *(short *)(param_2 + 8) = (short)*(undefined4 *)(puVar21 + 0x60);
          *(undefined2 *)(param_3 + 4) = uVar7;
          uVar15 = *(undefined4 *)(puVar21 + 0x60);
          puVar22 = (undefined4 *)register0x00000054;
          while( true ) {
            *(short *)param_2 = (short)uVar15;
            *(short *)(param_3 + 4) = (short)puVar21;
            param_2 = (int *)&UNK_0ca2dad0;
            puVar18 = (undefined1 *)puVar22;
            do {
              puVar23 = puVar18;
              iVar13 = param_3;
              *(short *)(iVar13 + 4) = (short)puVar21;
              puVar14 = (undefined4 *)(iVar13 + -0xaf);
              *(short *)(iVar13 + -0xab) = (short)puVar21;
              puVar21 = &UNK_0ca2dc68;
              *(undefined2 *)(iVar13 + -0xab) = 0xdc68;
                    /* WARNING: Read-only address (ram,0x0ca2daf0) is written */
              *(undefined2 *)(iVar13 + -0xab) = 0xdc68;
              *(undefined2 *)(iVar13 + -0xab) = 0xdc68;
              bVar2 = puVar23[0x1fd];
              *(undefined2 *)(iVar13 + -0xab) = 0xdc68;
              register0x00000054 = (BADSPACEBASE *)(puVar23 + -0x160);
              puVar22 = (undefined4 *)(puVar23 + -0x160);
              bVar2 = *(byte *)(bVar2 + 0x1d);
              *(undefined2 *)(iVar13 + -0xab) = 0xdc68;
              bVar2 = *(byte *)(bVar2 + 0x1d);
              *(undefined2 *)(iVar13 + -0xab) = 0xdc68;
              *puVar14 = puVar14;
              *(undefined4 *)(iVar13 + -0xab) = 0;
              *(undefined **)(iVar13 + -0xa7) = &UNK_0ca2dc68;
              bVar2 = *(byte *)(bVar2 + 0x1d);
                    /* WARNING: Read-only address (ram,0x0ca2daf0) is written */
              _UNK_0ca2daf0 = 0;
              *(undefined2 *)(iVar13 + -0xab) = 0xdc68;
              *puVar14 = 0x7c000000;
              *(undefined4 *)(iVar13 + -0xab) = 0;
              *(undefined4 *)(iVar13 + -0xa7) = 0;
              *(undefined **)(iVar13 + -0xa3) = &UNK_0ca2dc68;
              param_3 = iVar13 + -0x9f;
              uVar17 = (uint)*(byte *)(bVar2 + 0x1d);
              param_4 = &UNK_0ca2dcb4;
              *(undefined2 *)(iVar13 + -0x9b) = 0xdc68;
              *(int *)param_3 = param_3;
              *(undefined **)(iVar13 + -0x9b) = &UNK_0ca2dcb4;
              *(undefined4 *)(iVar13 + -0x97) = 0;
              *(uint *)(iVar13 + -0x93) = uVar17;
              *(undefined **)(iVar13 + -0x8f) = &UNK_0ca2dc68;
              bVar25 = SCARRY4((uint)*(byte *)(uVar17 + 0x1d),0xaf);
              *(undefined2 *)(iVar13 + -0x9b) = 0xdc68;
              puVar18 = puVar23 + -0x160;
            } while (!bVar25);
            puVar18 = puVar23 + 0x160;
            *(undefined2 *)(iVar13 + -0x9b) = 0xdc68;
            if (bVar25) break;
            uVar15 = 0x80978408;
            if (!bVar25) {
              *(undefined2 *)(iVar13 + -0x9b) = 0xdc68;
              if (param_3 < 0x7f) {
                *(undefined2 *)(iVar13 + -0x9b) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              *(undefined2 *)(iVar13 + -0x9b) = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xb8,0xca2da1c);
              (*pcVar1)();
            }
          }
          bVar3 = 0x7f;
        } while( true );
      }
      bVar2 = *(byte *)((int)unaff_r6 + 0x1d);
      *(short *)(param_2 + 8) = 0;
      *(undefined2 *)(param_3 + 4) = uVar7;
      if (bVar24) goto LAB_0ca2d020;
      unaff_r4 = (int *)&stack0x000002c0;
      *(undefined2 *)(param_3 + 4) = uVar7;
      if (bVar24) {
        *(short *)param_2 = sVar6;
        *(undefined2 *)(param_3 + 4) = uVar7;
        if (!bVar24) {
          *(char *)(param_3 + 5) = (char)unaff_r4;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x28,0xca2d13c);
          (*pcVar1)();
        }
        *(short *)(param_2 + 8) = (short)param_2;
        *(undefined2 *)(param_3 + 4) = uVar7;
        if (!bVar24) goto LAB_0ca2d1a0;
        *(short *)(param_2 + 8) = sVar6;
        *(undefined2 *)(param_3 + 4) = uVar7;
        if (!bVar24) goto FUN_0ca2d1b8;
      }
      param_4[6] = uVar4;
      bVar2 = *(byte *)(iVar13 + 0x1f);
      if (!bVar24) goto LAB_0ca2d010;
      uVar17 = (uint)*(byte *)((int)unaff_r6 + 0x1d);
      do {
        *(short *)(param_2 + 8) = 0;
        uVar7 = (undefined2)iVar13;
        *(undefined2 *)(param_3 + 4) = uVar7;
        if (in_OV != '\0') {
          *(undefined2 *)(param_3 + 4) = uVar7;
          if (uVar17 != 0 && in_OV == '\0') {
            *(undefined1 *)((int)unaff_r4 + 5) = uVar4;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0x60,0xca2d154);
            (*pcVar1)();
          }
          uVar17 = (uint)*(byte *)(uVar17 * 0x40 + 0x1d);
          goto LAB_0ca2d128;
        }
        unaff_r4 = (int *)&stack0x000002c0;
        *(undefined2 *)(param_3 + 4) = uVar7;
        uVar17 = (uint)*(byte *)((int)unaff_r6 + 0x1d);
LAB_0ca2d100:
        *(short *)param_2 = sVar6;
        *(short *)(param_3 + 4) = (short)iVar13;
      } while (in_OV != '\0');
      bVar25 = false;
      iVar13 = (uint)*(byte *)((int)unaff_r6 + 0x1d) << 10;
      *(short *)(param_3 + 4) = (short)iVar13;
      goto LAB_0ca2d088;
    }
    iVar13 = (uint)bVar2 << 10;
    *(undefined2 *)(param_3 + 4) = uVar7;
    *param_1 = (int)unaff_r4;
    param_1 = param_1 + 1;
    bVar2 = *(byte *)((int)unaff_r6 + 0x1d);
    *(ushort *)(param_3 + 4) = (ushort)bVar2 << 10;
    *param_2 = iVar13;
    param_2[1] = (int)unaff_r4;
    param_2[2] = (uint)bVar2;
    param_2[3] = (int)unaff_r6;
    param_2 = param_2 + 4;
    *(undefined2 *)(param_3 + 4) = 0;
    *unaff_r6 = param_3;
    unaff_r6[1] = iVar13;
    unaff_r6[2] = (int)unaff_r4;
    unaff_r6[3] = (int)unaff_r6;
    unaff_r6[4] = 0;
    *(undefined2 *)(param_3 + 4) = 0;
    uRam00000008 = 0;
    bVar2 = *(byte *)((int)unaff_r6 + 0x1d);
    iRam00000000 = param_3;
    piRam00000004 = unaff_r6;
LAB_0ca2d010:
    *(ushort *)(param_3 + 4) = (ushort)bVar2 << 10;
    param_3 = *param_1;
    param_1 = param_1 + 4;
    *(undefined2 *)(param_3 + 4) = 0;
    unaff_r4 = (int *)param_2[1];
    unaff_r6 = (int *)param_2[2];
    param_2 = param_2 + 4;
    bVar2 = *(byte *)((int)unaff_r6 + 0x1d);
LAB_0ca2d020:
    in_OV = SCARRY4((uint)bVar2,2);
    *(ushort *)(param_3 + 4) = bVar2 + 2;
    param_3 = *unaff_r4;
    piVar19 = (int *)unaff_r4[2];
    *(char *)(*(byte *)((int)unaff_r6 + 0x1d) + 8) = (char)param_1;
    iVar13 = *piVar19;
    iVar20 = piVar19[2];
    *(short *)(param_2 + 8) = (short)param_1;
    *(short *)(param_3 + 4) = (short)iVar20;
    unaff_r4 = *(int **)(iVar13 + 4);
    param_4 = &UNK_0ca2d2fc;
    *(short *)(param_3 + 4) = (short)*(undefined4 *)(iVar13 + 0xc);
  } while( true );
}


