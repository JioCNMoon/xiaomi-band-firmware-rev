// FUN_0ca50288 @ 0xca50288  (thumb)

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

void FUN_0ca50288(undefined2 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  byte bVar6;
  undefined2 *puVar7;
  ushort *puVar8;
  int *piVar9;
  int *piVar10;
  ushort extraout_r1;
  int extraout_r1_00;
  uint uVar11;
  undefined2 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined2 *unaff_r4;
  code *pcVar16;
  ushort *unaff_r6;
  undefined1 *puVar17;
  int iVar18;
  int iVar19;
  uint **ppuVar20;
  bool bVar21;
  undefined2 uStack0000006c;
  undefined4 in_stack_00000080;
  int in_stack_000000d0;
  undefined2 uStack00000144;
  byte in_stack_000002df;
  ushort auStack_800 [24];
  undefined4 uStack_7d0;
  undefined1 *puStack_7c0;
  undefined2 uStack_7ac;
  undefined2 auStack_740 [24];
  undefined1 *puStack_710;
  undefined1 *puStack_6a0;
  undefined1 *puStack_690;
  undefined2 uStack_65c;
  char cStack_651;
  undefined4 uStack_650;
  undefined4 uStack_640;
  uint *puStack_620;
  uint *apuStack_610 [8];
  uint *puStack_5f0;
  int aiStack_5e0 [3];
  undefined2 uStack_5d4;
  undefined2 uStack_5c8;
  undefined2 uStack_5c4;
  undefined1 auStack_580 [80];
  undefined2 auStack_530 [15];
  byte bStack_511;
  undefined2 uStack_510;
  undefined1 auStack_500 [84];
  undefined2 uStack_4ac;
  undefined1 *apuStack_480 [10];
  undefined2 uStack_458;
  undefined1 *puStack_450;
  undefined1 *puStack_430;
  uint uStack_400;
  undefined2 uStack_3fc;
  int iStack_3d0;
  undefined1 *puStack_3c0;
  int iStack_3b8;
  uint uStack_3b0;
  undefined4 uStack_3a0;
  ushort *puStack_38c;
  int iStack_380;
  int iStack_370;
  undefined1 *puStack_360;
  undefined2 auStack_340 [16];
  int *piStack_320;
  int iStack_300;
  uint uStack_2b0;
  uint uStack_200;
  
  *(short *)(in_stack_000002df + 4) = (short)param_1;
  *(undefined2 *)(in_stack_000002df + 4) = param_3;
  *(undefined2 *)(uint)in_stack_000002df = param_3;
  *param_1 = param_4;
  *(short *)(in_stack_000002df + 4) = (short)param_1;
  uStack00000144 = 0;
  bVar1 = in_stack_000002df >> 2;
  unaff_r6[2] = (ushort)bVar1;
  *param_1 = (short)unaff_r4;
  iVar18 = (uint)*(byte *)(bVar1 - 0x2d) * 0x400;
  uStack0000006c = (undefined2)iVar18;
  bVar1 = *(byte *)(bVar1 - 0x2d) >> 2;
  *unaff_r6 = (ushort)bVar1;
  unaff_r6[-0x3c] = (ushort)*(byte *)(bVar1 + 0x1f);
  bVar1 = *(byte *)(bVar1 + 0x1f) >> 2;
  unaff_r6[-0x3a] = (ushort)bVar1;
  *unaff_r4 = param_4;
  puVar7 = (undefined2 *)
           (in_stack_000000d0 + (uint)bVar1 +
           (uint)(CARRY4((uint)param_1,(uint)param_1) ||
                 CARRY4((int)param_1 * 2,(uint)(0xa7 < iVar18 - 0x19aU))));
  uVar12 = SUB42(&stack0x00000068,0);
  *puVar7 = uVar12;
  puVar7[0x10] = (short)puVar7;
  *puVar7 = uVar12;
  bVar6 = *(byte *)(bVar1 + 0x1f) >> 2;
  unaff_r6[-0x3a] = (ushort)bVar6;
  bVar1 = *(byte *)(iVar18 + -0x223);
  bVar2 = *(byte *)((int)(uint)bVar6 + 0x1f);
  unaff_r6[-0x3a] = (ushort)bVar6;
  pcVar16 = (code *)((uint)bVar1 + (uint)(bVar2 >> 2));
  *(ushort *)(uint)bVar6 = (ushort)in_stack_00000080 & ~(ushort)bVar1;
  (*pcVar16)();
  unaff_r6[-0x3a] = extraout_r1;
  (*(code *)0xca50338)();
  unaff_r6[-0x3a] = (ushort)extraout_r1_00;
  *(undefined2 *)(*(byte *)(extraout_r1_00 + 0x1f) + 4) = 0xacb0;
  *(undefined2 *)(bRam8001aecf + 4) = uVar12;
  *(short *)(bRam7ffc9787 + 4) = (short)pcVar16;
  unaff_r6[-0x3a] = 0xacb0;
  *(undefined2 *)(bRam809720ce + 4) = uVar12;
  uVar11 = (uint)(bRam809720ce >> 2);
  unaff_r6[-0x3a] = (ushort)(bRam809720ce >> 2);
  uRam009443ac = 0x7ffc96fc;
  *(undefined4 *)(uVar11 * 2) = 0x7ffc96fc;
  *(undefined4 *)((uint)*(byte *)(uVar11 + 0x1f) + (int)&uStack_400) = 0x7ffc96fc;
  *(undefined2 *)((int)auStack_340 + uVar11) = 0xacb0;
  bVar2 = *(byte *)(uVar11 + 0x1f) >> 2;
  uVar11 = (uint)bVar2;
  uVar5 = (ushort)&uStack_400;
  uRam8097acb0 = SUB42(&uStack_400,0);
  cVar3 = *(char *)(uVar11 + 0x8097acb0);
  *(ushort *)(int)cVar3 = uVar5;
  *(ushort *)(int)(char)((ushort *)(int)cVar3)[0x3ffe4b02] = (ushort)bVar2;
  puVar8 = *(ushort **)((int)&uStack_400 + (int)&uStack_400);
  *puVar8 = uVar5;
  uVar4 = *(ushort *)((int)&uStack_400 + (int)&uStack_400);
  iVar18 = (int)(short)uVar4;
  *puVar8 = uVar5;
  puVar8 = (ushort *)(int)*(short *)(iVar18 + (int)&uStack_400);
  uRam7ffc9608 = (ushort)bVar2;
  *(int *)(puVar8 + 4) = iVar18;
  puStack_620 = &uStack_400;
  *puVar8 = uVar5;
  *(int *)(iVar18 + 0x54) = iVar18;
  bVar1 = *(byte *)(uVar11 + 0x1f);
  *puVar8 = (ushort)bVar2;
  *(ushort **)(bVar1 + 0x68) = puVar8;
  *puVar8 = uVar4;
  *(short *)(iVar18 + 4) = (short)&uStack_400;
  uVar4 = (ushort)*(undefined4 *)(iStack_3b8 + 0x58);
  **(ushort **)(iVar18 + 0x40) = uVar4;
  *(undefined2 *)(*(byte *)(uVar11 + 0x1f) + 4) = uStack_458;
  *puStack_38c = uVar5;
  auStack_580[0] = SUB41(puStack_38c,0);
  *puStack_38c = uVar4;
  uVar4 = (ushort)puStack_38c;
  puStack_38c[0x10] = uVar4;
  *puStack_38c = uVar4;
  *puStack_38c = uVar4;
  uStack_650 = uStack_7d0;
  uStack_640 = uStack_7d0;
  puStack_38c[0x10] = uVar4;
  puStack_690 = &LAB_0ca504c0;
  *puStack_38c = uVar4;
  puStack_6a0 = &LAB_0ca50620;
  *puStack_38c = uVar4;
  puStack_38c[0x10] = (ushort)auStack_580;
  *puStack_38c = (ushort)auStack_500;
  puStack_710 = &LAB_0ca50688;
  auStack_740[0] = SUB42(auStack_740,0);
  uStack_3fc = 0x688;
  uStack_7ac = 0x688;
  uStack_65c = 0x688;
  puStack_7c0 = &LAB_0ca50688;
  puStack_450 = auStack_580;
  puStack_360 = auStack_580;
  ppuVar20 = (uint **)aiStack_5e0;
  if (apuStack_480 != (undefined1 **)0x0) {
    piVar9 = (int *)(int)(char)apuStack_480;
    if (cStack_651 == '\0') {
      software_bkpt(0xc);
      software_bkpt(0x60);
      uStack_4ac = 0;
      iStack_3d0 = piVar9[2];
      *(undefined2 *)(*piVar9 + 4) = 0;
      piVar10 = piVar9 + 7;
      puStack_3c0 = (undefined1 *)piVar9[5];
      apuStack_480[0] = puStack_360;
      do {
        puVar13 = (undefined4 *)*piVar10;
        piVar9 = piVar10 + 1;
        iVar18 = piVar10[5];
        piVar10 = piVar10 + 6;
        uStack_3a0 = *puVar13;
        puVar14 = puVar13 + 1;
        puVar15 = *(undefined4 **)*piVar9;
        *(short *)(puVar13 + 2) = (short)iVar18;
        puVar17 = (undefined1 *)puVar15[3];
        piVar9 = (int *)*puVar15;
        do {
          *(short *)(puVar14 + 1) = (short)iVar18;
          iVar18 = *piVar9;
          iVar19 = piVar9[3];
          *(short *)(iVar18 + 4) = (short)iVar19;
          *(short *)(iVar18 + 4) = (short)iVar19;
          puVar14 = *(undefined4 **)((uint)bStack_511 << 2);
          uStack_2b0 = (uint)bStack_511;
          iVar18 = uStack_2b0 << 10;
          bVar21 = uStack_2b0 != 0;
          uVar12 = (undefined2)iVar18;
          *(undefined2 *)(puVar14 + 1) = uVar12;
          if (bVar21) {
            *(undefined2 *)(puVar14 + 1) = uVar12;
            pcVar16 = (code *)((int)auStack_530 + (int)puVar14);
            *(undefined2 *)(puVar14 + 1) = uVar12;
            iStack_380 = (uStack_2b0 + 0x1c) * 4 + -0x9c;
            uStack_510 = SUB42(pcVar16,0);
            uStack_400 = iStack_380 * 4;
            auStack_530[0] =
                 (undefined2)(((int)pcVar16 >> (iStack_380 * 4 & 0xffU)) >> (uStack_400 & 0xff));
            sRam00000050 = (short)iStack_380 * 0x10;
            uRam00000040 = uVar12;
            apuStack_610[0] = puStack_620;
            puStack_5f0 = puStack_620;
            uStack_3b0 = uStack_400;
            iStack_370 = iStack_380;
            iStack_300 = iStack_380;
            uStack_200 = uStack_2b0;
                    /* WARNING: Could not recover jumptable at 0x0ca50854. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)auStack_530)();
            return;
          }
          if (bVar21) {
            *(undefined2 *)(puVar14 + 1) = uVar12;
            *(undefined2 *)(puVar14 + 1) = 0;
            *(undefined2 *)(puVar14 + 1) = uStack_5d4;
            *(undefined2 *)(aiStack_5e0[0] + 0x20) = uStack_5c8;
            *(undefined2 *)(puVar14 + 1) = uStack_5c4;
            return;
          }
          *(undefined2 *)(puVar14 + 1) = uVar12;
          piVar9 = piStack_320;
          puStack_430 = puVar17;
        } while (bVar21);
        *(undefined2 *)(puVar14 + 1) = uVar12;
        *(ushort *)(puVar14 + 1) = (ushort)bStack_511 << 10;
        *(ushort *)(puVar14 + 1) = (ushort)bStack_511 << 10;
        puStack_3c0 = puVar17;
        apuStack_480[0] = puVar17;
      } while( true );
    }
    ppuVar20 = apuStack_610;
  }
  ppuVar20[0xe0] = (uint *)((uint)bStack_511 << 6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


