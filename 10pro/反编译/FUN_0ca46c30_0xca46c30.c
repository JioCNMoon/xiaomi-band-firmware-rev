// FUN_0ca46c30 @ 0xca46c30  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca46c30(uint param_1,undefined2 *param_2,int param_3,code *UNRECOVERED_JUMPTABLE)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  undefined1 uVar5;
  short sVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  uint uVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  uint unaff_r5;
  int unaff_r6;
  undefined1 *puVar15;
  uint unaff_r7;
  undefined1 *puVar16;
  int unaff_r8;
  uint uVar17;
  uint unaff_r10;
  int unaff_r11;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000080;
  undefined4 in_stack_000000c0;
  undefined1 *in_stack_00000330;
  uint in_stack_000003c0;
  
  uVar12 = unaff_r5 << 6;
  sVar6 = (short)unaff_r7;
  *(short *)(param_3 + 4) = sVar6;
  bVar2 = *(byte *)(unaff_r6 + 0xfe);
  uVar7 = (undefined2)param_1;
  param_2[0x10] = uVar7;
  *(short *)(bVar2 + 4) = sVar6;
  bVar2 = *(byte *)(unaff_r6 + 0x1ee);
  *param_2 = uVar7;
  *(short *)(bVar2 + 4) = sVar6;
  bVar19 = 0xffffff0b < unaff_r6 + 0x1d0U;
  puVar15 = (undefined1 *)(unaff_r6 + 0x2c4);
  bVar18 = puVar15 == (undefined1 *)0x0;
  puVar9 = param_2;
  if (bVar19 && !bVar18) {
    bVar2 = *(byte *)(unaff_r7 + 0x1f);
    bVar3 = *(byte *)(unaff_r6 + 0x2e2);
    uVar8 = SUB42(UNRECOVERED_JUMPTABLE,0);
    param_2[0x10] = uVar8;
    *(short *)(bVar3 + 4) = sVar6 + 0x58;
    *(short *)(*(byte *)(unaff_r6 + 0x2e2) + 4) = sVar6 + 0x120;
    puVar9 = param_2 + -0x7a;
    unaff_r7 = unaff_r5 * 0x4000000;
    *(undefined2 *)(*(byte *)(unaff_r5 * 0x4000 + 0x1e) + 4) = 0;
    puVar15 = (undefined1 *)(unaff_r5 * 0x40);
    *(undefined2 *)(*(byte *)(unaff_r5 * 0x4000 + 0x1e) + 4) = 0;
    bVar3 = puVar15[0x1e];
    param_2[-0x6a] = uVar8;
    *(undefined2 *)(bVar3 + 4) = 0;
    uVar12 = bVar3 & 0x1f;
    uVar12 = (uint)(UNRECOVERED_JUMPTABLE + (uint)((unaff_r5 & 0x4000000) != 0) + (bVar2 - 0xa0)) >>
             uVar12 | (int)(UNRECOVERED_JUMPTABLE +
                           (uint)((unaff_r5 & 0x4000000) != 0) + (bVar2 - 0xa0)) << 0x20 - uVar12;
    bVar2 = puVar15[0x1e];
    param_2[-0x6a] = uVar7;
    *(undefined2 *)(bVar2 + 4) = 0;
    bVar18 = uVar12 != 0;
    uVar12 = -uVar12;
    bVar19 = uVar12 == 0;
    if (bVar18 || bVar19) {
      unaff_r10 = 0x7ffcd918;
      if (bVar18 || bVar19) goto LAB_0ca46d24;
      unaff_r10 = 0x809704ad;
      uVar12 = (uint)(byte)puVar15[0x1e];
      if (bVar18 || bVar19) goto LAB_0ca46d34;
      uVar12 = (uint)*(byte *)(unaff_r7 + 0x1f);
    }
    else {
      uVar12 = (uint)*(byte *)(unaff_r7 + 0x1f);
      if (!bVar18 && param_1 != 0) {
        uVar12 = (uint)*(byte *)(unaff_r7 + 0x1f);
        bVar2 = puVar15[0x1e];
        param_2[-0x6a] = uVar8;
        *(undefined2 *)(bVar2 + 4) = 0;
        bVar2 = puVar15[0x1e];
        *puVar9 = uVar7;
        *(undefined2 *)(bVar2 + 4) = 0;
        uVar17 = unaff_r8 + unaff_r11 + 0xca46ca0;
        if (!bVar18 && param_1 != 0) {
          uVar12 = (uint)*(byte *)(unaff_r7 + 0x1f);
          bVar19 = unaff_r7 <= uVar12;
          bVar18 = uVar12 == unaff_r7;
          if (bVar19 && !bVar18) {
            uVar12 = (uint)*(byte *)(unaff_r7 + 0x1f);
            bVar19 = param_1 <= uVar17;
            bVar18 = uVar17 == param_1;
            if (bVar19 && !bVar18) {
              if (!bVar19 || bVar18) goto LAB_0ca46d0c;
                    /* WARNING: Could not recover jumptable at 0x0ca46cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE)();
              return;
            }
            goto LAB_0ca46cfc;
          }
          goto LAB_0ca46cec;
        }
      }
    }
    param_1 = 0x80978408;
    bVar19 = 0xaa < uVar12;
    bVar18 = uVar12 == 0xab;
    *(undefined2 *)((byte)puVar15[0x1e] + 4) = 0;
    bVar2 = puVar15[0x1e];
    param_2[-0x6a] = uVar8;
    *(undefined2 *)(bVar2 + 4) = 0;
  }
LAB_0ca46cec:
  bVar2 = puVar15[0x1e];
  puVar9[0x10] = (short)param_1;
  *(short *)(bVar2 + 4) = (short)unaff_r7;
  UNRECOVERED_JUMPTABLE = (code *)0x80978408;
  uVar17 = (uint)(byte)puVar15[0x1e];
  unaff_r10 = param_1;
  if (!bVar19 || bVar18) goto LAB_0ca46d2c;
  uVar12 = (uint)*(byte *)(unaff_r7 + 0x1f);
LAB_0ca46cfc:
  unaff_r10 = param_1;
  unaff_r5 = 0x8097840b;
  if (bVar19 && !bVar18) {
    bVar2 = puVar15[0x1e];
    puVar9[0x10] = (short)UNRECOVERED_JUMPTABLE;
    *(short *)(bVar2 + 4) = (short)unaff_r7;
    goto LAB_0ca46d0c;
  }
LAB_0ca46d3c:
  *(char *)(unaff_r5 + unaff_r7) = (char)uVar12;
  unaff_r5 = unaff_r5 >> 0x12;
  *(short *)((byte)puVar15[0x1e] + 4) = (short)unaff_r7;
LAB_0ca46d44:
  do {
    uVar12 = (uint)(byte)puVar15[0x1e];
    bVar20 = SBORROW4(unaff_r5,uVar12);
    unaff_r7 = unaff_r5 - uVar12;
    *(short *)(uVar12 + 4) = (short)unaff_r7;
    bVar2 = puVar15[0x1e];
    puVar9[0x10] = (short)UNRECOVERED_JUMPTABLE;
    *(short *)(bVar2 + 4) = (short)unaff_r7;
    while( true ) {
      uVar4 = *(ushort *)(puVar15 + unaff_r7);
      bVar2 = puVar15[0x1e];
      uVar7 = (undefined2)unaff_r10;
      puVar9[0x10] = uVar7;
      *(short *)(bVar2 + 4) = (short)unaff_r7;
      uVar12 = (uint)*(byte *)(uVar4 + unaff_r10);
      unaff_r7 = unaff_r5 * 0x4000000;
      *(undefined2 *)((byte)puVar15[0x1e] + 4) = 0;
      *(uint *)(unaff_r10 + 4) = uVar12;
      bVar19 = ((int)unaff_r5 >> 1 & 1U) != 0;
      UNRECOVERED_JUMPTABLE = (code *)((int)unaff_r5 >> 2);
      bVar18 = UNRECOVERED_JUMPTABLE == (code *)0x0;
      *(undefined2 *)((byte)puVar15[0x1e] + 4) = 0;
      *(uint *)(unaff_r5 + 0x1c) = uVar12;
      param_1 = unaff_r10;
      if (bVar19 && !bVar18) goto LAB_0ca46cfc;
      *(uint *)(*(byte *)(unaff_r7 + 0x1f) + 0x24) = (uint)*(byte *)(unaff_r7 + 0x1f);
      if (bVar19 && !bVar18) goto LAB_0ca46d0c;
      uVar12 = (uint)*(byte *)(unaff_r7 + 0x1f);
      *(uint *)((byte)puVar15[0x1e] + 0x2c) = uVar12;
      if (bVar19 && !bVar18) goto LAB_0ca46d1c;
      *(uint *)(*(byte *)(unaff_r7 + 0x1f) + 0x30) = unaff_r10;
      bVar2 = puVar15[0x1e];
      puVar9[0x10] = uVar7;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(unaff_r7 + 0x34) = unaff_r10;
      bVar2 = puVar15[0x1e];
      puVar9[0x10] = (short)UNRECOVERED_JUMPTABLE;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(puVar15 + 0x3c) = unaff_r10;
      bVar2 = puVar15[0x1e];
      *puVar9 = uVar7;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(bVar2 + 0x40) = unaff_r10;
      bVar19 = (unaff_r5 & 0x4000) != 0;
      unaff_r7 = unaff_r5 * 0x40000;
      bVar18 = unaff_r7 == 0;
      *(undefined2 *)((byte)puVar15[0x1e] + 4) = 0;
      *(uint *)(UNRECOVERED_JUMPTABLE + 0x54) = unaff_r10;
      if (bVar19 && !bVar18) goto LAB_0ca46d0c;
      uVar12 = (uint)*(byte *)(unaff_r7 + 0x1f);
      *(uint *)((byte)puVar15[0x1e] + 100) = unaff_r10;
      if (bVar19 && !bVar18) goto LAB_0ca46d1c;
      uVar12 = (uint)*(byte *)(unaff_r7 + 0x1f);
      *(uint *)(puVar15 + 0x6c) = uVar12;
      uVar17 = (uint)(byte)puVar15[0x1e];
      if (bVar19 && !bVar18) goto LAB_0ca46d2c;
      *(uint *)(puVar15 + 0x74) = (uint)*(byte *)(unaff_r7 + 0x1f);
      bVar2 = puVar15[0x1e];
      puVar9[0x10] = uVar7;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(puVar15 + 0x78) = unaff_r10;
      uVar12 = (uint)(byte)puVar15[0x1e];
      if (bVar19 && !bVar18) goto LAB_0ca46d34;
      if (bVar19 && !bVar18) break;
      if (!bVar19 || bVar18) {
        *(undefined2 *)((byte)puVar15[0x1e] + 4) = 0;
        bVar2 = puVar15[0x1e];
        *puVar9 = uVar7;
        *(undefined2 *)(bVar2 + 4) = 0;
        *(undefined2 *)((byte)puVar15[0x1e] + 4) = 0;
        iVar13 = *(int *)(unaff_r5 + 0x18);
        *(undefined2 *)((byte)puVar15[0x1e] + 4) = 0;
        bVar2 = puVar15[0x1e];
        puVar9[0x10] = (short)*(undefined4 *)(puVar9 + 0x16);
        *(undefined2 *)(bVar2 + 4) = 0;
        *(undefined2 *)((byte)puVar15[0x1e] + 4) = 0;
        bVar2 = puVar15[0x1e];
        puVar9[0x10] = (short)*(undefined4 *)(iVar13 + 0x34);
        *(undefined2 *)(bVar2 + 4) = 0;
        uVar12 = *(uint *)((unaff_r5 >> 0x12) + 0x38);
        uVar17 = unaff_r5 * 0x400;
        *(undefined2 *)((byte)puVar15[0x1e] + 4) = 0;
        uVar14 = *(undefined4 *)(uVar12 + 0x4c);
        *(undefined2 *)((byte)puVar15[0x1e] + 4) = 0;
        *(char *)(unaff_r5 * 0x100000 + 0x12) = (char)uVar14;
        bVar19 = (uVar17 & 0x40000000) != 0;
        bVar18 = (unaff_r5 & 0xfffff) != 0;
        *(undefined2 *)((byte)puVar15[0x1e] + 4) = 0;
        uVar5 = (undefined1)uVar12;
        *(undefined1 *)((int)puVar9 + 0x15) = uVar5;
        if (bVar19 && bVar18) goto LAB_0ca46f14;
        *(undefined1 *)(uVar12 + 0x16) = uVar5;
        puVar16 = (undefined1 *)register0x00000054;
        if (bVar19 && bVar18) goto LAB_0ca46f24;
        bVar2 = *(byte *)(unaff_r5 * 0x100000 + 0x1f);
        *(byte *)(uVar17 + 0x16) = bVar2;
        *(short *)((byte)puVar15[0x1e] + 4) = (short)(uVar17 >> 2);
        *(undefined1 *)(puVar9 + 0xf) = uVar5;
        *(short *)((byte)puVar15[0x1e] + 4) = (short)unaff_r5;
        puVar9[7] = (short)uVar12;
        pbVar1 = puVar15 + 0x1e;
        puVar15 = (undefined1 *)(unaff_r5 * 0x1000000);
        *(short *)(*pbVar1 + 4) = (short)unaff_r5;
        *(ushort *)(puVar15 + 0x20) = (ushort)bVar2;
        uVar7 = (undefined2)(uVar17 >> 2);
        *(undefined2 *)((byte)puVar15[0x1e] + 4) = uVar7;
        puVar9[0x1e] = (ushort)bVar2;
        *(undefined2 *)((byte)puVar15[0x1e] + 4) = uVar7;
        uVar7 = SUB42((undefined1 *)(uVar17 >> 2),0);
        *(undefined2 *)((byte)puVar15[0x1e] + 4) = uVar7;
        bVar2 = puVar15[0x1e];
        puVar9[0x10] = (short)uVar12;
        *(undefined2 *)(bVar2 + 4) = uVar7;
        uVar4 = *(ushort *)(puVar15 + 0x26);
        bVar2 = puVar15[0x1e];
        puVar9[0x10] = (short)(unaff_r5 << 0xc);
        *(undefined2 *)(bVar2 + 4) = uVar7;
        *(undefined2 *)((byte)puVar15[0x1e] + 4) = uVar7;
        uVar12 = (uint)*(ushort *)(uVar4 + 0x34);
        uVar4 = (ushort)(uVar17 >> 0x10);
        uVar11 = uVar4 >> 10;
        *(undefined2 *)((byte)puVar15[0x1e] + 4) = uVar7;
        puVar16 = (undefined1 *)(uVar17 >> 2);
        if ((uVar17 >> 0x19 & 1) != 0 && uVar17 >> 0x1a != 0) goto LAB_0ca46ef4;
        bVar2 = puVar15[0x1e];
        puVar9[0x10] = uVar4 >> 10;
        *(undefined2 *)(bVar2 + 4) = uVar7;
        bVar20 = SBORROW4(uVar17,2);
        sVar6 = (short)uVar17 + -2;
        *(short *)((byte)puVar15[0x1e] + 4) = sVar6;
        uVar12 = 0xaf;
        *(short *)((byte)puVar15[0x1e] + 4) = sVar6;
        *(short *)((byte)puVar15[0x1e] + 4) = sVar6;
        bVar19 = (in_stack_000003c0 & 0x40000000) != 0;
        uVar17 = in_stack_000003c0 << 2;
        *(short *)((byte)puVar15[0x1e] + 4) = sVar6;
        uVar4 = uVar4 >> 10;
        if (bVar19 && uVar17 != 0) goto LAB_0ca46edc;
        if (bVar19 && uVar17 != 0) goto LAB_0ca46eec;
        do {
          *(short *)((byte)puVar15[0x1e] + 4) = (short)in_stack_00000330;
          uVar4 = (ushort)(uVar17 << 2);
LAB_0ca46edc:
          uVar11 = uVar4;
          uVar10 = (uint)(byte)puVar15[0x1e];
          bVar20 = SCARRY4(uVar17,uVar10);
          in_stack_00000330 = (undefined1 *)(uVar17 + uVar10);
          *(short *)(uVar10 + 4) = (short)in_stack_00000330;
LAB_0ca46eec:
          bVar2 = puVar15[0x1e];
          *(ushort *)((int)register0x00000054 + 0x250) = uVar11;
          *(short *)(bVar2 + 4) = (short)in_stack_00000330;
          puVar16 = in_stack_00000330;
LAB_0ca46ef4:
          do {
            do {
            } while (!bVar20);
            bVar2 = puVar15[0x1e];
            *(short *)((int)register0x00000054 + 0x360) = (short)uVar12;
            *(short *)(bVar2 + 4) = (short)puVar16;
            puVar9 = (undefined2 *)((int)register0x00000054 + 0x370);
            puVar16 = (undefined1 *)0x0;
            *(undefined2 *)((byte)puVar15[0x1e] + 4) = 0;
          } while (!bVar20);
LAB_0ca46f14:
          *(undefined2 *)((byte)puVar15[0x1e] + 4) = 0;
          bVar2 = *(byte *)((int)register0x00000054 + 0x25e);
          puVar9[0x10] = (short)uVar12;
          *(undefined2 *)(bVar2 + 4) = 0;
          puVar16 = (undefined1 *)register0x00000054;
LAB_0ca46f24:
          puVar15 = puVar16 + 0x2e0;
          uVar17 = uVar17 << 10;
          *(undefined2 *)((byte)puVar16[0x2fe] + 4) = 0;
          in_stack_00000330 = puVar16 + 0x2d0;
          uVar7 = SUB42(in_stack_00000330,0);
          *(undefined2 *)((byte)puVar16[0x2fe] + 4) = uVar7;
          bVar2 = puVar16[0x2fe];
          *puVar9 = (short)uVar12;
          *(undefined2 *)(bVar2 + 4) = uVar7;
          register0x00000054 = (BADSPACEBASE *)(puVar16 + -0x50);
          *(undefined2 *)((byte)puVar16[0x2fe] + 4) = uVar7;
        } while (!bVar20);
        bVar2 = puVar16[0x2fe];
        *(undefined2 *)(bVar2 + 4) = uVar7;
        *(undefined1 **)(puVar16 + -0x54) = puVar15;
        *(undefined4 *)(puVar16 + -0x58) = 0;
        *(uint *)(puVar16 + -0x5c) = (uint)bVar2;
        *(undefined2 *)((byte)puVar16[0x2fe] + 4) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  } while( true );
LAB_0ca46d0c:
  unaff_r5 = 0x7ffcd72c;
  if (bVar19 && !bVar18) goto code_r0x0ca46d12;
  goto LAB_0ca46d44;
code_r0x0ca46d12:
  uVar12 = (uint)*(byte *)(unaff_r7 + 0x1f);
  uVar17 = (uint)bRam80978426;
  puVar9[0x10] = (short)unaff_r10;
  *(short *)(uVar17 + 4) = (short)unaff_r7;
LAB_0ca46d1c:
  uVar17 = (uint)bRam7ffcd8ea;
  puVar9[0x10] = (short)UNRECOVERED_JUMPTABLE;
  *(short *)(uVar17 + 4) = (short)unaff_r7;
LAB_0ca46d24:
  puVar15 = (undefined1 *)0x7ffcd7fc;
  uVar17 = (uint)bRam7ffcd81a;
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r5 << 2);
  *(short *)(uVar17 + 4) = (short)unaff_r7;
LAB_0ca46d2c:
  *(short *)(uVar17 + unaff_r10) = (short)uVar12;
  uVar12 = (uint)(byte)puVar15[0x1e];
  puVar9[0x10] = (short)UNRECOVERED_JUMPTABLE;
  *(short *)(uVar12 + 4) = (short)unaff_r7;
LAB_0ca46d34:
  *(short *)(UNRECOVERED_JUMPTABLE + uVar12) = (short)unaff_r10;
  uVar12 = unaff_r5 >> 0x16;
  *(short *)((byte)puVar15[0x1e] + 4) = (short)unaff_r7;
  goto LAB_0ca46d3c;
}


