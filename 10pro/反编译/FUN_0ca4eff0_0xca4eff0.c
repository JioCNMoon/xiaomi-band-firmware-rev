// FUN_0ca4eff0 @ 0xca4eff0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca4eff0(uint *param_1,undefined2 *param_2,uint param_3,uint *param_4)

{
  undefined2 *puVar1;
  code *pcVar2;
  byte bVar3;
  short sVar4;
  undefined2 uVar5;
  short sVar6;
  int iVar7;
  uint *puVar8;
  undefined2 *puVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  ushort uVar14;
  uint *puVar15;
  uint *unaff_r5;
  short *psVar16;
  undefined1 *puVar17;
  undefined2 uVar18;
  undefined2 unaff_r7;
  uint *puVar19;
  int iVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  undefined1 *puVar28;
  
code_r0x0ca4eff0:
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uVar18 = (undefined2)((uint)unaff_r5 >> 2);
  *(undefined2 *)(*(byte *)((int)param_1 + 0x1f) + 4) = uVar18;
  *(undefined2 **)((int)register0x00000054 + 0xc0) = param_2;
  *(uint *)((int)register0x00000054 + 0x1c0) = (uint)*(byte *)((int)param_1 + 0x1f);
  iVar7 = *(int *)((int)register0x00000054 + 0x110);
  *(undefined2 *)(*(byte *)(iVar7 + 0x1f) + 4) = uVar18;
  *(short *)(*(byte *)(iVar7 + 0x1f) + 4) = (short)((uint)unaff_r5 >> 10);
  bVar27 = SCARRY4((int)unaff_r5,2);
  puVar19 = (uint *)((int)unaff_r5 + 2);
  uVar18 = SUB42(puVar19,0);
  *(undefined2 *)(*(byte *)(iVar7 + 0x1f) + 4) = uVar18;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
  *(undefined2 *)(*(byte *)(iVar7 + 0x1f) + 4) = uVar18;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
  uRam0ca4f6e0 = SUB42((undefined1 *)((int)register0x00000054 + 0x120),0);
  *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x13f) + 4) = uVar18;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f6c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6c0) is written */
  uRam0ca4f6c0 = SUB42(param_4,0);
  *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x2cf) + 4) = uVar18;
  puVar9 = (undefined2 *)((int)register0x00000054 + 0x240);
  param_4 = (uint *)((int)register0x00000054 + 0x160);
  *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x3bf) + 4) = uVar18;
  unaff_r5 = (uint *)((int)register0x00000054 + 0x1b0);
  puVar17 = (undefined1 *)((int)unaff_r5 * 0x4000);
  *(undefined2 *)(*(byte *)((int)register0x00000054 + 0x3bf) + 4) = uVar18;
  puVar8 = (uint *)(int)(short)puVar9;
  bVar3 = *(byte *)((int)puVar8 + 0x1f);
  puVar28 = (undefined1 *)register0x00000054;
  if (puVar8 == (uint *)0x0) goto LAB_0ca4f580;
  uVar11 = (uint)*(byte *)((int)puVar8 + 0x1f);
  puVar19 = (uint *)((uint)unaff_r5 >> 2);
  *(short *)(uVar11 + 4) = (short)puVar19;
  if (puVar8 != (uint *)0x0) goto LAB_0ca4f568;
  iVar7 = (int)unaff_r5 * 0x400;
  *(short *)(bRam0000001f + 4) = (short)iVar7;
  param_4 = *(uint **)((int)register0x00000054 + 4);
  *(short *)((int)register0x00000054 + 0x260) = (short)puVar9;
  *(short *)(bRam0000001f + 4) = (short)iVar7;
  uVar11 = *(uint *)((int)register0x00000054 + 0x10);
  unaff_r5 = *(uint **)((int)register0x00000054 + 0x14);
  puVar28 = (undefined1 *)((int)register0x00000054 + 0x1c);
  param_1 = (uint *)0x0;
  bVar3 = bRam0000001f;
LAB_0ca4f548:
  *(short *)((int)register0x00000054 + 0x260) = (short)param_4;
  *(short *)(bVar3 + 4) = (short)iVar7;
  iVar7 = *(int *)(puVar28 + 8);
  puVar28 = puVar28 + 0xc;
  uVar12 = (uint)*(byte *)((int)param_1 + 0x1f);
  do {
    puVar17 = puVar28 + 0x2c0;
    *(short *)(uVar12 + 4) = (short)iVar7;
    software_bkpt(0x50);
    bVar3 = *(byte *)((int)param_1 + 0x1f);
    *puVar9 = (short)param_1;
    *(short *)(bVar3 + 4) = (short)iVar7;
    software_bkpt(0x84);
    bVar3 = *(byte *)((int)param_1 + 0x1f);
    puVar19 = (uint *)((int)unaff_r5 >> 10);
    *(short *)(bVar3 + 4) = (short)puVar19;
    *param_1 = (uint)bVar3;
    param_1[1] = (uint)param_4;
    param_1[2] = uVar11;
    param_1[3] = (uint)unaff_r5;
    puVar8 = param_1 + 4;
    uVar11 = (uint)*(byte *)((int)param_1 + 0x2f);
LAB_0ca4f568:
    *param_4 = uVar11;
    param_4[1] = (uint)puVar17;
    param_4 = param_4 + 2;
    puVar15 = (uint *)(uint)*(byte *)((int)puVar19 + 0x1f);
    *puVar15 = (uint)param_4;
    puVar15[1] = (uint)unaff_r5;
    puVar15[2] = (uint)puVar19;
    *puVar19 = (uint)*(byte *)((int)puVar8 + 0x1f);
    puVar19 = puVar19 + 1;
    bVar3 = *(byte *)((int)puVar8 + 0x1f);
LAB_0ca4f580:
    *(short *)((int)register0x00000054 + 0x260) = (short)puVar8;
    *(short *)(bVar3 + 4) = (short)puVar19;
    *puVar19 = (uint)bVar3;
    puVar19[1] = (uint)param_4;
    puVar19[2] = (uint)unaff_r5;
                    /* WARNING: Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0fc) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f6e0) is written */
                    /* WARNING: Read-only address (ram,0x0ca4fa10) is written */
    *(short *)(*(byte *)((int)puVar8 + 0x1f) + 4) = (short)puVar19 + 0xc;
    param_1 = puVar8 + 4;
    param_4 = *(uint **)(*(byte *)((int)puVar8 + 0x2f) + 4);
    iVar7 = *(int *)(*(byte *)((int)puVar8 + 0x2f) + 8);
    bVar3 = *(byte *)((int)puVar8 + 0x2f);
LAB_0ca4f598:
    *(short *)(bVar3 + 4) = (short)iVar7;
    *(short *)(*(byte *)((int)puVar8 + 0x2f) + 4) = (short)param_4[3];
    uVar12 = (uint)*(byte *)(*(int *)((int)unaff_r5 * 0x40 + 4) + 0x1f);
    puVar19 = *(uint **)(uVar12 + 8);
    uVar11 = (int)unaff_r5 << 6;
    *(short *)(*(byte *)((int)puVar8 + 0x2f) + 4) = (short)*(undefined4 *)(uVar12 + 0xc);
    param_4 = (uint *)*puVar19;
    unaff_r5 = (uint *)puVar19[1];
    puVar19 = (uint *)puVar19[2];
    uVar12 = (uint)*(byte *)((int)puVar8 + 0x2f);
    bVar25 = ((int)unaff_r5 >> 1 & 1U) != 0;
    iVar7 = (int)unaff_r5 >> 2;
    bVar24 = iVar7 < 0;
    bVar26 = iVar7 == 0;
    uVar18 = (undefined2)iVar7;
    *(undefined2 *)(uVar12 + 4) = uVar18;
  } while (bVar24);
  param_3 = (uint)*(byte *)((int)puVar8 + 0x2f);
  uVar14 = (ushort)*(byte *)(iVar7 + 0x1f);
  uVar5 = SUB42(param_1,0);
  if (!bVar24) {
    *(undefined2 *)((int)register0x00000054 + 0x260) = uVar5;
    *(undefined2 *)(param_3 + 4) = 0xf04c;
    puVar8 = (uint *)0xca4f034;
    do {
      puVar9[0x10] = (short)param_1;
      *(short *)(param_3 + 4) = (short)puVar8;
      software_interrupt(0);
      puVar8 = (uint *)&UNK_0ca4f0ac;
      software_interrupt(0x10);
      puVar9 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
LAB_0ca4efb0:
      *puVar9 = (short)param_1;
      *(short *)(param_3 + 4) = (short)puVar8;
      software_interrupt(0x20);
      *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)param_4;
      *(short *)(param_3 + 4) = (short)puVar8;
      software_interrupt(0x48);
      unaff_r7 = 0xf094;
      software_interrupt(100);
      psVar16 = (short *)(uint)*(byte *)((int)param_1 + 0x1f);
LAB_0ca4efc8:
      psVar16[0x10] = (short)param_4;
      *(undefined2 *)(param_3 + 4) = unaff_r7;
      software_interrupt(0xd8);
      *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)param_1;
      *(undefined2 *)(param_3 + 4) = unaff_r7;
      software_interrupt(0xdc);
      bVar3 = *(byte *)((int)param_1 + 0x1f);
      puVar8 = (uint *)0xca4f034;
      while( true ) {
        puVar9 = (undefined2 *)(uint)bVar3;
        puVar9[0x10] = (short)param_1;
        uVar18 = SUB42(puVar8,0);
        *(undefined2 *)(param_3 + 4) = uVar18;
        if (bVar27) {
          puVar9 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
        }
        puVar9[0x10] = (short)param_4;
        *(undefined2 *)(param_3 + 4) = uVar18;
        if (!bVar27) break;
        puVar9 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
        puVar9[0x10] = (short)param_1;
        *(undefined2 *)(param_3 + 4) = uVar18;
        if (!bVar27) goto LAB_0ca4efb0;
        param_2 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
        unaff_r7 = 0xf0dc;
        register0x00000054 = (BADSPACEBASE *)puVar28;
        if (!bVar27) goto code_r0x0ca4eff0;
LAB_0ca4ef20:
        if (!bVar27) goto LAB_0ca4ee90;
        bVar3 = *(byte *)((int)param_1 + 0x1f);
LAB_0ca4ef28:
        uVar18 = 0xf10c;
        if (bVar25 && !bVar26) goto FUN_0ca4ee88;
        param_2 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
        *param_2 = (short)param_1;
        *(undefined2 *)(param_3 + 4) = 0xf10c;
        if (bVar25 && !bVar26) goto LAB_0ca4eeb0;
        param_2 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
LAB_0ca4ef38:
        unaff_r7 = 0xf10c;
        if (!bVar25 || bVar26) goto code_r0x0ca4eff0;
        bVar3 = *(byte *)((int)param_1 + 0x1f);
LAB_0ca4ef40:
        piVar10 = (int *)(uint)bVar3;
        sVar4 = (short)param_1;
        *(short *)(piVar10 + 8) = sVar4;
        *(undefined2 *)(param_3 + 4) = unaff_r7;
        if (!bVar25 || bVar26) goto LAB_0ca4ee50;
        param_2 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
        sVar6 = (short)param_4;
        param_2[0x10] = sVar6;
        *(undefined2 *)(param_3 + 4) = unaff_r7;
        if (bVar25 && !bVar26) {
          unaff_r7 = 0xf0f4;
          if (bVar24 == bVar27) goto LAB_0ca4ef70;
          psVar16 = (short *)(uint)*(byte *)((int)param_1 + 0x1f);
          *psVar16 = sVar4;
          *(undefined2 *)(param_3 + 4) = 0xf0f4;
          if (bVar24 != bVar27) goto code_r0x0ca4ef5e;
          goto LAB_0ca4efc8;
        }
LAB_0ca4eeb0:
        if (!bVar26) goto LAB_0ca4ef38;
        *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)param_4;
        *(undefined2 *)(param_3 + 4) = 0xf124;
        puVar8 = param_1;
        if (!bVar26) goto LAB_0ca4ee38;
        uVar18 = 0xf124;
        if (bVar25) {
LAB_0ca4ef90:
          *(undefined2 *)(param_3 + 4) = uVar18;
                    /* WARNING: Does not return */
          pcVar2 = (code *)software_udf(0xe0,0xca4ef94);
          (*pcVar2)();
        }
        if (bVar25) goto LAB_0ca4eea8;
        bVar3 = *(byte *)((int)param_1 + 0x1f);
        bVar25 = ((uint)unaff_r5 & 4) != 0;
        bVar24 = (int)unaff_r5 << 0x1e < 0;
        bVar26 = (int)unaff_r5 << 0x1e == 0;
        *(undefined2 *)(param_3 + 4) = 0xf13c;
        if (!bVar24) {
          bVar3 = *(byte *)((int)param_1 + 0x1f);
          if (bVar24) goto LAB_0ca4ef28;
          bVar3 = *(byte *)((int)param_1 + 0x1f);
        }
        uVar18 = 0xf13c;
        *(short *)(bVar3 + 0x20) = (short)param_4;
        *(undefined2 *)(param_3 + 4) = 0xf13c;
        if (bVar24) goto LAB_0ca4ef90;
        bVar3 = *(byte *)((int)param_1 + 0x1f);
        puVar8 = (uint *)&UNK_0ca4f13c;
        if (bVar24) {
          do {
            sVar4 = (short)param_1;
            *(short *)(bVar3 + 0x20) = sVar4;
            *(short *)(param_3 + 4) = (short)puVar8;
            *puVar8 = param_3;
            puVar8[1] = (uint)param_4;
            puVar8[2] = (uint)puVar8;
            *(short *)(uint)*(byte *)((int)param_1 + 0x1f) = sVar4;
            *(short *)(param_3 + 4) = (short)puVar8;
            *puVar8 = param_3;
            puVar8[1] = (uint)param_4;
            puVar8[2] = 0x80;
            puVar8[3] = (uint)puVar8;
            _UNK_0ca4f0f4 = 0x80;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4f0fc) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0f8) is written */
                    /* WARNING: Read-only address (ram,0x0ca4f0fc) is written */
            _UNK_0ca4f0fc = &UNK_0ca4f0f4;
            _UNK_0ca4f0f8 = puVar19;
            *(undefined2 *)(param_3 + 4) = 0xf0f4;
            uVar11 = param_1[1];
            *(short *)(*(byte *)((int)param_1 + 0x33) + 0x20) = sVar4 + 0x14;
            *(undefined2 *)(uVar11 + 4) = 0xf0f4;
            puVar8 = param_1 + 9;
LAB_0ca4ee38:
            param_3 = puVar8[6];
            unaff_r7 = (undefined2)puVar8[10];
            param_1 = puVar8 + 0xb;
            piVar10 = (int *)(uint)*(byte *)((int)puVar8 + 0x4b);
LAB_0ca4ee50:
            *(short *)(piVar10 + 8) = (short)param_1;
            *(undefined2 *)(param_3 + 4) = unaff_r7;
            *(undefined2 *)(*piVar10 + 4) = unaff_r7;
            piVar10 = piRam00000088;
            iVar7 = iRam00000080;
            *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = (short)uRam00000084;
            *(undefined2 *)(iVar7 + 4) = 0xf13c;
            puVar8 = (uint *)piVar10[2];
            *(short *)(*piVar10 + 4) = (short)piVar10[4];
            param_3 = *puVar8;
            unaff_r5 = puVar8 + 3;
            while( true ) {
              param_4 = (uint *)*unaff_r5;
              puVar19 = (uint *)unaff_r5[3];
              uVar18 = (undefined2)unaff_r5[4];
              bVar3 = *(byte *)((int)param_1 + 0x1f);
FUN_0ca4ee88:
              *(short *)(bVar3 + 0x20) = (short)param_4;
              *(undefined2 *)(param_3 + 4) = uVar18;
              param_3 = *puVar19;
              unaff_r5 = (uint *)puVar19[2];
LAB_0ca4ee90:
              bVar25 = ((uint)unaff_r5 & 0x400000) != 0;
              iVar7 = (int)unaff_r5 << 10;
              bVar24 = iVar7 < 0;
              bVar26 = iVar7 == 0;
              *(short *)(param_3 + 4) = (short)iVar7;
              param_4 = (uint *)0x7fc1f8ac;
              unaff_r5 = (uint *)0x7fc1fa2c;
              puVar19 = (uint *)(puVar28 + 0x2c0);
              *(undefined2 *)(param_3 + 4) = 0x8408;
              if (bVar26) break;
LAB_0ca4eea8:
              if (!bVar26) {
                param_2 = (undefined2 *)(uint)*(byte *)((int)param_1 + 0x1f);
                goto LAB_0ca4eeb0;
              }
            }
            param_4 = (uint *)0xe8b00000;
            *(undefined2 *)(param_3 + 4) = 0x8408;
            *(short *)(uint)*(byte *)((int)param_1 + 0x1f) = (short)param_1;
            *(undefined2 *)(param_3 + 4) = 0x8408;
            *puVar19 = param_3;
            *(undefined4 *)(puVar28 + 0x2c4) = 0x809704ab;
            puVar8 = (uint *)(puVar28 + 0x2c8);
            *puVar8 = (uint)puVar8;
            *(undefined2 *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = 0;
            *(undefined2 *)(param_3 + 4) = 0xf0f4;
            *puVar8 = param_3;
            *(undefined4 *)(puVar28 + 0x2cc) = 0x80;
            *(undefined4 *)(puVar28 + 0x2d0) = 0x7fc1fa2c;
            *(uint **)(puVar28 + 0x2d4) = puVar8;
            *puVar8 = 0x7fc1fa2c;
            *(undefined **)(puVar28 + 0x2cc) = &UNK_0ca4f0f4;
            puVar19 = (uint *)(puVar28 + 0x2d0);
            puVar8 = (uint *)&UNK_0ca4f10c;
            *puVar19 = param_3;
            *(undefined4 *)(puVar28 + 0x2d4) = 0xe8b00000;
            *(uint **)(puVar28 + 0x2d8) = puVar19;
            *(undefined **)(puVar28 + 0x2dc) = &UNK_0ca4f10c;
            bVar3 = *(byte *)((int)param_1 + 0x1f);
          } while( true );
        }
        do {
          puVar19 = (uint *)(puVar28 + 0x2c0);
          *(undefined2 *)(param_3 + 4) = 0xf13c;
          if (bVar27) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)software_udf(0x5c,0xca4ef84);
            (*pcVar2)();
          }
          *(short *)(uint)*(byte *)((int)param_1 + 0x1f) = (short)param_1;
          *(undefined2 *)(param_3 + 4) = 0xf13c;
        } while (bVar27);
        bVar3 = *(byte *)((int)param_1 + 0x1f);
      }
    } while( true );
  }
  bVar3 = *(byte *)((int)puVar8 + 0x2f);
  *(undefined2 *)((int)register0x00000054 + 0x260) = uVar5;
  *(undefined2 *)(bVar3 + 4) = uVar18;
  if (bVar24) {
    do {
      do {
      } while (!bVar24);
      bVar3 = *(byte *)((int)puVar8 + 0x2f);
      *(undefined2 *)((int)register0x00000054 + 0x260) = uVar5;
      *(undefined2 *)(bVar3 + 4) = uVar18;
    } while (bVar27);
    uVar11 = (uint)*(byte *)((int)puVar8 + 0x2f);
LAB_0ca4f5e0:
    uVar14 = (ushort)uVar11;
    if (bVar27) goto code_r0x0ca4f5e6;
    goto LAB_0ca4f620;
  }
LAB_0ca4f6c8:
  unaff_r5 = (uint *)(puVar28 + 0x2c0);
  *(ushort *)param_1 = uVar14;
  *(ushort *)(puVar28 + 0x2c0) = (ushort)*(byte *)((int)param_1 + 0x1f);
  uVar11 = (uint)*(byte *)(iVar7 + 0x1f);
  param_1 = (uint *)(uVar11 * 0x80000);
  *(uint **)(puVar28 + 0x1d0) = param_1;
  uVar14 = (ushort)(puVar28 + 0x2c0);
  *(ushort *)param_1 = (ushort)*(byte *)((int)param_1 + 0x1f);
  *(uint **)(puVar28 + 0x290) = param_1;
  param_4 = (uint *)(uint)*(byte *)((int)param_1 + 0x1f);
LAB_0ca4f6f8:
  *(uint **)(puVar28 + 0x290) = param_4;
  *(ushort *)param_1 = uVar14;
  *(uint *)(puVar28 + 0x130) = uVar11;
  *(uint **)(puVar28 + 0x1d0) = unaff_r5;
  *(uint **)(puVar28 + 0x100) = puVar19;
  *(uint **)(puVar28 + 0x2d0) = puVar19;
  *(int *)(puVar28 + 0x1b0) = iVar7;
  puVar21 = puVar28 + -0xc0;
  *(ushort *)(unaff_r5 + 1) = uVar14;
  *(short *)(puVar19 + 1) = (short)param_1;
  puVar9 = *(undefined2 **)(puVar28 + 0x2e0);
  goto LAB_0ca4f758;
code_r0x0ca4ef5e:
  bVar3 = *(byte *)((int)param_1 + 0x1f);
  *(short *)(bVar3 + 0x20) = sVar4;
  *(undefined2 *)(param_3 + 4) = 0xf0f4;
  if (bVar24 == bVar27) {
    *(short *)(bVar3 + 0x20) = sVar4;
    *(undefined2 *)(param_3 + 4) = 0xf0f4;
    *(short *)(uint)*(byte *)((int)param_1 + 0x1f) = sVar4;
    *(undefined2 *)(param_3 + 4) = 0xf0f4;
    *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = sVar4;
    *(undefined2 *)(param_3 + 4) = 0xf0f4;
    *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = sVar6;
    *(undefined2 *)(param_3 + 4) = 0xf0f4;
    *(short *)(*(byte *)((int)param_1 + 0x1f) + 0x20) = sVar4;
    *(undefined2 *)(param_3 + 4) = 0xf318;
    *(short *)(*(byte *)((int)param_1 + 0xb) + 0x20) = sVar6;
    *(undefined2 *)(param_3 + 4) = 0xf318;
    sVar4 = sVar4 + -0x48;
    *(undefined2 *)(param_3 + 4) = 0xf318;
    *(short *)(*(byte *)((int)param_1 + -0x29) + 0x20) = sVar6;
    *(undefined2 *)(param_3 - 0xb8) = 0xf318;
    *(short *)(*(byte *)((int)param_1 + -0x29) + 0x20) = sVar4;
    *(undefined2 *)(param_3 - 0x224) = 0xf318;
    *(undefined2 *)(param_3 - 0x224) = 0xf318;
    *(short *)(*(byte *)((int)param_1 + -0x29) + 0x20) = sVar4;
    *(undefined2 *)(param_3 - 0x224) = 0xf318;
    *(undefined2 *)(param_3 - 0x224) = 0xf318;
    *(short *)(*(byte *)((int)param_1 + -0x29) + 0x20) = sVar4;
    *(undefined2 *)(param_3 - 0x224) = 0xf318;
    *(short *)(*(byte *)((int)param_1 + -0x29) + 0x20) = sVar6 + -0x284;
    *(undefined2 *)(param_3 - 0x224) = 0xf318;
    *(undefined2 *)(param_3 - 0x224) = 0xf318;
    *(short *)(uint)*(byte *)(((uint)(puVar28 + 0x390) & (uint)(unaff_r5 + 0x40)) + 0x1f) =
         (short)((uint)(puVar28 + 0x390) & (uint)(unaff_r5 + 0x40));
    *(undefined2 *)(param_3 - 0x224) = 0xf318;
    *(undefined2 *)(param_3 - 0x224) = 0xf318;
    *(short *)(uint)(byte)puVar28[0x37f] = (short)(puVar28 + 0x360);
    *(undefined2 *)(param_3 - 0x224) = 0xf318;
    *(undefined2 *)(param_3 - 0x224) = 0xf318;
    *(undefined2 *)(param_3 - 0x224) = 0xf318;
                    /* WARNING: Could not recover jumptable at 0x0ca4e944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(uint)(byte)puVar28[0x32f])
              (puVar28 + 800,(code *)(uint)(byte)puVar28[0x32f],param_3 - 0x228,param_4 + -0x76);
    return;
  }
  bVar3 = *(byte *)((int)param_1 + 0x1f);
  bVar25 = ((uint)unaff_r5 & 0x40) != 0;
  param_4 = (uint *)((int)unaff_r5 << 0x1a);
  bVar24 = (int)param_4 < 0;
  bVar26 = param_4 == (uint *)0x0;
  *(undefined2 *)(param_3 + 4) = 0xf0f4;
  if (bVar24 != bVar27) {
LAB_0ca4ef70:
    if (bVar26 || bVar24 != bVar27) {
      *(undefined2 *)(param_3 + 4) = 0xf0c4;
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(0xc,0xca4ef7c);
      (*pcVar2)();
    }
    goto LAB_0ca4ef20;
  }
  goto LAB_0ca4ef40;
code_r0x0ca4f5e6:
  if (!bVar27) {
    *(ushort *)(iVar7 + -0xab) = (ushort)*(byte *)((int)puVar8 + 0x2f);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar11 = (uint)*(byte *)((int)puVar8 + 0x2f);
  *(undefined2 *)(uVar11 + 4) = uVar18;
  if (bVar27) {
    bVar3 = *(byte *)((int)puVar8 + 0x2f);
    *(undefined2 *)((int)register0x00000054 + 0x260) = uVar5;
    *(undefined2 *)(bVar3 + 4) = uVar18;
    if (bVar25 && !bVar26) {
      *(short *)(puVar28 + 0x2c0) = (short)param_4;
      param_1 = (uint *)(iVar7 << 6);
      uVar14 = (ushort)((int)puVar19 << 6);
      goto LAB_0ca4f6c8;
    }
    bVar3 = *(byte *)((int)puVar8 + 0x2f);
    uVar11 = (uint)*(byte *)(iVar7 + 0x1f);
    if (bVar25 && !bVar26) goto LAB_0ca4f548;
    bVar3 = *(byte *)((int)puVar8 + 0x2f);
    if (!bVar25 || bVar26) {
      uVar11 = (uint)*(byte *)((int)puVar8 + 0x2f);
      *(undefined2 *)((int)register0x00000054 + 0x260) = uVar5;
      *(undefined2 *)(uVar11 + 4) = uVar18;
      if (bVar24 != bVar27) {
        bVar3 = *(byte *)((int)puVar8 + 0x2f);
        *puVar9 = uVar5;
        *(undefined2 *)(bVar3 + 4) = uVar18;
        if (bVar24 != bVar27) {
          *(ushort *)param_1 = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar14 = (ushort)*(byte *)((int)puVar8 + 0x2f);
LAB_0ca4f620:
        uVar11 = (uint)*(byte *)(iVar7 + 0x1f);
        if (!bVar26 && bVar24 == bVar27) goto LAB_0ca4f6f8;
        puVar13 = (ushort *)0xaf;
        uRam000000b3 = uVar18;
        goto LAB_0ca4fbb0;
      }
      goto LAB_0ca4f5e0;
    }
    goto LAB_0ca4f598;
  }
  goto LAB_0ca4f5e0;
LAB_0ca4f810:
  while( true ) {
    puVar23 = puVar17;
    *(undefined2 *)(uVar11 + 4) = 0x7f;
    if (!bVar26 && bVar25 == bVar27) {
      *puVar9 = 0x7f;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(ushort *)(uVar11 + 4) = uVar14;
    puVar17 = puVar23 + -0x180;
    if (bVar26 || bVar25 != bVar27) break;
LAB_0ca4f7e0:
    while( true ) {
      *(short *)(uVar11 + 4) = (short)puVar28;
      puVar17 = puVar17 + -0xc0;
      do {
        bVar3 = *(byte *)(iVar20 + 0x1f);
        puVar28 = (undefined1 *)(uint)bVar3;
        if (!bVar27) goto LAB_0ca4f7b0;
        puVar21 = puVar17 + -0xc0;
        puVar22 = puVar17 + -0xc0;
        *(undefined2 *)(iVar7 + 4) = 0xfa10;
        puVar17 = puVar17 + -0xc0;
      } while (!bVar27);
      puVar9 = (undefined2 *)(iVar7 * 4);
      bVar25 = (int)puVar9 < 0;
      bVar26 = puVar9 == (undefined2 *)0x0;
      puVar9[2] = (ushort)bVar3;
      puVar17 = puVar22;
      if (bVar25 == bVar27) break;
LAB_0ca4f758:
      uVar18 = SUB42(puVar9,0);
      *(undefined2 *)(*(int *)(puVar21 + 0xb0) + 4) = uVar18;
      *(ushort *)(*(int *)(puVar21 + 0x1b0) + 4) = uVar14;
      uVar11 = *(uint *)(puVar21 + 0x1b0);
      *(undefined2 *)(uVar11 + 4) = uVar18;
      *(undefined2 *)(uVar11 + 4) = uVar18;
      puVar17 = puVar21 + -0x3c0;
      *(undefined2 *)(uVar11 + 4) = uVar18;
LAB_0ca4f7b0:
      iVar7 = *(int *)(puVar17 + 0x3f0);
      *(short *)(iVar7 + 4) = (short)(uVar11 >> 2);
      puVar28 = (undefined1 *)(uint)*(byte *)(*(int *)(puVar17 + 0x110) + 0x1f);
      iVar20 = *(int *)(puVar17 + 0x140);
    }
  }
  puVar28 = puVar23 + 0x140;
  *puVar9 = 0xfa10;
  puVar17 = puVar23 + -0x180;
  if (bVar26 || bVar25 != bVar27) goto LAB_0ca4f7e0;
  puVar9 = (undefined2 *)(puVar23 + 0x140);
  *puVar9 = 0xfa10;
  puVar17 = puVar23 + -0x180;
  if (!bVar26 && bVar25 == bVar27) {
    *puVar9 = (short)uVar11;
    software_interrupt(0xa0);
    puVar1 = (undefined2 *)(puVar23 + 0x140);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca4fa10) is written */
                    /* WARNING: Read-only address (ram,0x0ca4fa10) is written */
    uRam0ca4fa10 = 0x7f;
    *puVar9 = (short)iVar20;
    *(short *)(uVar11 + 4) = (short)(uVar11 >> 0xe);
    uVar18 = (undefined2)(uVar11 >> 2);
    *(undefined2 *)(puVar23 + 0x144) = uVar18;
    sVar4 = (short)puVar1;
    *(short *)(uVar11 + 4) = sVar4;
    *(undefined2 *)(puVar23 + 0x144) = 0;
    uVar12 = uVar11 >> 2;
    *(undefined2 *)(puVar23 + 0x144) = uVar18;
    uVar14 = (ushort)(uVar11 >> 0x10);
    *(ushort *)(uVar12 + 4) = uVar14 >> 0xb;
    uVar18 = (undefined2)(uVar11 >> 4);
    *(undefined2 *)(puVar23 + 0x144) = uVar18;
    *(ushort *)(uVar12 + 4) = uVar14 >> 0xb;
    *(undefined2 *)(puVar23 + 0x144) = uVar18;
    *(undefined2 *)(uVar12 + 4) = 0;
    *(short *)(puVar23 + 0x144) = (short)(uVar11 >> 4);
    *(undefined2 *)(uVar12 + 4) = 0;
    *(undefined2 *)(puVar23 + 0x144) = 0;
    *(short *)(uVar12 + 4) = sVar4;
    *(undefined2 *)(uVar12 + 4) = 0;
    *(short *)(puVar23 + 0x144) = (short)((int)uVar12 >> 1);
    *(short *)(uVar12 + 4) = (short)((int)(puVar23 + 0x140) >> 1);
    *(short *)(puVar23 + 0x144) = (short)(uVar11 >> 4);
    *(short *)(uVar12 + 4) = (short)(iVar20 >> 3);
    *(short *)(puVar23 + 0x144) = (short)(uVar11 >> 4);
    *(short *)(uVar12 + 4) = (short)((int)puVar1 >> 5);
    *(short *)(uVar12 + 4) = sVar4;
    uVar18 = (undefined2)(iVar20 >> 6);
    *(undefined2 *)(uVar12 + 4) = uVar18;
    uVar5 = (undefined2)(uVar11 >> 4);
    *(undefined2 *)(puVar23 + 0x144) = uVar5;
    *(undefined2 *)(uVar12 + 4) = uVar18;
    psVar16 = (short *)(uVar11 >> 4);
    *(undefined2 *)(puVar23 + 0x144) = uVar5;
    *(short *)(puVar23 + 0x144) = (short)(uVar11 >> 6);
    sVar6 = (short)(iVar20 >> 0x13);
    psVar16[2] = sVar6;
    *(short *)(puVar23 + 0x144) = sVar6;
    psVar16[2] = (ushort)*(byte *)((uVar11 >> 6) + 0x1f);
    uVar12 = uVar11 >> 6;
    *(short *)(puVar23 + 0x144) = (short)uVar12;
    sVar6 = (short)(uVar14 >> 6) >> 2;
    *(short *)(puVar23 + 0x144) = sVar6;
    psVar16[2] = sVar4;
    psVar16[2] = sVar6;
    *(short *)(puVar23 + 0x144) = (short)(uVar14 >> 6) >> 2;
    psVar16[2] = (ushort)*(byte *)(uVar12 + 0x1f);
    uVar18 = (undefined2)(uVar11 >> 6);
    *(undefined2 *)(puVar23 + 0x144) = uVar18;
    psVar16[2] = (ushort)*(byte *)((uVar11 >> 6) + 0x1f);
    *(undefined2 *)((int)uVar12 >> 0x12) = uVar18;
    *(undefined2 *)(puVar23 + 0x144) = 0;
    *(short *)(puVar23 + 0x144) = (short)(uVar11 >> 6);
    *psVar16 = sVar4;
    *(undefined2 *)(puVar23 + 0x144) = 0x58;
    *(short *)(puVar23 + 0x144) = (short)(uVar11 >> 6);
    psVar16[2] = 0x50;
    psVar16[2] = sVar4;
    uVar18 = (undefined2)(uVar11 >> 6);
    *(undefined2 *)(puVar23 + 0x144) = uVar18;
    psVar16[2] = (ushort)*(byte *)((uVar11 >> 6) + 0x1f);
    psVar16[2] = 0x9c;
    *(undefined2 *)(puVar23 + 0x144) = uVar18;
    *(undefined2 *)(puVar23 + 0x144) = 0x34;
    *puVar1 = 0x9c;
    *puVar1 = 0x34;
    uRam00000034 = 0x9c;
    *(ushort *)(puVar23 + -0x15fc) = (ushort)bRam00000053;
    *(short *)(puVar23 + -0x15fc) = sVar4;
    sRam00000070 = (short)((uint)(puVar23 + -0x1600) >> 2);
    *puVar1 = 0x9c;
    psVar16 = (short *)(puVar23 + 0x1a8);
    *(undefined2 *)(puVar23 + -0x15fc) = 0x9c;
    *(short *)(puVar23 + -0x15fc) = (short)psVar16;
    *psVar16 = sRam00000070 + 0xb8;
    puVar13 = (ushort *)0x134;
    *psVar16 = (short)(puVar23 + -0x1900);
    *psVar16 = 0x134;
    unaff_r5 = (uint *)(puVar23 + -0x1868);
    *(undefined2 *)(puVar23 + -0x1864) = 0x134;
    puVar9 = (undefined2 *)((uint)unaff_r5 >> 2);
    *(short *)(puVar23 + -0x18c4) = (short)puVar9;
    *(short *)(puVar23 + -0x1864) = (short)psVar16;
    *(undefined2 *)(puVar23 + -0x1814) = 0x134;
    *(short *)(puVar23 + -0x1814) = sVar4 + 100;
    *(undefined2 *)(puVar23 + -0x1864) = 0x134;
    *(undefined2 *)(uint)*(byte *)((int)puVar9 + 0x1f) = 0x134;
    *(undefined2 *)(puVar23 + -0x1864) = 0x134;
    puVar19 = (uint *)(puVar23 + -0x19c0);
    *(short *)(puVar23 + -0x1864) = (short)puVar19;
    param_1 = (uint *)0x0;
    puVar28 = puVar23 + -0x2100;
    *(undefined2 *)(*(byte *)((int)puVar9 + 0x1f) + 4) = 0;
    *puVar9 = 0x134;
LAB_0ca4fbb0:
    uVar18 = SUB42(param_1,0);
    *(undefined2 *)(puVar19 + 1) = uVar18;
    *(undefined2 *)(unaff_r5 + 1) = uVar18;
    *puVar13 = (ushort)puVar19;
    *puVar13 = (ushort)puVar13;
    *(ushort *)param_1 = (ushort)puVar13;
    *(undefined2 *)((byte)puVar28[0x15f] + 4) = uVar18;
    puVar13[2] = (ushort)((uint)unaff_r5 >> 2);
                    /* WARNING: Could not recover jumptable at 0x0ca4fbe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(puVar28 + -0x240))();
    return;
  }
  goto LAB_0ca4f810;
}


