// FUN_0ca4ee88 @ 0xca4ee88  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca4ee88(uint *param_1,uint param_2,uint param_3,uint *param_4)

{
  undefined2 *puVar1;
  code *pcVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  int *piVar8;
  short *psVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  ushort uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *unaff_r6;
  undefined1 *puVar16;
  undefined2 uVar17;
  undefined *unaff_r7;
  int iVar18;
  uint *puVar19;
  uint *puVar20;
  int iVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  char in_OV;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  
code_r0x0ca4ee88:
  do {
    *(short *)(param_2 + 0x20) = (short)param_4;
    *(short *)(param_3 + 4) = (short)unaff_r7;
    param_3 = *unaff_r6;
    puVar15 = (uint *)unaff_r6[2];
LAB_0ca4ee90:
    bVar27 = ((uint)puVar15 & 0x400000) != 0;
    iVar18 = (int)puVar15 << 10;
    bVar26 = iVar18 < 0;
    bVar28 = iVar18 == 0;
    *(short *)(param_3 + 4) = (short)iVar18;
    param_4 = (uint *)0x7fc1f8ac;
    puVar15 = (uint *)0x7fc1fa2c;
    unaff_r6 = (uint *)((int)register0x00000054 + 0x2c0);
    *(undefined2 *)(param_3 + 4) = 0x8408;
    if (bVar28) {
      param_4 = (uint *)0xe8b00000;
      *(undefined2 *)(param_3 + 4) = 0x8408;
      *(short *)(uint)*(byte *)((int)param_1 + 0x1f) = (short)param_1;
      *(undefined2 *)(param_3 + 4) = 0x8408;
      *unaff_r6 = param_3;
      *(undefined4 *)((int)register0x00000054 + 0x2c4) = 0x809704ab;
      puVar15 = (uint *)((int)register0x00000054 + 0x2c8);
      *puVar15 = (uint)puVar15;
      *(undefined2 *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = 0;
      *(undefined2 *)(param_3 + 4) = 0xf0f4;
      *puVar15 = param_3;
      *(undefined4 *)((int)register0x00000054 + 0x2cc) = 0x80;
      *(undefined4 *)((int)register0x00000054 + 0x2d0) = 0x7fc1fa2c;
      *(uint **)((int)register0x00000054 + 0x2d4) = puVar15;
      *puVar15 = 0x7fc1fa2c;
      *(undefined **)((int)register0x00000054 + 0x2cc) = &UNK_0ca4f0f4;
      unaff_r6 = (uint *)((int)register0x00000054 + 0x2d0);
      puVar19 = (uint *)&UNK_0ca4f10c;
      *unaff_r6 = param_3;
      *(undefined4 *)((int)register0x00000054 + 0x2d4) = 0xe8b00000;
      *(uint **)((int)register0x00000054 + 0x2d8) = unaff_r6;
      *(undefined **)((int)register0x00000054 + 0x2dc) = &UNK_0ca4f10c;
      bVar3 = *(byte *)((int)param_1 + 0x1f);
LAB_0ca4ee00:
      sVar4 = (short)param_1;
      *(short *)(bVar3 + 0x20) = sVar4;
      *(short *)(param_3 + 4) = (short)puVar19;
      *puVar19 = param_3;
      puVar19[1] = (uint)param_4;
      puVar19[2] = (uint)puVar19;
      *(short *)(uint)*(byte *)((int)param_1 + 0x1f) = sVar4;
      *(short *)(param_3 + 4) = (short)puVar19;
      *puVar19 = param_3;
      puVar19[1] = (uint)param_4;
      puVar19[2] = 0x80;
      puVar19[3] = (uint)puVar19;
      _UNK_0ca4f0f4 = 0x80;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f0fc) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0fc) is written */
      _UNK_0ca4f0fc = &UNK_0ca4f0f4;
      _UNK_0ca4f0f8 = unaff_r6;
      *(undefined2 *)(param_3 + 4) = 0xf0f4;
      uVar10 = param_1[1];
      *(short *)(*(byte *)((int)param_1 + 0x33) + 0x20) = sVar4 + 0x14;
      *(undefined2 *)(uVar10 + 4) = 0xf0f4;
      puVar19 = param_1 + 9;
LAB_0ca4ee38:
      param_3 = puVar19[6];
      uVar17 = (undefined2)puVar19[10];
      param_1 = puVar19 + 0xb;
      piVar8 = (int *)(uint)*(byte *)((int)puVar19 + 0x4b);
LAB_0ca4ee50:
      *(short *)(piVar8 + 8) = (short)param_1;
      *(undefined2 *)(param_3 + 4) = uVar17;
      *(undefined2 *)(*piVar8 + 4) = uVar17;
      piVar8 = piRam00000088;
      iVar18 = iRam00000080;
      *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)uRam00000084;
      *(undefined2 *)(iVar18 + 4) = 0xf13c;
      puVar15 = (uint *)piVar8[2];
      *(short *)(*piVar8 + 4) = (short)piVar8[4];
      param_3 = *puVar15;
      puVar15 = puVar15 + 3;
    }
    else {
      while (!bVar28) {
        puVar7 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
LAB_0ca4eeb0:
        if (!bVar28) goto LAB_0ca4ef38;
        *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)param_4;
        *(undefined2 *)(param_3 + 4) = 0xf124;
        puVar19 = param_1;
        if (!bVar28) goto LAB_0ca4ee38;
        uVar17 = 0xf124;
        if (bVar27) {
LAB_0ca4ef90:
          *(undefined2 *)(param_3 + 4) = uVar17;
                    /* WARNING: Does not return */
          pcVar2 = (code *)software_udf(0xe0,0xca4ef94);
          (*pcVar2)();
        }
        if (!bVar27) {
          bVar3 = *(byte *)((int)param_1 + 0x1f);
          bVar27 = ((uint)puVar15 & 4) != 0;
          bVar26 = (int)puVar15 << 0x1e < 0;
          bVar28 = (int)puVar15 << 0x1e == 0;
          *(undefined2 *)(param_3 + 4) = 0xf13c;
          if (!bVar26) {
            bVar3 = *(byte *)((int)param_1 + 0x1f);
            if (bVar26) goto LAB_0ca4ef28;
            bVar3 = *(byte *)((int)param_1 + 0x1f);
          }
          uVar17 = 0xf13c;
          *(short *)(bVar3 + 0x20) = (short)param_4;
          *(undefined2 *)(param_3 + 4) = 0xf13c;
          if (bVar26) goto LAB_0ca4ef90;
          bVar3 = *(byte *)((int)param_1 + 0x1f);
          puVar19 = (uint *)&UNK_0ca4f13c;
          if (!bVar26) {
                    /* WARNING: Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0fc) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4fa10) is written */
            unaff_r6 = (uint *)((int)register0x00000054 + 0x2c0);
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
              puVar7 = (undefined2 *)(uint)bVar3;
              puVar7[0x10] = (short)param_1;
              uVar17 = SUB42(puVar19,0);
              *(undefined2 *)(param_3 + 4) = uVar17;
              if (in_OV != '\0') {
                puVar7 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
              }
              puVar7[0x10] = (short)param_4;
              *(undefined2 *)(param_3 + 4) = uVar17;
              if (in_OV == '\0') {
LAB_0ca4efa0:
                puVar7[0x10] = (short)param_1;
                *(undefined2 *)(param_3 + 4) = uVar17;
                software_interrupt(0);
                uVar17 = 0xf0ac;
                software_interrupt(0x10);
                puVar7 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
              }
              else {
                puVar7 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
                puVar7[0x10] = (short)param_1;
                *(undefined2 *)(param_3 + 4) = uVar17;
                if (in_OV != '\0') {
                  puVar7 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
                  uVar17 = 0xf0dc;
                  puVar23 = (undefined1 *)register0x00000054;
                  if (in_OV == '\0') {
FUN_0ca4eff0:
                    *(undefined2 *)(param_3 + 4) = uVar17;
                    *(undefined2 *)(param_3 + 4) = uVar17;
                    uVar17 = (undefined2)((uint)puVar15 >> 2);
                    *(undefined2 *)(*(byte *)((int)param_1 + 0x1f) + 4) = uVar17;
                    *(undefined2 **)(puVar23 + 0xc0) = puVar7;
                    *(uint *)(puVar23 + 0x1c0) = (uint)*(byte *)((int)param_1 + 0x1f);
                    iVar18 = *(int *)(puVar23 + 0x110);
                    *(undefined2 *)(*(byte *)(iVar18 + 0x1f) + 4) = uVar17;
                    *(short *)(*(byte *)(iVar18 + 0x1f) + 4) = (short)((uint)puVar15 >> 10);
                    in_OV = SCARRY4((int)puVar15,2);
                    puVar20 = (uint *)((int)puVar15 + 2);
                    uVar17 = SUB42(puVar20,0);
                    *(undefined2 *)(*(byte *)(iVar18 + 0x1f) + 4) = uVar17;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
                    *(undefined2 *)(*(byte *)(iVar18 + 0x1f) + 4) = uVar17;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
                    uRam0ca4f6e0 = SUB42(puVar23 + 0x120,0);
                    *(undefined2 *)((byte)puVar23[0x13f] + 4) = uVar17;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f6c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6c0) is written */
                    uRam0ca4f6c0 = SUB42(param_4,0);
                    *(undefined2 *)((byte)puVar23[0x2cf] + 4) = uVar17;
                    puVar7 = (undefined2 *)(puVar23 + 0x240);
                    param_4 = (uint *)(puVar23 + 0x160);
                    *(undefined2 *)((byte)puVar23[0x3bf] + 4) = uVar17;
                    puVar15 = (uint *)(puVar23 + 0x1b0);
                    puVar16 = (undefined1 *)((int)puVar15 * 0x4000);
                    *(undefined2 *)((byte)puVar23[0x3bf] + 4) = uVar17;
                    puVar19 = (uint *)(int)(short)puVar7;
                    bVar3 = *(byte *)((int)puVar19 + 0x1f);
                    register0x00000054 = (BADSPACEBASE *)puVar23;
                    if (puVar19 == (uint *)0x0) goto LAB_0ca4f580;
                    uVar10 = (uint)*(byte *)((int)puVar19 + 0x1f);
                    puVar20 = (uint *)((uint)puVar15 >> 2);
                    *(short *)(uVar10 + 4) = (short)puVar20;
                    if (puVar19 != (uint *)0x0) goto LAB_0ca4f568;
                    iVar18 = (int)puVar15 * 0x400;
                    *(short *)(bRam0000001f + 4) = (short)iVar18;
                    param_4 = *(uint **)(puVar23 + 4);
                    *(short *)(puVar23 + 0x260) = (short)puVar7;
                    *(short *)(bRam0000001f + 4) = (short)iVar18;
                    uVar10 = *(uint *)(puVar23 + 0x10);
                    puVar15 = *(uint **)(puVar23 + 0x14);
                    register0x00000054 = (BADSPACEBASE *)(puVar23 + 0x1c);
                    param_1 = (uint *)0x0;
                    bVar3 = bRam0000001f;
LAB_0ca4f548:
                    *(short *)(puVar23 + 0x260) = (short)param_4;
                    *(short *)(bVar3 + 4) = (short)iVar18;
                    iVar18 = *(int *)((int)register0x00000054 + 8);
                    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xc);
                    uVar11 = (uint)*(byte *)((int)param_1 + 0x1f);
                    do {
                      puVar16 = (undefined1 *)((int)register0x00000054 + 0x2c0);
                      *(short *)(uVar11 + 4) = (short)iVar18;
                      software_bkpt(0x50);
                      bVar3 = *(byte *)((int)param_1 + 0x1f);
                      *puVar7 = (short)param_1;
                      *(short *)(bVar3 + 4) = (short)iVar18;
                      software_bkpt(0x84);
                      bVar3 = *(byte *)((int)param_1 + 0x1f);
                      puVar20 = (uint *)((int)puVar15 >> 10);
                      *(short *)(bVar3 + 4) = (short)puVar20;
                      *param_1 = (uint)bVar3;
                      param_1[1] = (uint)param_4;
                      param_1[2] = uVar10;
                      param_1[3] = (uint)puVar15;
                      puVar19 = param_1 + 4;
                      uVar10 = (uint)*(byte *)((int)param_1 + 0x2f);
LAB_0ca4f568:
                      *param_4 = uVar10;
                      param_4[1] = (uint)puVar16;
                      param_4 = param_4 + 2;
                      puVar14 = (uint *)(uint)*(byte *)((int)puVar20 + 0x1f);
                      *puVar14 = (uint)param_4;
                      puVar14[1] = (uint)puVar15;
                      puVar14[2] = (uint)puVar20;
                      *puVar20 = (uint)*(byte *)((int)puVar19 + 0x1f);
                      puVar20 = puVar20 + 1;
                      bVar3 = *(byte *)((int)puVar19 + 0x1f);
LAB_0ca4f580:
                      *(short *)(puVar23 + 0x260) = (short)puVar19;
                      *(short *)(bVar3 + 4) = (short)puVar20;
                      *puVar20 = (uint)bVar3;
                      puVar20[1] = (uint)param_4;
                      puVar20[2] = (uint)puVar15;
                    /* WARNING: Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0fc) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4fa10) is written */
                      *(short *)(*(byte *)((int)puVar19 + 0x1f) + 4) = (short)puVar20 + 0xc;
                      param_1 = puVar19 + 4;
                      param_4 = *(uint **)(*(byte *)((int)puVar19 + 0x2f) + 4);
                      iVar18 = *(int *)(*(byte *)((int)puVar19 + 0x2f) + 8);
                      bVar3 = *(byte *)((int)puVar19 + 0x2f);
LAB_0ca4f598:
                      *(short *)(bVar3 + 4) = (short)iVar18;
                      *(short *)(*(byte *)((int)puVar19 + 0x2f) + 4) = (short)param_4[3];
                      uVar11 = (uint)*(byte *)(*(int *)((int)puVar15 * 0x40 + 4) + 0x1f);
                      puVar20 = *(uint **)(uVar11 + 8);
                      uVar10 = (int)puVar15 << 6;
                      *(short *)(*(byte *)((int)puVar19 + 0x2f) + 4) =
                           (short)*(undefined4 *)(uVar11 + 0xc);
                      param_4 = (uint *)*puVar20;
                      puVar15 = (uint *)puVar20[1];
                      unaff_r6 = (uint *)puVar20[2];
                      uVar11 = (uint)*(byte *)((int)puVar19 + 0x2f);
                      bVar27 = ((int)puVar15 >> 1 & 1U) != 0;
                      iVar18 = (int)puVar15 >> 2;
                      bVar26 = iVar18 < 0;
                      bVar28 = iVar18 == 0;
                      uVar17 = (undefined2)iVar18;
                      *(undefined2 *)(uVar11 + 4) = uVar17;
                    } while (bVar26);
                    param_3 = (uint)*(byte *)((int)puVar19 + 0x2f);
                    uVar13 = (ushort)*(byte *)(iVar18 + 0x1f);
                    uVar6 = SUB42(param_1,0);
                    if (!bVar26) {
                      *(undefined2 *)(puVar23 + 0x260) = uVar6;
                      *(undefined2 *)(param_3 + 4) = 0xf04c;
                      uVar17 = 0xf034;
                      goto LAB_0ca4efa0;
                    }
                    bVar3 = *(byte *)((int)puVar19 + 0x2f);
                    *(undefined2 *)(puVar23 + 0x260) = uVar6;
                    *(undefined2 *)(bVar3 + 4) = uVar17;
                    if (bVar26) {
                      do {
                        do {
                        } while (!bVar26);
                        bVar3 = *(byte *)((int)puVar19 + 0x2f);
                        *(undefined2 *)(puVar23 + 0x260) = uVar6;
                        *(undefined2 *)(bVar3 + 4) = uVar17;
                      } while ((bool)in_OV);
                      uVar10 = (uint)*(byte *)((int)puVar19 + 0x2f);
LAB_0ca4f5e0:
                      uVar13 = (ushort)uVar10;
                      if ((bool)in_OV) goto code_r0x0ca4f5e6;
                      goto LAB_0ca4f620;
                    }
LAB_0ca4f6c8:
                    puVar15 = (uint *)((int)register0x00000054 + 0x2c0);
                    *(ushort *)param_1 = uVar13;
                    *(ushort *)((int)register0x00000054 + 0x2c0) =
                         (ushort)*(byte *)((int)param_1 + 0x1f);
                    uVar10 = (uint)*(byte *)(iVar18 + 0x1f);
                    param_1 = (uint *)(uVar10 * 0x80000);
                    *(uint **)((int)register0x00000054 + 0x1d0) = param_1;
                    uVar13 = (ushort)(undefined1 *)((int)register0x00000054 + 0x2c0);
                    *(ushort *)param_1 = (ushort)*(byte *)((int)param_1 + 0x1f);
                    *(uint **)((int)register0x00000054 + 0x290) = param_1;
                    param_4 = (uint *)(uint)*(byte *)((int)param_1 + 0x1f);
LAB_0ca4f6f8:
                    *(uint **)((int)register0x00000054 + 0x290) = param_4;
                    *(ushort *)param_1 = uVar13;
                    *(uint *)((int)register0x00000054 + 0x130) = uVar10;
                    *(uint **)((int)register0x00000054 + 0x1d0) = puVar15;
                    *(uint **)((int)register0x00000054 + 0x100) = unaff_r6;
                    *(uint **)((int)register0x00000054 + 0x2d0) = unaff_r6;
                    *(int *)((int)register0x00000054 + 0x1b0) = iVar18;
                    puVar22 = (undefined1 *)((int)register0x00000054 + -0xc0);
                    *(ushort *)(puVar15 + 1) = uVar13;
                    *(short *)(unaff_r6 + 1) = (short)param_1;
                    puVar7 = *(undefined2 **)((int)register0x00000054 + 0x2e0);
                    goto LAB_0ca4f758;
                  }
                  while (in_OV != '\0') {
                    bVar3 = *(byte *)((int)param_1 + 0x1f);
LAB_0ca4ef28:
                    param_2 = (uint)bVar3;
                    unaff_r7 = &UNK_0ca4f10c;
                    if (bVar27 && !bVar28) goto code_r0x0ca4ee88;
                    puVar7 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
                    *puVar7 = (short)param_1;
                    *(undefined2 *)(param_3 + 4) = 0xf10c;
                    if (bVar27 && !bVar28) goto LAB_0ca4eeb0;
                    puVar7 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
LAB_0ca4ef38:
                    uVar17 = 0xf10c;
                    puVar23 = (undefined1 *)register0x00000054;
                    if (!bVar27 || bVar28) goto FUN_0ca4eff0;
                    bVar3 = *(byte *)((int)param_1 + 0x1f);
                    do {
                      piVar8 = (int *)(uint)bVar3;
                      sVar4 = (short)param_1;
                      *(short *)(piVar8 + 8) = sVar4;
                      *(undefined2 *)(param_3 + 4) = uVar17;
                      if (!bVar27 || bVar28) goto LAB_0ca4ee50;
                      puVar7 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
                      sVar5 = (short)param_4;
                      puVar7[0x10] = sVar5;
                      *(undefined2 *)(param_3 + 4) = uVar17;
                      if (!bVar27 || bVar28) goto LAB_0ca4eeb0;
                      uVar17 = 0xf0f4;
                      if (bVar26 == (bool)in_OV) break;
                      psVar9 = (short *)(uint)*(byte *)((int)param_1 + 0x1f);
                      *psVar9 = sVar4;
                      *(undefined2 *)(param_3 + 4) = 0xf0f4;
                      if (bVar26 == (bool)in_OV) goto LAB_0ca4efc8;
                      bVar3 = *(byte *)((int)param_1 + 0x1f);
                      *(short *)(bVar3 + 0x20) = sVar4;
                      *(undefined2 *)(param_3 + 4) = 0xf0f4;
                      if (bVar26 == (bool)in_OV) {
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
                                                  (uint)(puVar15 + 0x40)) + 0x1f) =
                             (short)((uint)((int)register0x00000054 + 0x390) &
                                    (uint)(puVar15 + 0x40));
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
                                   param_3 - 0x228,param_4 + -0x76);
                        return;
                      }
                      bVar3 = *(byte *)((int)param_1 + 0x1f);
                      bVar27 = ((uint)puVar15 & 0x40) != 0;
                      param_4 = (uint *)((int)puVar15 << 0x1a);
                      bVar26 = (int)param_4 < 0;
                      bVar28 = param_4 == (uint *)0x0;
                      *(undefined2 *)(param_3 + 4) = 0xf0f4;
                    } while (bVar26 == (bool)in_OV);
                    if (bVar28 || bVar26 != (bool)in_OV) {
                      *(undefined2 *)(param_3 + 4) = 0xf0c4;
                    /* WARNING: Does not return */
                      pcVar2 = (code *)software_udf(0xc,0xca4ef7c);
                      (*pcVar2)();
                    }
                  }
                  goto LAB_0ca4ee90;
                }
              }
              *puVar7 = (short)param_1;
              *(undefined2 *)(param_3 + 4) = uVar17;
              software_interrupt(0x20);
              *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)param_4;
              *(undefined2 *)(param_3 + 4) = uVar17;
              software_interrupt(0x48);
              uVar17 = 0xf094;
              software_interrupt(100);
              psVar9 = (short *)(uint)*(byte *)((int)param_1 + 0x1f);
LAB_0ca4efc8:
              psVar9[0x10] = (short)param_4;
              *(undefined2 *)(param_3 + 4) = uVar17;
              software_interrupt(0xd8);
              *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)param_1;
              *(undefined2 *)(param_3 + 4) = uVar17;
              software_interrupt(0xdc);
              bVar3 = *(byte *)((int)param_1 + 0x1f);
              puVar19 = (uint *)0xca4f034;
            } while( true );
          }
          goto LAB_0ca4ee00;
        }
      }
    }
    param_4 = (uint *)*puVar15;
    unaff_r6 = (uint *)puVar15[3];
    unaff_r7 = (undefined *)puVar15[4];
    param_2 = (uint)*(byte *)((int)param_1 + 0x1f);
  } while( true );
code_r0x0ca4f5e6:
  if (!(bool)in_OV) {
    *(ushort *)(iVar18 + -0xab) = (ushort)*(byte *)((int)puVar19 + 0x2f);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar10 = (uint)*(byte *)((int)puVar19 + 0x2f);
  *(undefined2 *)(uVar10 + 4) = uVar17;
  if ((bool)in_OV) {
    bVar3 = *(byte *)((int)puVar19 + 0x2f);
    *(undefined2 *)(puVar23 + 0x260) = uVar6;
    *(undefined2 *)(bVar3 + 4) = uVar17;
    if (bVar27 && !bVar28) {
      *(short *)((int)register0x00000054 + 0x2c0) = (short)param_4;
      param_1 = (uint *)(iVar18 << 6);
      uVar13 = (ushort)((int)unaff_r6 << 6);
      goto LAB_0ca4f6c8;
    }
    bVar3 = *(byte *)((int)puVar19 + 0x2f);
    uVar10 = (uint)*(byte *)(iVar18 + 0x1f);
    if (bVar27 && !bVar28) goto LAB_0ca4f548;
    bVar3 = *(byte *)((int)puVar19 + 0x2f);
    if (!bVar27 || bVar28) {
      uVar10 = (uint)*(byte *)((int)puVar19 + 0x2f);
      *(undefined2 *)(puVar23 + 0x260) = uVar6;
      *(undefined2 *)(uVar10 + 4) = uVar17;
      if (bVar26 != (bool)in_OV) {
        bVar3 = *(byte *)((int)puVar19 + 0x2f);
        *puVar7 = uVar6;
        *(undefined2 *)(bVar3 + 4) = uVar17;
        if (bVar26 != (bool)in_OV) {
          *(ushort *)param_1 = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar13 = (ushort)*(byte *)((int)puVar19 + 0x2f);
LAB_0ca4f620:
        uVar10 = (uint)*(byte *)(iVar18 + 0x1f);
        if (!bVar28 && bVar26 == (bool)in_OV) goto LAB_0ca4f6f8;
        puVar12 = (ushort *)0xaf;
        uRam000000b3 = uVar17;
        goto LAB_0ca4fbb0;
      }
      goto LAB_0ca4f5e0;
    }
    goto LAB_0ca4f598;
  }
  goto LAB_0ca4f5e0;
LAB_0ca4f810:
  while( true ) {
    puVar25 = puVar23;
    *(undefined2 *)(uVar10 + 4) = 0x7f;
    if (!bVar28 && bVar27 == (bool)in_OV) {
      *puVar7 = 0x7f;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(ushort *)(uVar10 + 4) = uVar13;
    puVar23 = puVar25 + -0x180;
    if (bVar28 || bVar27 != (bool)in_OV) break;
LAB_0ca4f7e0:
    while( true ) {
      *(short *)(uVar10 + 4) = (short)puVar16;
      puVar23 = puVar23 + -0xc0;
      do {
        bVar3 = *(byte *)(iVar21 + 0x1f);
        puVar16 = (undefined1 *)(uint)bVar3;
        if (!(bool)in_OV) goto LAB_0ca4f7b0;
        puVar22 = puVar23 + -0xc0;
        puVar24 = puVar23 + -0xc0;
        *(undefined2 *)(iVar18 + 4) = 0xfa10;
        puVar23 = puVar23 + -0xc0;
      } while (!(bool)in_OV);
      puVar7 = (undefined2 *)(iVar18 * 4);
      bVar27 = (int)puVar7 < 0;
      bVar28 = puVar7 == (undefined2 *)0x0;
      puVar7[2] = (ushort)bVar3;
      puVar23 = puVar24;
      if (bVar27 == (bool)in_OV) break;
LAB_0ca4f758:
      uVar17 = SUB42(puVar7,0);
      *(undefined2 *)(*(int *)(puVar22 + 0xb0) + 4) = uVar17;
      *(ushort *)(*(int *)(puVar22 + 0x1b0) + 4) = uVar13;
      uVar10 = *(uint *)(puVar22 + 0x1b0);
      *(undefined2 *)(uVar10 + 4) = uVar17;
      *(undefined2 *)(uVar10 + 4) = uVar17;
      puVar23 = puVar22 + -0x3c0;
      *(undefined2 *)(uVar10 + 4) = uVar17;
LAB_0ca4f7b0:
      iVar18 = *(int *)(puVar23 + 0x3f0);
      *(short *)(iVar18 + 4) = (short)(uVar10 >> 2);
      puVar16 = (undefined1 *)(uint)*(byte *)(*(int *)(puVar23 + 0x110) + 0x1f);
      iVar21 = *(int *)(puVar23 + 0x140);
    }
  }
  puVar16 = puVar25 + 0x140;
  *puVar7 = 0xfa10;
  puVar23 = puVar25 + -0x180;
  if (bVar28 || bVar27 != (bool)in_OV) goto LAB_0ca4f7e0;
  puVar7 = (undefined2 *)(puVar25 + 0x140);
  *puVar7 = 0xfa10;
  puVar23 = puVar25 + -0x180;
  if (!bVar28 && bVar27 == (bool)in_OV) {
    *puVar7 = (short)uVar10;
    software_interrupt(0xa0);
    puVar1 = (undefined2 *)(puVar25 + 0x140);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4fa10) is written */
                    /* WARNING: Read-only address (ram,0x0ca4fa10) is written */
    uRam0ca4fa10 = 0x7f;
    *puVar7 = (short)iVar21;
    *(short *)(uVar10 + 4) = (short)(uVar10 >> 0xe);
    uVar17 = (undefined2)(uVar10 >> 2);
    *(undefined2 *)(puVar25 + 0x144) = uVar17;
    sVar4 = (short)puVar1;
    *(short *)(uVar10 + 4) = sVar4;
    *(undefined2 *)(puVar25 + 0x144) = 0;
    uVar11 = uVar10 >> 2;
    *(undefined2 *)(puVar25 + 0x144) = uVar17;
    uVar13 = (ushort)(uVar10 >> 0x10);
    *(ushort *)(uVar11 + 4) = uVar13 >> 0xb;
    uVar17 = (undefined2)(uVar10 >> 4);
    *(undefined2 *)(puVar25 + 0x144) = uVar17;
    *(ushort *)(uVar11 + 4) = uVar13 >> 0xb;
    *(undefined2 *)(puVar25 + 0x144) = uVar17;
    *(undefined2 *)(uVar11 + 4) = 0;
    *(short *)(puVar25 + 0x144) = (short)(uVar10 >> 4);
    *(undefined2 *)(uVar11 + 4) = 0;
    *(undefined2 *)(puVar25 + 0x144) = 0;
    *(short *)(uVar11 + 4) = sVar4;
    *(undefined2 *)(uVar11 + 4) = 0;
    *(short *)(puVar25 + 0x144) = (short)((int)uVar11 >> 1);
    *(short *)(uVar11 + 4) = (short)((int)(puVar25 + 0x140) >> 1);
    *(short *)(puVar25 + 0x144) = (short)(uVar10 >> 4);
    *(short *)(uVar11 + 4) = (short)(iVar21 >> 3);
    *(short *)(puVar25 + 0x144) = (short)(uVar10 >> 4);
    *(short *)(uVar11 + 4) = (short)((int)puVar1 >> 5);
    *(short *)(uVar11 + 4) = sVar4;
    uVar17 = (undefined2)(iVar21 >> 6);
    *(undefined2 *)(uVar11 + 4) = uVar17;
    uVar6 = (undefined2)(uVar10 >> 4);
    *(undefined2 *)(puVar25 + 0x144) = uVar6;
    *(undefined2 *)(uVar11 + 4) = uVar17;
    psVar9 = (short *)(uVar10 >> 4);
    *(undefined2 *)(puVar25 + 0x144) = uVar6;
    *(short *)(puVar25 + 0x144) = (short)(uVar10 >> 6);
    sVar5 = (short)(iVar21 >> 0x13);
    psVar9[2] = sVar5;
    *(short *)(puVar25 + 0x144) = sVar5;
    psVar9[2] = (ushort)*(byte *)((uVar10 >> 6) + 0x1f);
    uVar11 = uVar10 >> 6;
    *(short *)(puVar25 + 0x144) = (short)uVar11;
    sVar5 = (short)(uVar13 >> 6) >> 2;
    *(short *)(puVar25 + 0x144) = sVar5;
    psVar9[2] = sVar4;
    psVar9[2] = sVar5;
    *(short *)(puVar25 + 0x144) = (short)(uVar13 >> 6) >> 2;
    psVar9[2] = (ushort)*(byte *)(uVar11 + 0x1f);
    uVar17 = (undefined2)(uVar10 >> 6);
    *(undefined2 *)(puVar25 + 0x144) = uVar17;
    psVar9[2] = (ushort)*(byte *)((uVar10 >> 6) + 0x1f);
    *(undefined2 *)((int)uVar11 >> 0x12) = uVar17;
    *(undefined2 *)(puVar25 + 0x144) = 0;
    *(short *)(puVar25 + 0x144) = (short)(uVar10 >> 6);
    *psVar9 = sVar4;
    *(undefined2 *)(puVar25 + 0x144) = 0x58;
    *(short *)(puVar25 + 0x144) = (short)(uVar10 >> 6);
    psVar9[2] = 0x50;
    psVar9[2] = sVar4;
    uVar17 = (undefined2)(uVar10 >> 6);
    *(undefined2 *)(puVar25 + 0x144) = uVar17;
    psVar9[2] = (ushort)*(byte *)((uVar10 >> 6) + 0x1f);
    psVar9[2] = 0x9c;
    *(undefined2 *)(puVar25 + 0x144) = uVar17;
    *(undefined2 *)(puVar25 + 0x144) = 0x34;
    *puVar1 = 0x9c;
    *puVar1 = 0x34;
    uRam00000034 = 0x9c;
    *(ushort *)(puVar25 + -0x15fc) = (ushort)bRam00000053;
    *(short *)(puVar25 + -0x15fc) = sVar4;
    sRam00000070 = (short)((uint)(puVar25 + -0x1600) >> 2);
    *puVar1 = 0x9c;
    psVar9 = (short *)(puVar25 + 0x1a8);
    *(undefined2 *)(puVar25 + -0x15fc) = 0x9c;
    *(short *)(puVar25 + -0x15fc) = (short)psVar9;
    *psVar9 = sRam00000070 + 0xb8;
    puVar12 = (ushort *)0x134;
    *psVar9 = (short)(puVar25 + -0x1900);
    *psVar9 = 0x134;
    puVar15 = (uint *)(puVar25 + -0x1868);
    *(undefined2 *)(puVar25 + -0x1864) = 0x134;
    puVar7 = (undefined2 *)((uint)puVar15 >> 2);
    *(short *)(puVar25 + -0x18c4) = (short)puVar7;
    *(short *)(puVar25 + -0x1864) = (short)psVar9;
    *(undefined2 *)(puVar25 + -0x1814) = 0x134;
    *(short *)(puVar25 + -0x1814) = sVar4 + 100;
    *(undefined2 *)(puVar25 + -0x1864) = 0x134;
    *(undefined2 *)(uint)*(byte *)((int)puVar7 + 0x1f) = 0x134;
    *(undefined2 *)(puVar25 + -0x1864) = 0x134;
    unaff_r6 = (uint *)(puVar25 + -0x19c0);
    *(short *)(puVar25 + -0x1864) = (short)unaff_r6;
    param_1 = (uint *)0x0;
    register0x00000054 = (BADSPACEBASE *)(puVar25 + -0x2100);
    *(undefined2 *)(*(byte *)((int)puVar7 + 0x1f) + 4) = 0;
    *puVar7 = 0x134;
LAB_0ca4fbb0:
    uVar17 = SUB42(param_1,0);
    *(undefined2 *)(unaff_r6 + 1) = uVar17;
    *(undefined2 *)(puVar15 + 1) = uVar17;
    *puVar12 = (ushort)unaff_r6;
    *puVar12 = (ushort)puVar12;
    *(ushort *)param_1 = (ushort)puVar12;
    *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x15f) + 4) = uVar17;
    puVar12[2] = (ushort)((uint)puVar15 >> 2);
                    /* WARNING: Could not recover jumptable at 0x0ca4fbe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)register0x00000054 + -0x240))();
    return;
  }
  goto LAB_0ca4f810;
}


