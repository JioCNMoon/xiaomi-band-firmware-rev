// FUN_0ca47654 @ 0xca47654  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca47e8a) */
/* WARNING: Removing unreachable block (ram,0x0ca47eb2) */
/* WARNING: Removing unreachable block (ram,0x0ca478ba) */
/* WARNING: Removing unreachable block (ram,0x0ca478da) */
/* WARNING: Removing unreachable block (ram,0x0ca478ea) */
/* WARNING: Removing unreachable block (ram,0x0ca478f2) */
/* WARNING: Removing unreachable block (ram,0x0ca4790a) */
/* WARNING: Removing unreachable block (ram,0x0ca47912) */
/* WARNING: Removing unreachable block (ram,0x0ca4792a) */
/* WARNING: Removing unreachable block (ram,0x0ca47932) */
/* WARNING: Removing unreachable block (ram,0x0ca4793a) */
/* WARNING: Removing unreachable block (ram,0x0ca47942) */
/* WARNING: Removing unreachable block (ram,0x0ca4794c) */
/* WARNING: Removing unreachable block (ram,0x0ca47952) */
/* WARNING: Removing unreachable block (ram,0x0ca47b90) */
/* WARNING: Removing unreachable block (ram,0x0ca475b4) */
/* WARNING: Removing unreachable block (ram,0x0ca47b8e) */
/* WARNING: Removing unreachable block (ram,0x0ca475a4) */
/* WARNING: Removing unreachable block (ram,0x0ca47962) */
/* WARNING: Removing unreachable block (ram,0x0ca4798a) */
/* WARNING: Removing unreachable block (ram,0x0ca47ba0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca47654(undefined4 param_1,code *param_2,undefined4 *param_3,ushort param_4)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  short sVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined2 *extraout_r1;
  int extraout_r1_00;
  code *pcVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  ushort uVar13;
  uint uVar14;
  code *pcVar15;
  undefined4 *unaff_r5;
  undefined4 *puVar16;
  code *unaff_r6;
  undefined1 *puVar17;
  int iVar18;
  undefined4 unaff_r7;
  code *pcVar19;
  undefined4 uVar20;
  int *piVar21;
  int iVar22;
  code *unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  code *pcVar23;
  bool bVar24;
  char cVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined8 uVar29;
  code *in_stack_00000030;
  undefined4 *in_stack_00000080;
  undefined4 *in_stack_000000e0;
  undefined4 *in_stack_00000100;
  code *in_stack_00000110;
  undefined4 in_stack_00000140;
  code *in_stack_00000180;
  uint in_stack_000001a0;
  int *in_stack_00000210;
  code *in_stack_00000280;
  undefined4 *in_stack_00000290;
  undefined2 in_stack_000003a0;
  
  *(ushort *)(param_2 + 0x20) = param_4;
  uVar3 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *(ushort *)param_2 = 0;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *(ushort *)param_2 = (ushort)((uint)unaff_r7 >> 0x13);
  *(undefined2 *)(param_3 + 1) = uVar3;
  *(undefined2 *)(param_3 + 1) = uVar3;
  pcVar19 = (code *)((int)unaff_r5 << 0x12);
  *(undefined2 *)(param_3 + 1) = 0;
  if ((int)unaff_r5 >> 0x20 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar7 = (undefined4 *)((int)unaff_r5 >> 2);
  *(undefined2 *)(param_3 + 1) = 0;
LAB_0ca476c0:
  uVar11 = (int)unaff_r5 * 4;
  uVar3 = SUB42(pcVar19,0);
  *(undefined2 *)(param_3 + 1) = uVar3;
  uVar13 = (ushort)puVar7;
  *(ushort *)param_2 = uVar13;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *(ushort *)(param_2 + 0x20) = uVar13;
  *(undefined2 *)(param_3 + 1) = uVar3;
  if ((int)pcVar19 >> 5 < 0) goto LAB_0ca477b4;
  uVar14 = (uint)(byte)unaff_r6[0x1e];
  if ((int)param_2 >> 7 < 0) goto LAB_0ca477c4;
  *(ushort *)(param_2 + 0x20) = uVar13;
  *(undefined2 *)(param_3 + 1) = uVar3;
  *(ushort *)(param_2 + 0x20) = (ushort)uVar11;
  *(undefined2 *)(param_3 + 1) = uVar3;
  puVar7 = (undefined4 *)((int)puVar7 >> 10);
  uVar14 = (uint)(byte)unaff_r6[0x1e];
  if ((int)puVar7 < 0) goto LAB_0ca477c4;
  *(undefined2 *)(param_3 + 1) = uVar3;
  puVar7 = (undefined4 *)(((int)unaff_r5 << 0xe) >> 0xd);
  pcVar19 = (code *)((uint)unaff_r5 >> 0x1a);
  uVar13 = (ushort)((uint)unaff_r5 >> 0x10);
  *(ushort *)(param_3 + 1) = uVar13 >> 10;
  uVar14 = (uint)(byte)unaff_r6[0x1e];
  if ((int)(param_3 + (int)unaff_r5) < 0) goto LAB_0ca477c4;
  *(ushort *)(param_2 + 0x20) = (ushort)puVar7;
  *(ushort *)(param_3 + 1) = uVar13 >> 10;
  *(ushort *)(param_3 + 1) = uVar13 >> 2;
  *(ushort *)(param_2 + 0x20) = (ushort)uVar11;
  *(ushort *)(param_3 + 1) = uVar13 >> 2;
  uVar4 = uVar13 >> 2;
  *(ushort *)(param_3 + 1) = uVar4;
  uRam0000005c = uVar13 >> 2;
  *(ushort *)(param_3 + 1) = uVar4;
  uVar29 = 0xbc000000c4;
  *(ushort *)(param_3 + 1) = uVar4;
  puVar9 = (undefined4 *)0x84;
  uVar11 = 0xc0;
  uRam000000dc = 0xc4;
  pcVar19 = (code *)((uint)unaff_r5 >> 0x1a);
  uRam00000088 = uVar13 >> 10;
LAB_0ca47784:
  puVar7 = (undefined4 *)uVar29;
  param_2 = (code *)((int)((ulonglong)uVar29 >> 0x20) + 0x58);
  *(short *)(puVar9 + 1) = (short)pcVar19;
  param_3 = puVar9;
  do {
    uVar11 = uVar11 + 0x34;
    *(ushort *)(param_2 + 0x20) = (ushort)puVar7;
    *(short *)(param_3 + 1) = (short)pcVar19;
    puVar9 = param_3;
    do {
      do {
        do {
          param_3 = puVar9;
          uVar14 = uVar11 + 0x4c;
          *(ushort *)param_2 = (ushort)puVar7;
          *(short *)(param_3 + 1) = (short)pcVar19;
          uVar11 = uVar11 + 0x9c;
          puVar9 = param_3;
        } while (uVar14 < 0xffffffb0);
        do {
          bVar27 = uVar11 < 0xffffff58;
          uVar11 = uVar11 + 0xa8;
        } while (bVar27);
LAB_0ca477b4:
        do {
          *(ushort *)(param_2 + 0x20) = (ushort)puVar7;
          *(short *)(param_3 + 1) = (short)pcVar19;
          uVar14 = (uint)(byte)unaff_r6[0x1e];
          uVar11 = (uint)unaff_r5 >> 0x1a;
          *(short *)(param_3 + 1) = (short)pcVar19;
LAB_0ca477c4:
        } while (uVar14 < 0xffffff24);
        puVar16 = unaff_r5 + 0x20;
        uVar3 = (undefined2)((int)puVar16 * 0x400);
        *(undefined2 *)(param_3 + 1) = uVar3;
        puVar7 = (undefined4 *)0xaf;
        *(undefined2 *)(param_3 + 1) = uVar3;
        puVar9 = param_3 + -0x10;
        *(undefined2 *)(param_3 + -0xf) = uVar3;
        uVar11 = uVar11 - 0x84;
        unaff_r5 = (undefined4 *)((int)puVar16 * 0x40000);
        *(undefined2 *)(param_3 + -0xf) = uVar3;
        unaff_r6 = unaff_r6 + -0xe8;
        *(ushort *)(param_2 + 0x20) = 0xaf;
        *(undefined2 *)(param_3 + -0xf) = uVar3;
        pcVar19 = (code *)((int)puVar16 * 0x400 + -8);
        uVar3 = SUB42(pcVar19,0);
        *(undefined2 *)(param_3 + -0xf) = uVar3;
      } while (unaff_r8 < unaff_r6);
      cVar25 = ((uint)unaff_r5 & 0x40000000) != 0;
      uVar11 = (int)puVar16 * 0x100000;
      *(undefined2 *)(param_3 + -0xf) = uVar3;
      *(undefined2 *)(param_3 + -0xf) = uVar3;
      pcVar8 = pcVar19;
      uVar6 = (*unaff_r6)();
      *extraout_r1 = uVar6;
      *(undefined2 *)(puVar9 + 1) = uVar3;
      uVar6 = (*pcVar19)();
      *(undefined2 *)(extraout_r1_00 + 0x20) = uVar6;
      *(undefined2 *)(puVar9 + 1) = uVar3;
      pcVar23 = pcVar8;
      uVar29 = (*pcVar8)();
      param_2 = (code *)((ulonglong)uVar29 >> 0x20);
      if (cVar25 == '\0') goto LAB_0ca47784;
      puVar7 = (undefined4 *)0x7ffcd328;
    } while (cVar25 == '\0');
    *(ushort *)(param_2 + 0x20) = 0x3ae;
    *(undefined2 *)(puVar9 + 1) = uVar3;
    puVar7 = (undefined4 *)0x80978408;
    *(undefined2 *)(puVar9 + 1) = uVar3;
    param_3 = (undefined4 *)0x80978408;
    uVar11 = 0x809700ab;
    uRam8097840c = uVar3;
  } while (((int)unaff_r5 >> 0x15 & 1U) == 0);
  *(ushort *)param_2 = 0x8408;
  *(ushort *)(param_2 + 0x20) = 0xab;
  puVar12 = (ushort *)0xf348c000;
  *(ushort *)param_2 = 0x8408;
  *(ushort *)(param_2 + 0x20) = 0xc000;
  uRam73dfcbac = uRam809708cd;
  unaff_r6 = (code *)0x809708af;
  uRam00945638 = 0x80978408;
  uRam73e04408 = CONCAT31(uRam73e04408._1_3_,8);
  *(ushort *)(param_2 + 0x20) = 0xc000;
  *(ushort *)(param_2 + 0x20) = 0x8408;
  pcVar19 = (code *)0x80970bac;
  *(ushort *)(param_2 + 0x20) = (ushort)uRame6918000;
  uRam8097840c = 0xbac;
  puVar9 = (undefined4 *)0xae;
LAB_0ca479b8:
  in_stack_00000180 = param_2;
  *(ushort *)(in_stack_00000180 + 0x20) = (ushort)puVar12;
  *(short *)(param_3 + 1) = (short)pcVar19;
  in_stack_000000e0 = puVar9;
LAB_0ca479bc:
  *(ushort *)(in_stack_00000180 + 0x20) = (ushort)(byte)unaff_r6[0x13];
  *(short *)(param_3 + 1) = (short)pcVar19;
  *(ushort *)(in_stack_00000180 + 0x20) = (ushort)puVar12;
  *(short *)(param_3 + 1) = (short)pcVar19;
LAB_0ca479cc:
  puVar7 = (undefined4 *)(uint)*(byte *)((int)param_3 + 0x19);
  *(ushort *)in_stack_00000180 = (ushort)*(byte *)((int)param_3 + 0x19);
  *(short *)(param_3 + 1) = (short)pcVar19;
LAB_0ca479d4:
  bVar27 = ((uint)in_stack_000000e0 & 0x4000) != 0;
  in_stack_000000e0 = (undefined4 *)((int)in_stack_000000e0 << 0x12);
  *(short *)(param_3 + 1) = (short)pcVar19;
  cVar1 = unaff_r6[0x1e];
  *(ushort *)(in_stack_00000180 + 0x20) = (ushort)puVar7;
  *(short *)(param_3 + 1) = (short)pcVar19;
LAB_0ca479e4:
  bVar2 = *(byte *)((byte)cVar1 + 0x1d);
  puVar7 = (undefined4 *)(uint)bVar2;
  uVar13 = (ushort)bVar2;
  param_2 = in_stack_00000180;
  if (!bVar27) goto LAB_0ca479ec;
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
  unaff_r6 = (code *)((int)in_stack_000000e0 << 6);
  *(short *)(param_3 + 1) = (short)pcVar19;
  uVar4 = (ushort)bVar2;
  if (((uint)in_stack_000000e0 & 0x4000000) != 0) goto LAB_0ca4799c;
  goto LAB_0ca479ac;
LAB_0ca479ec:
  uVar4 = (ushort)puVar7;
  if (!bVar27) {
LAB_0ca479f4:
    bVar2 = *(byte *)((int)param_3 + 0x1f);
    uVar13 = (ushort)bVar2;
    if (!bVar27) {
      uVar13 = (ushort)(byte)unaff_r6[0x1e];
      *(ushort *)(in_stack_00000180 + 0x20) = (ushort)bVar2;
      *(short *)(param_3 + 1) = (short)pcVar19;
      puVar7 = (undefined4 *)(uint)bVar2;
      puVar9 = in_stack_000000e0;
LAB_0ca47a04:
      in_stack_00000100 = puVar9;
      *(ushort *)pcVar19 = uVar13;
      puVar9 = in_stack_00000100;
      if (!bVar27) {
LAB_0ca47a0c:
        puVar12[10] = (ushort)puVar7;
        uVar13 = (ushort)(byte)unaff_r6[0x1e];
        bVar27 = ((uint)in_stack_00000100 & 0x40000000) != 0;
        puVar12 = (ushort *)((int)in_stack_00000100 << 2);
        *(short *)(param_3 + 1) = (short)pcVar19;
        puVar9 = in_stack_00000100;
LAB_0ca47a14:
        *(ushort *)(in_stack_00000180 + 0x18) = uVar13;
        in_stack_000000e0 = puVar9;
        if (!bVar27) {
          while (*(short *)(unaff_r6 + 0x1a) = (short)puVar7, !bVar27) {
            cVar1 = pcVar19[0x1f];
            puVar9 = in_stack_000000e0;
            while( true ) {
              in_stack_000000e0 = puVar9;
              *(ushort *)((int)param_3 + 0x1e) = (ushort)(byte)cVar1;
              pcVar19 = (code *)((int)in_stack_000000e0 - (int)param_3);
              uVar3 = SUB42(pcVar19,0);
              *(undefined2 *)(param_3 + 1) = uVar3;
              *(ushort *)(in_stack_00000180 + 0x20) = (ushort)puVar7;
              *(undefined2 *)(param_3 + 1) = uVar3;
              if (param_3 <= in_stack_000000e0) goto LAB_0ca479cc;
              bVar27 = ((uint)in_stack_000000e0 & 0x400) != 0;
              *(undefined2 *)(param_3 + 1) = uVar3;
              if (bVar27) goto LAB_0ca479d4;
              cVar1 = unaff_r6[0x1e];
              if (bVar27) goto LAB_0ca479e4;
              in_stack_00000100 = (undefined4 *)(uint)(byte)unaff_r6[0x1e];
              bVar27 = ((uint)in_stack_000000e0 & 0x40000) != 0;
              unaff_r6 = (code *)((int)in_stack_000000e0 * 0x4000);
              *(undefined2 *)(param_3 + 1) = uVar3;
              if (bVar27) goto LAB_0ca479ec;
              in_stack_000001a0 = (uint)(byte)pcVar19[0x1f];
              *(ushort *)(in_stack_00000180 + 0x20) = (ushort)puVar12;
              *(undefined2 *)(param_3 + 1) = uVar3;
              if (bVar27) goto LAB_0ca479f4;
              uVar13 = (ushort)(byte)unaff_r6[0x1e];
              puVar9 = in_stack_000000e0;
              if (bVar27) goto LAB_0ca47a04;
              uVar13 = (ushort)(byte)unaff_r6[0x1e];
              if (bVar27) goto LAB_0ca47a14;
              *(ushort *)(in_stack_00000180 + 0x20) = (ushort)puVar7;
              *(undefined2 *)(param_3 + 1) = uVar3;
              if (bVar27) break;
              *(undefined2 *)(param_3 + 1) = uVar3;
              pcVar19 = (code *)((uint)in_stack_000000e0 >> 2);
              uVar3 = SUB42(pcVar19,0);
              *(undefined2 *)(param_3 + 1) = uVar3;
              bVar27 = ((uint)in_stack_000000e0 & 0x4000000) != 0;
              unaff_r6 = (code *)((int)in_stack_000000e0 << 6);
              *(undefined2 *)(param_3 + 1) = uVar3;
              uRam0ca47e90 = (ushort)in_stack_00000080;
              *(ushort *)in_stack_00000180 = uRam0ca47e90;
              *(undefined2 *)(param_3 + 1) = uVar3;
              puVar7 = in_stack_00000080;
              if (bVar27) goto LAB_0ca47a0c;
              *(ushort *)(in_stack_00000180 + 0x20) = uRam0ca47e90;
              *(undefined2 *)(param_3 + 1) = uVar3;
              *(ushort *)(in_stack_00000180 + 0x20) = (ushort)puVar12;
              *(undefined2 *)(param_3 + 1) = uVar3;
              *(ushort *)(in_stack_00000180 + 0x20) = uRam0ca47e90;
              *(undefined2 *)(param_3 + 1) = uVar3;
              uVar13 = (ushort)(byte)in_stack_00000030[0x1e];
              puVar9 = in_stack_00000290;
              unaff_r6 = in_stack_00000030;
              if (bVar27) goto LAB_0ca47a04;
              uVar13 = (ushort)(byte)in_stack_00000110[0x1e];
              unaff_r6 = in_stack_00000110;
              if (bVar27) goto LAB_0ca47a14;
              cVar1 = in_stack_00000280[0x1e];
              unaff_r6 = in_stack_00000280;
              if (!bVar27) {
                param_2 = FUN_0ca47e70;
                bVar27 = SCARRY4((uint)(byte)in_stack_00000280[0x1e],0xad);
                *(undefined2 *)(param_3 + 1) = uVar3;
                *(undefined2 *)(param_3 + 1) = uVar3;
                *(undefined2 *)(param_3 + 1) = uVar3;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                *(undefined2 *)(param_3 + 1) = uVar3;
                *(undefined2 *)(param_3 + 1) = uVar3;
                _FUN_0ca47e70 = uRam0ca47e90;
                *(undefined2 *)(param_3 + 1) = uVar3;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                *(undefined2 *)(param_3 + 1) = uVar3;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                *(undefined2 *)(param_3 + 1) = uVar3;
                *(undefined2 *)(param_3 + 1) = uVar3;
                goto LAB_0ca47b48;
              }
            }
          }
          goto LAB_0ca479cc;
        }
        goto LAB_0ca479bc;
      }
      goto LAB_0ca479b8;
    }
    goto LAB_0ca479ac;
  }
LAB_0ca4799c:
  uVar13 = uVar4;
  puVar12 = (ushort *)((int)in_stack_000000e0 << 2);
  *(short *)(param_3 + 1) = (short)pcVar19;
  puVar9 = in_stack_000000e0;
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
  if (((uint)in_stack_000000e0 & 0x40000000) != 0) {
LAB_0ca479ac:
    *(ushort *)in_stack_00000180 = uVar13;
    *(short *)(param_3 + 1) = (short)pcVar19;
    puVar9 = in_stack_000000e0;
  }
  goto LAB_0ca479b8;
LAB_0ca47b48:
  do {
    *(short *)(param_3 + 1) = (short)pcVar19;
    bVar28 = false;
    puVar12 = (ushort *)((uint)&stack0x00000300 >> 2);
    bVar26 = puVar12 == (ushort *)0x0;
    bVar24 = false;
    *(short *)(param_3 + 1) = (short)pcVar19;
LAB_0ca47b58:
    if (!bVar28) {
      uVar3 = SUB42(&stack0x000000a0,0);
      *(undefined2 *)(param_3 + 1) = uVar3;
      *(undefined2 *)(param_3 + 1) = uVar3;
      *(undefined2 *)(param_3 + 1) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
LAB_0ca47bfc:
    puVar9 = (undefined4 *)param_3[1];
    unaff_r6 = (code *)param_3[2];
    param_3 = param_3 + 3;
    if (bVar28) goto LAB_0ca47c5c;
LAB_0ca47c04:
    puVar12 = *(ushort **)puVar12;
    if (bVar28) goto LAB_0ca47c6c;
LAB_0ca47c0c:
    param_3 = *(undefined4 **)puVar12;
    pcVar19 = *(code **)(puVar12 + 2);
    puVar12 = puVar12 + 4;
    if (bVar28) goto LAB_0ca47c7c;
    puVar12 = *(ushort **)pcVar19;
    pcVar19 = pcVar19 + 8;
    *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
    *(short *)(param_3 + 1) = (short)pcVar19;
LAB_0ca47c1c:
    puVar9 = *(undefined4 **)(pcVar19 + 4);
    unaff_r6 = *(code **)(pcVar19 + 8);
    pcVar19 = *(code **)(pcVar19 + 0xc);
    if (bVar28) goto LAB_0ca47c84;
LAB_0ca47c24:
  } while (bVar26);
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
  puVar12 = (ushort *)((uint)puVar9 >> 0x12);
  bVar26 = puVar12 == (ushort *)0x0;
  *(short *)(param_3 + 1) = (short)pcVar19;
  if (bVar26) {
LAB_0ca47c30:
    bVar28 = (code *)0xad < pcVar19;
    bVar27 = SBORROW4((int)pcVar19,0xae);
    bVar24 = (int)(pcVar19 + -0xae) < 0;
    bVar26 = pcVar19 == (code *)0xae;
    *(short *)(param_3 + 1) = (short)pcVar19;
    unaff_r5 = puVar9;
LAB_0ca47c34:
    if (bVar24 != false) {
      unaff_r6 = (code *)((int)unaff_r5 << 6);
      *(short *)(param_3 + 1) = (short)pcVar19;
      goto LAB_0ca476c0;
    }
    puVar9 = unaff_r5;
    if (bVar28) goto LAB_0ca47c84;
    cVar1 = unaff_r6[0x1e];
    bVar28 = (undefined4 *)0xffffff50 < puVar7;
    bVar27 = SCARRY4((int)puVar7,0xaf);
    puVar7 = (undefined4 *)((int)puVar7 + 0xaf);
    bVar24 = (int)puVar7 < 0;
    bVar26 = puVar7 == (undefined4 *)0x0;
    *(short *)(param_3 + 1) = (short)pcVar19;
    while( true ) {
      puVar9 = unaff_r5;
      if (!bVar28 || bVar26) break;
      if (bVar28) goto LAB_0ca47c8c;
      if (bVar24 == bVar27) {
LAB_0ca47c68:
        if (!bVar28) goto LAB_0ca47c6c;
        goto LAB_0ca47c9c;
      }
      bVar28 = ((uint)unaff_r5 & 0x40000) != 0;
      unaff_r6 = (code *)((int)unaff_r5 << 0xe);
      bVar24 = (int)unaff_r6 < 0;
      bVar26 = unaff_r6 == (code *)0x0;
      *(short *)(param_3 + 1) = (short)pcVar19;
      while( true ) {
        if (bVar24 != bVar27) {
          if (!bVar28) goto LAB_0ca47cbc;
          goto LAB_0ca47b58;
        }
        *(ushort *)param_2 = (ushort)puVar7;
        *(short *)(param_3 + 1) = (short)pcVar19;
        puVar9 = unaff_r5;
LAB_0ca47c5c:
        if (bVar24 != bVar27) {
          bVar28 = ((uint)puVar9 & 0x40000000) != 0;
          puVar12 = (ushort *)((int)puVar9 << 2);
          bVar24 = (int)puVar12 < 0;
          bVar26 = puVar12 == (ushort *)0x0;
          *(short *)(param_3 + 1) = (short)pcVar19;
          goto LAB_0ca47b58;
        }
        if (bVar28) goto LAB_0ca47c8c;
        pcVar15 = param_2;
        if (bVar24 == bVar27) goto LAB_0ca47c68;
LAB_0ca47bd8:
        param_2 = pcVar15;
        if (bVar28) goto LAB_0ca47c24;
        param_3 = *(undefined4 **)pcVar15;
        param_2 = pcVar15 + 4;
        unaff_r5 = puVar9;
        if (bVar28) goto LAB_0ca47c34;
        param_3 = *(undefined4 **)param_2;
        puVar12 = *(ushort **)(pcVar15 + 8);
        unaff_r5 = *(undefined4 **)(pcVar15 + 0x10);
        param_2 = pcVar15 + 0x14;
        cVar1 = unaff_r6[0x1e];
        if (bVar28) break;
        param_3 = *(undefined4 **)param_2;
        unaff_r5 = *(undefined4 **)(pcVar15 + 0x1c);
        unaff_r6 = *(code **)(pcVar15 + 0x20);
        pcVar19 = *(code **)(pcVar15 + 0x24);
        param_2 = pcVar15 + 0x28;
        if (!bVar28) {
          param_3 = (undefined4 *)*param_3;
          *(ushort *)(pcVar15 + 0x48) = (ushort)puVar12;
          *(short *)(param_3 + 1) = (short)pcVar19;
          goto LAB_0ca47bfc;
        }
      }
    }
    unaff_r6 = (code *)((int)unaff_r5 * 0x400000);
    *(short *)(param_3 + 1) = (short)pcVar19;
    puVar7 = (undefined4 *)((uint)(byte)cVar1 * 0x100);
    bVar28 = ((uint)unaff_r5 >> 1 & 1) != 0;
    pcVar19 = (code *)((uint)unaff_r5 >> 2);
    bVar26 = pcVar19 == (code *)0x0;
    bVar24 = false;
    *(short *)(param_3 + 1) = (short)pcVar19;
    SendEvent();
    *(ushort *)(param_2 + 0x20) = (ushort)puVar7;
    *(short *)(param_3 + 1) = (short)pcVar19;
    if (bVar26 || bVar27 != false) {
      pcVar19 = (code *)((int)unaff_r5 - (int)param_3);
    }
    uVar3 = SUB42(pcVar19,0);
    *(undefined2 *)(param_3 + 1) = uVar3;
    *unaff_r5 = param_3;
    unaff_r5[1] = puVar12;
    unaff_r5[2] = unaff_r5;
    unaff_r5[3] = unaff_r6;
    if (bVar28) goto LAB_0ca47c04;
    cVar1 = pcVar19[0x1f];
    *unaff_r5 = puVar12;
    unaff_r5[1] = (uint)(byte)cVar1;
    unaff_r5[2] = unaff_r5;
    unaff_r5[3] = unaff_r6;
    cVar1 = unaff_r6[0x1e];
    *(ushort *)(param_2 + 0x20) = (ushort)puVar7;
    *(undefined2 *)(param_3 + 1) = uVar3;
    *unaff_r5 = param_3;
    unaff_r5[1] = puVar12;
    unaff_r5[2] = (uint)(byte)cVar1;
    unaff_r5[3] = pcVar19;
    puVar9 = unaff_r5 + 4;
    if (bVar28) goto LAB_0ca47c0c;
    *puVar9 = param_3;
    unaff_r5[5] = puVar12;
    unaff_r5[6] = puVar9;
    unaff_r5[7] = pcVar19;
    if (!bVar28) {
      *(uint *)unaff_r6 = (uint)(byte)pcVar19[0x1f];
      unaff_r6 = unaff_r6 + 4;
      bVar28 = ((uint)puVar9 & 0x40000) != 0;
      bVar24 = (int)puVar9 * 0x4000 < 0;
      bVar26 = (int)puVar9 * 0x4000 == 0;
      *(undefined2 *)(param_3 + 1) = uVar3;
      param_3 = (undefined4 *)*puVar7;
      puVar7 = puVar7 + 2;
      pcVar15 = param_2;
      goto LAB_0ca47bd8;
    }
    goto LAB_0ca47c1c;
  }
LAB_0ca47d00:
  uVar13 = (ushort)puVar7;
  if (!bVar26) {
LAB_0ca47cc4:
    *(ushort *)(param_2 + 0x20) = uVar13;
    *(short *)(param_3 + 1) = (short)pcVar19;
    *(short *)(param_3 + 1) = (short)pcVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar23 = (code *)((uint)(byte)pcVar19[0x1f] & (uint)(byte)pcVar19[0x1f] << 2);
  if (bVar26) {
    *(short *)(param_3 + 1) = (short)pcVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  goto LAB_0ca479b8;
LAB_0ca47ed4:
  if (param_3 != (undefined4 *)0xac) {
    pcVar15 = (code *)(uint)(byte)pcVar19[0x1f];
LAB_0ca47edc:
    *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
    *(short *)(param_3 + 1) = (short)pcVar19;
LAB_0ca47ee4:
    do {
      puVar17 = &stack0x000002c0;
      *(short *)(param_3 + 1) = (short)pcVar19;
      while( true ) {
        if (pcVar15 == (code *)0xd0) goto LAB_0ca47ecc;
LAB_0ca47ef4:
        *(short *)(param_3 + 1) = (short)pcVar19;
        pcVar8 = param_2;
        pcVar23 = pcVar19;
LAB_0ca47efc:
        *(ushort *)(pcVar8 + 0x20) = (ushort)uVar11;
        sVar5 = (short)pcVar23;
        *(short *)(param_3 + 1) = sVar5;
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
        param_2 = pcVar8;
        pcVar19 = pcVar23;
        if (puVar17 == (undefined1 *)0xffffff20) goto LAB_0ca47ecc;
        pcVar15 = (code *)(uint)(byte)pcVar23[0x1f];
        if (puVar17 == (undefined1 *)0xfffffe88) goto LAB_0ca47edc;
        pcVar15 = (code *)(uint)(byte)pcVar23[0x1f];
        *(ushort *)(pcVar8 + 0x20) = (ushort)uVar11;
        *(short *)(param_3 + 1) = sVar5;
        if (puVar17 == (undefined1 *)0xfffffcfc) break;
        pcVar15 = (code *)(uint)(byte)pcVar23[0x1f];
        uVar11 = uVar11 - 0xe0;
        *(ushort *)(pcVar8 + 0x20) = (ushort)puVar12;
        *(short *)(param_3 + 1) = sVar5;
        *(ushort *)(pcVar8 + -0x6c) = (ushort)uVar11;
        *(short *)(param_3 + 1) = sVar5;
        param_2 = pcVar8 + -0x154;
        if (param_2 == (code *)0x0) break;
        puVar12 = puVar12 + -2;
        *(short *)(param_3 + 1) = sVar5;
        *(ushort *)(pcVar8 + -0x134) = (ushort)uVar11;
        *(short *)(param_3 + 1) = sVar5;
        uVar11 = 0xad;
        *(short *)(param_3 + 1) = sVar5;
        *(ushort *)(pcVar8 + -0x134) = (ushort)puVar12;
        *(short *)(param_3 + 1) = sVar5;
        *(ushort *)(pcVar8 + -0x134) = 0xad;
        *(short *)(param_3 + 1) = sVar5 + -0x30;
        pcVar19 = pcVar23 + -0x94;
        if (pcVar19 == (code *)0x0) goto LAB_0ca47ecc;
        puVar17 = (undefined1 *)((uint)(byte)puVar17[0x236] * 0x4000);
        uVar3 = SUB42(pcVar19,0);
        *(undefined2 *)(param_3 + 1) = uVar3;
        *(ushort *)(pcVar8 + -0x134) = 0xad;
        *(undefined2 *)(param_3 + 1) = uVar3;
        cVar1 = pcVar23[-0x75];
        uVar11 = -(int)pcVar19;
        *(ushort *)(pcVar8 + -0x134) = (ushort)uVar11;
        *(undefined2 *)(param_3 + 1) = uVar3;
        if ((code *)(uint)(byte)cVar1 == param_2) goto LAB_0ca47ed4;
        *(ushort *)(pcVar8 + -0x134) = (ushort)puVar12;
        *(undefined2 *)(param_3 + 1) = uVar3;
        *(ushort *)(pcVar8 + -0x134) = (ushort)(uVar11 | (uint)pcVar19);
        *(undefined2 *)(param_3 + 1) = uVar3;
        uVar11 = (uVar11 | (uint)pcVar19) & ~(uint)param_3;
        bVar27 = puVar17[0x1e] == '\x06';
        *(undefined2 *)(param_3 + 1) = uVar3;
        if (bVar27) goto LAB_0ca47ecc;
        pcVar15 = (code *)(uint)(byte)pcVar23[-0x75];
        if (bVar27) goto LAB_0ca47edc;
        pcVar15 = (code *)(uint)(byte)pcVar23[-0x75];
        if (!bVar27) {
          *(ushort *)(pcVar8 + -0x134) = (ushort)uVar11;
          *(undefined2 *)(param_3 + 1) = uVar3;
          *(undefined2 *)(param_3 + 1) = uVar3;
                    /* WARNING: Could not recover jumptable at 0x0ca47fd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)();
          return;
        }
      }
    } while( true );
  }
LAB_0ca47ecc:
  while (param_2 == (code *)0xe0) {
    *(short *)(param_3 + 1) = (short)pcVar19;
    uRam00000100 = (undefined2)uVar11;
    *(short *)(param_3 + 1) = (short)pcVar19;
  }
  goto LAB_0ca47ed4;
LAB_0ca47c6c:
  if (bVar26 || bVar24 != bVar27) {
    if (!bVar28) {
      if (!bVar26 && bVar24 == bVar27) {
        *(ushort *)(param_2 + 0x20) = (ushort)puVar7;
        uVar3 = SUB42(pcVar19,0);
        *(undefined2 *)(param_3 + 1) = uVar3;
        bVar28 = (code *)0x167ffff < pcVar8;
        bVar27 = SBORROW4((int)pcVar8,0x1680000);
        bVar24 = (int)(pcVar8 + -0x1680000) < 0;
        bVar26 = pcVar8 == (code *)0x1680000;
        if (bVar26) {
          cVar1 = pcVar19[0x1f];
          *(undefined2 *)(param_3 + 1) = uVar3;
          if ((byte)cVar1 != 0x168) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          *(ushort *)(param_2 + 0x20) = (ushort)puVar7;
          *(undefined2 *)(param_3 + 1) = uVar3;
          *(short *)(param_3 + 1) = (short)((uint)puVar9 >> 10);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        goto LAB_0ca47b58;
      }
      if (bVar28) {
LAB_0ca47cbc:
        *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
        *(short *)(param_3 + 1) = (short)pcVar19;
        if (!bVar26 && bVar24 == bVar27) {
          *(ushort *)(param_2 + 0x20) = (ushort)puVar7;
          *(short *)(param_3 + 1) = (short)pcVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar3 = SUB42(pcVar19 + 4,0);
        puVar9 = puVar7;
        if (!bVar26 && bVar24 == bVar27) {
          *(undefined2 *)(param_3 + 1) = uVar3;
          puVar9 = puVar7 + -0xb5;
          *puVar7 = pcVar19 + 4;
          puVar7[1] = pcVar23;
        }
        *(ushort *)(param_2 + 0x20) = (ushort)puVar9;
        *(undefined2 *)(param_3 + 1) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
LAB_0ca47c7c:
      if (!bVar26 && bVar24 == bVar27) {
        if (!bVar26) {
          halt_baddata();
        }
        uVar11 = (uint)(byte)pcVar19[0x1f];
        coprocessor_loadlong(0xf,in_cr7,uVar11 + 0x2d0);
        uVar13 = (ushort)puVar7;
        *(ushort *)(param_2 + 0x20) = uVar13;
        *(short *)(param_3 + 1) = (short)pcVar19;
        coprocessor_storelong(0xf,in_cr7,uVar11 + 0x2d0);
        if (bVar26) {
          cVar1 = pcVar19[0x1f];
          coprocessor_moveto(0xf,0,5,pcVar19,in_cr8,in_cr4);
          *(ushort *)param_2 = uVar13;
          *(short *)(param_3 + 1) = (short)pcVar19;
          coprocessor_moveto(0xf,0,5,pcVar19,in_cr12,in_cr4);
          if (bVar26) {
            uVar20 = coprocessor_movefromRt(0xf,5,5,in_cr4,in_cr4);
            *(ushort *)(param_2 + 0x20) = uVar13;
            *(short *)(param_3 + 1) = (short)uVar20;
            pcVar19 = (code *)coprocessor_movefromRt(0xf,5,5,in_cr8,in_cr4);
            uVar3 = SUB42(pcVar19,0);
            *(undefined2 *)(param_3 + 1) = uVar3;
            *(ushort *)(param_2 + 0x20) = (ushort)((int)param_3 << 6);
            *(undefined2 *)(param_3 + 1) = uVar3;
            *(undefined2 *)(param_3 + 1) = uVar3;
            cVar1 = unaff_r6[0x1e];
            *(undefined2 *)(param_3 + 1) = uVar3;
            *(undefined2 *)(param_3 + 1) = uVar3;
            uVar11 = ((uint)(byte)cVar1 << 0xe) >> 7;
            cVar1 = unaff_r6[0x1e];
            puVar12 = (ushort *)((int)(uint)(byte)cVar1 >> 2);
            *(undefined2 *)(param_3 + 1) = uVar3;
            puVar9 = (undefined4 *)(uint)(byte)unaff_r6[0x1e];
            if ((uint)param_2 >> 0xb != 0) goto LAB_0ca479b8;
            *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
            *(undefined2 *)(param_3 + 1) = uVar3;
            *(ushort *)(param_2 + 0x20) = (ushort)uVar11;
            *(undefined2 *)(param_3 + 1) = uVar3;
            if ((uint)param_2 >> 0x1e == 0) {
              puVar17 = (undefined1 *)((uint)(byte)unaff_r6[0x1e] * 0x400000);
              *(undefined2 *)(param_3 + 1) = uVar3;
              uVar11 = (uint)param_3 >> 0x1d;
              pcVar8 = param_2;
              pcVar23 = pcVar19;
              if (uVar11 != 0) goto LAB_0ca47efc;
              bVar2 = puVar17[0x1e];
              *(ushort *)param_2 = (ushort)((int)(uint)(byte)cVar1 >> 5);
              *(undefined2 *)(param_3 + 1) = uVar3;
              *(ushort *)(param_2 + 0x20) = (ushort)((int)(uint)bVar2 >> 3);
              *(undefined2 *)(param_3 + 1) = uVar3;
              puVar17 = (undefined1 *)((uint)(byte)puVar17[0x1e] * 0x400000);
              *(undefined2 *)(param_3 + 1) = uVar3;
              uVar11 = (int)pcVar19 >> 0x1f;
              if ((int)pcVar19 < 0) goto LAB_0ca47ef4;
              *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
              *(undefined2 *)(param_3 + 1) = uVar3;
              *(ushort *)(param_2 + 0x20) = (ushort)((int)pcVar19 >> 0x1f);
              *(undefined2 *)(param_3 + 1) = uVar3;
              bVar2 = puVar17[0x1e];
              iVar10 = (uint)bVar2 * 0x40;
              *(undefined2 *)(param_3 + 1) = uVar3;
              *(ushort *)(param_2 + 0x20) = (short)param_3 + (ushort)bVar2;
              *(undefined2 *)(param_3 + 1) = uVar3;
              uVar11 = (uint)*(byte *)(iVar10 + 0x1e);
              puVar12 = (ushort *)(uVar11 + (int)param_3);
              *(undefined2 *)(param_3 + 1) = uVar3;
              uVar11 = uVar11 - (int)param_2;
              bVar2 = *(byte *)(iVar10 + 0x1e);
              *(undefined2 *)(param_3 + 1) = uVar3;
              pcVar15 = pcVar19 + 2;
              if (pcVar15 != (code *)0x0) goto LAB_0ca47ee4;
              *(undefined2 *)(param_3 + 1) = uVar3;
              *(undefined2 *)(param_3 + 1) = uVar3;
              puVar12 = (ushort *)((uint)*(byte *)((uint)bVar2 * 0x4000 + 0x1e) << 2);
              *(undefined2 *)(param_3 + 1) = uVar3;
              *(ushort *)(param_2 + 0x20) = (short)param_3 - 5;
              *(undefined2 *)(param_3 + 1) = uVar3;
              uVar11 = 0x1c;
            }
            goto LAB_0ca47ed4;
          }
        }
        else {
          *(code **)(uVar11 + 0x5a0) = pcVar19;
          *(code **)(uVar11 + 0x5a4) = pcVar23;
          if (!bVar26) {
            halt_baddata();
          }
          cVar1 = pcVar19[0x1f];
        }
        *(code **)((byte)cVar1 + 0x2d0) = pcVar19;
        *(code **)((byte)cVar1 + 0x2d4) = pcVar23;
        goto LAB_0ca47d00;
      }
      while( true ) {
        unaff_r5 = puVar9;
        if (bVar28) goto LAB_0ca476c0;
LAB_0ca47c84:
        if (!bVar26 && bVar24 == bVar27) break;
        if (bVar28) goto LAB_0ca47b58;
LAB_0ca47c8c:
        if (bVar26 || bVar24 != bVar27) goto LAB_0ca47c90;
      }
      goto LAB_0ca47c30;
    }
  }
  else {
LAB_0ca47c90:
    uVar13 = (ushort)puVar7;
    *(ushort *)param_2 = uVar13;
    uVar3 = SUB42(pcVar19,0);
    *(undefined2 *)(param_3 + 1) = uVar3;
    if (bVar26 || bVar24 != bVar27) {
      *(ushort *)(param_2 + 0x20) = uVar13;
      *(undefined2 *)(param_3 + 1) = uVar3;
      goto LAB_0ca47cc4;
    }
    *(ushort *)(param_2 + 0x20) = uVar13;
    *(undefined2 *)(param_3 + 1) = uVar3;
LAB_0ca47c9c:
    if (bVar26 || bVar24 != bVar27) {
      *(short *)(param_3 + 1) = (short)pcVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
      halt_baddata();
    }
    *(undefined2 *)(param_3 + 1) = 0;
    *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
    *(undefined2 *)(param_3 + 1) = 0;
    bVar2 = (byte)puVar12[9];
    *(undefined2 *)(param_3 + 1) = 0;
    *(ushort *)(param_3 + 0xe) = (ushort)bVar2;
    cVar1 = unaff_r6[0x1e];
    *(ushort *)param_2 = (ushort)bVar2;
    *(undefined2 *)(param_3 + 1) = 0;
    uVar13 = (ushort)bVar2;
    *(ushort *)((byte)cVar1 + 0x38) = uVar13;
    *(ushort *)(param_2 + 0x20) = uVar13;
    *(undefined2 *)(param_3 + 1) = 0;
    *(ushort *)(unaff_r6 + 0x38) = uVar13;
    piVar21 = *(int **)((int)puVar9 * 0x4000000 + 8);
    *(ushort *)(bVar2 + 0x3c) = uVar13;
    iVar10 = *piVar21;
    iVar22 = piVar21[3];
    *(ushort *)(*(byte *)(iVar22 + 0x1f) + 0x3e) = (ushort)bVar2;
    *(ushort *)(param_2 + 0x20) = (ushort)bVar2;
    *(short *)(iVar10 + 4) = (short)iVar22;
    uVar13 = *puVar12;
    *(ushort *)(param_2 + 0x20) = (ushort)puVar12;
    *(short *)(iVar10 + 4) = (short)iVar22;
    iVar18 = *(int *)(iVar22 + 4);
    piVar21 = *(int **)(iVar22 + 8);
    *(ushort *)param_2 = uVar13;
    uVar3 = SUB42(piVar21,0);
    *(undefined2 *)(iVar10 + 4) = uVar3;
    *(undefined2 *)(iVar10 + 4) = uVar3;
    uVar13 = *(ushort *)(piVar21 + 2);
    *(undefined2 *)(iVar10 + 4) = uVar3;
    *(undefined2 *)(iVar10 + 4) = uVar3;
    iVar10 = *piVar21;
    iVar22 = piVar21[3];
    *(short *)(iVar10 + 4) = (short)iVar22;
    param_3 = *(undefined4 **)(iVar22 + 8);
    bVar2 = *(byte *)(iVar18 + 0x1e);
    uVar3 = SUB42(param_3,0);
    *(undefined2 *)(iVar10 + 4) = uVar3;
    *(ushort *)(param_2 + 0x20) = uVar13;
    *(undefined2 *)(iVar10 + 4) = uVar3;
    *(undefined2 *)(iVar10 + 4) = uVar3;
    *(ushort *)(param_2 + 0x20) = (ushort)bVar2 << 2;
    *(undefined2 *)(iVar10 + 4) = uVar3;
    param_3 = (undefined4 *)*param_3;
    pcVar19 = (code *)0xae;
    *(undefined2 *)(param_3 + 1) = 0xae;
    *(undefined2 *)(param_3 + 1) = 0xae;
  }
  *(short *)(param_3 + 1) = (short)*(undefined4 *)pcVar19;
  iVar10 = *in_stack_00000210;
  iVar18 = in_stack_00000210[4];
  bVar2 = *(byte *)(iVar18 + 0x1e);
  *(undefined2 *)(iVar10 + 4) = in_stack_000003a0;
  *(ushort *)(param_2 + 0x20) = (ushort)bVar2 << 10;
  *(undefined2 *)(iVar10 + 4) = in_stack_000003a0;
  iVar18 = (uint)*(byte *)(iVar18 + 0x1e) * 4;
  *(short *)(iVar10 + 4) = (short)iVar18;
  bVar2 = *(byte *)(*(int *)(iVar18 + 8) + 0x1e);
  *(undefined2 *)(iVar10 + 4) = 0;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca483c0) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
  _UNK_0ca483c0 = SUB42(&stack0x00000390,0);
  *(undefined2 *)(*(int *)((uint)bVar2 * 0x40000 + 0x18) + 4) = 0x28;
                    /* WARNING: Read-only address (ram,0x0ca47e90) is written */
                    /* WARNING: Read-only address (ram,0x0ca483c0) is written */
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


