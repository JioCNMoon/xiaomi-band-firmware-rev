// FUN_0ca46c58 @ 0xca46c58  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca46c58(uint param_1,int param_2,int param_3,code *UNRECOVERED_JUMPTABLE)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  short sVar6;
  undefined2 *puVar7;
  ushort uVar8;
  int unaff_r4;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint unaff_r5;
  undefined1 *puVar12;
  undefined2 unaff_r7;
  uint uVar13;
  undefined1 *puVar14;
  int unaff_r8;
  uint uVar15;
  uint unaff_r10;
  int unaff_r11;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000080;
  undefined4 in_stack_000000c0;
  undefined1 *in_stack_00000330;
  uint in_stack_000003c0;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  puVar7 = (undefined2 *)(param_2 + -0xf4);
  uVar13 = unaff_r5 * 0x4000000;
  *(undefined2 *)(*(byte *)(unaff_r5 * 0x4000 + 0x1e) + 4) = 0;
  puVar12 = (undefined1 *)(unaff_r5 * 0x40);
  *(undefined2 *)(*(byte *)(unaff_r5 * 0x4000 + 0x1e) + 4) = 0;
  bVar2 = puVar12[0x1e];
  uVar5 = SUB42(UNRECOVERED_JUMPTABLE,0);
  *(undefined2 *)(param_2 + -0xd4) = uVar5;
  *(undefined2 *)(bVar2 + 4) = 0;
  uVar9 = bVar2 & 0x1f;
  uVar9 = (uint)(UNRECOVERED_JUMPTABLE + (uint)((unaff_r5 & 0x4000000) != 0) + unaff_r4 + -0xa0) >>
          uVar9 | (int)(UNRECOVERED_JUMPTABLE +
                       (uint)((unaff_r5 & 0x4000000) != 0) + unaff_r4 + -0xa0) << 0x20 - uVar9;
  bVar2 = puVar12[0x1e];
  *(short *)(param_2 + -0xd4) = (short)param_1;
  *(undefined2 *)(bVar2 + 4) = 0;
  bVar17 = uVar9 != 0;
  uVar9 = -uVar9;
  bVar16 = uVar9 == 0;
  if (bVar17 || bVar16) {
    unaff_r10 = 0x7ffcd918;
    if (bVar17 || bVar16) goto LAB_0ca46d24;
    unaff_r10 = 0x809704ad;
    uVar9 = (uint)(byte)puVar12[0x1e];
    if (bVar17 || bVar16) goto LAB_0ca46d34;
    uVar9 = (uint)*(byte *)(uVar13 + 0x1f);
LAB_0ca46cdc:
    bVar16 = 0xaa < uVar9;
    bVar17 = uVar9 == 0xab;
    *(undefined2 *)((byte)puVar12[0x1e] + 4) = 0;
    bVar2 = puVar12[0x1e];
    *(undefined2 *)(param_2 + -0xd4) = uVar5;
    *(undefined2 *)(bVar2 + 4) = 0;
    param_1 = 0x80978408;
  }
  else {
    uVar9 = (uint)*(byte *)(uVar13 + 0x1f);
    if (bVar17 || param_1 == 0) goto LAB_0ca46cdc;
    uVar9 = (uint)*(byte *)(uVar13 + 0x1f);
    bVar2 = puVar12[0x1e];
    *(undefined2 *)(param_2 + -0xd4) = uVar5;
    *(undefined2 *)(bVar2 + 4) = 0;
    bVar2 = puVar12[0x1e];
    *puVar7 = (short)param_1;
    *(undefined2 *)(bVar2 + 4) = 0;
    uVar15 = unaff_r8 + unaff_r11 + 0xca46ca0;
    if (bVar17 || param_1 == 0) goto LAB_0ca46cdc;
    uVar9 = (uint)*(byte *)(uVar13 + 0x1f);
    bVar16 = uVar13 <= uVar9;
    bVar17 = uVar9 == uVar13;
    if (bVar16 && !bVar17) {
      uVar9 = (uint)*(byte *)(uVar13 + 0x1f);
      bVar16 = param_1 <= uVar15;
      bVar17 = uVar15 == param_1;
      if (bVar16 && !bVar17) {
        if (!bVar16 || bVar17) goto LAB_0ca46d0c;
                    /* WARNING: Could not recover jumptable at 0x0ca46cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
      goto LAB_0ca46cfc;
    }
  }
  unaff_r10 = param_1;
  bVar2 = puVar12[0x1e];
  *(short *)(param_2 + -0xd4) = (short)unaff_r10;
  *(undefined2 *)(bVar2 + 4) = 0;
  UNRECOVERED_JUMPTABLE = (code *)0x80978408;
  uVar15 = (uint)(byte)puVar12[0x1e];
  if (!bVar16 || bVar17) goto LAB_0ca46d2c;
  uVar9 = (uint)*(byte *)(uVar13 + 0x1f);
  param_1 = unaff_r10;
LAB_0ca46cfc:
  unaff_r10 = param_1;
  unaff_r5 = 0x8097840b;
  if (bVar16 && !bVar17) {
    bVar2 = puVar12[0x1e];
    *(short *)(param_2 + -0xd4) = (short)UNRECOVERED_JUMPTABLE;
    *(undefined2 *)(bVar2 + 4) = 0;
    goto LAB_0ca46d0c;
  }
LAB_0ca46d3c:
  *(char *)(unaff_r5 + uVar13) = (char)uVar9;
  unaff_r5 = unaff_r5 >> 0x12;
  *(undefined2 *)((byte)puVar12[0x1e] + 4) = 0;
LAB_0ca46d44:
  do {
    uVar9 = (uint)(byte)puVar12[0x1e];
    bVar18 = SBORROW4(unaff_r5,uVar9);
    uVar13 = unaff_r5 - uVar9;
    *(short *)(uVar9 + 4) = (short)uVar13;
    bVar2 = puVar12[0x1e];
    *(short *)(param_2 + -0xd4) = (short)UNRECOVERED_JUMPTABLE;
    *(short *)(bVar2 + 4) = (short)uVar13;
    while( true ) {
      uVar3 = *(ushort *)(puVar12 + uVar13);
      bVar2 = puVar12[0x1e];
      uVar5 = (undefined2)unaff_r10;
      *(undefined2 *)(param_2 + -0xd4) = uVar5;
      *(short *)(bVar2 + 4) = (short)uVar13;
      uVar9 = (uint)*(byte *)(uVar3 + unaff_r10);
      uVar13 = unaff_r5 * 0x4000000;
      *(undefined2 *)((byte)puVar12[0x1e] + 4) = 0;
      *(uint *)(unaff_r10 + 4) = uVar9;
      bVar16 = ((int)unaff_r5 >> 1 & 1U) != 0;
      UNRECOVERED_JUMPTABLE = (code *)((int)unaff_r5 >> 2);
      bVar17 = UNRECOVERED_JUMPTABLE == (code *)0x0;
      *(undefined2 *)((byte)puVar12[0x1e] + 4) = 0;
      *(uint *)(unaff_r5 + 0x1c) = uVar9;
      param_1 = unaff_r10;
      if (bVar16 && !bVar17) goto LAB_0ca46cfc;
      *(uint *)(*(byte *)(uVar13 + 0x1f) + 0x24) = (uint)*(byte *)(uVar13 + 0x1f);
      if (bVar16 && !bVar17) goto LAB_0ca46d0c;
      uVar9 = (uint)*(byte *)(uVar13 + 0x1f);
      *(uint *)((byte)puVar12[0x1e] + 0x2c) = uVar9;
      if (bVar16 && !bVar17) goto LAB_0ca46d1c;
      *(uint *)(*(byte *)(uVar13 + 0x1f) + 0x30) = unaff_r10;
      bVar2 = puVar12[0x1e];
      *(undefined2 *)(param_2 + -0xd4) = uVar5;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(uVar13 + 0x34) = unaff_r10;
      bVar2 = puVar12[0x1e];
      *(short *)(param_2 + -0xd4) = (short)UNRECOVERED_JUMPTABLE;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(puVar12 + 0x3c) = unaff_r10;
      bVar2 = puVar12[0x1e];
      *puVar7 = uVar5;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(bVar2 + 0x40) = unaff_r10;
      bVar16 = (unaff_r5 & 0x4000) != 0;
      uVar13 = unaff_r5 * 0x40000;
      bVar17 = uVar13 == 0;
      *(undefined2 *)((byte)puVar12[0x1e] + 4) = 0;
      *(uint *)(UNRECOVERED_JUMPTABLE + 0x54) = unaff_r10;
      if (bVar16 && !bVar17) goto LAB_0ca46d0c;
      uVar9 = (uint)*(byte *)(uVar13 + 0x1f);
      *(uint *)((byte)puVar12[0x1e] + 100) = unaff_r10;
      if (bVar16 && !bVar17) goto LAB_0ca46d1c;
      uVar9 = (uint)*(byte *)(uVar13 + 0x1f);
      *(uint *)(puVar12 + 0x6c) = uVar9;
      uVar15 = (uint)(byte)puVar12[0x1e];
      if (bVar16 && !bVar17) goto LAB_0ca46d2c;
      *(uint *)(puVar12 + 0x74) = (uint)*(byte *)(uVar13 + 0x1f);
      bVar2 = puVar12[0x1e];
      *(undefined2 *)(param_2 + -0xd4) = uVar5;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(puVar12 + 0x78) = unaff_r10;
      uVar9 = (uint)(byte)puVar12[0x1e];
      if (bVar16 && !bVar17) goto LAB_0ca46d34;
      if (bVar16 && !bVar17) break;
      if (!bVar16 || bVar17) {
        *(undefined2 *)((byte)puVar12[0x1e] + 4) = 0;
        bVar2 = puVar12[0x1e];
        *puVar7 = uVar5;
        *(undefined2 *)(bVar2 + 4) = 0;
        *(undefined2 *)((byte)puVar12[0x1e] + 4) = 0;
        iVar10 = *(int *)(unaff_r5 + 0x18);
        *(undefined2 *)((byte)puVar12[0x1e] + 4) = 0;
        bVar2 = puVar12[0x1e];
        *(short *)(param_2 + -0xd4) = (short)*(undefined4 *)(param_2 + -200);
        *(undefined2 *)(bVar2 + 4) = 0;
        *(undefined2 *)((byte)puVar12[0x1e] + 4) = 0;
        bVar2 = puVar12[0x1e];
        *(short *)(param_2 + -0xd4) = (short)*(undefined4 *)(iVar10 + 0x34);
        *(undefined2 *)(bVar2 + 4) = 0;
        uVar9 = *(uint *)((unaff_r5 >> 0x12) + 0x38);
        uVar13 = unaff_r5 * 0x400;
        *(undefined2 *)((byte)puVar12[0x1e] + 4) = 0;
        uVar11 = *(undefined4 *)(uVar9 + 0x4c);
        *(undefined2 *)((byte)puVar12[0x1e] + 4) = 0;
        *(char *)(unaff_r5 * 0x100000 + 0x12) = (char)uVar11;
        bVar16 = (uVar13 & 0x40000000) != 0;
        bVar17 = (unaff_r5 & 0xfffff) != 0;
        *(undefined2 *)((byte)puVar12[0x1e] + 4) = 0;
        uVar4 = (undefined1)uVar9;
        *(undefined1 *)(param_2 + -0xdf) = uVar4;
        if (bVar16 && bVar17) goto LAB_0ca46f14;
        *(undefined1 *)(uVar9 + 0x16) = uVar4;
        puVar14 = (undefined1 *)register0x00000054;
        if (bVar16 && bVar17) goto LAB_0ca46f24;
        bVar2 = *(byte *)(unaff_r5 * 0x100000 + 0x1f);
        *(byte *)(uVar13 + 0x16) = bVar2;
        *(short *)((byte)puVar12[0x1e] + 4) = (short)(uVar13 >> 2);
        *(undefined1 *)(param_2 + -0xd6) = uVar4;
        *(short *)((byte)puVar12[0x1e] + 4) = (short)unaff_r5;
        *(short *)(param_2 + -0xe6) = (short)uVar9;
        pbVar1 = puVar12 + 0x1e;
        puVar12 = (undefined1 *)(unaff_r5 * 0x1000000);
        *(short *)(*pbVar1 + 4) = (short)unaff_r5;
        *(ushort *)(puVar12 + 0x20) = (ushort)bVar2;
        uVar5 = (undefined2)(uVar13 >> 2);
        *(undefined2 *)((byte)puVar12[0x1e] + 4) = uVar5;
        *(ushort *)(param_2 + -0xb8) = (ushort)bVar2;
        *(undefined2 *)((byte)puVar12[0x1e] + 4) = uVar5;
        uVar5 = SUB42((undefined1 *)(uVar13 >> 2),0);
        *(undefined2 *)((byte)puVar12[0x1e] + 4) = uVar5;
        bVar2 = puVar12[0x1e];
        *(short *)(param_2 + -0xd4) = (short)uVar9;
        *(undefined2 *)(bVar2 + 4) = uVar5;
        uVar3 = *(ushort *)(puVar12 + 0x26);
        bVar2 = puVar12[0x1e];
        *(short *)(param_2 + -0xd4) = (short)(unaff_r5 << 0xc);
        *(undefined2 *)(bVar2 + 4) = uVar5;
        *(undefined2 *)((byte)puVar12[0x1e] + 4) = uVar5;
        uVar9 = (uint)*(ushort *)(uVar3 + 0x34);
        uVar3 = (ushort)(uVar13 >> 0x10);
        uVar8 = uVar3 >> 10;
        *(undefined2 *)((byte)puVar12[0x1e] + 4) = uVar5;
        puVar14 = (undefined1 *)(uVar13 >> 2);
        if ((uVar13 >> 0x19 & 1) != 0 && uVar13 >> 0x1a != 0) goto LAB_0ca46ef4;
        bVar2 = puVar12[0x1e];
        *(ushort *)(param_2 + -0xd4) = uVar3 >> 10;
        *(undefined2 *)(bVar2 + 4) = uVar5;
        bVar18 = SBORROW4(uVar13,2);
        sVar6 = (short)uVar13 + -2;
        *(short *)((byte)puVar12[0x1e] + 4) = sVar6;
        uVar9 = 0xaf;
        *(short *)((byte)puVar12[0x1e] + 4) = sVar6;
        *(short *)((byte)puVar12[0x1e] + 4) = sVar6;
        bVar16 = (in_stack_000003c0 & 0x40000000) != 0;
        uVar13 = in_stack_000003c0 << 2;
        *(short *)((byte)puVar12[0x1e] + 4) = sVar6;
        uVar3 = uVar3 >> 10;
        if (bVar16 && uVar13 != 0) goto LAB_0ca46edc;
        if (bVar16 && uVar13 != 0) goto LAB_0ca46eec;
        do {
          *(short *)((byte)puVar12[0x1e] + 4) = (short)in_stack_00000330;
          uVar3 = (ushort)(uVar13 << 2);
LAB_0ca46edc:
          uVar8 = uVar3;
          uVar15 = (uint)(byte)puVar12[0x1e];
          bVar18 = SCARRY4(uVar13,uVar15);
          in_stack_00000330 = (undefined1 *)(uVar13 + uVar15);
          *(short *)(uVar15 + 4) = (short)in_stack_00000330;
LAB_0ca46eec:
          bVar2 = puVar12[0x1e];
          *(ushort *)((int)register0x00000054 + 0x250) = uVar8;
          *(short *)(bVar2 + 4) = (short)in_stack_00000330;
          puVar14 = in_stack_00000330;
LAB_0ca46ef4:
          do {
            do {
            } while (!bVar18);
            bVar2 = puVar12[0x1e];
            *(short *)((int)register0x00000054 + 0x360) = (short)uVar9;
            *(short *)(bVar2 + 4) = (short)puVar14;
            puVar7 = (undefined2 *)((int)register0x00000054 + 0x370);
            puVar14 = (undefined1 *)0x0;
            *(undefined2 *)((byte)puVar12[0x1e] + 4) = 0;
          } while (!bVar18);
LAB_0ca46f14:
          *(undefined2 *)((byte)puVar12[0x1e] + 4) = 0;
          bVar2 = *(byte *)((int)register0x00000054 + 0x25e);
          puVar7[0x10] = (short)uVar9;
          *(undefined2 *)(bVar2 + 4) = 0;
          puVar14 = (undefined1 *)register0x00000054;
LAB_0ca46f24:
          puVar12 = puVar14 + 0x2e0;
          uVar13 = uVar13 << 10;
          *(undefined2 *)((byte)puVar14[0x2fe] + 4) = 0;
          in_stack_00000330 = puVar14 + 0x2d0;
          uVar5 = SUB42(in_stack_00000330,0);
          *(undefined2 *)((byte)puVar14[0x2fe] + 4) = uVar5;
          bVar2 = puVar14[0x2fe];
          *puVar7 = (short)uVar9;
          *(undefined2 *)(bVar2 + 4) = uVar5;
          register0x00000054 = (BADSPACEBASE *)(puVar14 + -0x50);
          *(undefined2 *)((byte)puVar14[0x2fe] + 4) = uVar5;
        } while (!bVar18);
        bVar2 = puVar14[0x2fe];
        *(undefined2 *)(bVar2 + 4) = uVar5;
        *(undefined1 **)(puVar14 + -0x54) = puVar12;
        *(undefined4 *)(puVar14 + -0x58) = 0;
        *(uint *)(puVar14 + -0x5c) = (uint)bVar2;
        *(undefined2 *)((byte)puVar14[0x2fe] + 4) = uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  } while( true );
LAB_0ca46d0c:
  unaff_r5 = 0x7ffcd72c;
  if (bVar16 && !bVar17) goto code_r0x0ca46d12;
  goto LAB_0ca46d44;
code_r0x0ca46d12:
  uVar9 = (uint)*(byte *)(uVar13 + 0x1f);
  uVar15 = (uint)bRam80978426;
  *(short *)(param_2 + -0xd4) = (short)unaff_r10;
  *(undefined2 *)(uVar15 + 4) = 0;
LAB_0ca46d1c:
  uVar15 = (uint)bRam7ffcd8ea;
  *(short *)(param_2 + -0xd4) = (short)UNRECOVERED_JUMPTABLE;
  *(undefined2 *)(uVar15 + 4) = 0;
LAB_0ca46d24:
  puVar12 = (undefined1 *)0x7ffcd7fc;
  uVar15 = (uint)bRam7ffcd81a;
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r5 << 2);
  *(undefined2 *)(uVar15 + 4) = 0;
LAB_0ca46d2c:
  *(short *)(uVar15 + unaff_r10) = (short)uVar9;
  uVar9 = (uint)(byte)puVar12[0x1e];
  *(short *)(param_2 + -0xd4) = (short)UNRECOVERED_JUMPTABLE;
  *(undefined2 *)(uVar9 + 4) = 0;
LAB_0ca46d34:
  *(short *)(UNRECOVERED_JUMPTABLE + uVar9) = (short)unaff_r10;
  uVar9 = unaff_r5 >> 0x16;
  *(undefined2 *)((byte)puVar12[0x1e] + 4) = 0;
  goto LAB_0ca46d3c;
}


