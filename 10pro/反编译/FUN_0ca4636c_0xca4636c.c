// FUN_0ca4636c @ 0xca4636c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca46282) */
/* WARNING: Removing unreachable block (ram,0x0ca46284) */
/* WARNING: Removing unreachable block (ram,0x0ca4628a) */
/* WARNING: Removing unreachable block (ram,0x0ca4628c) */
/* WARNING: Removing unreachable block (ram,0x0ca46294) */
/* WARNING: Removing unreachable block (ram,0x0ca462aa) */
/* WARNING: Removing unreachable block (ram,0x0ca462ba) */
/* WARNING: Removing unreachable block (ram,0x0ca462da) */
/* WARNING: Removing unreachable block (ram,0x0ca462e2) */
/* WARNING: Removing unreachable block (ram,0x0ca462f2) */
/* WARNING: Removing unreachable block (ram,0x0ca46302) */
/* WARNING: Removing unreachable block (ram,0x0ca4630a) */
/* WARNING: Removing unreachable block (ram,0x0ca46312) */
/* WARNING: Removing unreachable block (ram,0x0ca46332) */
/* WARNING: Removing unreachable block (ram,0x0ca46352) */

void FUN_0ca4636c(uint param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  short sVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 *unaff_r5;
  undefined1 *puVar12;
  uint *unaff_r6;
  int unaff_r7;
  undefined1 *puVar13;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_lr;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  undefined1 *in_stack_00000140;
  int in_stack_000001c0;
  undefined2 in_stack_000001d4;
  undefined1 *in_stack_00000200;
  undefined1 *in_stack_00000270;
  undefined2 in_stack_00000280;
  undefined1 *in_stack_00000370;
  undefined1 *in_stack_000003e0;
  
  uVar4 = (undefined2)unaff_r7;
  if ((int)param_1 < 0x51) {
    do {
      bVar1 = *(byte *)((int)unaff_r6 + 0x1e);
      *(undefined2 *)(param_3 + 4) = uVar4;
      do {
        uVar11 = (uint)bVar1;
        bVar2 = *(byte *)((int)unaff_r6 + 0x1e);
        *(undefined2 *)(param_3 + 4) = uVar4;
        bVar1 = *(byte *)((int)unaff_r6 + 0x1e);
      } while (bVar2 == 0 || (int)((uint)bVar2 << 0x18) < 0 != SBORROW4(uVar11 << 0xd,0xaf));
      *(undefined2 *)(param_3 + 4) = uVar4;
      *(undefined2 *)(param_3 + 4) = uVar4;
      *(undefined2 *)(param_3 + 4) = uVar4;
    } while( true );
  }
  uVar11 = (uint)*(byte *)(unaff_r7 + 0x1f);
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_1;
  *(undefined2 *)(param_3 + 4) = uVar4;
  puVar10 = (undefined1 *)((int)unaff_r5 << 0x12);
  *(undefined2 *)(param_3 + 4) = uVar4;
  puVar13 = (undefined1 *)((uint)unaff_r5 >> 10);
  uVar4 = SUB42(puVar13,0);
  *(undefined2 *)(param_3 + 4) = uVar4;
  bVar16 = SBORROW4((int)unaff_r6,0xd4);
  bVar14 = (int)(unaff_r6 + -0x35) < 0;
  bVar15 = unaff_r6 == (uint *)0xd4;
  if ((int)unaff_r6 < 0xd5) goto LAB_0ca4646c;
  *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)param_1;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)(param_1 + 0x4c);
  *(undefined2 *)(param_3 + 4) = uVar4;
  bVar16 = SCARRY4(param_1 + 0x4c,0x58);
  uVar11 = param_1 + 0xa4;
  bVar14 = (int)uVar11 < 0;
  bVar15 = uVar11 == 0;
  if (bVar15 || bVar14 != bVar16) goto LAB_0ca46464;
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)((uint)unaff_r5 >> 10);
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar4;
  param_1 = param_1 + 0x80;
  puVar13 = unaff_r5 + param_3;
  uVar4 = SUB42(puVar13,0);
  *(undefined2 *)(param_3 + 4) = uVar4;
  *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)param_1;
  *(undefined2 *)(param_3 + 4) = uVar4;
  bVar16 = SBORROW4((int)unaff_r5 * 0x400 + -0x1c,0x28);
  puVar10 = (undefined1 *)((int)unaff_r5 * 0x400 - 0x44);
  unaff_r6 = (uint *)0xaf;
  *(undefined2 *)(param_3 + 4) = uVar4;
  uVar11 = (int)unaff_r5 << 0xe;
  bVar14 = (int)uVar11 < 0;
  bVar15 = uVar11 == 0;
  *(undefined2 *)(param_3 + 4) = uVar4;
  if (!bVar15 && bVar14 == bVar16) {
                    /* WARNING: Could not recover jumptable at 0x0ca463fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,uRam000000cd);
    return;
  }
  do {
    *(uint *)((int)unaff_r6 + param_1) = uVar11;
    uVar11 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
    *(short *)(uVar11 + 0x20) = (short)param_1;
    *(short *)(param_3 + 4) = (short)puVar13;
LAB_0ca46444:
    *(uint *)(uVar11 * 2) = param_1;
    if (!bVar15 && bVar14 == bVar16) goto LAB_0ca4641c;
    *(uint *)((int)unaff_r6 + (int)puVar10) = param_1;
    if (!bVar15 && bVar14 == bVar16) goto LAB_0ca4642c;
    uVar11 = (uint)(byte)puVar13[0x1f];
    puVar12 = unaff_r5;
LAB_0ca46454:
    *(uint *)(param_3 + uVar11) = uVar11;
    *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)param_1;
    *(short *)(param_3 + 4) = (short)puVar13;
    unaff_r5 = puVar12;
LAB_0ca4645c:
    *(uint *)(unaff_r5 + uVar11) = uVar11;
    uVar11 = param_1;
    if (bVar15 || bVar14 != bVar16) {
LAB_0ca46464:
      do {
        param_1 = uVar11;
        *(uint *)(unaff_r5 + (int)unaff_r6) = param_1;
        uVar11 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
        if (!bVar15 && bVar14 == bVar16) goto LAB_0ca46444;
        uVar11 = (uint)(byte)puVar13[0x1f];
LAB_0ca4646c:
        while( true ) {
          *(char *)(param_1 + param_3) = (char)uVar11;
          puVar12 = unaff_r5;
          if (!bVar15 && bVar14 == bVar16) goto LAB_0ca46454;
          unaff_r5[param_3] = puVar13[0x1f];
          uVar11 = param_1;
          if (!bVar15 && bVar14 == bVar16) break;
          bVar1 = puVar13[0x1f];
          *(byte *)((int)puVar10 * 2) = bVar1;
          *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)param_1;
          uVar4 = SUB42(puVar13,0);
          *(undefined2 *)(param_3 + 4) = uVar4;
          puVar10[bVar1] = (char)param_1;
          unaff_r5 = (undefined1 *)((int)unaff_r5 << 0x12);
          bVar14 = (int)unaff_r5 < 0;
          bVar15 = unaff_r5 == (undefined1 *)0x0;
          *(undefined2 *)(param_3 + 4) = uVar4;
          if (!bVar15 && bVar14 == bVar16) break;
          cVar3 = puVar13[param_1];
          uVar5 = SUB42(puVar10,0);
          *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar5;
          *(undefined2 *)(param_3 + 4) = uVar4;
          cVar3 = puVar10[cVar3];
          *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)cVar3;
          *(undefined2 *)(param_3 + 4) = uVar4;
          uVar11 = (uint)(char)puVar10[cVar3];
          bVar1 = *(byte *)((int)unaff_r6 + 0x1e);
          puVar12 = (undefined1 *)((uint)unaff_r5 >> 10);
          bVar14 = false;
          bVar15 = puVar12 == (undefined1 *)0x0;
          *(undefined2 *)(param_3 + 4) = uVar4;
          bVar2 = *(byte *)((int)unaff_r6 + 0x1e);
          *(ushort *)(bVar2 + 0x20) = (ushort)(byte)puVar12[bVar1];
          *(undefined2 *)(param_3 + 4) = uVar4;
          param_1 = (uint)*(byte *)((uint)bVar2 + param_3);
          if (!bVar15 && bVar16 == false) goto LAB_0ca46454;
          *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar5;
          *(undefined2 *)(param_3 + 4) = uVar4;
          uVar11 = (uint)(byte)puVar13[(int)puVar10];
          unaff_r5 = puVar12;
          if (!bVar15 && bVar16 == false) goto LAB_0ca4645c;
          bVar1 = puVar13[0x1f];
          *(ushort *)(uint)*(byte *)((int)unaff_r6 + 0x1e) =
               (ushort)*(byte *)((int)unaff_r6 + (uint)bVar1);
          *(undefined2 *)(param_3 + 4) = uVar4;
          uVar11 = (uint)*(byte *)((int)unaff_r6 + (uint)bVar1);
          unaff_r5 = (undefined1 *)((int)puVar12 * 0x400);
          bVar14 = (int)unaff_r5 < 0;
          bVar15 = puVar12 == (undefined1 *)0x0;
          *(undefined2 *)(param_3 + 4) = uVar4;
          param_1 = (uint)*(short *)(puVar10 + uVar11);
          if (!bVar15 && bVar14 == bVar16) goto LAB_0ca4645c;
          uVar11 = (uint)*(short *)((int)unaff_r6 + (int)puVar10);
          if (bVar15 || bVar14 != bVar16) {
            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar5;
            *(undefined2 *)(param_3 + 4) = uVar4;
            param_1 = (uint)(short)unaff_r6[(int)puVar12 * 0x100];
            *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)unaff_r6[(int)puVar12 * 0x100];
            *(undefined2 *)(param_3 + 4) = uVar4;
            uVar11 = (uint)*(short *)(puVar13 + (int)unaff_r5);
            if (bVar15 || bVar14 != bVar16) {
              uVar11 = (uint)(byte)puVar13[0x1f];
              *(uint *)(param_1 + 8) = param_1;
              puVar13 = (undefined1 *)((int)puVar12 << 0x14);
              *(undefined2 *)(param_3 + 4) = 0;
              *(uint *)(puVar10 + 0x18) = param_1;
              unaff_r5 = (undefined1 *)((int)puVar12 << 0xc);
              bVar14 = (int)unaff_r5 < 0;
              bVar15 = unaff_r5 == (undefined1 *)0x0;
              *(undefined2 *)(param_3 + 4) = 0;
              *(uint *)(uVar11 + 0x70) = param_1;
              if (bVar15 || bVar14 != bVar16) {
                puVar10 = (undefined1 *)((int)puVar12 << 0xe);
                *(undefined2 *)(param_3 + 4) = 0;
                param_1 = *(uint *)(param_3 + 0x10);
                uVar4 = (undefined2)param_1;
                *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar4;
                *(undefined2 *)(param_3 + 4) = 0;
                puVar13 = (undefined1 *)((int)unaff_r5 >> 0x1a);
                bVar14 = (int)puVar13 < 0;
                bVar15 = puVar13 == (undefined1 *)0x0;
                uRam00000034 = (ushort)((uint)unaff_r5 >> 0x10);
                sVar6 = (short)uRam00000034 >> 10;
                *(short *)(param_3 + 4) = sVar6;
                *(undefined2 *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = uVar4;
                *(short *)(param_3 + 4) = sVar6;
                uVar11 = *(uint *)(param_3 + 0x58);
                if (!bVar15 && bVar14 == bVar16) goto LAB_0ca4645c;
                *(undefined2 *)(param_3 + 4) = 0;
                iVar7 = iRam0000007c;
                bVar16 = SBORROW4(param_3,0xaf);
                puVar13 = (undefined1 *)(param_3 - 0xaf);
                *(undefined2 *)(param_3 + -0xab) = 0;
                *(undefined2 *)(iVar7 + 0x28) = uVar4;
                *(undefined2 *)(param_3 + -0xab) = 0;
                uRam00000034 = uRam00000034 >> 6;
                *(ushort *)(unaff_r6 + 0xd) = uRam00000034;
                *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar4;
                *(undefined2 *)(param_3 + -0xab) = 0;
                *(undefined2 *)(param_3 + -0xab) = 0;
                puVar9 = (undefined1 *)(uint)*(ushort *)(param_1 + 0x1a);
                *(undefined2 *)(param_3 + -0xab) = 0;
                *(short *)(param_3 + -0xab) = (short)((int)unaff_r5 >> 10);
                puVar12 = (undefined1 *)((uint)unaff_r5 >> 2);
                bVar15 = puVar12 == (undefined1 *)0x0;
                bVar14 = false;
                *(undefined2 *)(param_3 + -0xab) = 0;
                puVar8 = in_stack_00000140;
                if (bVar15 || bVar16) {
                  if (!bVar15 && !bVar16) goto LAB_0ca4663c;
                  if (bVar15 || bVar16) {
                    if (!bVar15 && !bVar16) goto LAB_0ca4665c;
                    *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0;
                    *(undefined2 *)(in_stack_000001c0 + 4) = 0;
                    if (!bVar15 && !bVar16) goto LAB_0ca46664;
                    uVar11 = (uint)(byte)puVar12[0x1f];
                    if (!bVar15 && !bVar16) goto LAB_0ca46674;
                    *(undefined2 *)(in_stack_00000370 + 4) = 0;
                    *(undefined2 *)(in_stack_00000370 + 4) = 0;
                    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_00000270;
                    *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
                    *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0x66b8;
                    *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
                    *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0x67c8;
                    *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
                    unaff_r5 = (undefined1 *)0x0;
                    *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
                    *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0x6800;
                    *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
                    *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
                    unaff_r6 = (uint *)0xca466a0;
                    *(undefined2 *)(in_stack_00000370 + 4) = 0;
                    puVar13 = &stack0x000001d0;
                    bVar15 = true;
                    uRam000000d1 = SUB42(&stack0x00000360,0);
                    in_stack_000001d4 = 0;
                    puVar8 = &stack0x00000360;
                    goto LAB_0ca4662c;
                  }
                }
                else {
LAB_0ca4662c:
                  in_stack_000003e0 = puVar8;
                  puVar12 = (undefined1 *)0x0;
                  puVar10 = &stack0x00000120;
                  if (!bVar15 && !bVar16) goto LAB_0ca4665c;
                  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)&stack0x00000220;
                  *(undefined2 *)(puVar13 + 4) = 0;
                  in_stack_00000200 = in_stack_000003e0;
LAB_0ca4663c:
                  puVar10 = &stack0x00000370;
                  bVar14 = (int)unaff_r5 << 10 < 0;
                  bVar15 = (int)unaff_r5 << 10 == 0;
                  *(undefined2 *)(puVar13 + 4) = 0;
                  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_00000200;
                  *(undefined2 *)(puVar13 + 4) = 0;
                  in_stack_00000270 = in_stack_00000200;
                }
                puVar9 = puVar13;
                in_stack_000003e0 = in_stack_00000270;
                puVar12 = (undefined1 *)0x0;
                unaff_r5 = &stack0x00000380;
                goto LAB_0ca46654;
              }
            }
          }
        }
      } while( true );
    }
    while (*(uint *)(param_3 + param_1) = param_1, !bVar15 && bVar14 == bVar16) {
      *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)param_1;
      *(short *)(param_3 + 4) = (short)puVar13;
LAB_0ca4641c:
      puVar10 = (undefined1 *)((uint)unaff_r5 >> 2);
      *(short *)(param_3 + 4) = (short)puVar13;
      unaff_r5 = (undefined1 *)0x7ffcdb74;
      *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)param_1;
      *(short *)(param_3 + 4) = (short)puVar13;
LAB_0ca4642c:
      unaff_r6 = (uint *)((uint)unaff_r5 >> 0x1e);
      bVar14 = false;
      *(short *)(param_3 + 4) = (short)puVar13;
      bVar15 = unaff_r6 == (uint *)0x0;
    }
    uVar11 = (uint)(byte)puVar13[0x1f];
  } while( true );
LAB_0ca46654:
  unaff_r6 = (uint *)((int)register0x00000054 + 0x70);
  puVar13 = puVar9;
  if (!bVar15 && bVar14 == bVar16) goto LAB_0ca46664;
LAB_0ca4665c:
  puVar9 = puVar13;
  unaff_r6 = (uint *)((int)register0x00000054 + 0x230);
  *(short *)(puVar9 + 4) = (short)puVar12;
LAB_0ca46664:
  puVar12 = (undefined1 *)((int)register0x00000054 + 0x90);
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)puVar10;
  *(short *)(puVar9 + 4) = (short)puVar12;
  in_stack_00000370 = puVar9;
LAB_0ca4666c:
  uVar11 = 0;
  *(short *)(in_stack_00000370 + 4) = (short)puVar12;
LAB_0ca46674:
  if (in_stack_000003e0 == (undefined1 *)0x0) goto LAB_0ca46688;
  puVar13 = in_stack_00000370;
  if (!bVar16) goto code_r0x0ca4667a;
  goto LAB_0ca4665c;
code_r0x0ca4667a:
  in_stack_000003e0 = (undefined1 *)(int)(short)unaff_r6;
  if (!bVar16) {
    uVar11 = (uint)(byte)puVar12[0x1f];
    in_stack_000003e0 = (undefined1 *)((uint)unaff_r6 & 0xff);
LAB_0ca46688:
    uVar4 = SUB42(puVar12,0);
    *(undefined2 *)(in_stack_00000370 + 4) = uVar4;
    *(uint **)((int)register0x00000054 + -4) = unaff_r6;
    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_000003e0;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar4;
    *(uint **)((int)register0x00000054 + -8) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0xc) = uVar11;
    *(undefined1 **)((int)register0x00000054 + -0x10) = in_stack_00000370;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar4;
    *(undefined1 **)((int)register0x00000054 + -0x14) = puVar12;
    *(uint **)((int)register0x00000054 + -0x18) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x1c) = (int)unaff_r5 << 0xc;
    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_000003e0;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar4;
    *(undefined1 **)((int)register0x00000054 + -0x20) = puVar12;
    *(uint **)((int)register0x00000054 + -0x24) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x28) = (int)unaff_r5 << 0xc;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = in_stack_00000370;
    puVar10 = (undefined1 *)((int)unaff_r5 << 0xc);
    bVar14 = (int)puVar10 < 0;
    bVar15 = puVar10 == (undefined1 *)0x0;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x30) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -0x34) = puVar12;
    *(uint **)((int)register0x00000054 + -0x38) = unaff_r6;
    *(undefined1 **)((int)register0x00000054 + -0x3c) = (undefined1 *)((int)unaff_r5 << 10);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
    *(undefined1 **)register0x00000054 = puVar10;
    puVar9 = in_stack_00000370;
    unaff_r5 = (undefined1 *)((int)unaff_r5 << 10);
    if (bVar14 == bVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    goto LAB_0ca46654;
  }
  goto LAB_0ca4666c;
}


