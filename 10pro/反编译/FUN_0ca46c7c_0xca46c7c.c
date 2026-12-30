// FUN_0ca46c7c @ 0xca46c7c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca46c7c(uint param_1,undefined2 *param_2,undefined4 param_3,code *UNRECOVERED_JUMPTABLE)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  short sVar6;
  uint uVar7;
  ushort uVar8;
  int unaff_r4;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint unaff_r5;
  undefined1 *unaff_r6;
  uint unaff_r7;
  undefined1 *puVar12;
  int unaff_r8;
  uint uVar13;
  uint unaff_r10;
  int unaff_r11;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000080;
  undefined4 in_stack_000000c0;
  undefined1 *in_stack_00000330;
  uint in_stack_000003c0;
  
  bVar15 = unaff_r4 != 0;
  uVar9 = -unaff_r4;
  bVar14 = uVar9 == 0;
  uVar5 = (undefined2)unaff_r7;
  if (bVar15 || bVar14) {
    unaff_r10 = 0x7ffcd918;
    if (bVar15 || bVar14) goto LAB_0ca46d24;
    unaff_r10 = 0x809704ad;
    uVar9 = (uint)(byte)unaff_r6[0x1e];
    if (bVar15 || bVar14) goto LAB_0ca46d34;
    uVar9 = (uint)*(byte *)(unaff_r7 + 0x1f);
LAB_0ca46cdc:
    bVar14 = 0xaa < uVar9;
    bVar15 = uVar9 == 0xab;
    *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar5;
    bVar2 = unaff_r6[0x1e];
    param_2[0x10] = (short)UNRECOVERED_JUMPTABLE;
    *(undefined2 *)(bVar2 + 4) = uVar5;
    param_1 = 0x80978408;
  }
  else {
    uVar9 = (uint)*(byte *)(unaff_r7 + 0x1f);
    if (bVar15 || param_1 == 0) goto LAB_0ca46cdc;
    uVar9 = (uint)*(byte *)(unaff_r7 + 0x1f);
    bVar2 = unaff_r6[0x1e];
    param_2[0x10] = (short)UNRECOVERED_JUMPTABLE;
    *(undefined2 *)(bVar2 + 4) = uVar5;
    bVar2 = unaff_r6[0x1e];
    *param_2 = (short)param_1;
    *(undefined2 *)(bVar2 + 4) = uVar5;
    uVar13 = unaff_r8 + unaff_r11 + 0xca46ca0;
    if (bVar15 || param_1 == 0) goto LAB_0ca46cdc;
    uVar9 = (uint)*(byte *)(unaff_r7 + 0x1f);
    bVar14 = unaff_r7 <= uVar9;
    bVar15 = uVar9 == unaff_r7;
    if (bVar14 && !bVar15) {
      uVar9 = (uint)*(byte *)(unaff_r7 + 0x1f);
      bVar14 = param_1 <= uVar13;
      bVar15 = uVar13 == param_1;
      if (bVar14 && !bVar15) {
        if (!bVar14 || bVar15) goto LAB_0ca46d0c;
                    /* WARNING: Could not recover jumptable at 0x0ca46cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
      goto LAB_0ca46cfc;
    }
  }
  unaff_r10 = param_1;
  bVar2 = unaff_r6[0x1e];
  param_2[0x10] = (short)unaff_r10;
  *(undefined2 *)(bVar2 + 4) = uVar5;
  UNRECOVERED_JUMPTABLE = (code *)0x80978408;
  uVar13 = (uint)(byte)unaff_r6[0x1e];
  if (!bVar14 || bVar15) goto LAB_0ca46d2c;
  uVar9 = (uint)*(byte *)(unaff_r7 + 0x1f);
  param_1 = unaff_r10;
LAB_0ca46cfc:
  unaff_r10 = param_1;
  unaff_r5 = 0x8097840b;
  if (bVar14 && !bVar15) {
    bVar2 = unaff_r6[0x1e];
    param_2[0x10] = (short)UNRECOVERED_JUMPTABLE;
    *(short *)(bVar2 + 4) = (short)unaff_r7;
    goto LAB_0ca46d0c;
  }
LAB_0ca46d3c:
  *(char *)(unaff_r5 + unaff_r7) = (char)uVar9;
  unaff_r5 = unaff_r5 >> 0x12;
  *(short *)((byte)unaff_r6[0x1e] + 4) = (short)unaff_r7;
LAB_0ca46d44:
  do {
    uVar9 = (uint)(byte)unaff_r6[0x1e];
    bVar16 = SBORROW4(unaff_r5,uVar9);
    unaff_r7 = unaff_r5 - uVar9;
    *(short *)(uVar9 + 4) = (short)unaff_r7;
    bVar2 = unaff_r6[0x1e];
    param_2[0x10] = (short)UNRECOVERED_JUMPTABLE;
    *(short *)(bVar2 + 4) = (short)unaff_r7;
    while( true ) {
      uVar3 = *(ushort *)(unaff_r6 + unaff_r7);
      bVar2 = unaff_r6[0x1e];
      uVar5 = (undefined2)unaff_r10;
      param_2[0x10] = uVar5;
      *(short *)(bVar2 + 4) = (short)unaff_r7;
      uVar9 = (uint)*(byte *)(uVar3 + unaff_r10);
      unaff_r7 = unaff_r5 * 0x4000000;
      *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
      *(uint *)(unaff_r10 + 4) = uVar9;
      bVar14 = ((int)unaff_r5 >> 1 & 1U) != 0;
      UNRECOVERED_JUMPTABLE = (code *)((int)unaff_r5 >> 2);
      bVar15 = UNRECOVERED_JUMPTABLE == (code *)0x0;
      *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
      *(uint *)(unaff_r5 + 0x1c) = uVar9;
      param_1 = unaff_r10;
      if (bVar14 && !bVar15) goto LAB_0ca46cfc;
      *(uint *)(*(byte *)(unaff_r7 + 0x1f) + 0x24) = (uint)*(byte *)(unaff_r7 + 0x1f);
      if (bVar14 && !bVar15) goto LAB_0ca46d0c;
      uVar9 = (uint)*(byte *)(unaff_r7 + 0x1f);
      *(uint *)((byte)unaff_r6[0x1e] + 0x2c) = uVar9;
      if (bVar14 && !bVar15) goto LAB_0ca46d1c;
      *(uint *)(*(byte *)(unaff_r7 + 0x1f) + 0x30) = unaff_r10;
      bVar2 = unaff_r6[0x1e];
      param_2[0x10] = uVar5;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(unaff_r7 + 0x34) = unaff_r10;
      bVar2 = unaff_r6[0x1e];
      param_2[0x10] = (short)UNRECOVERED_JUMPTABLE;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(unaff_r6 + 0x3c) = unaff_r10;
      bVar2 = unaff_r6[0x1e];
      *param_2 = uVar5;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(bVar2 + 0x40) = unaff_r10;
      bVar14 = (unaff_r5 & 0x4000) != 0;
      unaff_r7 = unaff_r5 * 0x40000;
      bVar15 = unaff_r7 == 0;
      *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
      *(uint *)(UNRECOVERED_JUMPTABLE + 0x54) = unaff_r10;
      if (bVar14 && !bVar15) goto LAB_0ca46d0c;
      uVar9 = (uint)*(byte *)(unaff_r7 + 0x1f);
      *(uint *)((byte)unaff_r6[0x1e] + 100) = unaff_r10;
      if (bVar14 && !bVar15) goto LAB_0ca46d1c;
      uVar9 = (uint)*(byte *)(unaff_r7 + 0x1f);
      *(uint *)(unaff_r6 + 0x6c) = uVar9;
      uVar13 = (uint)(byte)unaff_r6[0x1e];
      if (bVar14 && !bVar15) goto LAB_0ca46d2c;
      *(uint *)(unaff_r6 + 0x74) = (uint)*(byte *)(unaff_r7 + 0x1f);
      bVar2 = unaff_r6[0x1e];
      param_2[0x10] = uVar5;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(unaff_r6 + 0x78) = unaff_r10;
      uVar9 = (uint)(byte)unaff_r6[0x1e];
      if (bVar14 && !bVar15) goto LAB_0ca46d34;
      if (bVar14 && !bVar15) break;
      if (!bVar14 || bVar15) {
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        bVar2 = unaff_r6[0x1e];
        *param_2 = uVar5;
        *(undefined2 *)(bVar2 + 4) = 0;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        iVar10 = *(int *)(unaff_r5 + 0x18);
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        bVar2 = unaff_r6[0x1e];
        param_2[0x10] = (short)*(undefined4 *)(param_2 + 0x16);
        *(undefined2 *)(bVar2 + 4) = 0;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        bVar2 = unaff_r6[0x1e];
        param_2[0x10] = (short)*(undefined4 *)(iVar10 + 0x34);
        *(undefined2 *)(bVar2 + 4) = 0;
        uVar9 = *(uint *)((unaff_r5 >> 0x12) + 0x38);
        uVar13 = unaff_r5 * 0x400;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        uVar11 = *(undefined4 *)(uVar9 + 0x4c);
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        *(char *)(unaff_r5 * 0x100000 + 0x12) = (char)uVar11;
        bVar14 = (uVar13 & 0x40000000) != 0;
        bVar15 = (unaff_r5 & 0xfffff) != 0;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        uVar4 = (undefined1)uVar9;
        *(undefined1 *)((int)param_2 + 0x15) = uVar4;
        if (bVar14 && bVar15) goto LAB_0ca46f14;
        *(undefined1 *)(uVar9 + 0x16) = uVar4;
        puVar12 = (undefined1 *)register0x00000054;
        if (bVar14 && bVar15) goto LAB_0ca46f24;
        bVar2 = *(byte *)(unaff_r5 * 0x100000 + 0x1f);
        *(byte *)(uVar13 + 0x16) = bVar2;
        *(short *)((byte)unaff_r6[0x1e] + 4) = (short)(uVar13 >> 2);
        *(undefined1 *)(param_2 + 0xf) = uVar4;
        *(short *)((byte)unaff_r6[0x1e] + 4) = (short)unaff_r5;
        param_2[7] = (short)uVar9;
        pbVar1 = unaff_r6 + 0x1e;
        unaff_r6 = (undefined1 *)(unaff_r5 * 0x1000000);
        *(short *)(*pbVar1 + 4) = (short)unaff_r5;
        *(ushort *)(unaff_r6 + 0x20) = (ushort)bVar2;
        uVar5 = (undefined2)(uVar13 >> 2);
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar5;
        param_2[0x1e] = (ushort)bVar2;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar5;
        uVar5 = SUB42((undefined1 *)(uVar13 >> 2),0);
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar5;
        bVar2 = unaff_r6[0x1e];
        param_2[0x10] = (short)uVar9;
        *(undefined2 *)(bVar2 + 4) = uVar5;
        uVar3 = *(ushort *)(unaff_r6 + 0x26);
        bVar2 = unaff_r6[0x1e];
        param_2[0x10] = (short)(unaff_r5 << 0xc);
        *(undefined2 *)(bVar2 + 4) = uVar5;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar5;
        uVar9 = (uint)*(ushort *)(uVar3 + 0x34);
        uVar3 = (ushort)(uVar13 >> 0x10);
        uVar8 = uVar3 >> 10;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar5;
        puVar12 = (undefined1 *)(uVar13 >> 2);
        if ((uVar13 >> 0x19 & 1) != 0 && uVar13 >> 0x1a != 0) goto LAB_0ca46ef4;
        bVar2 = unaff_r6[0x1e];
        param_2[0x10] = uVar3 >> 10;
        *(undefined2 *)(bVar2 + 4) = uVar5;
        bVar16 = SBORROW4(uVar13,2);
        sVar6 = (short)uVar13 + -2;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar6;
        uVar9 = 0xaf;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar6;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar6;
        bVar14 = (in_stack_000003c0 & 0x40000000) != 0;
        uVar13 = in_stack_000003c0 << 2;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar6;
        uVar3 = uVar3 >> 10;
        if (bVar14 && uVar13 != 0) goto LAB_0ca46edc;
        if (bVar14 && uVar13 != 0) goto LAB_0ca46eec;
        do {
          *(short *)((byte)unaff_r6[0x1e] + 4) = (short)in_stack_00000330;
          uVar3 = (ushort)(uVar13 << 2);
LAB_0ca46edc:
          uVar8 = uVar3;
          uVar7 = (uint)(byte)unaff_r6[0x1e];
          bVar16 = SCARRY4(uVar13,uVar7);
          in_stack_00000330 = (undefined1 *)(uVar13 + uVar7);
          *(short *)(uVar7 + 4) = (short)in_stack_00000330;
LAB_0ca46eec:
          bVar2 = unaff_r6[0x1e];
          *(ushort *)((int)register0x00000054 + 0x250) = uVar8;
          *(short *)(bVar2 + 4) = (short)in_stack_00000330;
          puVar12 = in_stack_00000330;
LAB_0ca46ef4:
          do {
            do {
            } while (!bVar16);
            bVar2 = unaff_r6[0x1e];
            *(short *)((int)register0x00000054 + 0x360) = (short)uVar9;
            *(short *)(bVar2 + 4) = (short)puVar12;
            param_2 = (undefined2 *)((int)register0x00000054 + 0x370);
            puVar12 = (undefined1 *)0x0;
            *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
          } while (!bVar16);
LAB_0ca46f14:
          *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
          bVar2 = *(byte *)((int)register0x00000054 + 0x25e);
          param_2[0x10] = (short)uVar9;
          *(undefined2 *)(bVar2 + 4) = 0;
          puVar12 = (undefined1 *)register0x00000054;
LAB_0ca46f24:
          unaff_r6 = puVar12 + 0x2e0;
          uVar13 = uVar13 << 10;
          *(undefined2 *)((byte)puVar12[0x2fe] + 4) = 0;
          in_stack_00000330 = puVar12 + 0x2d0;
          uVar5 = SUB42(in_stack_00000330,0);
          *(undefined2 *)((byte)puVar12[0x2fe] + 4) = uVar5;
          bVar2 = puVar12[0x2fe];
          *param_2 = (short)uVar9;
          *(undefined2 *)(bVar2 + 4) = uVar5;
          register0x00000054 = (BADSPACEBASE *)(puVar12 + -0x50);
          *(undefined2 *)((byte)puVar12[0x2fe] + 4) = uVar5;
        } while (!bVar16);
        bVar2 = puVar12[0x2fe];
        *(undefined2 *)(bVar2 + 4) = uVar5;
        *(undefined1 **)(puVar12 + -0x54) = unaff_r6;
        *(undefined4 *)(puVar12 + -0x58) = 0;
        *(uint *)(puVar12 + -0x5c) = (uint)bVar2;
        *(undefined2 *)((byte)puVar12[0x2fe] + 4) = uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  } while( true );
LAB_0ca46d0c:
  unaff_r5 = 0x7ffcd72c;
  if (bVar14 && !bVar15) goto code_r0x0ca46d12;
  goto LAB_0ca46d44;
code_r0x0ca46d12:
  uVar9 = (uint)*(byte *)(unaff_r7 + 0x1f);
  uVar13 = (uint)bRam80978426;
  param_2[0x10] = (short)unaff_r10;
  *(short *)(uVar13 + 4) = (short)unaff_r7;
LAB_0ca46d1c:
  uVar13 = (uint)bRam7ffcd8ea;
  param_2[0x10] = (short)UNRECOVERED_JUMPTABLE;
  *(short *)(uVar13 + 4) = (short)unaff_r7;
LAB_0ca46d24:
  unaff_r6 = (undefined1 *)0x7ffcd7fc;
  uVar13 = (uint)bRam7ffcd81a;
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r5 << 2);
  *(short *)(uVar13 + 4) = (short)unaff_r7;
LAB_0ca46d2c:
  *(short *)(uVar13 + unaff_r10) = (short)uVar9;
  uVar9 = (uint)(byte)unaff_r6[0x1e];
  param_2[0x10] = (short)UNRECOVERED_JUMPTABLE;
  *(short *)(uVar9 + 4) = (short)unaff_r7;
LAB_0ca46d34:
  *(short *)(UNRECOVERED_JUMPTABLE + uVar9) = (short)unaff_r10;
  uVar9 = unaff_r5 >> 0x16;
  *(short *)((byte)unaff_r6[0x1e] + 4) = (short)unaff_r7;
  goto LAB_0ca46d3c;
}


