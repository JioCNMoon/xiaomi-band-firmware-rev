// FUN_0ca50354 @ 0xca50354  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca506b6) */
/* WARNING: Removing unreachable block (ram,0x0ca506be) */
/* WARNING: Removing unreachable block (ram,0x0ca506c0) */
/* WARNING: Removing unreachable block (ram,0x0ca506c6) */
/* WARNING: Removing unreachable block (ram,0x0ca506ce) */
/* WARNING: Removing unreachable block (ram,0x0ca506d6) */
/* WARNING: Removing unreachable block (ram,0x0ca506de) */
/* WARNING: Removing unreachable block (ram,0x0ca506e6) */
/* WARNING: Removing unreachable block (ram,0x0ca50710) */
/* WARNING: Removing unreachable block (ram,0x0ca50626) */
/* WARNING: Removing unreachable block (ram,0x0ca50728) */

void FUN_0ca50354(ushort *param_1,undefined4 param_2,ushort param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  byte bVar6;
  ushort *puVar7;
  code *pcVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  int unaff_r6;
  undefined1 *puVar15;
  int iVar16;
  undefined1 **ppuVar17;
  bool bVar18;
  int *piVar19;
  undefined1 *puStack00000000;
  undefined4 in_stack_00000028;
  undefined1 *puStack00000030;
  undefined1 *in_stack_00000050;
  uint uStack00000080;
  undefined2 uStack00000084;
  undefined4 uStack000000b0;
  undefined1 *puStack000000c0;
  int in_stack_000000c8;
  uint uStack000000d0;
  undefined4 uStack000000e0;
  ushort *in_stack_000000f4;
  int iStack00000100;
  int iStack00000110;
  undefined1 *puStack00000120;
  int *in_stack_00000160;
  int iStack00000180;
  undefined4 in_stack_00000190;
  uint uStack000001d0;
  undefined4 in_stack_000001f0;
  undefined2 auStack_2c0 [24];
  undefined1 *puStack_290;
  undefined1 *puStack_220;
  undefined4 uStack_210;
  undefined2 uStack_1dc;
  char cStack_1d1;
  undefined1 *puStack_1a0;
  undefined1 *apuStack_190 [8];
  undefined1 *puStack_170;
  int aiStack_160 [3];
  undefined2 uStack_154;
  undefined2 uStack_148;
  undefined2 uStack_144;
  undefined1 auStack_100 [80];
  undefined2 auStack_b0 [15];
  byte bStack_91;
  undefined2 uStack_90;
  undefined1 auStack_80 [84];
  undefined2 uStack_2c;
  
  *(undefined2 *)(unaff_r6 + 4) = 0xacb0;
  *(ushort *)(bRam809720ce + 4) = param_3;
  bVar6 = bRam809720ce >> 2;
  uVar9 = (uint)bVar6;
  *(ushort *)(unaff_r6 + 4) = (ushort)bVar6;
  *param_1 = param_3;
  *param_1 = (ushort)bVar6;
  *param_1 = (ushort)bVar6;
  *param_1 = 0x9604;
  param_1[0x3ffe4b7e] = 0x96fc;
  param_1[0x3ffe4b7f] = 0x7ffc;
  *(undefined4 *)(uVar9 * 2) = 0x7ffc96fc;
  bVar1 = *(byte *)(uVar9 + 0x1f);
  *param_1 = (ushort)bVar6;
  *(undefined4 *)((int)&stack0x00000080 + (uint)bVar1) = 0x7ffc96fc;
  *param_1 = 0x96fc;
  *(short *)(&stack0x00000140 + uVar9) = (short)param_1;
  bVar6 = *(byte *)(uVar9 + 0x1f) >> 2;
  uVar9 = (uint)bVar6;
  uVar4 = (ushort)&stack0x00000080;
  *param_1 = uVar4;
  *param_1 = (ushort)&stack0x00000080;
  cVar2 = *(char *)((int)param_1 + uVar9);
  *(ushort *)(int)cVar2 = uVar4;
  *(ushort *)(int)(char)((ushort *)(int)cVar2)[0x3ffe4b02] = (ushort)bVar6;
  puVar7 = *(ushort **)((int)&stack0x00000080 + (int)&stack0x00000080);
  *puVar7 = uVar4;
  uVar3 = *(ushort *)((int)&stack0x00000080 + (int)&stack0x00000080);
  iVar14 = (int)(short)uVar3;
  *puVar7 = uVar4;
  puVar7 = (ushort *)(int)*(short *)((int)&stack0x00000080 + iVar14);
  uRam7ffc9608 = (ushort)bVar6;
  *(int *)(puVar7 + 4) = iVar14;
  puStack_1a0 = (undefined1 *)&stack0x00000080;
  *puVar7 = uVar4;
  *(int *)(iVar14 + 0x54) = iVar14;
  bVar1 = *(byte *)(uVar9 + 0x1f);
  *puVar7 = (ushort)bVar6;
  *(ushort **)(bVar1 + 0x68) = puVar7;
  *puVar7 = uVar3;
  *(short *)(iVar14 + 4) = (short)&stack0x00000080;
  uVar3 = (ushort)*(undefined4 *)(in_stack_000000c8 + 0x58);
  **(ushort **)(iVar14 + 0x40) = uVar3;
  *(short *)(*(byte *)(uVar9 + 0x1f) + 4) = (short)in_stack_00000028;
  *in_stack_000000f4 = uVar4;
  auStack_100[0] = SUB41(in_stack_000000f4,0);
  *in_stack_000000f4 = uVar3;
  uVar3 = (ushort)in_stack_000000f4;
  in_stack_000000f4[0x10] = uVar3;
  *in_stack_000000f4 = uVar3;
  *in_stack_000000f4 = uVar3;
  in_stack_000000f4[0x10] = uVar3;
  uStack_210 = 0xca504c0;
  *in_stack_000000f4 = uVar3;
  puStack_220 = &LAB_0ca50620;
  *in_stack_000000f4 = uVar3;
  in_stack_000000f4[0x10] = (ushort)auStack_100;
  *in_stack_000000f4 = (ushort)auStack_80;
  puStack_290 = &LAB_0ca50688;
  auStack_2c0[0] = SUB42(auStack_2c0,0);
  uStack00000084 = 0x688;
  uStack_1dc = 0x688;
  puStack00000030 = auStack_100;
  puStack00000120 = auStack_100;
  ppuVar17 = (undefined1 **)aiStack_160;
  if (&stack0x00000000 != (undefined1 **)0x0) {
    if (cStack_1d1 == '\0') {
      software_bkpt(0xc);
      software_bkpt(0x60);
      uStack_2c = 0;
      uStack000000b0 = uRam00000008;
      *(undefined2 *)(iRam00000000 + 4) = 0;
      piVar19 = (int *)0x1c;
      puStack000000c0 = puRam00000014;
      puStack00000000 = puStack00000120;
      do {
        puVar10 = (undefined4 *)*piVar19;
        piVar13 = piVar19 + 1;
        iVar14 = piVar19[5];
        piVar19 = piVar19 + 6;
        uStack000000e0 = *puVar10;
        puVar11 = puVar10 + 1;
        puVar12 = *(undefined4 **)*piVar13;
        *(short *)(puVar10 + 2) = (short)iVar14;
        puVar15 = (undefined1 *)puVar12[3];
        piVar13 = (int *)*puVar12;
        do {
          *(short *)(puVar11 + 1) = (short)iVar14;
          iVar14 = *piVar13;
          iVar16 = piVar13[3];
          *(short *)(iVar14 + 4) = (short)iVar16;
          *(short *)(iVar14 + 4) = (short)iVar16;
          puVar11 = *(undefined4 **)((uint)bStack_91 << 2);
          uStack000001d0 = (uint)bStack_91;
          iVar14 = uStack000001d0 << 10;
          bVar18 = uStack000001d0 != 0;
          uVar5 = (undefined2)iVar14;
          *(undefined2 *)(puVar11 + 1) = uVar5;
          if (bVar18) {
            *(undefined2 *)(puVar11 + 1) = uVar5;
            pcVar8 = (code *)((int)auStack_b0 + (int)puVar11);
            *(undefined2 *)(puVar11 + 1) = uVar5;
            iStack00000100 = (uStack000001d0 + 0x1c) * 4 + -0x9c;
            uStack_90 = SUB42(pcVar8,0);
            uStack00000080 = iStack00000100 * 4;
            auStack_b0[0] =
                 (undefined2)
                 (((int)pcVar8 >> (iStack00000100 * 4 & 0xffU)) >> (uStack00000080 & 0xff));
            sRam00000050 = (short)iStack00000100 * 0x10;
            uRam00000040 = uVar5;
            uStack000000d0 = uStack00000080;
            iStack00000110 = iStack00000100;
            iStack00000180 = iStack00000100;
            apuStack_190[0] = puStack_1a0;
            puStack_170 = puStack_1a0;
                    /* WARNING: Could not recover jumptable at 0x0ca50854. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)auStack_b0)();
            return;
          }
          if (bVar18) {
            *(undefined2 *)(puVar11 + 1) = uVar5;
            *(undefined2 *)(puVar11 + 1) = 0;
            *(undefined2 *)(puVar11 + 1) = uStack_154;
            *(undefined2 *)(aiStack_160[0] + 0x20) = uStack_148;
            *(undefined2 *)(puVar11 + 1) = uStack_144;
            return;
          }
          *(undefined2 *)(puVar11 + 1) = uVar5;
          piVar13 = in_stack_00000160;
          in_stack_00000050 = puVar15;
        } while (bVar18);
        *(undefined2 *)(puVar11 + 1) = uVar5;
        *(ushort *)(puVar11 + 1) = (ushort)bStack_91 << 10;
        *(ushort *)(puVar11 + 1) = (ushort)bStack_91 << 10;
        puStack000000c0 = puVar15;
        puStack00000000 = puVar15;
      } while( true );
    }
    ppuVar17 = apuStack_190;
  }
  ppuVar17[0xe0] = (undefined1 *)((uint)bStack_91 << 6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


