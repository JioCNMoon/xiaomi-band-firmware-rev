// FUN_0ca46be8 @ 0xca46be8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca46be8(uint param_1,undefined2 *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  short sVar8;
  undefined2 *puVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *unaff_r4;
  int iVar13;
  undefined4 uVar14;
  uint unaff_r5;
  undefined1 *unaff_r6;
  undefined2 unaff_r7;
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
  
  param_2[0x10] = (short)param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(short *)((byte)unaff_r6[0x1e] + 4) = (short)(unaff_r5 << 10);
  puVar15 = (undefined1 *)(unaff_r5 * 0x40000);
  *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
  bVar18 = 0xffffff17 < param_1;
  param_1 = param_1 + 0xe8;
  bVar17 = param_1 == 0;
  puVar9 = param_2;
  if (bVar18 && !bVar17) {
    puVar9 = param_2 + 0x36;
    uVar10 = (uint)(byte)unaff_r6[0x1e];
    unaff_r4 = &stack0x000002c0;
    *(undefined2 *)(uVar10 + 4) = 0;
    bVar18 = 0xffffff5f < uVar10;
    bVar17 = uVar10 == 0xffffff60;
    if (0xffffff60 < uVar10) {
      uVar10 = (uint)(byte)puVar15[0x1f];
      bVar2 = unaff_r6[0x1e];
      uVar6 = (undefined2)param_1;
      param_2[0x46] = uVar6;
      *(undefined2 *)(bVar2 + 4) = 0;
      bVar18 = 0xffffffeb < param_4 + 8U;
      UNRECOVERED_JUMPTABLE = (code *)(param_4 + 0x1c);
      bVar17 = UNRECOVERED_JUMPTABLE == (code *)0x0;
      if (!bVar18 || bVar17) goto LAB_0ca46cfc;
      UNRECOVERED_JUMPTABLE = (code *)(param_4 + 0x114);
      *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
      unaff_r5 = unaff_r5 + 0x30;
      unaff_r4 = (undefined1 *)(unaff_r5 * 0x40);
      *(undefined2 *)(in_stack_000002de + 4) = 0;
      param_2[0x46] = uVar6;
      *(undefined2 *)(in_stack_000003be + 4) = 0;
      *puVar9 = uVar6;
      *(undefined2 *)(in_stack_000004ae + 4) = 0;
      bVar18 = (undefined1 *)0xffffff0b < &stack0x00000490;
      unaff_r6 = &stack0x00000584;
      bVar17 = unaff_r6 == (undefined1 *)0x0;
      if (bVar18 && !bVar17) {
        bVar2 = puVar15[0x1f];
        uVar7 = SUB42(UNRECOVERED_JUMPTABLE,0);
        param_2[0x46] = uVar7;
        *(undefined2 *)(in_stack_000005a2 + 4) = 0x58;
        *(undefined2 *)(in_stack_000005a2 + 4) = 0x120;
        puVar9 = param_2 + -0x44;
        puVar15 = (undefined1 *)(unaff_r5 * 0x4000000);
        *(undefined2 *)(*(byte *)(unaff_r5 * 0x4000 + 0x1e) + 4) = 0;
        unaff_r6 = (undefined1 *)(unaff_r5 * 0x40);
        *(undefined2 *)(*(byte *)(unaff_r5 * 0x4000 + 0x1e) + 4) = 0;
        bVar3 = unaff_r6[0x1e];
        param_2[-0x34] = uVar7;
        *(undefined2 *)(bVar3 + 4) = 0;
        uVar10 = bVar3 & 0x1f;
        uVar10 = (uint)(UNRECOVERED_JUMPTABLE + (uint)((unaff_r5 & 0x4000000) != 0) + (bVar2 - 0xa0)
                       ) >> uVar10 |
                 (int)(UNRECOVERED_JUMPTABLE + (uint)((unaff_r5 & 0x4000000) != 0) + (bVar2 - 0xa0))
                 << 0x20 - uVar10;
        bVar2 = unaff_r6[0x1e];
        param_2[-0x34] = uVar6;
        *(undefined2 *)(bVar2 + 4) = 0;
        bVar17 = uVar10 != 0;
        unaff_r4 = (undefined1 *)-uVar10;
        bVar18 = unaff_r4 == (undefined1 *)0x0;
        if (bVar17 || bVar18) {
          unaff_r10 = 0x7ffcd918;
          if (bVar17 || bVar18) goto LAB_0ca46d24;
          unaff_r10 = 0x809704ad;
          uVar10 = (uint)(byte)unaff_r6[0x1e];
          if (bVar17 || bVar18) goto LAB_0ca46d34;
          unaff_r4 = (undefined1 *)(uint)(byte)puVar15[0x1f];
        }
        else {
          unaff_r4 = (undefined1 *)(uint)(byte)puVar15[0x1f];
          if (!bVar17 && param_1 != 0) {
            unaff_r4 = (undefined1 *)(uint)(byte)puVar15[0x1f];
            bVar2 = unaff_r6[0x1e];
            param_2[-0x34] = uVar7;
            *(undefined2 *)(bVar2 + 4) = 0;
            bVar2 = unaff_r6[0x1e];
            *puVar9 = uVar6;
            *(undefined2 *)(bVar2 + 4) = 0;
            uVar16 = unaff_r8 + unaff_r11 + 0xca46ca0;
            if (!bVar17 && param_1 != 0) {
              unaff_r4 = (undefined1 *)(uint)(byte)puVar15[0x1f];
              bVar18 = puVar15 <= unaff_r4;
              bVar17 = unaff_r4 == puVar15;
              if (bVar18 && !bVar17) {
                uVar10 = (uint)(byte)puVar15[0x1f];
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
        bVar18 = (undefined1 *)0xaa < unaff_r4;
        bVar17 = unaff_r4 == (undefined1 *)0xab;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        bVar2 = unaff_r6[0x1e];
        param_2[-0x34] = uVar7;
        *(undefined2 *)(bVar2 + 4) = 0;
      }
      goto LAB_0ca46cec;
    }
  }
  else {
LAB_0ca46cec:
    bVar2 = unaff_r6[0x1e];
    puVar9[0x10] = (short)param_1;
    *(undefined2 *)(bVar2 + 4) = 0;
  }
  unaff_r10 = param_1;
  UNRECOVERED_JUMPTABLE = (code *)0x80978408;
  uVar10 = (uint)(byte)unaff_r6[0x1e];
  if (!bVar18 || bVar17) goto LAB_0ca46d2c;
  uVar10 = (uint)(byte)puVar15[0x1f];
  param_1 = unaff_r10;
LAB_0ca46cfc:
  unaff_r10 = param_1;
  unaff_r5 = 0x8097840b;
  if (bVar18 && !bVar17) {
    bVar2 = unaff_r6[0x1e];
    puVar9[0x10] = (short)UNRECOVERED_JUMPTABLE;
    *(undefined2 *)(bVar2 + 4) = 0;
    goto LAB_0ca46d0c;
  }
LAB_0ca46d3c:
  puVar15[unaff_r5] = (char)uVar10;
  unaff_r5 = unaff_r5 >> 0x12;
  *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
LAB_0ca46d44:
  do {
    uVar10 = (uint)(byte)unaff_r6[0x1e];
    bVar19 = SBORROW4(unaff_r5,uVar10);
    puVar15 = (undefined1 *)(unaff_r5 - uVar10);
    *(short *)(uVar10 + 4) = (short)puVar15;
    bVar2 = unaff_r6[0x1e];
    puVar9[0x10] = (short)UNRECOVERED_JUMPTABLE;
    *(short *)(bVar2 + 4) = (short)puVar15;
    while( true ) {
      uVar4 = *(ushort *)(puVar15 + (int)unaff_r6);
      bVar2 = unaff_r6[0x1e];
      uVar6 = (undefined2)unaff_r10;
      puVar9[0x10] = uVar6;
      *(short *)(bVar2 + 4) = (short)puVar15;
      uVar10 = (uint)*(byte *)(uVar4 + unaff_r10);
      puVar15 = (undefined1 *)(unaff_r5 * 0x4000000);
      *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
      *(uint *)(unaff_r10 + 4) = uVar10;
      bVar18 = ((int)unaff_r5 >> 1 & 1U) != 0;
      UNRECOVERED_JUMPTABLE = (code *)((int)unaff_r5 >> 2);
      bVar17 = UNRECOVERED_JUMPTABLE == (code *)0x0;
      *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
      *(uint *)(unaff_r5 + 0x1c) = uVar10;
      param_1 = unaff_r10;
      if (bVar18 && !bVar17) goto LAB_0ca46cfc;
      *(uint *)((byte)puVar15[0x1f] + 0x24) = (uint)(byte)puVar15[0x1f];
      if (bVar18 && !bVar17) goto LAB_0ca46d0c;
      unaff_r4 = (undefined1 *)(uint)(byte)puVar15[0x1f];
      *(undefined1 **)((byte)unaff_r6[0x1e] + 0x2c) = unaff_r4;
      if (bVar18 && !bVar17) goto LAB_0ca46d1c;
      *(uint *)((byte)puVar15[0x1f] + 0x30) = unaff_r10;
      bVar2 = unaff_r6[0x1e];
      puVar9[0x10] = uVar6;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(puVar15 + 0x34) = unaff_r10;
      bVar2 = unaff_r6[0x1e];
      puVar9[0x10] = (short)UNRECOVERED_JUMPTABLE;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(unaff_r6 + 0x3c) = unaff_r10;
      bVar2 = unaff_r6[0x1e];
      *puVar9 = uVar6;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(bVar2 + 0x40) = unaff_r10;
      bVar18 = (unaff_r5 & 0x4000) != 0;
      puVar15 = (undefined1 *)(unaff_r5 * 0x40000);
      bVar17 = puVar15 == (undefined1 *)0x0;
      *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
      *(uint *)(UNRECOVERED_JUMPTABLE + 0x54) = unaff_r10;
      if (bVar18 && !bVar17) goto LAB_0ca46d0c;
      unaff_r4 = (undefined1 *)(uint)(byte)puVar15[0x1f];
      *(uint *)((byte)unaff_r6[0x1e] + 100) = unaff_r10;
      if (bVar18 && !bVar17) goto LAB_0ca46d1c;
      unaff_r4 = (undefined1 *)(uint)(byte)puVar15[0x1f];
      *(undefined1 **)(unaff_r6 + 0x6c) = unaff_r4;
      uVar10 = (uint)(byte)unaff_r6[0x1e];
      if (bVar18 && !bVar17) goto LAB_0ca46d2c;
      *(uint *)(unaff_r6 + 0x74) = (uint)(byte)puVar15[0x1f];
      bVar2 = unaff_r6[0x1e];
      puVar9[0x10] = uVar6;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(uint *)(unaff_r6 + 0x78) = unaff_r10;
      uVar10 = (uint)(byte)unaff_r6[0x1e];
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
        uVar10 = *(uint *)((unaff_r5 >> 0x12) + 0x38);
        uVar16 = unaff_r5 * 0x400;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        uVar14 = *(undefined4 *)(uVar10 + 0x4c);
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        *(char *)(unaff_r5 * 0x100000 + 0x12) = (char)uVar14;
        bVar18 = (uVar16 & 0x40000000) != 0;
        bVar17 = (unaff_r5 & 0xfffff) != 0;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        uVar5 = (undefined1)uVar10;
        *(undefined1 *)((int)puVar9 + 0x15) = uVar5;
        if (bVar18 && bVar17) goto LAB_0ca46f14;
        *(undefined1 *)(uVar10 + 0x16) = uVar5;
        puVar15 = (undefined1 *)register0x00000054;
        if (bVar18 && bVar17) goto LAB_0ca46f24;
        bVar2 = *(byte *)(unaff_r5 * 0x100000 + 0x1f);
        *(byte *)(uVar16 + 0x16) = bVar2;
        *(short *)((byte)unaff_r6[0x1e] + 4) = (short)(uVar16 >> 2);
        *(undefined1 *)(puVar9 + 0xf) = uVar5;
        *(short *)((byte)unaff_r6[0x1e] + 4) = (short)unaff_r5;
        puVar9[7] = (short)uVar10;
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
        puVar9[0x10] = (short)uVar10;
        *(undefined2 *)(bVar2 + 4) = uVar6;
        uVar4 = *(ushort *)(unaff_r6 + 0x26);
        bVar2 = unaff_r6[0x1e];
        puVar9[0x10] = (short)(unaff_r5 << 0xc);
        *(undefined2 *)(bVar2 + 4) = uVar6;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar6;
        uVar10 = (uint)*(ushort *)(uVar4 + 0x34);
        uVar4 = (ushort)(uVar16 >> 0x10);
        uVar12 = uVar4 >> 10;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar6;
        puVar15 = (undefined1 *)(uVar16 >> 2);
        if ((uVar16 >> 0x19 & 1) != 0 && uVar16 >> 0x1a != 0) goto LAB_0ca46ef4;
        bVar2 = unaff_r6[0x1e];
        puVar9[0x10] = uVar4 >> 10;
        *(undefined2 *)(bVar2 + 4) = uVar6;
        bVar19 = SBORROW4(uVar16,2);
        sVar8 = (short)uVar16 + -2;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar8;
        uVar10 = 0xaf;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar8;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar8;
        bVar18 = (in_stack_000003c0 & 0x40000000) != 0;
        uVar16 = in_stack_000003c0 << 2;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar8;
        uVar4 = uVar4 >> 10;
        if (bVar18 && uVar16 != 0) goto LAB_0ca46edc;
        if (bVar18 && uVar16 != 0) goto LAB_0ca46eec;
        do {
          *(short *)((byte)unaff_r6[0x1e] + 4) = (short)in_stack_00000330;
          uVar4 = (ushort)(uVar16 << 2);
LAB_0ca46edc:
          uVar12 = uVar4;
          uVar11 = (uint)(byte)unaff_r6[0x1e];
          bVar19 = SCARRY4(uVar16,uVar11);
          in_stack_00000330 = (undefined1 *)(uVar16 + uVar11);
          *(short *)(uVar11 + 4) = (short)in_stack_00000330;
LAB_0ca46eec:
          bVar2 = unaff_r6[0x1e];
          *(ushort *)((int)register0x00000054 + 0x250) = uVar12;
          *(short *)(bVar2 + 4) = (short)in_stack_00000330;
          puVar15 = in_stack_00000330;
LAB_0ca46ef4:
          do {
            do {
            } while (!bVar19);
            bVar2 = unaff_r6[0x1e];
            *(short *)((int)register0x00000054 + 0x360) = (short)uVar10;
            *(short *)(bVar2 + 4) = (short)puVar15;
            puVar9 = (undefined2 *)((int)register0x00000054 + 0x370);
            puVar15 = (undefined1 *)0x0;
            *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
          } while (!bVar19);
LAB_0ca46f14:
          *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
          bVar2 = *(byte *)((int)register0x00000054 + 0x25e);
          puVar9[0x10] = (short)uVar10;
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
          *puVar9 = (short)uVar10;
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
  unaff_r4 = (undefined1 *)(uint)(byte)puVar15[0x1f];
  uVar10 = (uint)bRam80978426;
  puVar9[0x10] = (short)unaff_r10;
  *(undefined2 *)(uVar10 + 4) = 0;
LAB_0ca46d1c:
  uVar10 = (uint)bRam7ffcd8ea;
  puVar9[0x10] = (short)UNRECOVERED_JUMPTABLE;
  *(undefined2 *)(uVar10 + 4) = 0;
LAB_0ca46d24:
  unaff_r6 = (undefined1 *)0x7ffcd7fc;
  uVar10 = (uint)bRam7ffcd81a;
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r5 << 2);
  *(undefined2 *)(uVar10 + 4) = 0;
LAB_0ca46d2c:
  *(short *)(uVar10 + unaff_r10) = (short)unaff_r4;
  uVar10 = (uint)(byte)unaff_r6[0x1e];
  puVar9[0x10] = (short)UNRECOVERED_JUMPTABLE;
  *(undefined2 *)(uVar10 + 4) = 0;
LAB_0ca46d34:
  *(short *)(UNRECOVERED_JUMPTABLE + uVar10) = (short)unaff_r10;
  uVar10 = unaff_r5 >> 0x16;
  *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
  goto LAB_0ca46d3c;
}


