// FUN_0ca4edb0 @ 0xca4edb0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca4edb0(uint *param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined2 *puVar1;
  code *pcVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  int *piVar7;
  undefined2 *puVar8;
  short *psVar9;
  uint uVar10;
  ushort *puVar11;
  uint *puVar12;
  ushort uVar13;
  uint uVar14;
  uint *puVar15;
  uint *unaff_r5;
  uint *puVar16;
  uint *unaff_r6;
  uint *puVar17;
  undefined1 *puVar18;
  undefined2 uVar19;
  uint *puVar20;
  undefined *puVar21;
  int iVar22;
  int iVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  char in_OV;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  
  iRam00000080 = param_4;
  *(short *)(uint)*(byte *)((int)param_1 + 0x1f) = (short)param_1;
  *(undefined2 *)(param_3 + 4) = 0xf124;
  piRam00000088 = (int *)0x84;
  iRam00000084 = param_4;
  *(undefined2 *)(param_3 + 4) = 0xf124;
  *unaff_r5 = param_3;
  unaff_r5[1] = (int)unaff_r5 << 10;
  unaff_r5[2] = 0x84;
  puVar16 = unaff_r5 + 3;
  uVar19 = 0xf10c;
  uVar14 = 0x80;
  *puVar16 = param_3;
  unaff_r5[4] = 0x80;
  unaff_r5[5] = (uint)puVar16;
  unaff_r5[6] = (uint)unaff_r6;
  do {
    puVar12 = (uint *)((int)puVar16 << 0x12);
    *(undefined2 *)(param_3 + 4) = uVar19;
    *(short *)(uint)*(byte *)((int)param_1 + 0x1f) = (short)param_1;
    *(undefined2 *)(param_3 + 4) = uVar19;
    *unaff_r6 = param_3;
    unaff_r6[1] = uVar14;
    puVar17 = unaff_r6 + 2;
    *puVar17 = (uint)puVar17;
    *(undefined2 *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = 0;
    *(undefined2 *)(param_3 + 4) = 0xf0f4;
    *puVar17 = param_3;
    unaff_r6[3] = 0x80;
    unaff_r6[4] = (uint)puVar16;
    unaff_r6[5] = (uint)puVar17;
    *puVar17 = (uint)puVar16;
    unaff_r6[3] = (uint)&UNK_0ca4f0f4;
    puVar17 = unaff_r6 + 4;
    puVar20 = (uint *)&UNK_0ca4f10c;
    *puVar17 = param_3;
    unaff_r6[5] = (uint)puVar12;
    unaff_r6[6] = (uint)puVar17;
    unaff_r6[7] = (uint)&UNK_0ca4f10c;
    bVar3 = *(byte *)((int)param_1 + 0x1f);
LAB_0ca4ee00:
    sVar4 = (short)param_1;
    *(short *)(bVar3 + 0x20) = sVar4;
    *(short *)(param_3 + 4) = (short)puVar20;
    *puVar20 = param_3;
    puVar20[1] = (uint)puVar12;
    puVar20[2] = (uint)puVar20;
    *(short *)(uint)*(byte *)((int)param_1 + 0x1f) = sVar4;
    *(short *)(param_3 + 4) = (short)puVar20;
    *puVar20 = param_3;
    puVar20[1] = (uint)puVar12;
    puVar20[2] = 0x80;
    puVar20[3] = (uint)puVar20;
    _UNK_0ca4f0f4 = 0x80;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f0fc) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0fc) is written */
    _UNK_0ca4f0fc = &UNK_0ca4f0f4;
    _UNK_0ca4f0f8 = puVar17;
    *(undefined2 *)(param_3 + 4) = 0xf0f4;
    uVar14 = param_1[1];
    *(short *)(*(byte *)((int)param_1 + 0x33) + 0x20) = sVar4 + 0x14;
    *(undefined2 *)(uVar14 + 4) = 0xf0f4;
    puVar20 = param_1 + 9;
LAB_0ca4ee38:
    param_3 = puVar20[6];
    puVar21 = (undefined *)puVar20[10];
    param_1 = puVar20 + 0xb;
    piVar7 = (int *)(uint)*(byte *)((int)puVar20 + 0x4b);
LAB_0ca4ee50:
    *(short *)(piVar7 + 8) = (short)param_1;
    *(short *)(param_3 + 4) = (short)puVar21;
    *(short *)(*piVar7 + 4) = (short)puVar21;
    piVar7 = piRam00000088;
    iVar22 = iRam00000080;
    *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)iRam00000084;
    *(undefined2 *)(iVar22 + 4) = 0xf13c;
    puVar16 = (uint *)piVar7[2];
    *(short *)(*piVar7 + 4) = (short)piVar7[4];
    param_3 = *puVar16;
    puVar16 = puVar16 + 3;
LAB_0ca4ee80:
    puVar12 = (uint *)*puVar16;
    puVar17 = (uint *)puVar16[3];
    puVar21 = (undefined *)puVar16[4];
    bVar3 = *(byte *)((int)param_1 + 0x1f);
FUN_0ca4ee88:
    *(short *)(bVar3 + 0x20) = (short)puVar12;
    *(short *)(param_3 + 4) = (short)puVar21;
    param_3 = *puVar17;
    puVar16 = (uint *)puVar17[2];
LAB_0ca4ee90:
    bVar29 = ((uint)puVar16 & 0x400000) != 0;
    iVar22 = (int)puVar16 << 10;
    bVar28 = iVar22 < 0;
    bVar30 = iVar22 == 0;
    *(short *)(param_3 + 4) = (short)iVar22;
    puVar12 = (uint *)0x7fc1f8ac;
    uVar14 = 0x809704ab;
    puVar16 = (uint *)0x7fc1fa2c;
    uVar19 = 0x8408;
    puVar17 = (uint *)((int)register0x00000054 + 0x2c0);
    *(undefined2 *)(param_3 + 4) = 0x8408;
    unaff_r6 = puVar17;
  } while (bVar30);
  while (!bVar30) {
    puVar8 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
LAB_0ca4eeb0:
    if (!bVar30) goto LAB_0ca4ef38;
    *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)puVar12;
    *(undefined2 *)(param_3 + 4) = 0xf124;
    puVar20 = param_1;
    if (!bVar30) goto LAB_0ca4ee38;
    uVar19 = 0xf124;
    if (bVar29) {
LAB_0ca4ef90:
      *(undefined2 *)(param_3 + 4) = uVar19;
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(0xe0,0xca4ef94);
      (*pcVar2)();
    }
    if (!bVar29) {
      bVar3 = *(byte *)((int)param_1 + 0x1f);
      bVar29 = ((uint)puVar16 & 4) != 0;
      bVar28 = (int)puVar16 << 0x1e < 0;
      bVar30 = (int)puVar16 << 0x1e == 0;
      *(undefined2 *)(param_3 + 4) = 0xf13c;
      if (!bVar28) {
        bVar3 = *(byte *)((int)param_1 + 0x1f);
        if (bVar28) goto LAB_0ca4ef28;
        bVar3 = *(byte *)((int)param_1 + 0x1f);
      }
      uVar19 = 0xf13c;
      *(short *)(bVar3 + 0x20) = (short)puVar12;
      *(undefined2 *)(param_3 + 4) = 0xf13c;
      if (bVar28) goto LAB_0ca4ef90;
      bVar3 = *(byte *)((int)param_1 + 0x1f);
      puVar20 = (uint *)&UNK_0ca4f13c;
      if (!bVar28) {
                    /* WARNING: Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0fc) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4fa10) is written */
        puVar17 = (uint *)((int)register0x00000054 + 0x2c0);
        *(undefined2 *)(param_3 + 4) = 0xf13c;
        if (in_OV != '\0') {
                    /* WARNING: Does not return */
          pcVar2 = (code *)software_udf(0x5c,0xca4ef84);
          (*pcVar2)();
        }
        *(short *)(uint)*(byte *)((int)param_1 + 0x1f) = (short)param_1;
        *(undefined2 *)(param_3 + 4) = 0xf13c;
        bVar3 = *(byte *)((int)param_1 + 0x1f);
        do {
          puVar8 = (undefined2 *)(uint)bVar3;
          puVar8[0x10] = (short)param_1;
          uVar19 = SUB42(puVar20,0);
          *(undefined2 *)(param_3 + 4) = uVar19;
          if (in_OV != '\0') {
            puVar8 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
          }
          puVar8[0x10] = (short)puVar12;
          *(undefined2 *)(param_3 + 4) = uVar19;
          if (in_OV == '\0') {
LAB_0ca4efa0:
            puVar8[0x10] = (short)param_1;
            *(undefined2 *)(param_3 + 4) = uVar19;
            software_interrupt(0);
            uVar19 = 0xf0ac;
            software_interrupt(0x10);
            puVar8 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
          }
          else {
            puVar8 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
            puVar8[0x10] = (short)param_1;
            *(undefined2 *)(param_3 + 4) = uVar19;
            if (in_OV != '\0') {
              puVar8 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
              uVar19 = 0xf0dc;
              puVar25 = (undefined1 *)register0x00000054;
              if (in_OV == '\0') {
FUN_0ca4eff0:
                *(undefined2 *)(param_3 + 4) = uVar19;
                *(undefined2 *)(param_3 + 4) = uVar19;
                uVar19 = (undefined2)((uint)puVar16 >> 2);
                *(undefined2 *)(*(byte *)((int)param_1 + 0x1f) + 4) = uVar19;
                *(undefined2 **)(puVar25 + 0xc0) = puVar8;
                *(uint *)(puVar25 + 0x1c0) = (uint)*(byte *)((int)param_1 + 0x1f);
                iVar22 = *(int *)(puVar25 + 0x110);
                *(undefined2 *)(*(byte *)(iVar22 + 0x1f) + 4) = uVar19;
                *(short *)(*(byte *)(iVar22 + 0x1f) + 4) = (short)((uint)puVar16 >> 10);
                in_OV = SCARRY4((int)puVar16,2);
                puVar17 = (uint *)((int)puVar16 + 2);
                uVar19 = SUB42(puVar17,0);
                *(undefined2 *)(*(byte *)(iVar22 + 0x1f) + 4) = uVar19;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
                *(undefined2 *)(*(byte *)(iVar22 + 0x1f) + 4) = uVar19;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
                uRam0ca4f6e0 = SUB42(puVar25 + 0x120,0);
                *(undefined2 *)((byte)puVar25[0x13f] + 4) = uVar19;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f6c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6c0) is written */
                uRam0ca4f6c0 = SUB42(puVar12,0);
                *(undefined2 *)((byte)puVar25[0x2cf] + 4) = uVar19;
                puVar8 = (undefined2 *)(puVar25 + 0x240);
                puVar12 = (uint *)(puVar25 + 0x160);
                *(undefined2 *)((byte)puVar25[0x3bf] + 4) = uVar19;
                puVar16 = (uint *)(puVar25 + 0x1b0);
                puVar18 = (undefined1 *)((int)puVar16 * 0x4000);
                *(undefined2 *)((byte)puVar25[0x3bf] + 4) = uVar19;
                puVar20 = (uint *)(int)(short)puVar8;
                bVar3 = *(byte *)((int)puVar20 + 0x1f);
                register0x00000054 = (BADSPACEBASE *)puVar25;
                if (puVar20 == (uint *)0x0) goto LAB_0ca4f580;
                uVar14 = (uint)*(byte *)((int)puVar20 + 0x1f);
                puVar17 = (uint *)((uint)puVar16 >> 2);
                *(short *)(uVar14 + 4) = (short)puVar17;
                if (puVar20 != (uint *)0x0) goto LAB_0ca4f568;
                iVar22 = (int)puVar16 * 0x400;
                *(short *)(bRam0000001f + 4) = (short)iVar22;
                puVar12 = *(uint **)(puVar25 + 4);
                *(short *)(puVar25 + 0x260) = (short)puVar8;
                *(short *)(bRam0000001f + 4) = (short)iVar22;
                uVar14 = *(uint *)(puVar25 + 0x10);
                puVar16 = *(uint **)(puVar25 + 0x14);
                register0x00000054 = (BADSPACEBASE *)(puVar25 + 0x1c);
                param_1 = (uint *)0x0;
                bVar3 = bRam0000001f;
LAB_0ca4f548:
                *(short *)(puVar25 + 0x260) = (short)puVar12;
                *(short *)(bVar3 + 4) = (short)iVar22;
                iVar22 = *(int *)((int)register0x00000054 + 8);
                register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xc);
                uVar10 = (uint)*(byte *)((int)param_1 + 0x1f);
                do {
                  puVar18 = (undefined1 *)((int)register0x00000054 + 0x2c0);
                  *(short *)(uVar10 + 4) = (short)iVar22;
                  software_bkpt(0x50);
                  bVar3 = *(byte *)((int)param_1 + 0x1f);
                  *puVar8 = (short)param_1;
                  *(short *)(bVar3 + 4) = (short)iVar22;
                  software_bkpt(0x84);
                  bVar3 = *(byte *)((int)param_1 + 0x1f);
                  puVar17 = (uint *)((int)puVar16 >> 10);
                  *(short *)(bVar3 + 4) = (short)puVar17;
                  *param_1 = (uint)bVar3;
                  param_1[1] = (uint)puVar12;
                  param_1[2] = uVar14;
                  param_1[3] = (uint)puVar16;
                  puVar20 = param_1 + 4;
                  uVar14 = (uint)*(byte *)((int)param_1 + 0x2f);
LAB_0ca4f568:
                  *puVar12 = uVar14;
                  puVar12[1] = (uint)puVar18;
                  puVar12 = puVar12 + 2;
                  puVar15 = (uint *)(uint)*(byte *)((int)puVar17 + 0x1f);
                  *puVar15 = (uint)puVar12;
                  puVar15[1] = (uint)puVar16;
                  puVar15[2] = (uint)puVar17;
                  *puVar17 = (uint)*(byte *)((int)puVar20 + 0x1f);
                  puVar17 = puVar17 + 1;
                  bVar3 = *(byte *)((int)puVar20 + 0x1f);
LAB_0ca4f580:
                  *(short *)(puVar25 + 0x260) = (short)puVar20;
                  *(short *)(bVar3 + 4) = (short)puVar17;
                  *puVar17 = (uint)bVar3;
                  puVar17[1] = (uint)puVar12;
                  puVar17[2] = (uint)puVar16;
                    /* WARNING: Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0fc) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4fa10) is written */
                  *(short *)(*(byte *)((int)puVar20 + 0x1f) + 4) = (short)puVar17 + 0xc;
                  param_1 = puVar20 + 4;
                  puVar12 = *(uint **)(*(byte *)((int)puVar20 + 0x2f) + 4);
                  iVar22 = *(int *)(*(byte *)((int)puVar20 + 0x2f) + 8);
                  bVar3 = *(byte *)((int)puVar20 + 0x2f);
LAB_0ca4f598:
                  *(short *)(bVar3 + 4) = (short)iVar22;
                  *(short *)(*(byte *)((int)puVar20 + 0x2f) + 4) = (short)puVar12[3];
                  uVar10 = (uint)*(byte *)(*(int *)((int)puVar16 * 0x40 + 4) + 0x1f);
                  puVar17 = *(uint **)(uVar10 + 8);
                  uVar14 = (int)puVar16 << 6;
                  *(short *)(*(byte *)((int)puVar20 + 0x2f) + 4) =
                       (short)*(undefined4 *)(uVar10 + 0xc);
                  puVar12 = (uint *)*puVar17;
                  puVar16 = (uint *)puVar17[1];
                  puVar17 = (uint *)puVar17[2];
                  uVar10 = (uint)*(byte *)((int)puVar20 + 0x2f);
                  bVar29 = ((int)puVar16 >> 1 & 1U) != 0;
                  iVar22 = (int)puVar16 >> 2;
                  bVar28 = iVar22 < 0;
                  bVar30 = iVar22 == 0;
                  uVar19 = (undefined2)iVar22;
                  *(undefined2 *)(uVar10 + 4) = uVar19;
                } while (bVar28);
                param_3 = (uint)*(byte *)((int)puVar20 + 0x2f);
                uVar13 = (ushort)*(byte *)(iVar22 + 0x1f);
                uVar6 = SUB42(param_1,0);
                if (!bVar28) {
                  *(undefined2 *)(puVar25 + 0x260) = uVar6;
                  *(undefined2 *)(param_3 + 4) = 0xf04c;
                  uVar19 = 0xf034;
                  goto LAB_0ca4efa0;
                }
                bVar3 = *(byte *)((int)puVar20 + 0x2f);
                *(undefined2 *)(puVar25 + 0x260) = uVar6;
                *(undefined2 *)(bVar3 + 4) = uVar19;
                if (bVar28) {
                  do {
                    do {
                    } while (!bVar28);
                    bVar3 = *(byte *)((int)puVar20 + 0x2f);
                    *(undefined2 *)(puVar25 + 0x260) = uVar6;
                    *(undefined2 *)(bVar3 + 4) = uVar19;
                  } while ((bool)in_OV);
                  uVar14 = (uint)*(byte *)((int)puVar20 + 0x2f);
LAB_0ca4f5e0:
                  uVar13 = (ushort)uVar14;
                  if ((bool)in_OV) goto code_r0x0ca4f5e6;
                  goto LAB_0ca4f620;
                }
LAB_0ca4f6c8:
                puVar16 = (uint *)((int)register0x00000054 + 0x2c0);
                *(ushort *)param_1 = uVar13;
                *(ushort *)((int)register0x00000054 + 0x2c0) =
                     (ushort)*(byte *)((int)param_1 + 0x1f);
                uVar14 = (uint)*(byte *)(iVar22 + 0x1f);
                param_1 = (uint *)(uVar14 * 0x80000);
                *(uint **)((int)register0x00000054 + 0x1d0) = param_1;
                uVar13 = (ushort)(undefined1 *)((int)register0x00000054 + 0x2c0);
                *(ushort *)param_1 = (ushort)*(byte *)((int)param_1 + 0x1f);
                *(uint **)((int)register0x00000054 + 0x290) = param_1;
                puVar12 = (uint *)(uint)*(byte *)((int)param_1 + 0x1f);
LAB_0ca4f6f8:
                *(uint **)((int)register0x00000054 + 0x290) = puVar12;
                *(ushort *)param_1 = uVar13;
                *(uint *)((int)register0x00000054 + 0x130) = uVar14;
                *(uint **)((int)register0x00000054 + 0x1d0) = puVar16;
                *(uint **)((int)register0x00000054 + 0x100) = puVar17;
                *(uint **)((int)register0x00000054 + 0x2d0) = puVar17;
                *(int *)((int)register0x00000054 + 0x1b0) = iVar22;
                puVar24 = (undefined1 *)((int)register0x00000054 + -0xc0);
                *(ushort *)(puVar16 + 1) = uVar13;
                *(short *)(puVar17 + 1) = (short)param_1;
                puVar8 = *(undefined2 **)((int)register0x00000054 + 0x2e0);
                goto LAB_0ca4f758;
              }
              while (in_OV != '\0') {
                bVar3 = *(byte *)((int)param_1 + 0x1f);
LAB_0ca4ef28:
                puVar21 = &UNK_0ca4f10c;
                if (bVar29 && !bVar30) goto FUN_0ca4ee88;
                puVar8 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
                *puVar8 = (short)param_1;
                *(undefined2 *)(param_3 + 4) = 0xf10c;
                if (bVar29 && !bVar30) goto LAB_0ca4eeb0;
                puVar8 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
LAB_0ca4ef38:
                puVar21 = &UNK_0ca4f10c;
                uVar19 = 0xf10c;
                puVar25 = (undefined1 *)register0x00000054;
                if (!bVar29 || bVar30) goto FUN_0ca4eff0;
                bVar3 = *(byte *)((int)param_1 + 0x1f);
                do {
                  piVar7 = (int *)(uint)bVar3;
                  sVar4 = (short)param_1;
                  *(short *)(piVar7 + 8) = sVar4;
                  *(short *)(param_3 + 4) = (short)puVar21;
                  if (!bVar29 || bVar30) goto LAB_0ca4ee50;
                  puVar8 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
                  sVar5 = (short)puVar12;
                  puVar8[0x10] = sVar5;
                  *(short *)(param_3 + 4) = (short)puVar21;
                  if (!bVar29 || bVar30) goto LAB_0ca4eeb0;
                  puVar21 = &UNK_0ca4f0f4;
                  uVar19 = 0xf0f4;
                  if (bVar28 == (bool)in_OV) break;
                  psVar9 = (short *)(uint)*(byte *)((int)param_1 + 0x1f);
                  *psVar9 = sVar4;
                  *(undefined2 *)(param_3 + 4) = 0xf0f4;
                  if (bVar28 == (bool)in_OV) goto LAB_0ca4efc8;
                  bVar3 = *(byte *)((int)param_1 + 0x1f);
                  *(short *)(bVar3 + 0x20) = sVar4;
                  *(undefined2 *)(param_3 + 4) = 0xf0f4;
                  if (bVar28 == (bool)in_OV) {
                    *(short *)(bVar3 + 0x20) = sVar4;
                    *(undefined2 *)(param_3 + 4) = 0xf0f4;
                    *(short *)(uint)*(byte *)((int)param_1 + 0x1f) = sVar4;
                    *(undefined2 *)(param_3 + 4) = 0xf0f4;
                    *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = sVar4;
                    *(undefined2 *)(param_3 + 4) = 0xf0f4;
                    *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = sVar5;
                    *(undefined2 *)(param_3 + 4) = 0xf0f4;
                    *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = sVar4;
                    *(undefined2 *)(param_3 + 4) = 0xf318;
                    *(short *)(*(byte *)((int)param_1 + 0xb) + 0x20) = sVar5;
                    *(undefined2 *)(param_3 + 4) = 0xf318;
                    sVar4 = sVar4 + -0x48;
                    *(undefined2 *)(param_3 + 4) = 0xf318;
                    *(short *)(*(byte *)((int)param_1 + -0x29) + 0x20) = sVar5;
                    *(undefined2 *)(param_3 - 0xb8) = 0xf318;
                    *(short *)(*(byte *)((int)param_1 + -0x29) + 0x20) = sVar4;
                    *(undefined2 *)(param_3 - 0x224) = 0xf318;
                    *(undefined2 *)(param_3 - 0x224) = 0xf318;
                    *(short *)(*(byte *)((int)param_1 + -0x29) + 0x20) = sVar4;
                    *(undefined2 *)(param_3 - 0x224) = 0xf318;
                    *(undefined2 *)(param_3 - 0x224) = 0xf318;
                    *(short *)(*(byte *)((int)param_1 + -0x29) + 0x20) = sVar4;
                    *(undefined2 *)(param_3 - 0x224) = 0xf318;
                    *(short *)(*(byte *)((int)param_1 + -0x29) + 0x20) = sVar5 + -0x284;
                    *(undefined2 *)(param_3 - 0x224) = 0xf318;
                    *(undefined2 *)(param_3 - 0x224) = 0xf318;
                    *(short *)(uint)*(byte *)(((uint)((int)register0x00000054 + 0x390) &
                                              (uint)(puVar16 + 0x40)) + 0x1f) =
                         (short)((uint)((int)register0x00000054 + 0x390) & (uint)(puVar16 + 0x40));
                    *(undefined2 *)(param_3 - 0x224) = 0xf318;
                    *(undefined2 *)(param_3 - 0x224) = 0xf318;
                    *(short *)(uint)*(byte *)((int)register0x00000054 + 0x37f) =
                         (short)(undefined1 *)((int)register0x00000054 + 0x360);
                    *(undefined2 *)(param_3 - 0x224) = 0xf318;
                    *(undefined2 *)(param_3 - 0x224) = 0xf318;
                    *(undefined2 *)(param_3 - 0x224) = 0xf318;
                    /* WARNING: Could not recover jumptable at 0x0ca4e944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*(code *)(uint)*(byte *)((int)register0x00000054 + 0x32f))
                              ((undefined1 *)((int)register0x00000054 + 800),
                               (code *)(uint)*(byte *)((int)register0x00000054 + 0x32f),
                               param_3 - 0x228,puVar12 + -0x76);
                    return;
                  }
                  bVar3 = *(byte *)((int)param_1 + 0x1f);
                  bVar29 = ((uint)puVar16 & 0x40) != 0;
                  puVar12 = (uint *)((int)puVar16 << 0x1a);
                  bVar28 = (int)puVar12 < 0;
                  bVar30 = puVar12 == (uint *)0x0;
                  *(undefined2 *)(param_3 + 4) = 0xf0f4;
                } while (bVar28 == (bool)in_OV);
                if (bVar30 || bVar28 != (bool)in_OV) {
                  *(undefined2 *)(param_3 + 4) = 0xf0c4;
                    /* WARNING: Does not return */
                  pcVar2 = (code *)software_udf(0xc,0xca4ef7c);
                  (*pcVar2)();
                }
              }
              goto LAB_0ca4ee90;
            }
          }
          *puVar8 = (short)param_1;
          *(undefined2 *)(param_3 + 4) = uVar19;
          software_interrupt(0x20);
          *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)puVar12;
          *(undefined2 *)(param_3 + 4) = uVar19;
          software_interrupt(0x48);
          uVar19 = 0xf094;
          software_interrupt(100);
          psVar9 = (short *)(uint)*(byte *)((int)param_1 + 0x1f);
LAB_0ca4efc8:
          psVar9[0x10] = (short)puVar12;
          *(undefined2 *)(param_3 + 4) = uVar19;
          software_interrupt(0xd8);
          *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)param_1;
          *(undefined2 *)(param_3 + 4) = uVar19;
          software_interrupt(0xdc);
          bVar3 = *(byte *)((int)param_1 + 0x1f);
          puVar20 = (uint *)0xca4f034;
        } while( true );
      }
      goto LAB_0ca4ee00;
    }
  }
  goto LAB_0ca4ee80;
code_r0x0ca4f5e6:
  if (!(bool)in_OV) {
    *(ushort *)(iVar22 + -0xab) = (ushort)*(byte *)((int)puVar20 + 0x2f);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar14 = (uint)*(byte *)((int)puVar20 + 0x2f);
  *(undefined2 *)(uVar14 + 4) = uVar19;
  if ((bool)in_OV) {
    bVar3 = *(byte *)((int)puVar20 + 0x2f);
    *(undefined2 *)(puVar25 + 0x260) = uVar6;
    *(undefined2 *)(bVar3 + 4) = uVar19;
    if (bVar29 && !bVar30) {
      *(short *)((int)register0x00000054 + 0x2c0) = (short)puVar12;
      param_1 = (uint *)(iVar22 << 6);
      uVar13 = (ushort)((int)puVar17 << 6);
      goto LAB_0ca4f6c8;
    }
    bVar3 = *(byte *)((int)puVar20 + 0x2f);
    uVar14 = (uint)*(byte *)(iVar22 + 0x1f);
    if (bVar29 && !bVar30) goto LAB_0ca4f548;
    bVar3 = *(byte *)((int)puVar20 + 0x2f);
    if (!bVar29 || bVar30) {
      uVar14 = (uint)*(byte *)((int)puVar20 + 0x2f);
      *(undefined2 *)(puVar25 + 0x260) = uVar6;
      *(undefined2 *)(uVar14 + 4) = uVar19;
      if (bVar28 != (bool)in_OV) {
        bVar3 = *(byte *)((int)puVar20 + 0x2f);
        *puVar8 = uVar6;
        *(undefined2 *)(bVar3 + 4) = uVar19;
        if (bVar28 != (bool)in_OV) {
          *(ushort *)param_1 = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar13 = (ushort)*(byte *)((int)puVar20 + 0x2f);
LAB_0ca4f620:
        uVar14 = (uint)*(byte *)(iVar22 + 0x1f);
        if (!bVar30 && bVar28 == (bool)in_OV) goto LAB_0ca4f6f8;
        puVar11 = (ushort *)0xaf;
        uRam000000b3 = uVar19;
        goto LAB_0ca4fbb0;
      }
      goto LAB_0ca4f5e0;
    }
    goto LAB_0ca4f598;
  }
  goto LAB_0ca4f5e0;
LAB_0ca4f810:
  while( true ) {
    puVar27 = puVar25;
    *(undefined2 *)(uVar14 + 4) = 0x7f;
    if (!bVar30 && bVar29 == (bool)in_OV) {
      *puVar8 = 0x7f;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(ushort *)(uVar14 + 4) = uVar13;
    puVar25 = puVar27 + -0x180;
    if (bVar30 || bVar29 != (bool)in_OV) break;
LAB_0ca4f7e0:
    while( true ) {
      *(short *)(uVar14 + 4) = (short)puVar18;
      puVar25 = puVar25 + -0xc0;
      do {
        bVar3 = *(byte *)(iVar23 + 0x1f);
        puVar18 = (undefined1 *)(uint)bVar3;
        if (!(bool)in_OV) goto LAB_0ca4f7b0;
        puVar24 = puVar25 + -0xc0;
        puVar26 = puVar25 + -0xc0;
        *(undefined2 *)(iVar22 + 4) = 0xfa10;
        puVar25 = puVar25 + -0xc0;
      } while (!(bool)in_OV);
      puVar8 = (undefined2 *)(iVar22 * 4);
      bVar29 = (int)puVar8 < 0;
      bVar30 = puVar8 == (undefined2 *)0x0;
      puVar8[2] = (ushort)bVar3;
      puVar25 = puVar26;
      if (bVar29 == (bool)in_OV) break;
LAB_0ca4f758:
      uVar19 = SUB42(puVar8,0);
      *(undefined2 *)(*(int *)(puVar24 + 0xb0) + 4) = uVar19;
      *(ushort *)(*(int *)(puVar24 + 0x1b0) + 4) = uVar13;
      uVar14 = *(uint *)(puVar24 + 0x1b0);
      *(undefined2 *)(uVar14 + 4) = uVar19;
      *(undefined2 *)(uVar14 + 4) = uVar19;
      puVar25 = puVar24 + -0x3c0;
      *(undefined2 *)(uVar14 + 4) = uVar19;
LAB_0ca4f7b0:
      iVar22 = *(int *)(puVar25 + 0x3f0);
      *(short *)(iVar22 + 4) = (short)(uVar14 >> 2);
      puVar18 = (undefined1 *)(uint)*(byte *)(*(int *)(puVar25 + 0x110) + 0x1f);
      iVar23 = *(int *)(puVar25 + 0x140);
    }
  }
  puVar18 = puVar27 + 0x140;
  *puVar8 = 0xfa10;
  puVar25 = puVar27 + -0x180;
  if (bVar30 || bVar29 != (bool)in_OV) goto LAB_0ca4f7e0;
  puVar8 = (undefined2 *)(puVar27 + 0x140);
  *puVar8 = 0xfa10;
  puVar25 = puVar27 + -0x180;
  if (!bVar30 && bVar29 == (bool)in_OV) {
    *puVar8 = (short)uVar14;
    software_interrupt(0xa0);
    puVar1 = (undefined2 *)(puVar27 + 0x140);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4fa10) is written */
                    /* WARNING: Read-only address (ram,0x0ca4fa10) is written */
    uRam0ca4fa10 = 0x7f;
    *puVar8 = (short)iVar23;
    *(short *)(uVar14 + 4) = (short)(uVar14 >> 0xe);
    uVar19 = (undefined2)(uVar14 >> 2);
    *(undefined2 *)(puVar27 + 0x144) = uVar19;
    sVar4 = (short)puVar1;
    *(short *)(uVar14 + 4) = sVar4;
    *(undefined2 *)(puVar27 + 0x144) = 0;
    uVar10 = uVar14 >> 2;
    *(undefined2 *)(puVar27 + 0x144) = uVar19;
    uVar13 = (ushort)(uVar14 >> 0x10);
    *(ushort *)(uVar10 + 4) = uVar13 >> 0xb;
    uVar19 = (undefined2)(uVar14 >> 4);
    *(undefined2 *)(puVar27 + 0x144) = uVar19;
    *(ushort *)(uVar10 + 4) = uVar13 >> 0xb;
    *(undefined2 *)(puVar27 + 0x144) = uVar19;
    *(undefined2 *)(uVar10 + 4) = 0;
    *(short *)(puVar27 + 0x144) = (short)(uVar14 >> 4);
    *(undefined2 *)(uVar10 + 4) = 0;
    *(undefined2 *)(puVar27 + 0x144) = 0;
    *(short *)(uVar10 + 4) = sVar4;
    *(undefined2 *)(uVar10 + 4) = 0;
    *(short *)(puVar27 + 0x144) = (short)((int)uVar10 >> 1);
    *(short *)(uVar10 + 4) = (short)((int)(puVar27 + 0x140) >> 1);
    *(short *)(puVar27 + 0x144) = (short)(uVar14 >> 4);
    *(short *)(uVar10 + 4) = (short)(iVar23 >> 3);
    *(short *)(puVar27 + 0x144) = (short)(uVar14 >> 4);
    *(short *)(uVar10 + 4) = (short)((int)puVar1 >> 5);
    *(short *)(uVar10 + 4) = sVar4;
    uVar19 = (undefined2)(iVar23 >> 6);
    *(undefined2 *)(uVar10 + 4) = uVar19;
    uVar6 = (undefined2)(uVar14 >> 4);
    *(undefined2 *)(puVar27 + 0x144) = uVar6;
    *(undefined2 *)(uVar10 + 4) = uVar19;
    psVar9 = (short *)(uVar14 >> 4);
    *(undefined2 *)(puVar27 + 0x144) = uVar6;
    *(short *)(puVar27 + 0x144) = (short)(uVar14 >> 6);
    sVar5 = (short)(iVar23 >> 0x13);
    psVar9[2] = sVar5;
    *(short *)(puVar27 + 0x144) = sVar5;
    psVar9[2] = (ushort)*(byte *)((uVar14 >> 6) + 0x1f);
    uVar10 = uVar14 >> 6;
    *(short *)(puVar27 + 0x144) = (short)uVar10;
    sVar5 = (short)(uVar13 >> 6) >> 2;
    *(short *)(puVar27 + 0x144) = sVar5;
    psVar9[2] = sVar4;
    psVar9[2] = sVar5;
    *(short *)(puVar27 + 0x144) = (short)(uVar13 >> 6) >> 2;
    psVar9[2] = (ushort)*(byte *)(uVar10 + 0x1f);
    uVar19 = (undefined2)(uVar14 >> 6);
    *(undefined2 *)(puVar27 + 0x144) = uVar19;
    psVar9[2] = (ushort)*(byte *)((uVar14 >> 6) + 0x1f);
    *(undefined2 *)((int)uVar10 >> 0x12) = uVar19;
    *(undefined2 *)(puVar27 + 0x144) = 0;
    *(short *)(puVar27 + 0x144) = (short)(uVar14 >> 6);
    *psVar9 = sVar4;
    *(undefined2 *)(puVar27 + 0x144) = 0x58;
    *(short *)(puVar27 + 0x144) = (short)(uVar14 >> 6);
    psVar9[2] = 0x50;
    psVar9[2] = sVar4;
    uVar19 = (undefined2)(uVar14 >> 6);
    *(undefined2 *)(puVar27 + 0x144) = uVar19;
    psVar9[2] = (ushort)*(byte *)((uVar14 >> 6) + 0x1f);
    psVar9[2] = 0x9c;
    *(undefined2 *)(puVar27 + 0x144) = uVar19;
    *(undefined2 *)(puVar27 + 0x144) = 0x34;
    *puVar1 = 0x9c;
    *puVar1 = 0x34;
    uRam00000034 = 0x9c;
    *(ushort *)(puVar27 + -0x15fc) = (ushort)bRam00000053;
    *(short *)(puVar27 + -0x15fc) = sVar4;
    sRam00000070 = (short)((uint)(puVar27 + -0x1600) >> 2);
    *puVar1 = 0x9c;
    psVar9 = (short *)(puVar27 + 0x1a8);
    *(undefined2 *)(puVar27 + -0x15fc) = 0x9c;
    *(short *)(puVar27 + -0x15fc) = (short)psVar9;
    *psVar9 = sRam00000070 + 0xb8;
    puVar11 = (ushort *)0x134;
    *psVar9 = (short)(puVar27 + -0x1900);
    *psVar9 = 0x134;
    puVar16 = (uint *)(puVar27 + -0x1868);
    *(undefined2 *)(puVar27 + -0x1864) = 0x134;
    puVar8 = (undefined2 *)((uint)puVar16 >> 2);
    *(short *)(puVar27 + -0x18c4) = (short)puVar8;
    *(short *)(puVar27 + -0x1864) = (short)psVar9;
    *(undefined2 *)(puVar27 + -0x1814) = 0x134;
    *(short *)(puVar27 + -0x1814) = sVar4 + 100;
    *(undefined2 *)(puVar27 + -0x1864) = 0x134;
    *(undefined2 *)(uint)*(byte *)((int)puVar8 + 0x1f) = 0x134;
    *(undefined2 *)(puVar27 + -0x1864) = 0x134;
    puVar17 = (uint *)(puVar27 + -0x19c0);
    *(short *)(puVar27 + -0x1864) = (short)puVar17;
    param_1 = (uint *)0x0;
    register0x00000054 = (BADSPACEBASE *)(puVar27 + -0x2100);
    *(undefined2 *)(*(byte *)((int)puVar8 + 0x1f) + 4) = 0;
    *puVar8 = 0x134;
LAB_0ca4fbb0:
    uVar19 = SUB42(param_1,0);
    *(undefined2 *)(puVar17 + 1) = uVar19;
    *(undefined2 *)(puVar16 + 1) = uVar19;
    *puVar11 = (ushort)puVar17;
    *puVar11 = (ushort)puVar11;
    *(ushort *)param_1 = (ushort)puVar11;
    *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x15f) + 4) = uVar19;
    puVar11[2] = (ushort)((uint)puVar16 >> 2);
                    /* WARNING: Could not recover jumptable at 0x0ca4fbe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)register0x00000054 + -0x240))();
    return;
  }
  goto LAB_0ca4f810;
}


