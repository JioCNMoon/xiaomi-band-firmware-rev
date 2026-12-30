// FUN_0ca46c0c @ 0xca46c0c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca46c0c(uint param_1,undefined2 *param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  short sVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  uint uVar10;
  ushort uVar11;
  code *UNRECOVERED_JUMPTABLE;
  uint unaff_r4;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  uint unaff_r5;
  undefined1 *unaff_r6;
  uint unaff_r7;
  undefined1 *puVar15;
  int unaff_r8;
  uint uVar16;
  uint unaff_r10;
  int unaff_r11;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000080;
  undefined4 in_stack_000000c0;
  byte in_stack_000002de;
  undefined1 *in_stack_00000330;
  byte in_stack_000003be;
  uint in_stack_000003c0;
  byte in_stack_000004ae;
  byte in_stack_000005a2;
  
  bVar18 = 0xffffff5f < param_3;
  bVar17 = param_3 == 0xffffff60;
  puVar9 = param_2;
  if (0xffffff60 < param_3) {
    uVar12 = (uint)*(byte *)(unaff_r7 + 0x1f);
    bVar2 = unaff_r6[0x1e];
    uVar6 = (undefined2)param_1;
    param_2[0x10] = uVar6;
    sVar7 = (short)unaff_r7;
    *(short *)(bVar2 + 4) = sVar7;
    bVar18 = 0xffffffeb < param_4 + 8U;
    UNRECOVERED_JUMPTABLE = (code *)(param_4 + 0x1c);
    bVar17 = UNRECOVERED_JUMPTABLE == (code *)0x0;
    if (!bVar18 || bVar17) goto LAB_0ca46cfc;
    UNRECOVERED_JUMPTABLE = (code *)(param_4 + 0x114);
    *(short *)((byte)unaff_r6[0x1e] + 4) = sVar7;
    unaff_r5 = unaff_r5 + 0x30;
    unaff_r4 = unaff_r5 * 0x40;
    *(short *)(in_stack_000002de + 4) = sVar7;
    param_2[0x10] = uVar6;
    *(short *)(in_stack_000003be + 4) = sVar7;
    *param_2 = uVar6;
    *(short *)(in_stack_000004ae + 4) = sVar7;
    bVar18 = (undefined1 *)0xffffff0b < &stack0x00000490;
    unaff_r6 = &stack0x00000584;
    bVar17 = unaff_r6 == (undefined1 *)0x0;
    if (bVar18 && !bVar17) {
      bVar2 = *(byte *)(unaff_r7 + 0x1f);
      uVar8 = SUB42(UNRECOVERED_JUMPTABLE,0);
      param_2[0x10] = uVar8;
      *(short *)(in_stack_000005a2 + 4) = sVar7 + 0x58;
      *(short *)(in_stack_000005a2 + 4) = sVar7 + 0x120;
      puVar9 = param_2 + -0x7a;
      unaff_r7 = unaff_r5 * 0x4000000;
      *(undefined2 *)(*(byte *)(unaff_r5 * 0x4000 + 0x1e) + 4) = 0;
      unaff_r6 = (undefined1 *)(unaff_r5 * 0x40);
      *(undefined2 *)(*(byte *)(unaff_r5 * 0x4000 + 0x1e) + 4) = 0;
      bVar3 = unaff_r6[0x1e];
      param_2[-0x6a] = uVar8;
      *(undefined2 *)(bVar3 + 4) = 0;
      uVar12 = bVar3 & 0x1f;
      uVar12 = (uint)(UNRECOVERED_JUMPTABLE + (uint)((unaff_r5 & 0x4000000) != 0) + (bVar2 - 0xa0))
               >> uVar12 |
               (int)(UNRECOVERED_JUMPTABLE + (uint)((unaff_r5 & 0x4000000) != 0) + (bVar2 - 0xa0))
               << 0x20 - uVar12;
      bVar2 = unaff_r6[0x1e];
      param_2[-0x6a] = uVar6;
      *(undefined2 *)(bVar2 + 4) = 0;
      bVar17 = uVar12 != 0;
      unaff_r4 = -uVar12;
      bVar18 = unaff_r4 == 0;
      if (bVar17 || bVar18) {
        unaff_r10 = 0x7ffcd918;
        if (bVar17 || bVar18) goto LAB_0ca46d24;
        unaff_r10 = 0x809704ad;
        uVar12 = (uint)(byte)unaff_r6[0x1e];
        if (bVar17 || bVar18) goto LAB_0ca46d34;
        unaff_r4 = (uint)*(byte *)(unaff_r7 + 0x1f);
      }
      else {
        unaff_r4 = (uint)*(byte *)(unaff_r7 + 0x1f);
        if (!bVar17 && param_1 != 0) {
          unaff_r4 = (uint)*(byte *)(unaff_r7 + 0x1f);
          bVar2 = unaff_r6[0x1e];
          param_2[-0x6a] = uVar8;
          *(undefined2 *)(bVar2 + 4) = 0;
          bVar2 = unaff_r6[0x1e];
          *puVar9 = uVar6;
          *(undefined2 *)(bVar2 + 4) = 0;
          uVar16 = unaff_r8 + unaff_r11 + 0xca46ca0;
          if (!bVar17 && param_1 != 0) {
            unaff_r4 = (uint)*(byte *)(unaff_r7 + 0x1f);
            bVar18 = unaff_r7 <= unaff_r4;
            bVar17 = unaff_r4 == unaff_r7;
            if (bVar18 && !bVar17) {
              uVar12 = (uint)*(byte *)(unaff_r7 + 0x1f);
              bVar18 = param_1 <= uVar16;
              bVar17 = uVar16 == param_1;
              if (bVar18 && !bVar17) {
                if (!bVar18 || bVar17) goto LAB_0ca46d0c;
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
      bVar18 = 0xaa < unaff_r4;
      bVar17 = unaff_r4 == 0xab;
      *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
      bVar2 = unaff_r6[0x1e];
      param_2[-0x6a] = uVar8;
      *(undefined2 *)(bVar2 + 4) = 0;
    }
LAB_0ca46cec:
    bVar2 = unaff_r6[0x1e];
    puVar9[0x10] = (short)param_1;
    *(short *)(bVar2 + 4) = (short)unaff_r7;
  }
  UNRECOVERED_JUMPTABLE = (code *)0x80978408;
  uVar12 = (uint)(byte)unaff_r6[0x1e];
  unaff_r10 = param_1;
  if (!bVar18 || bVar17) goto LAB_0ca46d2c;
  uVar12 = (uint)*(byte *)(unaff_r7 + 0x1f);
LAB_0ca46cfc:
  unaff_r10 = param_1;
  unaff_r5 = 0x8097840b;
  if (bVar18 && !bVar17) {
    bVar2 = unaff_r6[0x1e];
    puVar9[0x10] = (short)UNRECOVERED_JUMPTABLE;
    *(short *)(bVar2 + 4) = (short)unaff_r7;
    goto LAB_0ca46d0c;
  }
LAB_0ca46d3c:
  *(char *)(unaff_r5 + unaff_r7) = (char)uVar12;
  unaff_r5 = unaff_r5 >> 0x12;
  *(short *)((byte)unaff_r6[0x1e] + 4) = (short)unaff_r7;
LAB_0ca46d44:
  do {
    uVar12 = (uint)(byte)unaff_r6[0x1e];
    bVar19 = SBORROW4(unaff_r5,uVar12);
    unaff_r7 = unaff_r5 - uVar12;
    *(short *)(uVar12 + 4) = (short)unaff_r7;
    bVar2 = unaff_r6[0x1e];
    puVar9[0x10] = (short)UNRECOVERED_JUMPTABLE;
    *(short *)(bVar2 + 4) = (short)unaff_r7;
    while( true ) {
      uVar4 = *(ushort *)(unaff_r6 + unaff_r7);
      bVar2 = unaff_r6[0x1e];
      uVar6 = (undefined2)unaff_r10;
      puVar9[0x10] = uVar6;
      *(short *)(bVar2 + 4) = (short)unaff_r7;
      uVar12 = (uint)*(byte *)(uVar4 + unaff_r10);
      unaff_r7 = unaff_r5 * 0x4000000;
      *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
      *(uint *)(unaff_r10 + 4) = uVar12;
      bVar18 = ((int)unaff_r5 >> 1 & 1U) != 0;
      UNRECOVERED_JUMPTABLE = (code *)((int)unaff_r5 >> 2);
      bVar17 = UNRECOVERED_JUMPTABLE == (code *)0x0;
      *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
      *(uint *)(unaff_r5 + 0x1c) = uVar12;
      param_1 = unaff_r10;
      if (bVar18 && !bVar17) goto LAB_0ca46cfc;
      *(uint *)(*(byte *)(unaff_r7 + 0x1f) + 0x24) = (uint)*(byte *)(unaff_r7 + 0x1f);
      if (bVar18 && !bVar17) goto LAB_0ca46d0c;
      unaff_r4 = (uint)*(byte *)(unaff_r7 + 0x1f);
      *(uint *)((byte)unaff_r6[0x1e] + 0x2c) = unaff_r4;
      if (bVar18 && !bVar17) goto LAB_0ca46d1c;
      *(uint *)(*(byte *)(unaff_r7 + 0x1f) + 0x30) = unaff_r10;
      bVar2 = unaff_r6[0x1e];
      puVar9[0x10] = uVar6;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(unaff_r7 + 0x34) = unaff_r10;
      bVar2 = unaff_r6[0x1e];
      puVar9[0x10] = (short)UNRECOVERED_JUMPTABLE;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(unaff_r6 + 0x3c) = unaff_r10;
      bVar2 = unaff_r6[0x1e];
      *puVar9 = uVar6;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(bVar2 + 0x40) = unaff_r10;
      bVar18 = (unaff_r5 & 0x4000) != 0;
      unaff_r7 = unaff_r5 * 0x40000;
      bVar17 = unaff_r7 == 0;
      *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
      *(uint *)(UNRECOVERED_JUMPTABLE + 0x54) = unaff_r10;
      if (bVar18 && !bVar17) goto LAB_0ca46d0c;
      unaff_r4 = (uint)*(byte *)(unaff_r7 + 0x1f);
      *(uint *)((byte)unaff_r6[0x1e] + 100) = unaff_r10;
      if (bVar18 && !bVar17) goto LAB_0ca46d1c;
      unaff_r4 = (uint)*(byte *)(unaff_r7 + 0x1f);
      *(uint *)(unaff_r6 + 0x6c) = unaff_r4;
      uVar12 = (uint)(byte)unaff_r6[0x1e];
      if (bVar18 && !bVar17) goto LAB_0ca46d2c;
      *(uint *)(unaff_r6 + 0x74) = (uint)*(byte *)(unaff_r7 + 0x1f);
      bVar2 = unaff_r6[0x1e];
      puVar9[0x10] = uVar6;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(unaff_r6 + 0x78) = unaff_r10;
      uVar12 = (uint)(byte)unaff_r6[0x1e];
      if (bVar18 && !bVar17) goto LAB_0ca46d34;
      if (bVar18 && !bVar17) break;
      if (!bVar18 || bVar17) {
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        bVar2 = unaff_r6[0x1e];
        *puVar9 = uVar6;
        *(undefined2 *)(bVar2 + 4) = 0;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        iVar13 = *(int *)(unaff_r5 + 0x18);
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        bVar2 = unaff_r6[0x1e];
        puVar9[0x10] = (short)*(undefined4 *)(puVar9 + 0x16);
        *(undefined2 *)(bVar2 + 4) = 0;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        bVar2 = unaff_r6[0x1e];
        puVar9[0x10] = (short)*(undefined4 *)(iVar13 + 0x34);
        *(undefined2 *)(bVar2 + 4) = 0;
        uVar12 = *(uint *)((unaff_r5 >> 0x12) + 0x38);
        uVar16 = unaff_r5 * 0x400;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        uVar14 = *(undefined4 *)(uVar12 + 0x4c);
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        *(char *)(unaff_r5 * 0x100000 + 0x12) = (char)uVar14;
        bVar18 = (uVar16 & 0x40000000) != 0;
        bVar17 = (unaff_r5 & 0xfffff) != 0;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        uVar5 = (undefined1)uVar12;
        *(undefined1 *)((int)puVar9 + 0x15) = uVar5;
        if (bVar18 && bVar17) goto LAB_0ca46f14;
        *(undefined1 *)(uVar12 + 0x16) = uVar5;
        puVar15 = (undefined1 *)register0x00000054;
        if (bVar18 && bVar17) goto LAB_0ca46f24;
        bVar2 = *(byte *)(unaff_r5 * 0x100000 + 0x1f);
        *(byte *)(uVar16 + 0x16) = bVar2;
        *(short *)((byte)unaff_r6[0x1e] + 4) = (short)(uVar16 >> 2);
        *(undefined1 *)(puVar9 + 0xf) = uVar5;
        *(short *)((byte)unaff_r6[0x1e] + 4) = (short)unaff_r5;
        puVar9[7] = (short)uVar12;
        pbVar1 = unaff_r6 + 0x1e;
        unaff_r6 = (undefined1 *)(unaff_r5 * 0x1000000);
        *(short *)(*pbVar1 + 4) = (short)unaff_r5;
        *(ushort *)(unaff_r6 + 0x20) = (ushort)bVar2;
        uVar6 = (undefined2)(uVar16 >> 2);
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar6;
        puVar9[0x1e] = (ushort)bVar2;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar6;
        uVar6 = SUB42((undefined1 *)(uVar16 >> 2),0);
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar6;
        bVar2 = unaff_r6[0x1e];
        puVar9[0x10] = (short)uVar12;
        *(undefined2 *)(bVar2 + 4) = uVar6;
        uVar4 = *(ushort *)(unaff_r6 + 0x26);
        bVar2 = unaff_r6[0x1e];
        puVar9[0x10] = (short)(unaff_r5 << 0xc);
        *(undefined2 *)(bVar2 + 4) = uVar6;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar6;
        uVar12 = (uint)*(ushort *)(uVar4 + 0x34);
        uVar4 = (ushort)(uVar16 >> 0x10);
        uVar11 = uVar4 >> 10;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar6;
        puVar15 = (undefined1 *)(uVar16 >> 2);
        if ((uVar16 >> 0x19 & 1) != 0 && uVar16 >> 0x1a != 0) goto LAB_0ca46ef4;
        bVar2 = unaff_r6[0x1e];
        puVar9[0x10] = uVar4 >> 10;
        *(undefined2 *)(bVar2 + 4) = uVar6;
        bVar19 = SBORROW4(uVar16,2);
        sVar7 = (short)uVar16 + -2;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar7;
        uVar12 = 0xaf;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar7;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar7;
        bVar18 = (in_stack_000003c0 & 0x40000000) != 0;
        uVar16 = in_stack_000003c0 << 2;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar7;
        uVar4 = uVar4 >> 10;
        if (bVar18 && uVar16 != 0) goto LAB_0ca46edc;
        if (bVar18 && uVar16 != 0) goto LAB_0ca46eec;
        do {
          *(short *)((byte)unaff_r6[0x1e] + 4) = (short)in_stack_00000330;
          uVar4 = (ushort)(uVar16 << 2);
LAB_0ca46edc:
          uVar11 = uVar4;
          uVar10 = (uint)(byte)unaff_r6[0x1e];
          bVar19 = SCARRY4(uVar16,uVar10);
          in_stack_00000330 = (undefined1 *)(uVar16 + uVar10);
          *(short *)(uVar10 + 4) = (short)in_stack_00000330;
LAB_0ca46eec:
          bVar2 = unaff_r6[0x1e];
          *(ushort *)((int)register0x00000054 + 0x250) = uVar11;
          *(short *)(bVar2 + 4) = (short)in_stack_00000330;
          puVar15 = in_stack_00000330;
LAB_0ca46ef4:
          do {
            do {
            } while (!bVar19);
            bVar2 = unaff_r6[0x1e];
            *(short *)((int)register0x00000054 + 0x360) = (short)uVar12;
            *(short *)(bVar2 + 4) = (short)puVar15;
            puVar9 = (undefined2 *)((int)register0x00000054 + 0x370);
            puVar15 = (undefined1 *)0x0;
            *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
          } while (!bVar19);
LAB_0ca46f14:
          *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
          bVar2 = *(byte *)((int)register0x00000054 + 0x25e);
          puVar9[0x10] = (short)uVar12;
          *(undefined2 *)(bVar2 + 4) = 0;
          puVar15 = (undefined1 *)register0x00000054;
LAB_0ca46f24:
          unaff_r6 = puVar15 + 0x2e0;
          uVar16 = uVar16 << 10;
          *(undefined2 *)((byte)puVar15[0x2fe] + 4) = 0;
          in_stack_00000330 = puVar15 + 0x2d0;
          uVar6 = SUB42(in_stack_00000330,0);
          *(undefined2 *)((byte)puVar15[0x2fe] + 4) = uVar6;
          bVar2 = puVar15[0x2fe];
          *puVar9 = (short)uVar12;
          *(undefined2 *)(bVar2 + 4) = uVar6;
          register0x00000054 = (BADSPACEBASE *)(puVar15 + -0x50);
          *(undefined2 *)((byte)puVar15[0x2fe] + 4) = uVar6;
        } while (!bVar19);
        bVar2 = puVar15[0x2fe];
        *(undefined2 *)(bVar2 + 4) = uVar6;
        *(undefined1 **)(puVar15 + -0x54) = unaff_r6;
        *(undefined4 *)(puVar15 + -0x58) = 0;
        *(uint *)(puVar15 + -0x5c) = (uint)bVar2;
        *(undefined2 *)((byte)puVar15[0x2fe] + 4) = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  } while( true );
LAB_0ca46d0c:
  unaff_r5 = 0x7ffcd72c;
  if (bVar18 && !bVar17) goto code_r0x0ca46d12;
  goto LAB_0ca46d44;
code_r0x0ca46d12:
  unaff_r4 = (uint)*(byte *)(unaff_r7 + 0x1f);
  uVar12 = (uint)bRam80978426;
  puVar9[0x10] = (short)unaff_r10;
  *(short *)(uVar12 + 4) = (short)unaff_r7;
LAB_0ca46d1c:
  uVar12 = (uint)bRam7ffcd8ea;
  puVar9[0x10] = (short)UNRECOVERED_JUMPTABLE;
  *(short *)(uVar12 + 4) = (short)unaff_r7;
LAB_0ca46d24:
  unaff_r6 = (undefined1 *)0x7ffcd7fc;
  uVar12 = (uint)bRam7ffcd81a;
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r5 << 2);
  *(short *)(uVar12 + 4) = (short)unaff_r7;
LAB_0ca46d2c:
  *(short *)(uVar12 + unaff_r10) = (short)unaff_r4;
  uVar12 = (uint)(byte)unaff_r6[0x1e];
  puVar9[0x10] = (short)UNRECOVERED_JUMPTABLE;
  *(short *)(uVar12 + 4) = (short)unaff_r7;
LAB_0ca46d34:
  *(short *)(UNRECOVERED_JUMPTABLE + uVar12) = (short)unaff_r10;
  uVar12 = unaff_r5 >> 0x16;
  *(short *)((byte)unaff_r6[0x1e] + 4) = (short)unaff_r7;
  goto LAB_0ca46d3c;
}


